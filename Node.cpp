//Implementation file for Node class

#include "Node.h"
#include <cstddef>

//Default Constructor
template<class ItemType>
Node<ItemType>::Node()
{
    next = NULL;
}

//Contructor with one parameter
template<class ItemType>
Node<ItemType>::Node(const ItemType& itm)
{
    item = itm;
    next = NULL;
}

//Constructor with two parameters
template<class ItemType>
Node<ItemType>::Node(const ItemType& itm, Node<ItemType>* nxtPtr)
{
    item = itm;
    next = nxtPtr;
}

//Function to set item
template<class ItemType>
void Node<ItemType>::setItem(const ItemType& itm)
{
    item = itm;
}

//Function to set next node
template<class ItemType>
void Node<ItemType>::setNext(Node<ItemType>* nxtPtr)
{
    next = nxtPtr;
}

//Function to get item
template<class ItemType>
ItemType Node<ItemType>::getItem()
{
    return item;
}

//Function to get pointer to next node
template<class ItemType>
Node<ItemType>* Node<ItemType>::getNext()
{
    return next;
}
