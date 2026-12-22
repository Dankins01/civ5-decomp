// Takes a new type-0x4a render record (AcquireRecord, f_0082ca50.cpp) under the caller's handle
// slot and fills it: the given value (as 16 bits) in its first two 16-bit slots, 5 in the matching slots of
// the second block, and the two values at +0x524/+0x528 of the object at +0x13c.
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

// src: GUESS (confidence: low)
struct Source_00536850
{
    char m_pad000[0x524];
    // src: GUESS (confidence: low)
    int m_i524;
    // src: GUESS (confidence: low)
    int m_i528;
};

// src: GUESS (confidence: low)
class Builder_00536850
{
public:
    // src: GUESS (confidence: low) [0x00536850]
    void BuildRecord4a(unsigned int* puiHandle, int iValue);

    char m_pad000[0x13c];
    // src: GUESS (confidence: low)
    Source_00536850* m_pSource;  // +0x13c
};

void Builder_00536850::BuildRecord4a(unsigned int* puiHandle, int iValue)
{
    UnkRecord80_0313de88* pRecord;
    ((HandleUser_0082a0e0*)g_game_03010570)->AcquireRecord(&pRecord, puiHandle, 0x4a);
    ((RenderRecord_0082ca50*)pRecord)->m_uc7c = 2;
    ((RenderRecord_0082ca50*)pRecord)->m_as18[0] = (short)iValue;
    ((RenderRecord_0082ca50*)pRecord)->m_as4c[0] = 5;
    ((RenderRecord_0082ca50*)pRecord)->m_as18[1] = (short)iValue;
    ((RenderRecord_0082ca50*)pRecord)->m_as4c[1] = 5;
    ((RenderRecord_0082ca50*)pRecord)->m_i0c = 2;
    ((RenderRecord_0082ca50*)pRecord)->m_i08 = m_pSource->m_i524;
    ((RenderRecord_0082ca50*)pRecord)->m_i04 = m_pSource->m_i528;
}
