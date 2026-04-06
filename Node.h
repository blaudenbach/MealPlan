//Header file for the node class

#ifndef NODE_H
#define NODE_H

#include <cstddef>

template<class ItemType>
class Node
{
    private:
        ItemType item;
        Node<ItemType>* next;

    public:
        //Constructors
        Node();
        Node(const ItemType& itm);
        Node(const ItemType& itm, Node<ItemType>* nxtPtr);

        //Member functions
        void setItem(const ItemType& itm);
        void setNext(Node<ItemType>* nxtPtr);
        ItemType getItem();
        Node<ItemType>* getNext();
};

#include "Node.cpp"

#endif