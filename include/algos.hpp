#pragma once

#include <string>
#include <stack>
#include <queue>
#include <stdexcept>


/*
Remove Adjacent Duplicates Using Stack
Goal: Remove all adjacent duplicate characters until none remain
Example:
"abbaca" -> "ca"
"abccba" -> ""
Stack Logic:
Iterate over string s:
If stack top = current character, pop from stack (remove pair).
Else, push character onto stack.
Final stack gives the result string.
*/
std::string removeDuplicates(std::string s) {
    //ToDo
    std::stack<char> st;

    for (char c : s) {
        if (!st.empty() && st.top() == c)
            st.pop();         
        else
            st.push(c);             
    }

    // Build result from stack
    std::string result;
    while (!st.empty()) {
        result.push_back(st.top());
        st.pop();
    }
    std::reverse(result.begin(), result.end());
    return result;

}

/*
clean string with Backspace char as <
Use stack to simulate typing
< = backspace -> pop from stack
Typing = push characters onto stack
Edge case: backspace on empty stack
Example:
s = "ab<c" -> stack = ['a', 'c']
t = "ad<c" -> stack = ['a', 'c']
*/
std::string clean_backspace_string(std::string s) {
    //ToDo
    std::stack<char> st;

    for (char c : s) {
        if (c == '<') {
            if (!st.empty())
                st.pop();            
        } else {
            st.push(c);              
        }
    }

    std::string result;
    while (!st.empty()) {
        result.push_back(st.top());
        st.pop();
    }
    std::reverse(result.begin(), result.end());
    return result;
    
}

/*
Suppose you have a stack S containing n elements and a queue Q that is
initially empty. 
Describe how you can use Q to scan S to see if it contains a certain element x, with the additional constraint that your algorithm must return the elements back to S in their original order. 
You may not use an array or linked list—only S and Q and a constant number of reference variables.

Scanning a Stack Using a Queue (While Preserving Order)
Goal: Check if element x is in stack S using only:
Stack S, empty queue Q, and constant variables
Preserve original order of S after scan
Steps:

Step 1: Pop from S, enqueue into Q, check for x
Step 2: After scanning, dequeue from Q, push into S
Step 3: Repeat: Pop from S, enqueue into Q (restores original order)
Step 4: Finally, dequeue from Q, push into S

Example:
S = [3, 1, 4] (top to bottom)
x = 1
After scan: S = [3, 1, 4], Q = [], and x found
*/


template <typename T>
bool stack_contains_restore(std::stack<T>& S, std::queue<T>& Q, const T& x) {
    //ToDo
    if (!Q.empty())
        throw std::invalid_argument("Q must be initially empty.");

    bool found = false;

    while (!S.empty()) {
        T temp = S.top();
        S.pop();
        if (temp == x)
            found = true;
        Q.push(temp);
    }

    
    while (!Q.empty()) {
        S.push(Q.front());
        Q.pop();
    }

    
    while (!S.empty()) {
        Q.push(S.top());
        S.pop();
    }
    while (!Q.empty()) {
        S.push(Q.front());
        Q.pop();
    }

    return found;
}