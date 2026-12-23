// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Deleting destructor of the object of f_0084f660.cpp: its list goes, then its three bases, which have
// nothing to release.
#include <stddef.h>

void FStringFree(void* pBlock); //G!:0045e060
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// src: GUESS (confidence: low)
class Unk_0047ee40
{
public:
    // src: GUESS (confidence: low)
    virtual ~Unk_0047ee40() {}

    // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low)
class InterfaceB_0048c7e0
{
public:
    // src: GUESS (confidence: low)
    ~InterfaceB_0048c7e0() {}
    // src: GUESS (confidence: low)
    virtual void* Query(const void* pType);
};
// src: GUESS (confidence: low)
class Third_0084f6b0
{
public:
    // src: GUESS (confidence: low)
    ~Third_0084f6b0() {}
    // src: GUESS (confidence: low)
    virtual void v0();
};

// src: GUESS (confidence: low)
struct List_0084f6b0
{
    // src: GUESS (confidence: low)
    ~List_0084f6b0()
    {
        if (m_pFirst)
            FireFreeAligned(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }

    // src: GUESS (confidence: low)
    int m_iAllocator;
    // src: GUESS (confidence: low)
    void* m_pFirst;
    // src: GUESS (confidence: low)
    void* m_pLast;
    // src: GUESS (confidence: low)
    void* m_pEnd;
};

// src: GUESS (confidence: low)
class Object_0084f660 : public Unk_0047ee40, public InterfaceB_0048c7e0, public Third_0084f6b0
{
public:
    // src: GUESS (confidence: low) [0x0084f6b0]
    void* DeletingDestructor_0084f6b0(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    List_0084f6b0 m_kList;
};

void* Object_0084f660::DeletingDestructor_0084f6b0(unsigned int uiFlags)
{
    this->Object_0084f660::~Object_0084f660();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
