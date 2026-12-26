// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads the contexts that a sound may play in from numbered XML elements. False when one of them is not known.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0087aa90();
// src: GUESS (confidence: low)
struct Header_0087aa90
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0087aa90
{
    // src: GUESS (confidence: low)
    __forceinline String_0087aa90() { m_pszData = (char*)((Header_0087aa90*)GetInitData_0087aa90() + 1); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Free();
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0087aa90* pkHeader = (Header_0087aa90*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0087aa90() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0087aa90*)GetInitData_0087aa90() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0087aa90*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SmallBuffer_0087aa90
{
    // src: GUESS (confidence: low) [0x00876410]
    explicit SmallBuffer_0087aa90(String_0087aa90& kString);
    int m_ai00[0x13];
};
// Gives the string's block back at the end, in place or through the string's own function.
// src: GUESS (confidence: low)
class TextGuard_0087aa90
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TextGuard_0087aa90(String_0087aa90& kText) : m_kText(kText), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_0087aa90()
    {
        if (m_bInPlace)
            m_kText.Release();
        else
            m_kText.Free();
    }
    String_0087aa90& m_kText;  // src: GUESS (confidence: low)
    bool m_bInPlace;  // src: GUESS (confidence: low)
};
// A text's room on the stack.
// src: GUESS (confidence: low)
struct FixedBuffer_0087aa90
{
    // src: GUESS (confidence: low)
    __forceinline explicit FixedBuffer_0087aa90(String_0087aa90& kText)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x200;
        m_iLength = 0;
        m_acText[0] = 0;
        kText.Attach(m_acText);
    }
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_0087aa90
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0087aa90();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0087aa90();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_0087aa90& kText);
    // src: GUESS (confidence: low) [0x0047a1f0]
    bool GetBool(bool* pbValue);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlRoot_0087b760
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlRoot_0087b760& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0087aa90& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlRoot_0087b760& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_0087aa90& kText) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
struct Input_0087ba00;
struct State_00876640;
class TagNames_0087a8c0;
struct Item_0087a8c0;
// src: GUESS (confidence: low) [0x0087a8c0]
bool AddTag_0087a8c0(TagNames_0087a8c0* pkNames, const char* szTag, Item_0087a8c0* pkItem);

// src: GUESS (confidence: low) [0x0087aa90]
bool ReadVariations_0087aa90(Input_0087ba00* pkInput, State_00876640* pkRecord, const XmlRoot_0087b760* pkNode)
{
    if (pkNode->CountDescendants(1) != 0)
    {
        String_0087aa90 kName;
        SmallBuffer_0087aa90 kNameBuffer(kName);
        TextGuard_0087aa90 kNameGuard(kName);
        int iContext = 1;
        XmlRoot_0087b760 kContext;
        kName.Format("Context%d", iContext);
        while (pkNode->FindChild(kContext, kName.m_pszData, kName.GetLength()))
        {
            {
                String_0087aa90 kText;
                FixedBuffer_0087aa90 kBuffer(kText);
                TextGuard_0087aa90 kGuard(kText);
                if (kContext.GetText(kText)
                    && !AddTag_0087a8c0((TagNames_0087a8c0*)pkInput, kText.m_pszData, (Item_0087a8c0*)pkRecord))
                    return false;
                kGuard.m_bInPlace = true;
                ++iContext;
            }
            kName.Format("Context%d", iContext);
        }
        kNameGuard.m_bInPlace = true;
    }
    return true;
}
