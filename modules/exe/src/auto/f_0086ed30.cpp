// c5d-cflags: -/GL -/EHsc +/GS-
// Sets the audio's global effects by name: the name is upper-cased and hashed, looked up among the
// effect tags, and the entry found is applied.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0086ed30 : public FStringA
{
public:
    String_0086ed30() { m_pszData = (char*)GetInitData() + 0x0c; }
    ~String_0086ed30() { Reset(); }

    int Length() const { return ((const Header*)m_pszData - 1)->m_iLength; }

    void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }

    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
template <int N>
class FixedBuffer_0086ed30
{
public:
    // src: GUESS (confidence: low) [0x00466be0 for N = 0x200]
    FixedBuffer_0086ed30(String_0086ed30& kString);

    // src: GUESS (confidence: low)
    int m_iCapacity;
    // src: GUESS (confidence: low)
    int m_iLength;
    // src: GUESS (confidence: low)
    short m_sField08;
    // src: GUESS (confidence: low)
    short m_sNoFree;
    // src: GUESS (confidence: low)
    char m_aBuffer[N];
};

// src: GUESS (confidence: low)
class Crc32_0086ed30
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_0086ed30 g_kCrc32_0086ed30;

// Logs a formatted message at the given level.
// src: GUESS (confidence: low) [0x00422eb0]
bool AudioLog_0086ed30(int iLevel, const char* pszFormat, ...);

// A tag table: name CRC to index.
// src: GUESS (confidence: low)
struct AudioTagMap_0086ed30
{
    // src: LIB
    struct Node
    {
        Node* m_pLeft;  // src: LIB
        Node* m_pParent;  // src: LIB
        Node* m_pRight;  // src: LIB
        unsigned int m_uiKey;  // src: LIB
        int m_iIndex;  // src: LIB
    };

    // src: LIB
    struct iterator
    {
        Node* m_pNode;  // src: LIB
    };

    // src: LIB [0x00669f00]
    iterator find(const unsigned int& uiKey) const;

    int m_iAlloc;  // src: LIB
    Node* m_pHead;  // src: LIB
    unsigned int m_uiSize;  // src: LIB
};

// src: GUESS (confidence: low)
class AudioManager_0086ed30
{
public:
    // src: GUESS (confidence: low)
    __forceinline int GetEffectIndex(const char* pszName, bool bQuiet)
    {
        int iIndex = -1;
        String_0086ed30 kName;
        FixedBuffer_0086ed30<0x200> kBuffer(kName);
        AudioTagMap_0086ed30* pMap = 0;
        pMap = &m_kTags11;
        if (pMap)
        {
            kName.Assign(pszName ? strlen(pszName) : 0, pszName, 0);
            _strupr(kName.m_pszData);
            unsigned int uiKey = g_kCrc32_0086ed30.Update((const unsigned char*)kName.m_pszData, kName.Length(), 0xffffffff);
            AudioTagMap_0086ed30::Node* pNode = pMap->find(uiKey).m_pNode;
            if (pNode != pMap->m_pHead)
                iIndex = pNode->m_iIndex;
        }
        if (iIndex == -1 && !bQuiet)
            AudioLog_0086ed30(1, "ERROR: GetAudioTagIndex(): Could not find '%s'", pszName);
        return iIndex;
    }

    // src: GUESS (confidence: low) [0x0086ed30]
    bool SetGlobalEffects(const String_0086ed30& kName);
    // src: GUESS (confidence: low) [0x0086c030]
    bool ApplyEntry(int iIndex);

    char m_ac0000[0x4074];
    AudioTagMap_0086ed30 m_kTags11;    // +0x4074
};

bool AudioManager_0086ed30::SetGlobalEffects(const String_0086ed30& kName)
{
    if (kName.Length() == 0)
    {
        AudioLog_0086ed30(1, "Audio could not set the global effects, empty string passed in.");
        return false;
    }
    return ApplyEntry(GetEffectIndex(kName.m_pszData, false));
}
