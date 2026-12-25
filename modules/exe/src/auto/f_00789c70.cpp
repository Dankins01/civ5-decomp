// c5d-cflags: -/GL -/EHsc
// Reads the sounds of the city states from the XML documents in a list: for each entry the number made from its name and
// the sound script to play. An entry without a name gets the number 0, one without a script an empty one.
#include <string.h>

// Handles on pieces of an XML document; the original names of these classes are not known.
// src: GUESS (confidence: low)
struct Result_0082c630;
// src: GUESS (confidence: low)
struct Finder_0082c630
{
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindActive(Result_0082c630* pResult) const;
};
// src: GUESS (confidence: low)
class Class_008302b0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    Class_008302b0* Init();
};
// src: GUESS (confidence: low)
class Class_0082cea0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Class_0082cea0* Init();
};
// src: GUESS (confidence: low)
class Unk_00b8971c
{
public:
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
};
struct XmlNodeRef_0047a7d0;
// src: GUESS (confidence: low)
struct XmlReader_0047a7d0
{
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(XmlNodeRef_0047a7d0* pResult, const char* szName, unsigned int uiLength) const;
};
struct XmlNodeRef_0047a770;
// src: GUESS (confidence: low)
struct XmlReader_0047a770
{
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNodeRef_0047a770* pResult, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
class String_004e53a0;
// src: GUESS (confidence: low)
struct XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadString(String_004e53a0& kResult);
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// What stands before the characters of a string.
// src: GUESS (confidence: low)
struct StringHeader_00789c70
{
    int m_iRoom;        // src: GUESS (confidence: low)
    int m_iLength;      // src: GUESS (confidence: low)
    short m_sUnknown;   // src: GUESS (confidence: low)
    short m_sNoFree;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_004e53a0
{
public:
    // src: GUESS (confidence: medium)
    __forceinline String_004e53a0() { m_pszData = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: medium)
    __forceinline ~String_004e53a0()
    {
        StringHeader_00789c70* pBlock = (StringHeader_00789c70*)m_pszData - 1;
        if (pBlock != 0 && pBlock != SaveString_007975e0::GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    char* m_pszData;  // +0x00, src: GUESS (confidence: low)
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_004e53a0(String_004e53a0& kString);

    __declspec(align(8)) int m_ai[0x43];
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// One handle type on top of the pieces above.
// src: GUESS (confidence: low)
class XmlValue_00789c70
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlValue_00789c70() { reinterpret_cast<Class_0082cea0*>(this)->Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_00789c70() { reinterpret_cast<Unk_00b8971c*>(this)->Destroy(); }
    // src: GUESS (confidence: low)
    __forceinline bool GetText(String_004e53a0& kText) { return reinterpret_cast<XmlAttributeRef_0047a6d0*>(this)->ReadString(kText); }

    int m_i00;
    int m_i04;
};
// src: GUESS (confidence: low)
class XmlNode_00789c70
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00789c70() { reinterpret_cast<Class_008302b0*>(this)->Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_00789c70() { reinterpret_cast<Unk_00b8971c*>(this)->Destroy(); }
    // src: GUESS (confidence: low)
    __forceinline bool GetNext(XmlNode_00789c70& kResult, const char* szName, unsigned int uiLength) const
    {
        return reinterpret_cast<const XmlReader_0047a7d0*>(this)->NextSibling(reinterpret_cast<XmlNodeRef_0047a7d0*>(&kResult), szName, uiLength);
    }
    // src: GUESS (confidence: low)
    __forceinline bool FindChild(XmlValue_00789c70& kResult, const char* szName, unsigned int uiLength) const
    {
        return reinterpret_cast<const XmlReader_0047a770*>(this)->FirstChild(reinterpret_cast<XmlNodeRef_0047a770*>(&kResult), szName, uiLength);
    }

    // src: GUESS (confidence: low)
    __forceinline bool ReadText(const char* szName, unsigned int uiLength, String_004e53a0& kText) const
    {
        XmlValue_00789c70 kValue;
        if (FindChild(kValue, szName, uiLength))
            return kValue.GetText(kText);
        return false;
    }
    int m_i00;
    int m_i04;
};
// src: GUESS (confidence: low)
struct SoundEntry_00789c70
{
    unsigned int m_uiName;   // +0x00, src: GUESS (confidence: low)
    char m_acScript[0x100];  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00787250;
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int nPoolType, unsigned int nPoolTag, class Allocator> class FFastVector
{
public:
    // src: SDK [0x00787250]
    void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_00787250, true, 12, 0, BaseVector<Elem_00787250, true>::FDefaultFastVectorAllocator> Vector_00787250;
// src: GUESS (confidence: low)
class SoundVector_00789c70
{
public:
    // src: SDK
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (m_uiCurrMaxSize < uiSize)
            reinterpret_cast<Vector_00787250*>(this)->GrowSize(uiSize);
        m_uiCurrSize = uiSize < m_uiCurrMaxSize ? uiSize : m_uiCurrMaxSize;
    }
    // src: SDK
    __forceinline SoundEntry_00789c70& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

    SoundEntry_00789c70* m_pData;       // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};
// These texts are in the exe more than once.
// src: EXE [0x009a4aac]
extern const char g_szID_009a4aac[];
// src: EXE [0x009a4a6c]
extern const char g_szSounds_009a4a6c[];
// src: EXE [0x009a4a7c]
extern const char g_szSound_009a4a7c[];
// src: EXE [0x009a4a8c]
extern const char g_szSounds_009a4a8c[];
// src: EXE [0x009a4a9c]
extern const char g_szSound_009a4a9c[];
// src: EXE [0x009a4ab0]
extern const char g_szAudioScript_009a4ab0[];
// src: EXE [0x009a4abc]
extern const char g_szSound_009a4abc[];
// A document in the list.
// src: GUESS (confidence: low)
struct Node_00789c70
{
    Node_00789c70* m_pNext;           // src: GUESS (confidence: low)
    Node_00789c70* m_pPrev;           // src: GUESS (confidence: low)
    Finder_0082c630 m_kDocument;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00789c70
{
    int m_i00;             // src: GUESS (confidence: low)
    Node_00789c70* m_pHead;  // src: GUESS (confidence: low)
};
// How many elements with the first name the documents have, right under the root or under the element with the second name.
// src: GUESS (confidence: low) [0x00626850]
unsigned int CountElements_00789c70(const List_00789c70* pList, const char* szName, const char* szParent);
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00789c70(XmlNode_00789c70* pResult, const Finder_0082c630* pDocument, const char* szName, const char* szParent);
// src: GUESS (confidence: low)
class Sounds_00789c70
{
public:
    // src: GUESS (confidence: low) [0x00789c70]
    void LoadCityStateSounds(const List_00789c70* pDocuments);
    char m_ac000[0x950];  // src: GUESS (confidence: low)
    SoundVector_00789c70 m_kSounds;  // +0x950  src: GUESS (confidence: low)
};

void Sounds_00789c70::LoadCityStateSounds(const List_00789c70* pDocuments)
{
    unsigned int uiCount = CountElements_00789c70(pDocuments, g_szSound_009a4a7c, g_szSounds_009a4a6c);
    if (uiCount > 0)
    {
        m_kSounds.SetSize(uiCount);
        unsigned int uiSound = 0;
        for (Node_00789c70* pNode = pDocuments->m_pHead->m_pNext; pNode != pDocuments->m_pHead; pNode = pNode->m_pNext)
        {
            XmlNode_00789c70 kNode;
            if (!FindElement_00789c70(&kNode, &pNode->m_kDocument, g_szSound_009a4a9c, g_szSounds_009a4a8c))
                continue;
            String_004e53a0 kText;
            StringBuffer_004e53a0 kBuffer(kText);
            do
            {
                if (kNode.ReadText(g_szID_009a4aac, 2, kText))
                {
                    const char* szName = kText.m_pszData;
                    const unsigned int uiName =
                        g_kCrc32_00b48858.Update((const unsigned char*)szName, szName != 0 ? strlen(szName) : 0, 0xffffffff);
                    m_kSounds[uiSound].m_uiName = uiName;
                }
                else
                    m_kSounds[uiSound].m_uiName = 0;
                if (kNode.ReadText(g_szAudioScript_009a4ab0, 11, kText))
                {
                    strncpy(m_kSounds[uiSound].m_acScript, kText.m_pszData, 0x100);
                    m_kSounds[uiSound].m_acScript[0xff] = 0;
                }
                else
                    m_kSounds[uiSound].m_acScript[0] = 0;
                ++uiSound;
            } while (kNode.GetNext(kNode, g_szSound_009a4abc, 13));
        }
    }
}
