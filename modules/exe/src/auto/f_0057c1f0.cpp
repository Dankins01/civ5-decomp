// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Draws the gamma pass that adds the bloom in: one batch holding one record.
#include "Unk_0313de88.h"

// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};

// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    unsigned int BeginBatch(void* pVB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect, void* pTechnique,
                            BatchVec4_008337a0 vColor, float fSortKey, bool bFlag49,
                            // src: GUESS (confidence: low) [0x00833720]
                            bool bFlag48, unsigned int uiParam78);
};

// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iEntry, int iValue, short sIndex);
};
// src: GUESS (confidence: low)
class UnkEntryWriter_00833ba0
{
public:
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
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
struct State_0057c1f0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low)
class Blur_0057c1f0
{
public:
    // src: GUESS (confidence: low) [0x0057c1f0]
    void Draw(short sTarget, short sBloom, void* pVB, short sSource);

    // src: GUESS (confidence: low)
    char m_pad00[0x14];
    // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pQueue;
    // src: GUESS (confidence: low)
    char m_pad18[0x30];
    // src: GUESS (confidence: low)
    int m_i48;
    // src: GUESS (confidence: low)
    int m_i4c;
    // src: GUESS (confidence: low)
    int m_i50;
    // src: GUESS (confidence: low)
    char m_pad54[0x18];
    // src: GUESS (confidence: low)
    State_0057c1f0* m_pState;
};

void Blur_0057c1f0::Draw(short sTarget, short sBloom, void* pVB, short sSource)
{
    m_pQueue->BeginBatch(pVB, 0, 9, 0, (void*)"Gamma_AddBloom", BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false,
                         false, 0);
    UnkRecord80_0313de88* pRecord;
    unsigned int uiHandle;
    ((HandleUser_0082a0e0*)g_game_03010570)->AcquireRecord(&pRecord, &uiHandle, 0x21);
    ((RenderRecord_0082ca50*)pRecord)->m_i0c = 2;
    ((RenderRecord_0082ca50*)pRecord)->m_i04 = m_i50;
    ((RenderRecord_0082ca50*)pRecord)->m_i08 = m_i48;
    ((RenderRecord_0082ca50*)pRecord)->m_uc7c = 3;
    ((RenderRecord_0082ca50*)pRecord)->m_as18[1] = sBloom;
    ((RenderRecord_0082ca50*)pRecord)->m_as4c[1] = 5;
    ((RenderRecord_0082ca50*)pRecord)->m_as18[0] = sTarget;
    ((RenderRecord_0082ca50*)pRecord)->m_as4c[0] = 10;
    ((RenderRecord_0082ca50*)pRecord)->m_as18[2] = sSource;
    ((RenderRecord_0082ca50*)pRecord)->m_as4c[2] = 5;
    ((RenderRecord_0082ca50*)pRecord)->m_sType = 0x21;
    reinterpret_cast<CmdQueue_008ccd80*>(m_pQueue)->PushEntry(uiHandle, m_pState->m_i04, 0xd);
    ((HandleUser_0082a0e0*)g_game_03010570)->ReleaseHandle(uiHandle);
    reinterpret_cast<UnkEntryWriter_00833ba0*>(m_pQueue)->Commit();
}
