class MyQueue {
    stack<int> st1, st2;

    void shiftStacks() {
        if (st2.empty()) {
            while (!st1.empty()) {
                st2.push(st1.top());
                st1.pop();
            }
        }
    }

public:
    MyQueue() {}

    void push(int x) {
        st1.push(x);
    }

    int pop() {
        shiftStacks();
        int val = st2.top();
        st2.pop();
        return val;
    }

    int peek() {
        shiftStacks();
        return st2.top();
    }

    bool empty() {
        return st1.empty() && st2.empty();
    }
};