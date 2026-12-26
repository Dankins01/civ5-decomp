// c5d-cflags: -/EHsc -/GL
// Makes the sound library's settings, with their usual values.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low)
class String_00841d50 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00841d50() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const String_00841d50& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(strlen(szText), szText, 0); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class Record_00841dd0
{
public:
    // src: GUESS (confidence: low) [0x00841d50]
    Record_00841dd0();
    // src: GUESS (confidence: low) [0x00841b90]
    void Reset();

    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    bool m_b08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    String_00841d50 m_strPath;  // src: GUESS (confidence: low)
    unsigned int m_uiBufferSize;  // src: GUESS (confidence: low)
    bool m_b1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    String_00841d50 m_strParams;  // src: GUESS (confidence: low)
    String_00841d50 m_strDefines;  // src: GUESS (confidence: low)
    String_00841d50 m_strContexts;  // src: GUESS (confidence: low)
    String_00841d50 m_str2DScripts;  // src: GUESS (confidence: low)
    String_00841d50 m_str3DScripts;  // src: GUESS (confidence: low)
    String_00841d50 m_strSoundscapes;  // src: GUESS (confidence: low)
    String_00841d50 m_strLibraryPath;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    int m_i4c;  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
    float m_f54;  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    int m_i5c;  // src: GUESS (confidence: low)
    bool m_b60;  // src: GUESS (confidence: low)
    bool m_b61;  // src: GUESS (confidence: low)
    bool m_b62;  // src: GUESS (confidence: low)
    bool m_b63;  // src: GUESS (confidence: low)
    float m_f64;  // src: GUESS (confidence: low)
    float m_f68;  // src: GUESS (confidence: low)
    float m_f6c;  // src: GUESS (confidence: low)
};

Record_00841dd0::Record_00841dd0() : m_f64(0.0f), m_f68(1.0f), m_f6c(1.0f)
{
    Reset();
}
