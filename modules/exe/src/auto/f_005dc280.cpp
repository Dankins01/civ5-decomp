// c5d-cflags: -/GL
// Queues a type-0x42 render record for this object when the shared three-value owner (at
// 0x01891c1c) reports a non-zero third value: takes a record (AcquireRecord, f_0082ca50.cpp),
// fills it with the three values, lets the object add its own part (f_005dc050.cpp), pushes the
// handle on the object's command queue (f_00832e00.cpp) and gives the handle back.
#include "Unk_0313de88.h"

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
};

// src: GUESS (confidence: low)
struct Game_00669660;

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// src: GUESS (confidence: low)
class CTripleFieldOwner_0061b050
{
public:
    // src: GUESS (confidence: low) [0x005e43c0]
    void GetValues(int* piA, int* piB, int* piC) const;
};

// src: GUESS (confidence: low) [0x01891c1c]
extern CTripleFieldOwner_0061b050 g_kTriple_01891c1c;

// src: GUESS (confidence: low)
struct F005dc050Out;

// src: GUESS (confidence: low)
struct F005dc050Self
{
    // src: GUESS (confidence: low) [0x005dc050]
    void f_005dc050(F005dc050Out* out);
};

// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iValue, short sKind);
};

// The type-0x42 record as this fills it.
// src: GUESS (confidence: low)
struct Record42_005dc280
{
    short m_sType;
    short m_s02;
    // src: GUESS (confidence: low)
    int m_iB;     // +0x04
    // src: GUESS (confidence: low)
    int m_iA;     // +0x08
    // src: GUESS (confidence: low)
    int m_iC;     // +0x0c
    // src: GUESS (confidence: low)
    int m_i10;    // +0x10
};

// src: GUESS (confidence: low)
class Drawable_005dc280
{
public:
    // src: GUESS (confidence: low) [0x005dc280]
    void QueueRecord42();

    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    CmdQueue_008ccd80* m_pQueue;  // +0x08
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iQueueValue;            // +0x10
};

void Drawable_005dc280::QueueRecord42()
{
    int iA, iB, iC;
    g_kTriple_01891c1c.GetValues(&iA, &iB, &iC);
    if ((unsigned int)iC > 0)
    {
        UnkRecord80_0313de88* pRecord;
        unsigned int uiHandle;
        ((HandleUser_0082a0e0*)g_game_03010570)->AcquireRecord(&pRecord, &uiHandle, 0x42);
        ((Record42_005dc280*)pRecord)->m_iB = iB;
        ((Record42_005dc280*)pRecord)->m_iA = iA;
        ((Record42_005dc280*)pRecord)->m_iC = iC;
        ((Record42_005dc280*)pRecord)->m_i10 = 0;
        ((F005dc050Self*)this)->f_005dc050((F005dc050Out*)pRecord);
        m_pQueue->PushEntry(uiHandle, m_iQueueValue, 3);
        ((HandleUser_0082a0e0*)g_game_03010570)->ReleaseHandle(uiHandle);
    }
}
