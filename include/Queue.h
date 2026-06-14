#ifndef QUEUE_H
#define QUEUE_H

#include "Node.h"
#include <stdexcept>

namespace dds {

    /**
     * @brief A generic Queue class.
     * 
     * @tparam T The type of data stored in the queue.
     */
    template <typename T>
    class Queue {
    private:
        SinglyNode<T>* frontNode;
        SinglyNode<T>* rearNode;
        size_t queue_size;

    public:
        /**
         * @brief Construct a new Queue object.
         */
        Queue() : frontNode(nullptr), rearNode(nullptr), queue_size(0) {}

        /**
         * @brief Destroy the Queue object.
         */
        ~Queue() {
            while (!empty()) {
                dequeue();
            }
        }

        /**
         * @brief Copy constructor.
         */
        Queue(const Queue& other) : frontNode(nullptr), rearNode(nullptr), queue_size(0) {
            SinglyNode<T>* current = other.frontNode;
            while (current != nullptr) {
                enqueue(current->data);
                current = current->next;
            }
        }

        /**
         * @brief Assignment operator.
         */
        Queue& operator=(const Queue& other) {
            if (this != &other) {
                while (!empty()) dequeue();
                SinglyNode<T>* current = other.frontNode;
                while (current != nullptr) {
                    enqueue(current->data);
                    current = current->next;
                }
            }
            return *this;
        }

        /**
         * @brief Add an element to the back of the queue.
         * 
         * @param val Value to enqueue.
         */
        void enqueue(const T& val) {
            SinglyNode<T>* newNode = new SinglyNode<T>(val);
            if (rearNode == nullptr) {
                frontNode = rearNode = newNode;
            } else {
                rearNode->next = newNode;
                rearNode = newNode;
            }
            queue_size++;
        }

        /**
         * @brief Remove the element from the front of the queue.
         * 
         * @throws std::out_of_range if the queue is empty.
         */
        void dequeue() {
            if (empty()) {
                throw std::out_of_range("Queue is empty");
            }
            SinglyNode<T>* temp = frontNode;
            frontNode = frontNode->next;
            if (frontNode == nullptr) {
                rearNode = nullptr;
            }
            delete temp;
            queue_size--;
        }

        /**
         * @brief Access the front element.
         * 
         * @return T& Reference to the front element.
         * @throws std::out_of_range if the queue is empty.
         */
        T& front() {
            if (empty()) {
                throw std::out_of_range("Queue is empty");
            }
            return frontNode->data;
        }

        /**
         * @brief Check if an element exists in the queue.
         * 
         * @param val Value to search for.
         * @return true if found, false otherwise.
         */
        bool search(const T& val) const {
            SinglyNode<T>* current = frontNode;
            while (current != nullptr) {
                if (current->data == val) {
                    return true;
                }
                current = current->next;
            }
            return false;
        }

        /**
         * @brief Get the size of the queue.
         * 
         * @return size_t The number of elements.
         */
        size_t size() const {
            return queue_size;
        }

        /**
         * @brief Check if the queue is empty.
         * 
         * @return true if empty, false otherwise.
         */
        bool empty() const {
            return frontNode == nullptr;
        }
    };

} // namespace dds

#endif // QUEUE_H
