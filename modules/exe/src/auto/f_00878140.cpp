// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the tree of sound types from an XML node: gives every type the next number, by the hash of its name, notes the
// number of the type that it is in, and goes on with the types inside it.
#include <map>
#include <string.h>
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00878140();
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00878140(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
class String_00878140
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
    __forceinline String_00878140() { m_pszData = (char*)GetInitData_00878140() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00878140()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00878140() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00878140() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_00878140
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    StringBuffer_00878140(String_00878140& strUser);

    int m_ai[0x23];
};
// src: GUESS (confidence: low)
class XmlAttribute_00878140
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttribute_00878140();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlAttribute_00878140();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00878140* pstrText) const;

    void* m_pvDocument;
    void* m_pvAttribute;
};
// src: GUESS (confidence: low)
class XmlNode_00878140
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_00878140();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00878140();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_00878140* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(XmlNode_00878140* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttribute_00878140* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low)
    __forceinline bool GetText(String_00878140* pstrText, const char* szName, unsigned int uiLength) const
    {
        XmlAttribute_00878140 kAttribute;
        if (FirstAttribute(&kAttribute, szName, uiLength) && kAttribute.GetText(pstrText))
            return true;
        return false;
    }

    void* m_pvDocument;
    void* m_pvNode;
};
// src: GUESS (confidence: low)
class Crc32_00878140
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiLength, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00878140 g_kCrc32_00878140;

// src: GUESS (confidence: low)
typedef std::map<unsigned int, int> TypeMap_00878140;
// src: LIB [0x00788c50]
template <> std::pair<TypeMap_00878140::iterator, bool> TypeMap_00878140::_Mybase::insert(const TypeMap_00878140::value_type&);
// src: LIB [0x0040e0f0]
template <> void std::vector<int>::_Insert_n(std::vector<int>::const_iterator, unsigned int, const int&);

// src: GUESS (confidence: low)
struct Manager_00878140
{
    char m_ac0000[0x4008];
    TypeMap_00878140 m_kTypes;  // +0x4008
};
// src: EXE [0x009d1330]
extern const char g_szFirstSoundType_009d1330[];
// src: EXE [0x009d133c]
extern const char g_szNextSoundType_009d133c[];
// src: EXE [0x009d1348]
extern const char g_szName_009d1348[];

// src: GUESS (confidence: low) [0x00878140]
bool ReadSoundTypes_00878140(Manager_00878140* pkManager, const XmlNode_00878140& kParent, std::vector<int>& kParents, int iParent)
{
    String_00878140 strName;
    StringBuffer_00878140 kBuffer(strName);
    XmlNode_00878140 kNode;
    if (kParent.FirstChild(&kNode, g_szFirstSoundType_009d1330, 9))
    {
        do
        {
            if (!kNode.GetText(&strName, g_szName_009d1348, 4) || strName.GetLength() == 0)
            {
                Log_00878140(1, "ERROR: name= attribute not found in <SoundType> XML.");
                return false;
            }
            _strupr(strName.m_pszData);
            int iType = pkManager->m_kTypes.size();
            unsigned int uiName = g_kCrc32_00878140.Update(strName.m_pszData, strName.GetLength(), 0xffffffff);
            pkManager->m_kTypes.insert(TypeMap_00878140::value_type(uiName, iType));
            kParents.push_back(iParent);
            if (!ReadSoundTypes_00878140(pkManager, kNode, kParents, iType))
                return false;
        } while (kNode.NextSibling(&kNode, g_szNextSoundType_009d133c, 9));
    }
    return true;
}
