// Takes a new type-0x3a render record (AcquireRecord, f_0082ca50.cpp). When a handle came back,
// fills it from two shared values, and, when this has an attached object at +0x278, puts that
// object's 16-bit value at +0x110 in the third and fourth slots. Hands the record back through
// the optional out pointer and returns the handle.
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

// src: GUESS (confidence: low) [0x02c5e044]
extern int g_iValue_02c5e044;
// src: GUESS (confidence: low) [0x02c5e048]
extern int g_iValue_02c5e048;

// src: GUESS (confidence: low)
struct Attached_006a50e0
{
    char m_pad000[0x110];
    // src: GUESS (confidence: low)
    unsigned short m_us110;
};

// src: GUESS (confidence: low)
class Builder_006a50e0
{
public:
    // src: GUESS (confidence: low) [0x006a50e0]
    unsigned int BuildRecord3a(UnkRecord80_0313de88** ppRecordOut);

    char m_pad000[0x278];
    // src: GUESS (confidence: low)
    Attached_006a50e0* m_pAttached;  // +0x278
};

unsigned int Builder_006a50e0::BuildRecord3a(UnkRecord80_0313de88** ppRecordOut)
{
    UnkRecord80_0313de88* pRecord = 0;
    unsigned int uiHandle;
    ((HandleUser_0082a0e0*)g_game_03010570)->AcquireRecord(&pRecord, &uiHandle, 0x3a);
    if (uiHandle)
    {
        ((RenderRecord_0082ca50*)pRecord)->m_i04 = g_iValue_02c5e048;
        ((RenderRecord_0082ca50*)pRecord)->m_i08 = g_iValue_02c5e044;
        ((RenderRecord_0082ca50*)pRecord)->m_i0c = 0x12;
        ((RenderRecord_0082ca50*)pRecord)->m_uc7c = 4;
        if (m_pAttached)
        {
            ((RenderRecord_0082ca50*)pRecord)->m_as18[2] = m_pAttached->m_us110;
            ((RenderRecord_0082ca50*)pRecord)->m_as18[3] = m_pAttached->m_us110;
            ((RenderRecord_0082ca50*)pRecord)->m_as4c[2] = 10;
            ((RenderRecord_0082ca50*)pRecord)->m_as4c[3] = 5;
        }
    }
    if (ppRecordOut)
        *ppRecordOut = pRecord;
    return uiHandle;
}
