#ifndef SINGLY_LINKED_LIST_H
#define SINGLY_LINKED_LIST_H

#include "Node.h"
#include <stdexcept>
#include <iostream>

namespace dds {

    /**
     * @brief A generic Singly Linked List class.
     * 
     * @tparam T The type of data stored in the list.
     */
    template <typename T>
    class SinglyLinkedList {
    protected:
        SinglyNode<T>* head;
        size_t list_size;

    public:
        /**
         * @brief Construct a new Singly Linked List object.
         */
        SinglyLinkedList() : head(nullptr), list_size(0) {}

        /**
         * @brief Destroy the Singly Linked List object and free memory.
         */
        virtual ~SinglyLinkedList() {
            clear();
        }

        /**
         * @brief Copy constructor.
         */
        SinglyLinkedList(const SinglyLinkedList& other) : head(nullptr), list_size(0) {
            SinglyNode<T>* current = other.head;
            while (current != nullptr) {
                push_back(current->data);
                current = current->next;
            }
        }

        /**
         * @brief Assignment operator.
         */
        SinglyLinkedList& operator=(const SinglyLinkedList& other) {
            if (this != &other) {
                clear();
                SinglyNode<T>* current = other.head;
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
        virtual void push_front(const T& val) {
            SinglyNode<T>* newNode = new SinglyNode<T>(val);
            newNode->next = head;
            head = newNode;
            list_size++;
        }

        /**
         * @brief Insert an element at the back.
         * 
         * @param val Value to insert.
         */
        virtual void push_back(const T& val) {
            SinglyNode<T>* newNode = new SinglyNode<T>(val);
            if (head == nullptr) {
                head = newNode;
            } else {
                SinglyNode<T>* temp = head;
                while (temp->next != nullptr) {
                    temp = temp->next;
                }
                temp->next = newNode;
            }
            list_size++;
        }

        /**
         * @brief Remove the first element.
         * 
         * @throws std::out_of_range if the list is empty.
         */
        virtual void pop_front() {
            if (empty()) {
                throw std::out_of_range("List is empty");
            }
            SinglyNode<T>* temp = head;
            head = head->next;
            delete temp;
            list_size--;
        }

        /**
         * @brief Remove the last element.
         * 
         * @throws std::out_of_range if the list is empty.
         */
        virtual void pop_back() {
            if (empty()) {
                throw std::out_of_range("List is empty");
            }
            if (head->next == nullptr) {
                delete head;
                head = nullptr;
            } else {
                SinglyNode<T>* temp = head;
                while (temp->next->next != nullptr) {
                    temp = temp->next;
                }
                delete temp->next;
                temp->next = nullptr;
            }
            list_size--;
        }

        /**
         * @brief Check if a value exists in the list.
         * 
         * @param val Value to search for.
         * @return true if found, false otherwise.
         */
        bool search(const T& val) const {
            SinglyNode<T>* temp = head;
            while (temp != nullptr) {
                if (temp->data == val) {
                    return true;
                }
                temp = temp->next;
            }
            return false;
        }

        /**
         * @brief Traverse and print the list elements.
         */
        void traverse() const {
            SinglyNode<T>* temp = head;
            while (temp != nullptr) {
                std::cout << temp->data << " -> ";
                temp = temp->next;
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
            return head == nullptr;
        }
        
        /**
         * @brief Access the element at a specific index.
         * 
         * @param index The index to access.
         * @return T& Reference to the element.
         */
        T& operator[](size_t index) {
            if (index >= list_size) {
                throw std::out_of_range("Index out of bounds");
            }
            SinglyNode<T>* current = head;
            for (size_t i = 0; i < index; ++i) {
                current = current->next;
            }
            return current->data;
        }
    };

} // namespace dds

#endif // SINGLY_LINKED_LIST_H
