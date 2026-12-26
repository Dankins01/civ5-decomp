// c5d-cflags: -/EHsc -/GL
// Gives the sound library's settings their usual values and the names of its files.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low)
class String_00841b90 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00841b90() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const String_00841b90& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(strlen(szText), szText, 0); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
struct Range_00841b90
{
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_f00 = 0.0f;
        m_f04 = 1.0f;
        m_f08 = 1.0f;
    }
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Settings_00841b90
{
public:
    // src: GUESS (confidence: low) [0x00841b90]
    void Reset();

    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    bool m_b08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    String_00841b90 m_strPath;  // src: GUESS (confidence: low)
    unsigned int m_uiBufferSize;  // src: GUESS (confidence: low)
    bool m_b1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    String_00841b90 m_strParams;  // src: GUESS (confidence: low)
    String_00841b90 m_strDefines;  // src: GUESS (confidence: low)
    String_00841b90 m_strContexts;  // src: GUESS (confidence: low)
    String_00841b90 m_str2DScripts;  // src: GUESS (confidence: low)
    String_00841b90 m_str3DScripts;  // src: GUESS (confidence: low)
    String_00841b90 m_strSoundscapes;  // src: GUESS (confidence: low)
    String_00841b90 m_strLibraryPath;  // src: GUESS (confidence: low)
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
    Range_00841b90 m_kRange;  // src: GUESS (confidence: low)
};

void Settings_00841b90::Reset()
{
    m_f00 = 0.0f;
    m_f04 = 0.0f;
    m_b08 = true;
    m_f0c = 1.0f;
    m_f10 = 1.0f;
    m_uiBufferSize = 0;
    m_b1c = false;
    m_i20 = 0;
    m_i24 = 256;
    m_i28 = 64;
    m_i48 = -1;
    m_i4c = -1;
    m_f50 = 1.0f;
    m_f54 = 0.5f;
    m_f58 = 0.25f;
    m_b61 = true;
    m_b62 = false;
    m_b60 = false;
    m_b63 = false;
    m_strParams.Set("AudioParams.xml");
    m_strDefines.Set("AudioDefines.xml");
    m_strContexts.Set("AudioContexts.xml");
    m_str2DScripts.Set("Audio2DScripts.xml");
    m_str3DScripts.Set("Audio3DScripts.xml");
    m_strSoundscapes.Set("AudioSoundscapeScripts.xml");
    m_strLibraryPath.Set(".\\Miles\\win32");
    m_i5c = 0;
    m_kRange.Reset();
}
