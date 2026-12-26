// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the fog of the far parts of the map: its colours from a table, and its picture.
#include <windows.h>
#include <string.h>

struct Header_00560360
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};

class SaveString_007975e0
{
public:
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
};
class Text_0045e5f0
{
public:
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiAt, int iLength, const char* szText, int iFlags);
};

// The game's narrow text: a pointer to its characters, with a small header just before them.
class Text_0045da80
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0045da80() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0045da80()
    {
        Header_00560360* pkHeader = (Header_00560360*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { ((Text_0045fda0*)this)->Assign(szText ? strlen(szText) : 0, szText,
            0); }
    // src: GUESS (confidence: low)
    __forceinline void Add(const char* szText)
    {
        const int iLength = szText ? strlen(szText) : 0;
        ((Text_0045e5f0*)this)->Write(((Header_00560360*)m_szText - 1)->m_iLength, iLength, szText, 0);
    }

    char* m_szText;  // src: GUESS (confidence: low)
};
class String_0045d880
{
public:
    // src: GUESS (confidence: low) [0x0045d880]
    Text_0045da80 operator+(const char* szText) const;
};
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& strOwner);

    int m_ai00[3];
    char m_acText[0x104];
};

class Class_00837810
{
public:
    // src: GUESS (confidence: low) [0x004850a0]
    Class_00837810(char cA, char cB, int iC);
};
class Value_004850f0
{
public:
    // src: GUESS (confidence: low) [0x004850e0]
    void Clear();
};
// A table of texts, read from a .csv file.
class StringGrid_00485160
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringGrid_00485160(char cA, char cB, int iC) { ((Class_00837810*)this)->Class_00837810::Class_00837810(cA, cB, iC); }
    // src: GUESS (confidence: low)
    __forceinline ~StringGrid_00485160() { ((Value_004850f0*)this)->Clear(); }
    // src: GUESS (confidence: low) [0x00485280]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x004851e0]
    bool GetFloat(unsigned int uiRow, unsigned int uiColumn, float* pfValue) const;

    int m_ai00[7];
};

class Queue_00524ad0
{
public:
    // src: GUESS (confidence: low) [0x00829030]
    void SetTexture(const char* szName, int iTexture);
};
class Renderer_005e5600
{
public:
    // src: GUESS (confidence: low) [0x0082c5e0]
    int FindTexture(const char* szName);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern class Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00c26864]
extern unsigned short g_usTexture_00c26864;
// src: EXE [0x00958c70]
extern const float g_fDensity_00958c70;
// src: GUESS (confidence: low) [0x00a2b54c]
extern const char* g_szFolder_00a2b54c;
// src: GUESS (confidence: low) [0x00a2b550]
extern const char* g_szTable_00a2b550;
// src: GUESS (confidence: low) [0x00a2b554]
extern const char* g_szPicture_00a2b554;

struct Colour_00560360
{
    // src: GUESS (confidence: low)
    Colour_00560360& operator*=(float f)
    {
        m_fRed *= f;
        m_fGreen *= f;
        m_fBlue *= f;
        return *this;
    }

    float m_fRed;  // src: GUESS (confidence: low)
    float m_fGreen;  // src: GUESS (confidence: low)
    float m_fBlue;  // src: GUESS (confidence: low)
};

class Fog_00560360
{
public:
    // src: GUESS (confidence: low) [0x00560360]
    void Load(bool bAgain);

    int m_iTexture;  // src: GUESS (confidence: low)
    bool m_bLoaded;  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
    float m_f08;
    float m_fDensity;  // src: GUESS (confidence: low)
    Colour_00560360 m_kColour;  // src: GUESS (confidence: low)
};

void Fog_00560360::Load(bool bAgain)
{
    m_f08 = 0.05f;
    m_fDensity = g_fDensity_00958c70;
    m_bShown = true;
    m_bLoaded = false;
    Text_0045da80 strTable;
    FixedBuffer_0045da80 kTable(strTable);
    strTable.Set(g_szFolder_00a2b54c);
    strTable.Add(g_szTable_00a2b550);
    StringGrid_00485160 kGrid(1, 1, 0);
    kGrid.Load(strTable.m_szText);
    bool bLoaded = kGrid.GetFloat(0, 0, &m_kColour.m_fRed);
    bLoaded &= kGrid.GetFloat(0, 1, &m_kColour.m_fGreen);
    bLoaded &= kGrid.GetFloat(0, 2, &m_kColour.m_fBlue);
    m_kColour *= 1.0f / 255.0f;
    if (!bLoaded)
        MessageBoxA(0, (*(String_0045d880*)&strTable + " did not load properly.").m_szText, "Distance Fog Error", 0x30);
    Text_0045da80 strPicture;
    FixedBuffer_0045da80 kPicture(strPicture);
    strPicture.Set(g_szFolder_00a2b54c);
    strPicture.Add(g_szPicture_00a2b554);
    if (bAgain)
        ((Queue_00524ad0*)g_pkTextures_0044d0f0)->SetTexture(strPicture.m_szText, m_iTexture);
    else
        m_iTexture = ((Renderer_005e5600*)g_pkTextures_0044d0f0)->FindTexture(strPicture.m_szText);
    (int&)g_usTexture_00c26864 = m_iTexture;
    m_bLoaded = true;
}
