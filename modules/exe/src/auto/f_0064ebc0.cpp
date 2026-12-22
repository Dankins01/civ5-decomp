// Constructor of the object whose queue f_0064eeb0.cpp flushes: kind 4, flag clear, two empty
// FireWorks vectors and an empty FireWorks list.

#define ANCHOR_NODE_INDEX 0x0fffffff

// src: SDK
template <class T> class BaseVector
{
public:
    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

protected:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T> class FFastVector : public BaseVector<T>
{
public:
    // The SDK's body is m_pData = Alloc(uiStartingMaxSize); with no starting size that is NULL.
    // src: SDK
    FFastVector()
    {
        this->m_pData = 0;
    }
};

// src: SDK
template <class T> class FFastAllocator
{
public:
    // src: SDK
    FFastAllocator() : m_uiFirstEmpty(ANCHOR_NODE_INDEX), m_uiSize(0) {}

protected:
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T> m_vec;
};

// src: SDK
template <class T> class FCustomList
{
public:
    // src: SDK
    FCustomList() : m_uiFirst(ANCHOR_NODE_INDEX), m_uiLast(ANCHOR_NODE_INDEX), m_uiSize(0) {}

protected:
    // src: SDK
    FFastAllocator<T> m_kAllocator;
    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

// The queued events, 0x18 bytes each, as in f_0064eeb0.cpp.
// src: GUESS (confidence: low)
struct Event_0064eeb0
{
    char m_ac[0x18];
};

// src: GUESS (confidence: low)
struct Node_0064ebc0
{
    int m_i;
};

// src: GUESS (confidence: low)
class Poster_0064ee70
{
public:
    // src: GUESS (confidence: low) [0x0064ebc0]
    Poster_0064ee70();

    // src: GUESS (confidence: low)
    int m_iKind;                        // +0x00
    // src: GUESS (confidence: low)
    bool m_bFlushed;                    // +0x04
    // src: GUESS (confidence: low)
    FFastVector<Event_0064eeb0> m_kQueue;   // +0x08
    // src: GUESS (confidence: low)
    FFastVector<int> m_kVec14;          // +0x14
    // src: GUESS (confidence: low)
    FCustomList<Node_0064ebc0> m_kList; // +0x20
};

Poster_0064ee70::Poster_0064ee70() : m_iKind(4), m_bFlushed(false)
{
}
