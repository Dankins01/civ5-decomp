// Replaces this object's render record: gives its old handle back (ReleaseHandle,
// f_0082a0e0.cpp), takes a new type-0x43 record (AcquireRecord, f_0082ca50.cpp) and fills it
// from the object's two values and the given 16-bit argument.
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

// The type-0x43 record as this fills it.
// src: GUESS (confidence: low)
struct Record43_007a57a0
{
    // src: GUESS (confidence: low)
    short m_sType;      // +0x00
    short m_s02;
    // src: GUESS (confidence: low)
    int m_i04;          // +0x04
    // src: GUESS (confidence: low)
    int m_i08;          // +0x08
    // src: GUESS (confidence: low)
    int m_i0c;          // +0x0c
    char m_pad10[0x8];
    // src: GUESS (confidence: low)
    short m_s18;        // +0x18
    char m_pad1a[0x32];
    // src: GUESS (confidence: low)
    short m_s4c;        // +0x4c
    char m_pad4e[0x2e];
    // src: GUESS (confidence: low)
    bool m_b7c;         // +0x7c
};

// src: GUESS (confidence: low)
class RenderItem_007a57a0
{
public:
    // src: GUESS (confidence: low) [0x007a57a0]
    void Rebuild(short sValue);

    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned int m_uiHandle;  // +0x08
    // src: GUESS (confidence: low)
    int m_i0c;                // +0x0c
    // src: GUESS (confidence: low)
    int m_i10;                // +0x10
};

void RenderItem_007a57a0::Rebuild(short sValue)
{
    ((HandleUser_0082a0e0*)g_game_03010570)->ReleaseHandle(m_uiHandle);
    UnkRecord80_0313de88* pRecord;
    ((HandleUser_0082a0e0*)g_game_03010570)->AcquireRecord(&pRecord, &m_uiHandle, 0x43);
    ((Record43_007a57a0*)pRecord)->m_i08 = m_i0c;
    ((Record43_007a57a0*)pRecord)->m_i04 = m_i10;
    ((Record43_007a57a0*)pRecord)->m_i0c = 2;
    ((Record43_007a57a0*)pRecord)->m_s4c = 5;
    ((Record43_007a57a0*)pRecord)->m_s18 = sValue;
    ((Record43_007a57a0*)pRecord)->m_b7c = true;
}
