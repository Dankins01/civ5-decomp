// c5d-cflags: -/GL
// Takes a new type-0x41 render record (AcquireRecord, f_0082ca50.cpp). When a handle came back,
// fills it from the global state's two values at +0x24/+0x20 and from this object's attached
// objects: the first at +0x44 (or, without one, the value at +0x4c) fills the first two slots,
// the second at +0x48 the next two. Hands the record back through the optional out pointer and
// returns the handle. Shaped like f_006a50e0.cpp.
#include "Unk_0313de88.h"

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
};

// src: GUESS (confidence: low)
struct Game_00669660;

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// The 128-byte render record as the record builders fill it.
// src: GUESS (confidence: low)
struct RenderRecord_0082ca50
{
    // src: GUESS (confidence: low)
    short m_sType;          // +0x00
    short m_s02;
    // src: GUESS (confidence: low)
    int m_i04;              // +0x04
    // src: GUESS (confidence: low)
    int m_i08;              // +0x08
    // src: GUESS (confidence: low)
    int m_i0c;              // +0x0c
    int m_i10;
    int m_i14;
    // src: GUESS (confidence: low)
    short m_as18[26];       // +0x18
    // src: GUESS (confidence: low)
    short m_as4c[16];       // +0x4c
    char m_pad6c[0x10];
    // src: GUESS (confidence: low)
    unsigned char m_uc7c;   // +0x7c
    char m_pad7d[3];
};

// Only the two fields used here.
// src: GUESS (confidence: low)
struct GlobalState_0055bbf0
{
    unsigned char m_pad00[0x20];
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
};

// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: GUESS (confidence: low)
struct Attached_006c3690
{
    char m_pad000[0x10c];
    // src: GUESS (confidence: low)
    unsigned short m_us10c;
    char m_pad10e[2];
    // src: GUESS (confidence: low)
    unsigned short m_us110;
};

// src: GUESS (confidence: low)
class Builder_006c3690
{
public:
    // src: GUESS (confidence: low) [0x006c3690]
    unsigned int BuildRecord41(UnkRecord80_0313de88** ppRecordOut);

    char m_pad00[0x3c];
    // src: GUESS (confidence: low)
    short m_s3c;                   // +0x3c
    char m_pad3e[0x44 - 0x3e];
    // src: GUESS (confidence: low)
    Attached_006c3690* m_pFirst;   // +0x44
    // src: GUESS (confidence: low)
    Attached_006c3690* m_pSecond;  // +0x48
    // src: GUESS (confidence: low)
    int m_i4c;                     // +0x4c
};

unsigned int Builder_006c3690::BuildRecord41(UnkRecord80_0313de88** ppRecordOut)
{
    UnkRecord80_0313de88* pRecord = 0;
    unsigned int uiHandle;
    ((HandleUser_0082a0e0*)g_game_03010570)->AcquireRecord(&pRecord, &uiHandle, 0x41);
    if (uiHandle)
    {
        ((RenderRecord_0082ca50*)pRecord)->m_i04 = g_pState_0055bbf0->m_i24;
        ((RenderRecord_0082ca50*)pRecord)->m_i08 = g_pState_0055bbf0->m_i20;
        ((RenderRecord_0082ca50*)pRecord)->m_i0c = 2;
        ((RenderRecord_0082ca50*)pRecord)->m_uc7c = 2;
        if (m_pFirst)
        {
            ((RenderRecord_0082ca50*)pRecord)->m_as18[0] = m_pFirst->m_us10c;
            ((RenderRecord_0082ca50*)pRecord)->m_as18[1] = m_pFirst->m_us110;
            ((RenderRecord_0082ca50*)pRecord)->m_as4c[0] = m_s3c;
            ((RenderRecord_0082ca50*)pRecord)->m_as4c[1] = m_s3c;
        }
        else if (m_i4c)
        {
            ((RenderRecord_0082ca50*)pRecord)->m_as18[1] = (short)m_i4c;
            ((RenderRecord_0082ca50*)pRecord)->m_as18[0] = 0;
            ((RenderRecord_0082ca50*)pRecord)->m_as4c[0] = m_s3c;
            ((RenderRecord_0082ca50*)pRecord)->m_as4c[1] = m_s3c;
        }
        if (m_pSecond)
        {
            ((RenderRecord_0082ca50*)pRecord)->m_uc7c = 4;
            ((RenderRecord_0082ca50*)pRecord)->m_as18[2] = m_pSecond->m_us10c;
            ((RenderRecord_0082ca50*)pRecord)->m_as4c[2] = m_s3c;
            ((RenderRecord_0082ca50*)pRecord)->m_as18[3] = m_pSecond->m_us110;
            ((RenderRecord_0082ca50*)pRecord)->m_as4c[3] = m_s3c;
        }
    }
    if (ppRecordOut)
        *ppRecordOut = pRecord;
    return uiHandle;
}
