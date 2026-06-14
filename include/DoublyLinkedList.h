#ifndef DOUBLY_LINKED_LIST_H
#define DOUBLY_LINKED_LIST_H

#include "Node.h"
#include <stdexcept>
#include <iostream>

namespace dds {

    /**
     * @brief A generic Doubly Linked List class.
     * 
     * @tparam T The type of data stored in the list.
     */
    template <typename T>
    class DoublyLinkedList {
    protected:
        DoublyNode<T>* head;
        DoublyNode<T>* tail;
        size_t list_size;

    public:
        /**
         * @brief Construct a new Doubly Linked List object.
         */
        DoublyLinkedList() : head(nullptr), tail(nullptr), list_size(0) {}

        /**
         * @brief Destroy the Doubly Linked List object and free memory.
         */
        virtual ~DoublyLinkedList() {
            clear();
        }

        /**
         * @brief Copy constructor.
         */
        DoublyLinkedList(const DoublyLinkedList& other) : head(nullptr), tail(nullptr), list_size(0) {
            DoublyNode<T>* current = other.head;
            while (current != nullptr) {
                push_back(current->data);
                current = current->next;
            }
        }

        /**
         * @brief Assignment operator.
         */
        DoublyLinkedList& operator=(const DoublyLinkedList& other) {
            if (this != &other) {
                clear();
                DoublyNode<T>* current = other.head;
                while (current != nullptr) {
                    push_back(current->data);
                    current = current->next;
                }
            }
            return *this;
        }

        /**
         * @brief Insert an element at the front.
         * 
         * @param val Value to insert.
         */
        void push_front(const T& val) {
            DoublyNode<T>* newNode = new DoublyNode<T>(val);
            if (empty()) {
                head = tail = newNode;
            } else {
                newNode->next = head;
                head->prev = newNode;
                head = newNode;
            }
            list_size++;
        }

        /**
         * @brief Insert an element at the back.
         * 
         * @param val Value to insert.
         */
        void push_back(const T& val) {
            DoublyNode<T>* newNode = new DoublyNode<T>(val);
            if (empty()) {
                head = tail = newNode;
            } else {
                tail->next = newNode;
                newNode->prev = tail;
                tail = newNode;
            }
            list_size++;
        }

        /**
         * @brief Remove the first element.
         * 
         * @throws std::out_of_range if the list is empty.
         */
        void pop_front() {
            if (empty()) {
                throw std::out_of_range("List is empty");
            }
            DoublyNode<T>* temp = head;
            if (head == tail) {
                head = tail = nullptr;
            } else {
                head = head->next;
                head->prev = nullptr;
            }
            delete temp;
            list_size--;
        }

        /**
         * @brief Remove the last element.
         * 
         * @throws std::out_of_range if the list is empty.
         */
        void pop_back() {
            if (empty()) {
                throw std::out_of_range("List is empty");
            }
            DoublyNode<T>* temp = tail;
            if (head == tail) {
                head = tail = nullptr;
            } else {
                tail = tail->prev;
                tail->next = nullptr;
            }
            delete temp;
            list_size--;
        }

        /**
         * @brief Check if a value exists in the list.
         * 
         * @param val Value to search for.
         * @return true if found, false otherwise.
         */
        bool search(const T& val) const {
            DoublyNode<T>* temp = head;
            while (temp != nullptr) {
                if (temp->data == val) {
                    return true;
                }
                temp = temp->next;
            }
            return false;
        }

        /**
         * @brief Traverse and print the list elements from head to tail.
         */
        void traverse() const {
            DoublyNode<T>* temp = head;
            while (temp != nullptr) {
                std::cout << temp->data << " <-> ";
                temp = temp->next;
            }
            std::cout << "nullptr" << std::endl;
        }

        /**
         * @brief Traverse and print the list elements from tail to head.
         */
        void traverse_reverse() const {
            DoublyNode<T>* temp = tail;
            while (temp != nullptr) {
                std::cout << temp->data << " <-> ";
                temp = temp->prev;
            }
            std::cout << "nullptr" << std::endl;
        }

        /**
         * @brief Remove all elements.
         */
        void clear() {
            while (!empty()) {
                pop_front();
            }
        }

        /**
         * @brief Get the current size of the list.
         * 
         * @return size_t The number of elements.
         */
        size_t size() const {
            return list_size;
        }

        /**
         * @brief Check if the list is empty.
         * 
         * @return true if empty, false otherwise.
         */
        bool empty() const {
            return list_size == 0;
        }
    };

} // namespace dds

#endif // DOUBLY_LINKED_LIST_H
