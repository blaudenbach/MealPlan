//Implementation file for SortedList class

#include "SortedList.h"

//Constructor function
template<class ItemType>
SortedList<ItemType>::SortedList()
{
    headPtr = NULL;
    itemCount = 0;
}

//Copy constructor function
template<class ItemType>
SortedList<ItemType>::SortedList(const SortedList<ItemType>& sList)
{
    itemCount = sList.itemCount;

    Node<ItemType>* origChainPtr = sList.headPtr;

    //CopyList
    
    //List is empty
    if(origChainPtr == NULL)
        headPtr = NULL;
    //List is not empty
    else
    {
        //Copy first element
        headPtr = new Node<ItemType>();
        headPtr -> setItem(origChainPtr -> getItem());

        Node<ItemType>* newChainPtr = headPtr;
        origChainPtr = origChainPtr -> getNext();

        //Copy the rest
        while(origChainPtr != NULL)
        {
            ItemType newItem = origChainPtr -> getItem();
            Node<ItemType>* newNodePtr = new Node<ItemType>(newItem);
            newChainPtr -> setNext(newNodePtr);
            newChainPtr = newChainPtr -> getNext();
            origChainPtr = origChainPtr -> getNext();
        }

        newChainPtr -> setNext(NULL);
    }
}

//Destructor Function
template<class ItemType>
SortedList<ItemType>::~SortedList()
{
    clear();
}

//Function to insert an entry into the list
template<class ItemType>
void SortedList<ItemType>::insertSorted(const ItemType& Entry)
{
    //Declare pointers to nodes
    Node<ItemType>* newNodePtr = new Node<ItemType>(Entry);
    Node<ItemType>* beforePtr = getNodeBefore(Entry);

    //If empty, add at start
    if(isEmpty() || (beforePtr == NULL))
    {
        newNodePtr -> setNext(headPtr);
        headPtr = newNodePtr;
    }
    //Add entry to node after beforePtr
    else
    {
        Node<ItemType>* afterPtr = beforePtr -> getNext();
        beforePtr -> setNext(newNodePtr);
        newNodePtr -> setNext(afterPtr);
    }

    itemCount++;
}

//Function to remove an entry from the sorted list
template<class ItemType>
bool SortedList<ItemType>::removeSorted(const ItemType& Entry)
{
    bool canRemove = false;

    //Ensure list is not empty
    if(!isEmpty())
    {
        //Set pointers
        Node<ItemType>* deletePtr = headPtr;
        Node<ItemType>* beforePtr = getNodeBefore(Entry);

        if(beforePtr != NULL)
            deletePtr = beforePtr -> getNext();
        
        //Check if able to remove
        canRemove = ((deletePtr != NULL) && (deletePtr -> getItem() == Entry));

        if(canRemove)
        {

            //Remove entry
            Node<ItemType>* afterPtr = deletePtr -> getNext();

            if(deletePtr == headPtr)
                headPtr = afterPtr;
            else
            {
                beforePtr -> setNext(afterPtr);
            }

            //Delete memory
            deletePtr -> setNext(NULL);
            delete deletePtr;
            deletePtr = NULL;

            itemCount--;
        }
    }

    return canRemove;
}

//Function to get an entry's position in the list
template<class ItemType>
int SortedList<ItemType>::getPosition(const ItemType& getEntry) const
{
    //Initialize position
    int position = 1;
    Node<ItemType>* curPtr = headPtr;

    //Find position of entry
    while((curPtr != NULL) && (Entry > curPtr -> getItem()))
    {
        curPtr = curPtr -> getNext();
        position++;
    }

    //Flip sign of position if entry is not in the list
    if((curPtr == NULL) || (Entry != curPtr -> getItem()))
        position *= -1;
    
    return position;
}

//Function to check if the list is empty
template<class ItemType>
bool SortedList<ItemType>::isEmpty() const
{
    return itemCount == 0;
}

//Function to get the length of the list
template<class ItemType>
int SortedList<ItemType>::getLength() const
{
    return itemCount;
}

//Function to remove an entry at a given position
template<class ItemType>
bool SortedList<ItemType>::remove(int position)
{
    //Check ability to remove
    bool canRemove = ((position >= 1) && (position <= itemCount));

    //Remove entry
    if(canRemove)
    {
        Node<ItemType>* curPtr = NULL;

        //If first position
        if(position == 1)
        {
            curPtr = headPtr;
            headPtr = headPtr -> getNext();
        }
        else
        {
            Node<ItemType>* beforePtr = getNodeAt(position - 1);
            curPtr = beforePtr -> getNext();
            beforePtr -> setNext (curPtr -> getNext());
        }

        //Delete memory
        curPtr -> setNext(NULL);
        delete curPtr;
        curPtr = NULL;

        itemCount--;
    }

    return canRemove;
}

//Function to clear the list
template<class ItemType>
void SortedList<ItemType>::clear()
{
    while(!isEmpty())
        remove(1);
}

//Function to return entry at given position
template<class ItemType>
ItemType SortedList<ItemType>::getEntry(int position) const throw(PreconExcep)
{
    //Check ability to get
    bool canGet = ((position >= 1) && (position <= itemCount));

    //Return entry
    if(canGet)
    {
        Node<ItemType>* nodePtr = getNodeAt(position);
        return nodePtr -> getItem();
    }
    //Throw exception if not able to get
    else
    {
        throw(PreconExcep("getEntry function called on empty list or invalid position."));
    }
}

//Private member funcitons

template<class ItemType>
Node<ItemType>* SortedList<ItemType>::getNodeBefore(const ItemType& Entry) const
{
    //Initialize pointers
    Node<ItemType>* curPtr = headPtr;
    Node<ItemType>* beforePtr = NULL;

    //Find node of the entry
    while((curPtr != NULL) && (Entry > curPtr -> getItem()))
    {
        beforePtr = curPtr;
        curPtr = curPtr -> getNext();
    }

    return beforePtr;
}

//Function to return the node at a given position
template<class ItemType>
Node<ItemType>* SortedList<ItemType>::getNodeAt(int position) const throw(PreconExcep)
{
    //Throw exception if position is invalid
    if((position < 1) || (position > itemCount))
        throw(PreconExcep("getNodeAt function called at an invalid position."))
    
    //Initialize pointer
    Node<ItemType>* curPtr = headPtr;

    for(int pos = 1; pos < position; pos++)
        curPtr = curPtr -> getNext();
    
    return curPtr;
}
