// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of a reader that owns another object: closes and deletes it. The
// destructor is defined out of line so this file emits the virtual table and the deleting one.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
class Stream_00484f40
{
public:
    // src: GUESS (confidence: low)
    virtual ~Stream_00484f40();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual void Close();
};

// src: GUESS (confidence: low) [0x00a1a928]
class ReaderBase_00484f40
{
public:
    // src: GUESS (confidence: low)
    virtual ~ReaderBase_00484f40() {}

    // src: GUESS (confidence: low)
    int m_ai04[4];
};

// src: GUESS (confidence: low)
class Reader_00484f40 : public ReaderBase_00484f40
{
public:
    // src: GUESS (confidence: low) [0x00484f40]
    virtual ~Reader_00484f40();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FireFree_0045dc20(p); }

    // src: GUESS (confidence: low)
    Stream_00484f40* m_pStream;
};

Reader_00484f40::~Reader_00484f40()
{
    if (m_pStream)
        m_pStream->Close();
    delete m_pStream;
    m_pStream = 0;
}
