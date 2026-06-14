#ifndef NODE_H
#define NODE_H

/**
 * @brief Namespace containing all dynamic data structures.
 */
namespace dds {

    /**
     * @brief A generic node structure for singly linked data structures.
     * 
     * @tparam T The type of data stored in the node.
     */
    template <typename T>
    struct SinglyNode {
        T data;
        SinglyNode<T>* next;

        /**
         * @brief Construct a new Singly Node object
         * 
         * @param val The value to initialize the node with.
         */
        explicit SinglyNode(const T& val) : data(val), next(nullptr) {}
    };

    /**
     * @brief A generic node structure for doubly linked data structures.
     * 
     * @tparam T The type of data stored in the node.
     */
    template <typename T>
    struct DoublyNode {
        T data;
        DoublyNode<T>* prev;
        DoublyNode<T>* next;

        /**
         * @brief Construct a new Doubly Node object
         * 
         * @param val The value to initialize the node with.
         */
        explicit DoublyNode(const T& val) : data(val), prev(nullptr), next(nullptr) {}
    };

} // namespace dds

#endif // NODE_H
