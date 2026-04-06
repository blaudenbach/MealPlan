//Header file for SortedList class

#ifndef SORTEDLIST_H
#define SORTEDLIST_H

#include "SortedListInterface.h"
#include "Node.h"
#include "PreconExcep.h"

template<class ItemType>
class SortedList : public SortedListInterface<ItemType>
{
    private:
        //Private data members
        Node<ItemType>* headPtr;
        int itemCount;

        //Private member functions
        Node<ItemType>* getNodeBefore(const ItemType& Entry) const;
        Node<ItemType>* getNodeAt(int position) const throw(PreconExcep);

    public:
        //Constructor
        SortedList();
        //Copy Constructor
        SortedList(const SortedList<ItemType>& sList);
        //Destructor
        ~SortedList();

        //Public member functions
        void insertSorted(const ItemType& Entry);
        bool removeSorted(const ItemType& Entry);
        int getPosition(const ItemType& Entry) const;
        bool isEmpty() const;
        int getLength() const;
        bool remove(int position);
        void clear();
        ItemType getEntry(int position) const throw(PreconExcep);
};


#include "SortedList.cpp"

#endif