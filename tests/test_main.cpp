#include <iostream>
#include <cassert>
#include "SinglyLinkedList.h"
#include "DoublyLinkedList.h"
#include "Stack.h"
#include "Queue.h"

using namespace std;
using namespace dds;

void testSinglyLinkedList() {
    cout << "Testing Singly Linked List..." << endl;
    SinglyLinkedList<int> sll;
    
    // Test empty
    assert(sll.empty() == true);
    assert(sll.size() == 0);
    
    // Test push_front
    sll.push_front(10);
    assert(sll.size() == 1);
    assert(sll[0] == 10);
    
    // Test push_back
    sll.push_back(20);
    sll.push_back(30);
    assert(sll.size() == 3);
    assert(sll[2] == 30);
    
    // Test search
    assert(sll.search(20) == true);
    assert(sll.search(40) == false);
    
    // Test pop_front
    sll.pop_front();
    assert(sll.size() == 2);
    assert(sll.search(10) == false);
    
    // Test pop_back
    sll.pop_back();
    assert(sll.size() == 1);
    assert(sll.search(30) == false);
    
    // Test exception
    sll.pop_back();
    bool threw = false;
    try {
        sll.pop_front();
    } catch(const std::out_of_range& e) {
        threw = true;
    }
    assert(threw == true);

    cout << "Singly Linked List passed!" << endl;
}

void testDoublyLinkedList() {
    cout << "Testing Doubly Linked List..." << endl;
    DoublyLinkedList<int> dll;
    
    // Test empty
    assert(dll.empty() == true);
    
    // Test push
    dll.push_back(10);
    dll.push_front(5);
    dll.push_back(15);
    assert(dll.size() == 3);
    
    // Test search
    assert(dll.search(10) == true);
    
    // Test pop
    dll.pop_front();
    assert(dll.size() == 2);
    assert(dll.search(5) == false);
    
    dll.pop_back();
    assert(dll.size() == 1);
    assert(dll.search(15) == false);

    cout << "Doubly Linked List passed!" << endl;
}

void testStack() {
    cout << "Testing Stack..." << endl;
    Stack<std::string> stack;
    
    assert(stack.empty() == true);
    
    stack.push("hello");
    stack.push("world");
    
    assert(stack.size() == 2);
    assert(stack.top() == "world");
    
    stack.pop();
    assert(stack.top() == "hello");
    assert(stack.size() == 1);
    
    stack.pop();
    assert(stack.empty() == true);
    
    cout << "Stack passed!" << endl;
}

void testQueue() {
    cout << "Testing Queue..." << endl;
    Queue<double> q;
    
    assert(q.empty() == true);
    
    q.enqueue(3.14);
    q.enqueue(2.71);
    
    assert(q.size() == 2);
    assert(q.front() == 3.14);
    
    q.dequeue();
    assert(q.size() == 1);
    assert(q.front() == 2.71);
    
    q.dequeue();
    assert(q.empty() == true);
    
    cout << "Queue passed!" << endl;
}

int main() {
    cout << "=== Running Data Structures Tests ===" << endl;
    testSinglyLinkedList();
    testDoublyLinkedList();
    testStack();
    testQueue();
    cout << "All tests passed successfully!" << endl;
    return 0;
}
