#pragma once

// The lists behind the message handlers of MessageHandlers.h: a slot's context is a FireWorks linked
// list of delegates (an object and a function to call on it), and one spin lock per handler object
// guards its lists. The list is FireWorks' FCustomList (CvGameCoreSource/FirePlace/include/FireWorks/
// FFastList.h); only what the functions that take a handler out need is declared here.

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <iterator>
#include "MessageHandlers.h"

// src: SDK
#define ANCHOR_NODE_INDEX 0x0fffffff

// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }

protected:
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T> struct MultiListNodePolicy
{
    // src: SDK
    unsigned int LIST_GetNext() const { return uiNext; }

    // src: SDK
    unsigned int uiNext;
    // src: SDK
    unsigned uiPrev : 31;
    // src: SDK
    unsigned bValid : 1;
    // src: SDK
    T data;
};

// A handler as the lists store it: [1] is the object and [2] the function. Nothing reads [0].
// src: GUESS (confidence: low)
struct Item_006f8a20
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[3];
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
protected:
    // src: SDK
    T_ALLOCATOR m_kAllocator;

public:
    // src: SDK
    T_ALLOCATOR& get_allocator() { return m_kAllocator; }
};

// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
public:
    // src: SDK
    class base_iterator_tail
    {
    public:
        base_iterator_tail(FCustomList_Core* pFastList) : m_pFastList(pFastList) {}
        // src: SDK
        FCustomList_Core* m_pFastList;
    };

    // src: SDK
    template <class ITERATOR_TAIL> class base_iterator
        : public std::iterator<std::bidirectional_iterator_tag, T>, public ITERATOR_TAIL
    {
    public:
        explicit base_iterator(unsigned int uiPos, FCustomList_Core* pList)
            : ITERATOR_TAIL(pList), m_uiCurrPos(uiPos) {}
        ~base_iterator() {}

        // src: SDK
        base_iterator& operator++()
        {
            if (m_uiCurrPos == ANCHOR_NODE_INDEX)
                m_uiCurrPos = m_pFastList->m_uiFirst;
            else
                m_uiCurrPos = m_pFastList->get_allocator()[m_uiCurrPos].LIST_GetNext();
            return *this;
        }
        // src: SDK
        unsigned int get_index() const { return m_uiCurrPos; }

    protected:
        // src: SDK
        unsigned int m_uiCurrPos;
    };

    // src: SDK
    class iterator : public base_iterator<base_iterator_tail>
    {
    public:
        explicit iterator(unsigned int uiPos, FCustomList_Core* pList)
            : base_iterator<base_iterator_tail>(uiPos, pList) {}
        ~iterator() {}

        // src: SDK
        T& operator*() { return m_pFastList->get_allocator()[m_uiCurrPos]; }
    };

    // src: SDK
    unsigned int size() const { return m_uiSize; }
    // src: SDK
    iterator erase(iterator it)
    {
        const unsigned int uiNext = this->get_allocator()[it.get_index()].LIST_GetNext();
        UnLink(it.get_index(), uiNext);
        return iterator(uiNext, this);
    }

protected:
    // src: SDK
    void UnLink(unsigned int uiFrom, unsigned int uiTo);

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

typedef MultiListNodePolicy<Item_006f8a20> Node_006f8a20;
typedef FFastAllocator<Node_006f8a20, false> Alloc_006f8a20;
typedef FCustomList_Core<Node_006f8a20, Alloc_006f8a20, FCustomList_Tail_Member<Alloc_006f8a20> > Core_006f8a20;
// Defined in f_006f8a20.cpp.
// src: SDK [0x006f8a20]
template <> void Core_006f8a20::UnLink(unsigned int, unsigned int);

// The list itself: FireWorks' FFastList, whose iterators are a class of their own that gives the item
// rather than its node.
// src: SDK
class HandlerList_006f8a20 : public Core_006f8a20
{
public:
    // src: SDK
    class iterator : public Core_006f8a20::iterator
    {
    public:
        explicit iterator(unsigned int uiPos, HandlerList_006f8a20* pList) : Core_006f8a20::iterator(uiPos, pList) {}
        ~iterator() {}

        // src: SDK
        Item_006f8a20& operator*() { return Core_006f8a20::iterator::operator*().data; }
    };

    // src: SDK
    iterator begin() { return iterator(m_uiFirst, this); }
    // src: SDK
    iterator erase(iterator it) { return iterator(Core_006f8a20::erase(it).get_index(), this); }
};

// A handler as it is handed to the functions that add it or take it out: the same three words.
// src: GUESS (confidence: low)
struct HandlerDelegate_006f8a20
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low)
inline bool operator==(const Item_006f8a20& kItem, const HandlerDelegate_006f8a20& kDelegate)
{
    return kItem.m_aui[1] == (unsigned int)kDelegate.m_pObject &&
           kItem.m_aui[2] == (unsigned int)kDelegate.m_pfnHandle;
}

// The value is volatile: the functions that search a list keep every local iterator in memory and
// store copies that nothing reads, which this compiler does only around a volatile access.
// src: GUESS (confidence: medium)
struct SpinLock_00b4a410
{
    SpinLock_00b4a410() : m_lock(0) {}
    // src: GUESS (confidence: medium)
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lock, 1, 0) != 0)
        {
        }
    }
    // src: GUESS (confidence: medium)
    void Unlock() { m_lock = 0; }

    // src: GUESS (confidence: medium)
    volatile LONG m_lock;
};

// One lock for each of the three handler objects.
// src: GUESS (confidence: low) [0x00b4a3f0]
inline SpinLock_00b4a410& GetNetSessionLock_00b4a3f0()
{
    static SpinLock_00b4a410 s_lock;
    return s_lock;
}
// src: GUESS (confidence: low) [0x00b4a3d0]
inline SpinLock_00b4a410& GetNetSessionLock_00b4a3d0()
{
    static SpinLock_00b4a410 s_lock;
    return s_lock;
}
// src: GUESS (confidence: low) [0x00b4a410]
inline SpinLock_00b4a410& GetNetSessionLock_00b4a410()
{
    static SpinLock_00b4a410 s_lock;
    return s_lock;
}
