// c5d-cflags: -/EHsc -/GL +/GS-
// Turns the description of an effect into one of the kinds of effects there are, told apart by the description's name,
// and leaves the effect's number in its place.
#include <string.h>

// src: GUESS (confidence: low)
struct Node_005a5670;
// src: GUESS (confidence: low)
struct Entry_005a5670;
// src: GUESS (confidence: low)
struct Vector_005a5670;
// src: GUESS (confidence: low) [0x007fd660]
int GetCount_005a5670(Node_005a5670* pNode);
// src: GUESS (confidence: low) [0x007fd5a0]
int GetEntry_005a5670(Node_005a5670* pNode, int iEntry, Entry_005a5670** ppEntry);
// src: GUESS (confidence: low) [0x008609a0]
Node_005a5670* FindChild_005a5670(Node_005a5670* pNode, int eKind);
// src: GUESS (confidence: low) [0x007fdc40]
const char* GetName_005a5670(Entry_005a5670* pEntry);
// src: GUESS (confidence: low) [0x007fddc0]
const char* GetData_005a5670(Node_005a5670* pNode);
// src: GUESS (confidence: low) [0x007fdce0]
void SetField_005a5670(Entry_005a5670* pEntry, void* pValue);
// src: GUESS (confidence: low) [0x00860a00]
const char* GetFileName_005a5670(const char* szPath);
// src: GUESS (confidence: low)
struct Sprite_005a5670
{
    // src: GUESS (confidence: low)
    __forceinline Sprite_005a5670() : m_i04(0), m_i08(0) {}
    // src: GUESS (confidence: low) [0x0082a120]
    ~Sprite_005a5670();
    // src: GUESS (confidence: low) [0x004da420]
    Sprite_005a5670& operator=(const Sprite_005a5670& kOther);
    int m_i00;
    int m_i04;
    int m_i08;
    int m_ai0c[9];
    int m_i30;
};
// src: GUESS (confidence: low) [0x0059fa40]
void BuildShader_005a5670(const float* pfData, Sprite_005a5670* pSprite, int iUnknown);
// src: GUESS (confidence: low) [0x0059fa80]
void WriteShaderVector_005a5670(const Vector_005a5670* pData, Sprite_005a5670* pSprite, int iUnknown);
// src: GUESS (confidence: low)
struct Effect_005a5670
{
    int m_i00;
    int m_i04;
    Sprite_005a5670 m_kSprite;  // +0x08
};
// src: GUESS (confidence: low)
class Effects_005a5670
{
public:
    // src: GUESS (confidence: low) [0x005a46d0]
    int PushBack(const Effect_005a5670& kEffect);
    // src: GUESS (confidence: low)
    __forceinline Effect_005a5670& GetLast() { return m_pData[m_iLast]; }
    int m_i00;
    int m_i04;
    Effect_005a5670* m_pData;   // +0x08
    int m_ai0c[4];
    int m_iLast;           // +0x1c
};
// src: GUESS (confidence: low)
struct Template_005a5670
{
    char m_ac00[0x44];
    Sprite_005a5670 m_kSprite;  // +0x44
};
// Names and words, each of which the program holds more than once.
// src: EXE [0x00960d08]
extern const char g_szFakeVolumetxt_00960d08[];
// src: EXE [0x00960d18]
extern const char g_szMasktxt_00960d18[];
// src: EXE [0x00960d24]
extern const char g_szBrightnesstxt_00960d24[];
// src: EXE [0x00960d34]
extern const char g_szGlowtxt_00960d34[];
// src: GUESS (confidence: low)
class Loader_005a5670
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual int LoadTexture(const char* szFile, int iUnknown);
    // src: GUESS (confidence: low) [0x005a5670]
    void Convert(Node_005a5670* pNode);
    char m_ac004[0x178];
    Effects_005a5670 m_kEffects;     // +0x17c
};
// src: GUESS (confidence: low)
struct Volumes_005a5670
{
    char m_ac000[0x184];
    Template_005a5670* m_pTemplate;  // +0x184
};

void Loader_005a5670::Convert(Node_005a5670* pNode)
{
    if (pNode == 0 || GetCount_005a5670(pNode) <= 0)
        return;
    Entry_005a5670* pEntry = 0;
    GetEntry_005a5670(pNode, 0, &pEntry);
    Node_005a5670* pChild = FindChild_005a5670(pNode, 10);
    if (pEntry == 0)
        return;
    if (pChild == 0)
    {
        SetField_005a5670(pEntry, 0);
        return;
    }
    {
        const char* szName = GetName_005a5670(pEntry);
        if (strcmp(szName, g_szGlowtxt_00960d34) == 0)
        {
            const char* pData = GetData_005a5670(pChild);
            int iEffect = m_kEffects.PushBack(Effect_005a5670());
            Sprite_005a5670& kSprite = m_kEffects.GetLast().m_kSprite;
            kSprite.m_i30 = 0;
            BuildShader_005a5670((const float*)pData, &kSprite, 0);
            SetField_005a5670(pEntry, (void*)iEffect);
            return;
        }
        if (strcmp(szName, g_szBrightnesstxt_00960d24) == 0)
        {
            const char* pData = GetData_005a5670(pChild);
            int iEffect = m_kEffects.PushBack(Effect_005a5670());
            Sprite_005a5670& kSprite = m_kEffects.GetLast().m_kSprite;
            kSprite.m_i30 = 0;
            BuildShader_005a5670((const float*)pData, &kSprite, 0);
            SetField_005a5670(pEntry, (void*)iEffect);
            return;
        }
        if (strcmp(szName, g_szMasktxt_00960d18) == 0)
        {
            const char* pData = GetData_005a5670(pChild);
            int iEffect = m_kEffects.PushBack(Effect_005a5670());
            Sprite_005a5670& kSprite = m_kEffects.GetLast().m_kSprite;
            kSprite.m_i30 = 0;
            WriteShaderVector_005a5670((const Vector_005a5670*)pData, &kSprite, 0);
            SetField_005a5670(pEntry, (void*)iEffect);
            return;
        }
        if (strcmp(szName, g_szFakeVolumetxt_00960d08) == 0)
        {
            const char* pData = GetData_005a5670(pChild);
            int iEffect = m_kEffects.PushBack(Effect_005a5670());
            Sprite_005a5670& kSprite = m_kEffects.GetLast().m_kSprite;
            kSprite.m_i30 = LoadTexture(GetFileName_005a5670(pData + 4), 0);
            kSprite = ((Volumes_005a5670*)this)->m_pTemplate->m_kSprite;
            SetField_005a5670(pEntry, (void*)iEffect);
            return;
        }
    }
    if (pEntry != 0)
        SetField_005a5670(pEntry, 0);
}
