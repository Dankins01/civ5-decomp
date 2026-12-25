// c5d-cflags: -/EHsc -/GL
// Constructor of the record that f_004fdf30.cpp destroys: two texts, a table and a list.
#include <string.h>

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0xc; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00851010
{
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    Object_00851010();
    int m_ai00[0x20];
};
// src: GUESS (confidence: low)
struct Vector_004fdf30
{
    // src: GUESS (confidence: low)
    __forceinline Vector_004fdf30() : m_uiSize(0), m_uiMax(0) { m_pData = 0; }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_004fdf30
{
public:
    // src: GUESS (confidence: low) [0x004fdeb0]
    Record_004fdf30();
    int m_i00;                      // src: GUESS (confidence: low)
    int m_i04;                      // src: GUESS (confidence: low)
    int m_aiParts[0x20];            // +0x08, src: GUESS (confidence: low)
    int m_iWeight;                  // +0x88, src: GUESS (confidence: low)
    SaveString_007975e0 m_kName;    // +0x8c, src: GUESS (confidence: low)
    int m_i90;                      // src: GUESS (confidence: low)
    SaveString_007975e0 m_kFile;    // +0x94, src: GUESS (confidence: low)
    int m_i98;                      // src: GUESS (confidence: low)
    int m_i9c;
    Object_00851010 m_kTable;       // +0xa0, src: GUESS (confidence: low)
    Vector_004fdf30 m_kList;        // +0x120, src: GUESS (confidence: low)
};

Record_004fdf30::Record_004fdf30()
    : m_i00(-1), m_i04(-1), m_iWeight(100)
{
    memset(m_aiParts, 0, sizeof(m_aiParts));
    m_i98 = -1;
    m_i90 = -1;
}
