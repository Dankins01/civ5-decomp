// c5d-cflags: -/EHsc -/GL +/GS-
// The name of a sound, by its number, in a buffer that the next call uses again. Empty when there is no sound
// system or no sound of that number.
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();

// src: GUESS (confidence: low)
class String_00786930
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_00786930() { Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00786930() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Init() { m_pszData = (char*)GetInitData_0045e5c0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0045e5c0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        Init();
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pszData)
    {
        Release();
        m_pszData = pszData;
    }

    char* m_pszData;
};

// Characters with a string's header in front of them.
// src: GUESS (confidence: low)
struct NameBuffer_00786930
{
    // src: GUESS (confidence: low)
    __forceinline NameBuffer_00786930()
    {
        m_kHeader.m_sRefs = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = 256;
        m_kHeader.m_iLength = 0;
    }

    String_00786930::Header m_kHeader;
    char m_acData[256];
};

// src: GUESS (confidence: low)
class SoundInfo_00786930
{
public:
    // src: GUESS (confidence: low)
    __forceinline SoundInfo_00786930()
    {
        m_bLoaded = false;
        m_i04 = 0;
        m_i0c = 0;
        m_i10 = 0;
        m_i08 = 0;
        m_i14 = 0;
        m_i18 = 0;
        m_i1c = 0;
        m_i20 = 0;
    }
    // src: GUESS (confidence: low) [0x0087d2d0]
    void Load(int iSound, String_00786930* pName);

    bool m_bLoaded;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1c;
    int m_i20;
};

// src: GUESS (confidence: low)
struct SoundManager_00786930
{
    char m_ac000[0xa6c];
    std::vector<void*> m_kSounds;  // +0xa6c
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern SoundManager_00786930* g_pSounds_00786930;

// This copy of the empty string has its own address.
// src: GUESS (confidence: low) [0x009a391a]
extern const char g_szEmpty_00786930[];

// src: GUESS (confidence: low) [0x00786930]
const char* GetSoundName_00786930(int iSound)
{
    if (g_pSounds_00786930 == 0)
        return g_szEmpty_00786930;

    static NameBuffer_00786930 s_kBuffer;
    s_kBuffer.m_acData[0] = 0;
    String_00786930 kName;
    kName.Attach(s_kBuffer.m_acData);
    SoundInfo_00786930 kInfo;
    if (iSound < (int)g_pSounds_00786930->m_kSounds.size())
        kInfo.Load(iSound, &kName);
    return s_kBuffer.m_acData;
}
