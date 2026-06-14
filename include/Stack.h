#ifndef STACK_H
#define STACK_H

#include "SinglyLinkedList.h"

namespace dds {

    /**
     * @brief A generic Stack class implemented using private inheritance of SinglyLinkedList.
     * 
     * @tparam T The type of data stored in the stack.
     */
    template <typename T>
    class Stack : private SinglyLinkedList<T> {
    public:
        /**
         * @brief Construct a new Stack object.
         */
        Stack() : SinglyLinkedList<T>() {}

        /**
         * @brief Push an element onto the stack.
         * 
         * @param val Value to push.
         */
        void push(const T& val) {
            this->push_front(val);
        }

        /**
         * @brief Remove the top element from the stack.
         * 
         * @throws std::out_of_range if the stack is empty.
         */
        void pop() {
            this->pop_front();
        }

        /**
         * @brief Access the top element of the stack.
         * 
         * @return T& Reference to the top element.
         * @throws std::out_of_range if the stack is empty.
         */
        T& top() {
            if (this->empty()) {
                throw std::out_of_range("Stack is empty");
            }
            return this->head->data;
        }

        /**
         * @brief Check if the stack is empty.
         * 
         * @return true if empty, false otherwise.
         */
        using SinglyLinkedList<T>::empty;

        /**
         * @brief Get the size of the stack.
         * 
         * @return size_t The number of elements.
         */
        using SinglyLinkedList<T>::size;

        /**
         * @brief Check if an element exists in the stack.
         * 
         * @param val Value to search for.
         * @return true if found, false otherwise.
         */
        using SinglyLinkedList<T>::search;
    };

} // namespace dds

#endif // STACK_H
