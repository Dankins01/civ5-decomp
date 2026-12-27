// c5d-cflags: -/EHsc -/GL
// The texture of an environment map's file: the one loaded before, or a new one that is remembered under the file's
// name.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
struct StringHeader_0058ee10
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_0045da80
{
public:
    __forceinline Text_0045da80(const char* szText)  // src: GUESS (confidence: low)
    {
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
        Assign(szText != 0 ? strlen(szText) : 0, szText, 0);
    }
    __forceinline Text_0045da80(const Text_0045da80& k)  // src: GUESS (confidence: low)
    {
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
        Assign(((const StringHeader_0058ee10*)k.m_szText - 1)->m_iLength, k.m_szText, 0);
    }
    __forceinline ~Text_0045da80()  // src: GUESS (confidence: low)
    {
        StringHeader_0058ee10* pkHeader = (StringHeader_0058ee10*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_szText;  // src: GUESS (confidence: low)
};
// The same string with its constructor from a C string outside.
// src: GUESS (confidence: low)
class Name_0058ee10 : public Text_0045da80
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Name_0058ee10(const char* szText);
};
// src: GUESS (confidence: low)
struct FileTime_0058c430
{
    unsigned int m_uiLow;  // src: GUESS (confidence: low)
    unsigned int m_uiHigh;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0058ee10
{
    // src: GUESS (confidence: low)
    __forceinline Value_0058ee10() : m_iTexture(0), m_i08(0), m_i0c(0), m_i10(0), m_i14(0), m_i18(0), m_i68(0) {}
    int m_iKind;     // src: GUESS (confidence: low)
    int m_iTexture;  // +0x04, src: GUESS (confidence: low)
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    FileTime_0058c430 m_kTime;  // +0x1c, src: GUESS (confidence: low)
    int m_ai24[17];
    int m_i68;
    int m_ai6c[21];
};
// src: GUESS (confidence: low)
struct NewEntry_0058ee10
{
    __forceinline ~NewEntry_0058ee10() {}  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline NewEntry_0058ee10(const Text_0045da80& kFile, const Value_0058ee10& kValue)
        : m_kFile(kFile), m_kValue(kValue) {}
    Text_0045da80 m_kFile;  // src: GUESS (confidence: low)
    Value_0058ee10 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0058ee10
{
    __forceinline ~Entry_0058ee10() {}  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Entry_0058ee10(const NewEntry_0058ee10& k) : m_kFile(k.m_kFile), m_kValue(k.m_kValue) {}
    Text_0045da80 m_kFile;  // src: GUESS (confidence: low)
    Value_0058ee10 m_kValue;  // src: GUESS (confidence: low)
};
// The pair as it is made and the pair as the map takes it.
// src: GUESS (confidence: low)
struct Both_0058ee10
{
    __forceinline ~Both_0058ee10() {}  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Both_0058ee10(const Text_0045da80& kFile, const Value_0058ee10& kValue)
        : m_kNew(kFile, kValue), m_kEntry(m_kNew) {}
    NewEntry_0058ee10 m_kNew;  // src: GUESS (confidence: low)
    Entry_0058ee10 m_kEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0058ee10
{
    Node_0058ee10* m_apkLinks[3];  // src: GUESS (confidence: low)
    Entry_0058ee10 m_kEntry;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0058ee10
{
    __forceinline Iterator_0058ee10() {}  // src: GUESS (confidence: low)
    __forceinline Iterator_0058ee10(Node_0058ee10* pkNode) : m_pkNode(pkNode) {}  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const Iterator_0058ee10& k) const { return m_pkNode == k.m_pkNode; }
    Node_0058ee10* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Inserted_0058ee10
{
    __forceinline Inserted_0058ee10() {}  // src: GUESS (confidence: low)
    Iterator_0058ee10 m_kPlace;  // src: GUESS (confidence: low)
    bool m_bNew;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_0058ee10
{
public:
    // src: GUESS (confidence: low) [0x0058cd70]
    Iterator_0058ee10 Find(const Text_0045da80& kFile);
    // src: GUESS (confidence: low) [0x0058df70]
    Inserted_0058ee10 Insert(const Entry_0058ee10& kEntry);
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058ee10 End() const { return Iterator_0058ee10(m_pkHead); }
    int m_i00;
    Node_0058ee10* m_pkHead;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Environment_0058c430
{
public:
    // src: GUESS (confidence: low) [0x0058c430]
    int CreateTexture(const char* szFile, FileTime_0058c430* pkTime);
};
// src: GUESS (confidence: low)
class Binder_0058fc30
{
public:
    // src: GUESS (confidence: low) [0x0058ee10]
    int Load(void* pvTexture);
private:
    Map_0058ee10 m_kTextures;  // src: GUESS (confidence: low)
};

int Binder_0058fc30::Load(void* pvTexture)
{
    const char* szFile = (const char*)pvTexture;
    Iterator_0058ee10 kFound;
    kFound = m_kTextures.Find(Text_0045da80(szFile));
    if (!(m_kTextures.End() == kFound))
        return kFound.m_pkNode->m_kEntry.m_kValue.m_iTexture;
    int iTexture;
    Value_0058ee10 kValue;
    kValue.m_iKind = 9;
    iTexture = ((Environment_0058c430*)this)->CreateTexture(szFile, &kValue.m_kTime);
    if (iTexture == 0)
        return 0;
    kValue.m_iTexture = iTexture;
    {
        Name_0058ee10 kFile(szFile);
        Both_0058ee10 kBoth(kFile, kValue);
        m_kTextures.Insert(kBoth.m_kEntry);
    }
    return iTexture;
}
