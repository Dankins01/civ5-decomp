// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the model of the bridges: its textures, and for each of the two kinds its three pieces, which are made to fit
// together.
// src: GUESS (confidence: low)
struct StringHeader_004c5ab0
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_00461890
{
public:
    __forceinline Text_00461890() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline ~Text_00461890()
    {
        StringHeader_004c5ab0* pkHeader = (StringHeader_004c5ab0*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00461890
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acData[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_004c5ab0(Text_00461890& strResult, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00849940]
void* OpenFile_0083ded0(const char* szName, int iMode, int iFlags);
// src: GUESS (confidence: low) [0x0091fe30]
void FreeTable_008498f0(void* pvTable);
// src: GUESS (confidence: low) [0x00a2b660]
extern const char* g_szBridgeModel_00a2b660;
// src: GUESS (confidence: low) [0x00a2b664]
extern const char* g_aszBridgeParts_00a2b664[2][3];
// src: GUESS (confidence: low)
struct Names_0065fee0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0096d94c]
extern const Names_0065fee0 g_kNames_0096d94c;
// src: GUESS (confidence: low)
struct Vector3_004c5ab0
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Span_0065f610
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    Vector3_004c5ab0 m_vMin;  // src: GUESS (confidence: low)
    Vector3_004c5ab0 m_vMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_006605b0
{
public:
    // src: GUESS (confidence: low) [0x006605b0]
    bool Play(void* pModel, const char* szName, int iFlags, bool bInside);
};
// src: GUESS (confidence: low)
class Setter_00660120
{
public:
    // src: GUESS (confidence: low) [0x0065fee0]
    bool LoadTextures(void* pObject, unsigned int uiField, const Names_0065fee0* pkNames, void** ppTextures);
};
// src: GUESS (confidence: low)
class TextLayout_0065f610
{
public:
    // src: GUESS (confidence: low) [0x0065f610]
    void CenterSpan(Span_0065f610& span);
};
// src: GUESS (confidence: low)
class Bridges_004c5ab0
{
public:
    // src: GUESS (confidence: low) [0x004c5ab0]
    void LoadModel();
    // src: GUESS (confidence: low) [0x0065f6f0]
    void FitSpan(Span_0065f610& kSpan, const Vector3_004c5ab0& vMin, const Vector3_004c5ab0& vMax);
    // src: GUESS (confidence: low) [0x004c3e80]
    void MakeBuffers();
    char m_ac000[0x728];  // src: GUESS (confidence: low)
    Span_0065f610 m_akSpans[2][3];  // src: GUESS (confidence: low)
    void* m_apvTextures[4];  // src: GUESS (confidence: low)
};

void Bridges_004c5ab0::LoadModel()
{
    Text_00461890 strText;
    FixedBuffer_00461890 kBuffer(strText);
    Format_004c5ab0(strText, "Bridge gr2 file %s missing or malformed.", g_szBridgeModel_00a2b660);
    void* pvModel = OpenFile_0083ded0(g_szBridgeModel_00a2b660, 1, 0);
    if (pvModel)
    {
        ((Setter_00660120*)this)->LoadTextures(pvModel, 0, &g_kNames_0096d94c, m_apvTextures);
        for (unsigned int iKind = 0; iKind < 2; ++iKind)
        {
            for (unsigned int iPart = 0; iPart < 3; ++iPart)
            {
                if (((Player_006605b0*)this)->Play(pvModel, g_aszBridgeParts_00a2b664[iKind][iPart],
                                                   (int)&m_akSpans[iKind][iPart], false))
                    ((TextLayout_0065f610*)this)->CenterSpan(m_akSpans[iKind][iPart]);
            }
            FitSpan(m_akSpans[iKind][0], m_akSpans[iKind][1].m_vMin, m_akSpans[iKind][1].m_vMax);
            FitSpan(m_akSpans[iKind][2], m_akSpans[iKind][1].m_vMin, m_akSpans[iKind][1].m_vMax);
        }
        FreeTable_008498f0(pvModel);
        MakeBuffers();
    }
}
