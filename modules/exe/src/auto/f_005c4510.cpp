// c5d-cflags: -/EHsc -/GL
// Sets up an object with sixteen empty entries and a record, with nothing in use yet.
#include <string.h>

struct Matrix_005c4510
{
    float m_af[16];  // src: GUESS (confidence: low)
};

// Runs the constructor of each item of an array.
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* pcItems, int iSize, int iCount, void(__thiscall* pfnFunction)(void*));

// The matrices' constructor, which does nothing and returns its object.
class SelfReturner_006a9650;
// src: GUESS (confidence: low) [0x005cc5b0]
void __fastcall GetSelf_005c4510(void* pkSelf);

struct Entry_004e3860
{
    // src: GUESS (confidence: low) [0x004e3330]
    void Release();
    // src: GUESS (confidence: low)
    Entry_004e3860()
    {
        ArrayForEach_0056b480((char*)m_akMatrices, sizeof(Matrix_005c4510), 4,
                              (void(__thiscall*)(void*))GetSelf_005c4510);
        Release();
    }

    int m_ai000[16];  // src: GUESS (confidence: low)
    Matrix_005c4510 m_akMatrices[4];  // src: GUESS (confidence: low)
    int m_ai140[7];  // src: GUESS (confidence: low)
};

class Record_00850fb0
{
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    Record_00850fb0();

private:
    int m_ai00[4];
};

class Object_005c4510
{
public:
    // src: GUESS (confidence: low) [0x005c4510]
    Object_005c4510();

private:
    Entry_004e3860 m_akEntries[16];  // src: GUESS (confidence: low)
    int m_ai15c0[32];  // src: GUESS (confidence: low)
    int m_ai1640[32];  // src: GUESS (confidence: low)
    int m_ai16c0[32];  // src: GUESS (confidence: low)
    int m_i1740;  // src: GUESS (confidence: low)
    int m_i1744;  // src: GUESS (confidence: low)
    int m_i1748;  // src: GUESS (confidence: low)
    float m_f174c;  // src: GUESS (confidence: low)
    bool m_b1750;  // src: GUESS (confidence: low)
    int m_i1754;  // src: GUESS (confidence: low)
    int m_i1758;  // src: GUESS (confidence: low)
    int m_i175c;  // src: GUESS (confidence: low)
    int m_i1760;  // src: GUESS (confidence: low)
    int m_i1764;
    int m_i1768;  // src: GUESS (confidence: low)
    unsigned short m_us176c;  // src: GUESS (confidence: low)
    bool m_b176e;  // src: GUESS (confidence: low)
    bool m_b176f;  // src: GUESS (confidence: low)
    bool m_b1770;  // src: GUESS (confidence: low)
    int m_i1774;  // src: GUESS (confidence: low)
    int m_i1778;  // src: GUESS (confidence: low)
    int m_i177c;  // src: GUESS (confidence: low)
    Record_00850fb0 m_kRecord;  // src: GUESS (confidence: low)
};

Object_005c4510::Object_005c4510()
    : m_i1740(0), m_i1744(0), m_i1748(0), m_f174c(1.0f), m_b1750(true), m_i1754(-1), m_i1758(-1), m_i175c(0),
        m_i1760(1),
      m_i1768(0), m_us176c(0), m_b176e(false), m_b176f(false), m_b1770(false), m_i1774(0), m_i1778(0), m_i177c(0)
{
    memset(m_ai15c0, 0, sizeof(m_ai15c0));
    memset(m_ai1640, 0, sizeof(m_ai1640));
    memset(m_ai16c0, 0, sizeof(m_ai16c0));
}
