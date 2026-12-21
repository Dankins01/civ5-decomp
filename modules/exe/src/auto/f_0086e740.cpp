// c5d-cflags: -/GL -/EHsc +/GS-
// The audio manager's lookup from a tag name (sound type, position type, effect type, ...) to its
// index: the name is upper-cased and hashed, then looked up in the table for that kind of tag.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    ~SaveString_007975e0() { Reset(); }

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

// src: GUESS (confidence: medium)
template <int N>
class FStringFixedBufferA
{
public:
    // src: GUESS (confidence: medium) [0x00466be0 for N = 0x200]
    FStringFixedBufferA(SaveString_007975e0& kString);

    // src: GUESS (confidence: medium)
    int m_iCapacity;
    // src: GUESS (confidence: low)
    int m_iLength;
    // src: GUESS (confidence: low)
    short m_sField08;
    // src: GUESS (confidence: medium)
    short m_sNoFree;
    // src: GUESS (confidence: medium)
    char m_aBuffer[N];
};

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// Logs a formatted message at the given level.
// src: GUESS (confidence: low) [0x00422eb0]
bool AudioLog_00422eb0(int iLevel, const char* pszFormat, ...);

// A tag table: name CRC to index.
// src: GUESS (confidence: low)
struct AudioTagMap_0086e740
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
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int GetAudioTagIndex(int iType, const char* pszName, int iCategory, bool bQuiet);

    // src: GUESS (confidence: low)
    char m_aPad[0x3ff0];
    AudioTagMap_0086e740 m_kTags00;  // 0x3ff0  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags01;  // 0x3ffc  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags02;  // 0x4008  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags03;  // 0x4014  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags04;  // 0x4020  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags05;  // 0x402c  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags06;  // 0x4038  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags07;  // 0x4044  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags08;  // 0x4050  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags09;  // 0x405c  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags10;  // 0x4068  src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags11;  // 0x4074  src: GUESS (confidence: low)
};

int AudioManager_0086e740::GetAudioTagIndex(int iType, const char* pszName, int iCategory, bool bQuiet)
{
    int iIndex = -1;
    SaveString_007975e0 kName;
    FStringFixedBufferA<0x200> kBuffer(kName);
    AudioTagMap_0086e740* pMap = 0;
    if (iCategory != 0)
    {
        switch (iCategory)
        {
        case 1: pMap = &m_kTags03; break;
        case 2: pMap = &m_kTags04; break;
        case 3: pMap = &m_kTags05; break;
        }
    }
    else
    {
        switch (iType)
        {
        case 0: pMap = &m_kTags00; break;
        case 1: pMap = &m_kTags01; break;
        case 2: pMap = &m_kTags02; break;
        case 3: pMap = &m_kTags03; break;
        case 4: pMap = &m_kTags04; break;
        case 5: pMap = &m_kTags05; break;
        case 6: pMap = &m_kTags06; break;
        case 7: pMap = &m_kTags07; break;
        case 8: pMap = &m_kTags08; break;
        case 9: pMap = &m_kTags09; break;
        case 10: pMap = &m_kTags10; break;
        case 11: pMap = &m_kTags11; break;
        }
    }
    if (pMap)
    {
        kName.Assign(pszName ? strlen(pszName) : 0, pszName, 0);
        _strupr(kName.m_pszData);
        unsigned int uiKey = g_kCrc32_00b48858.Update((const unsigned char*)kName.m_pszData, kName.Length(), 0xffffffff);
        AudioTagMap_0086e740::Node* pNode = pMap->find(uiKey).m_pNode;
        if (pNode != pMap->m_pHead)
            iIndex = pNode->m_iIndex;
    }
    if (iIndex == -1 && !bQuiet)
        AudioLog_00422eb0(1, "ERROR: GetAudioTagIndex(): Could not find '%s'", pszName);
    return iIndex;
}
