// c5d-cflags: -/GL
// Queues a type-0x42 render record for this object (as f_005dc280.cpp does, here from the
// object's own values): takes a record (AcquireRecord, f_0082ca50.cpp), fills it from +0xf8,
// +0xf4 and 16 times the attached object's +0x234, lets the object add its own part
// (f_005dc050.cpp), pushes the handle on its command queue (f_00832e00.cpp) and gives the
// handle back.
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
struct Attached_005dc320
{
    char m_pad000[0x234];
    // src: GUESS (confidence: low)
    int m_iCount;  // +0x234
};

// src: GUESS (confidence: low)
class Drawable_005dc280
{
public:
    // src: GUESS (confidence: low) [0x005dc320]
    void QueueOwnRecord42();

    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    CmdQueue_008ccd80* m_pQueue;     // +0x08
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iQueueValue;               // +0x10
    char m_pad014[0xf4 - 0x14];
    // src: GUESS (confidence: low)
    int m_iA;                        // +0xf4
    // src: GUESS (confidence: low)
    int m_iB;                        // +0xf8
    char m_pad0fc[0x2c4 - 0xfc];
    // src: GUESS (confidence: low)
    Attached_005dc320* m_pAttached;  // +0x2c4
};

void Drawable_005dc280::QueueOwnRecord42()
{
    UnkRecord80_0313de88* pRecord;
    unsigned int uiHandle;
    ((HandleUser_0082a0e0*)g_game_03010570)->AcquireRecord(&pRecord, &uiHandle, 0x42);
    ((Record42_005dc280*)pRecord)->m_iB = m_iB;
    ((Record42_005dc280*)pRecord)->m_iA = m_iA;
    ((Record42_005dc280*)pRecord)->m_iC = m_pAttached->m_iCount << 4;
    ((Record42_005dc280*)pRecord)->m_i10 = 0;
    ((F005dc050Self*)this)->f_005dc050((F005dc050Out*)pRecord);
    m_pQueue->PushEntry(uiHandle, m_iQueueValue, 8);
    ((HandleUser_0082a0e0*)g_game_03010570)->ReleaseHandle(uiHandle);
}
