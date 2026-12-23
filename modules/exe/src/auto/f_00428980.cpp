// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an event with a name. The destructor is defined out of line so this file
// emits the virtual table and the deleting destructor.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class FStringA_00428980
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        // src: GUESS (confidence: low)
        int m_iAllocLength;
        // src: GUESS (confidence: low)
        int m_iDataLength;
        // src: GUESS (confidence: low)
        unsigned short m_bLocked;
        // src: GUESS (confidence: low)
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: low)
    ~FStringA_00428980();
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    // src: GUESS (confidence: low)
    char* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringA_00428980::Data s_FStringAInitData; // src: SDK [0x060274bc]

// src: GUESS (confidence: low)
inline FStringA_00428980::~FStringA_00428980()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = reinterpret_cast<char*>(&s_FStringAInitData + 1);
}

// src: GUESS (confidence: low) [0x00a175dc]
class Base_00427c70
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_00427c70() {}
};

// src: GUESS (confidence: low)
class Event_00428980 : public Base_00427c70
{
public:
    // src: GUESS (confidence: low) [0x00428980]
    void* DeletingDestructor(unsigned int uiFlags);
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FireFree_0045dc20(p); }

    // src: GUESS (confidence: low)
    char m_pad04[0x34];
    // src: GUESS (confidence: low)
    FStringA_00428980 m_strName;
};

void* Event_00428980::DeletingDestructor(unsigned int uiFlags)
{
    this->Event_00428980::~Event_00428980();
    if (uiFlags & 1)
        operator delete(this);
    return this;
}
