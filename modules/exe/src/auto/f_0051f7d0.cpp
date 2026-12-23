// c5d-cflags: -/GL
// Merges one chunk of a FireWorks chunked list into another when their pairs fit in one chunk: the
// second chunk's pairs go to the end of the first, then the second is taken out of the list.

// src: GUESS (confidence: low)
struct Pair8_0060ead0
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FixedPairArray_0060ead0
{
public:
    // src: GUESS (confidence: medium) [0x0060ead0]
    bool InsertAt(const Pair8_0060ead0& value, unsigned int index);

    int m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    unsigned int m_count : 31;
    // src: GUESS (confidence: low)
    unsigned int m_flag : 1;
    // src: GUESS (confidence: medium)
    Pair8_0060ead0 m_items[6];
};

// A list element: the chunk with its links (f_0051df50.cpp).
// src: GUESS (confidence: low)
struct ListChunk_0051df50 : public FixedPairArray_0060ead0
{
    // src: SDK
    unsigned int LIST_GetNext() const { return m_04; }
};

// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    T* m_pData;
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Pointer
{
protected:
    // src: SDK
    T_ALLOCATOR* m_pAlloc;

public:
    // src: SDK
    T_ALLOCATOR& get_allocator() const { return *m_pAlloc; }
};

// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
protected:
    // src: SDK
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
};

typedef FFastAllocator<ListChunk_0051df50, false> Alloc_0051df50;
typedef FCustomList_Core<ListChunk_0051df50, Alloc_0051df50, FCustomList_Tail_Pointer<Alloc_0051df50> > List_0051df50;
// src: SDK [0x0051df50]
template <> void List_0051df50::UnLink(unsigned int, unsigned int);

// src: GUESS (confidence: low)
class ChunkList_0051f7d0 : public List_0051df50
{
public:
    // src: GUESS (confidence: low) [0x0051f7d0]
    void Merge(unsigned int uiInto, unsigned int uiFrom);
};

void ChunkList_0051f7d0::Merge(unsigned int uiInto, unsigned int uiFrom)
{
    ListChunk_0051df50& kInto = get_allocator()[uiInto];
    ListChunk_0051df50& kFrom = get_allocator()[uiFrom];
    if (kInto.m_count + kFrom.m_count < 6)
    {
        for (unsigned int i = 0; i < kFrom.m_count; ++i)
            kInto.InsertAt(kFrom.m_items[i], kInto.m_count);
        UnLink(uiFrom, get_allocator()[uiFrom].LIST_GetNext());
    }
}
