// c5d-cflags: -/EHsc -/GL
// Fills in the functions that read and write each of the fifteen fields of a table.

// The fields' own functions.
// src: GUESS (confidence: low) [0x007aab10]
void Read00_007aab10();
// src: GUESS (confidence: low) [0x007aab30]
void Write00_007aab30();
// src: GUESS (confidence: low) [0x007aab60]
void Read01_007aab60();
// src: GUESS (confidence: low) [0x007aab80]
void Write01_007aab80();
// src: GUESS (confidence: low) [0x007aabb0]
void Read02_007aabb0();
// src: GUESS (confidence: low) [0x007aabc0]
void Write02_007aabc0();
// src: GUESS (confidence: low) [0x007aabd0]
void Read03_007aabd0();
// src: GUESS (confidence: low) [0x007aabe0]
void Write03_007aabe0();
// src: GUESS (confidence: low) [0x007aabf0]
void Read04_007aabf0();
// src: GUESS (confidence: low) [0x007aac00]
void Write04_007aac00();
// src: GUESS (confidence: low) [0x007aac10]
void Read05_007aac10();
// src: GUESS (confidence: low) [0x007aac20]
void Write05_007aac20();
// src: GUESS (confidence: low) [0x007aac30]
void Read06_007aac30();
// src: GUESS (confidence: low) [0x007aac40]
void Write06_007aac40();
// src: GUESS (confidence: low) [0x007aac50]
void Read07_007aac50();
// src: GUESS (confidence: low) [0x007aac60]
void Write07_007aac60();
// src: GUESS (confidence: low) [0x007aac70]
void Read08_007aac70();
// src: GUESS (confidence: low) [0x007aac80]
void Write08_007aac80();
// src: GUESS (confidence: low) [0x007aac90]
void Read09_007aac90();
// src: GUESS (confidence: low) [0x007aaca0]
void Write09_007aaca0();
// src: GUESS (confidence: low) [0x007aacb0]
void Read10_007aacb0();
// src: GUESS (confidence: low) [0x007aacc0]
void Write10_007aacc0();
// src: GUESS (confidence: low) [0x007aacd0]
void Read11_007aacd0();
// src: GUESS (confidence: low) [0x007aace0]
void Write11_007aace0();
// src: GUESS (confidence: low) [0x007aacf0]
void Read12_007aacf0();
// src: GUESS (confidence: low) [0x007aad00]
void Write12_007aad00();
// src: GUESS (confidence: low) [0x007aad10]
void Read13_007aad10();
// src: GUESS (confidence: low) [0x007aad20]
void Write13_007aad20();
// src: GUESS (confidence: low) [0x007aad30]
void Read14_007aad30();
// src: GUESS (confidence: low) [0x007aad40]
void Write14_007aad40();
// The functions that call them.
// src: GUESS (confidence: low) [0x007ab5c0]
void CallRead_007ab5c0();
// src: GUESS (confidence: low) [0x007ab5e0]
void CallWrite_007ab5e0();

// src: GUESS (confidence: low)
struct Callback_007ac360
{
    // src: GUESS (confidence: low)
    __forceinline void Set(void (*pfnFunction)(), void (*pfnCaller)())
    {
        m_pfnCaller = pfnFunction != 0 ? pfnCaller : 0;
        m_pfnFunction = pfnFunction;
    }

    void (*m_pfnFunction)();
    void (*m_pfnCaller)();
};
// src: GUESS (confidence: low)
struct Field_007ac360
{
    Callback_007ac360 m_kRead;   // +0x00
    Callback_007ac360 m_kWrite;  // +0x08
    int m_ai10[4];
};
// src: GUESS (confidence: low) [0x00b28188]
extern Field_007ac360 g_akFields_007ac360[];

// src: GUESS (confidence: low) [0x007ac360]
bool SetUpFields_007ac360()
{
    g_akFields_007ac360[0].m_kRead.Set(Read00_007aab10, CallRead_007ab5c0);
    g_akFields_007ac360[0].m_kWrite.Set(Write00_007aab30, CallWrite_007ab5e0);
    g_akFields_007ac360[1].m_kRead.Set(Read01_007aab60, CallRead_007ab5c0);
    g_akFields_007ac360[1].m_kWrite.Set(Write01_007aab80, CallWrite_007ab5e0);
    g_akFields_007ac360[2].m_kRead.Set(Read02_007aabb0, CallRead_007ab5c0);
    g_akFields_007ac360[2].m_kWrite.Set(Write02_007aabc0, CallWrite_007ab5e0);
    g_akFields_007ac360[3].m_kRead.Set(Read03_007aabd0, CallRead_007ab5c0);
    g_akFields_007ac360[3].m_kWrite.Set(Write03_007aabe0, CallWrite_007ab5e0);
    g_akFields_007ac360[4].m_kRead.Set(Read04_007aabf0, CallRead_007ab5c0);
    g_akFields_007ac360[4].m_kWrite.Set(Write04_007aac00, CallWrite_007ab5e0);
    g_akFields_007ac360[5].m_kRead.Set(Read05_007aac10, CallRead_007ab5c0);
    g_akFields_007ac360[5].m_kWrite.Set(Write05_007aac20, CallWrite_007ab5e0);
    g_akFields_007ac360[6].m_kRead.Set(Read06_007aac30, CallRead_007ab5c0);
    g_akFields_007ac360[6].m_kWrite.Set(Write06_007aac40, CallWrite_007ab5e0);
    g_akFields_007ac360[7].m_kRead.Set(Read07_007aac50, CallRead_007ab5c0);
    g_akFields_007ac360[7].m_kWrite.Set(Write07_007aac60, CallWrite_007ab5e0);
    g_akFields_007ac360[8].m_kRead.Set(Read08_007aac70, CallRead_007ab5c0);
    g_akFields_007ac360[8].m_kWrite.Set(Write08_007aac80, CallWrite_007ab5e0);
    g_akFields_007ac360[9].m_kRead.Set(Read09_007aac90, CallRead_007ab5c0);
    g_akFields_007ac360[9].m_kWrite.Set(Write09_007aaca0, CallWrite_007ab5e0);
    g_akFields_007ac360[10].m_kRead.Set(Read10_007aacb0, CallRead_007ab5c0);
    g_akFields_007ac360[10].m_kWrite.Set(Write10_007aacc0, CallWrite_007ab5e0);
    g_akFields_007ac360[11].m_kRead.Set(Read11_007aacd0, CallRead_007ab5c0);
    g_akFields_007ac360[11].m_kWrite.Set(Write11_007aace0, CallWrite_007ab5e0);
    g_akFields_007ac360[12].m_kRead.Set(Read12_007aacf0, CallRead_007ab5c0);
    g_akFields_007ac360[12].m_kWrite.Set(Write12_007aad00, CallWrite_007ab5e0);
    g_akFields_007ac360[13].m_kRead.Set(Read13_007aad10, CallRead_007ab5c0);
    g_akFields_007ac360[13].m_kWrite.Set(Write13_007aad20, CallWrite_007ab5e0);
    g_akFields_007ac360[14].m_kRead.Set(Read14_007aad30, CallRead_007ab5c0);
    g_akFields_007ac360[14].m_kWrite.Set(Write14_007aad40, CallWrite_007ab5e0);
    return true;
}
