#ifndef LINKEDLIST_H
#define LINKEDLIST_H

namespace lists {

template <typename T>
class LinkedList {
public:
    struct Node {
        T data;
        Node next;
    };

private:
    Node* head;
};

} // lists

#endif //LINKEDLIST_H
