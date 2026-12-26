// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads the sound files' records from their XML elements. False when one of them is not complete.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0087b090();
// src: GUESS (confidence: low)
struct Header_0087b090
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0087b090
{
    // src: GUESS (confidence: low)
    __forceinline String_0087b090() { m_pszData = (char*)((Header_0087b090*)GetInitData_0087b090() + 1); }
    // src: GUESS (confidence: low)
    __forceinline String_0087b090(const String_0087b090& kOther)
    {
        m_pszData = (char*)((Header_0087b090*)GetInitData_0087b090() + 1);
        Assign(kOther.GetLength(), kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_0087b090()
    {
        Header_0087b090* pkHeader = (Header_0087b090*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0087b090() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0087b090*)GetInitData_0087b090() + 1);
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0087b090*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_0087b090
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_0087b090(String_0087b090& kString);
    int m_ai00[0x44];
};
// src: GUESS (confidence: low)
struct SmallBuffer_0087b090
{
    // src: GUESS (confidence: low) [0x00461890]
    explicit SmallBuffer_0087b090(String_0087b090& kString);
    int m_ai00[0x23];
};
// src: GUESS (confidence: low)
class XmlValue_0087b090
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0087b090();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0087b090();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_0087b090& kText);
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
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlRoot_0087b760* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlRoot_0087b760* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlRoot_0087b760* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0087b090& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlRoot_0087b760* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_0087b090& kText) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_0087b090& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Counts_0087b090
{
    // src: GUESS (confidence: low)
    __forceinline Counts_0087b090()
    {
        int i = 3;
        do
        {
            m_ai[i] = 0;
        } while (--i >= 0);
    }
    int m_ai[4];  // src: GUESS (confidence: low)
};
// All counts, with what the first one starts at.
// src: GUESS (confidence: low)
struct StartCounts_0087b090 : public Counts_0087b090
{
    // src: GUESS (confidence: low)
    __forceinline explicit StartCounts_0087b090(int iFirst) { m_ai[0] = iFirst; }
};
// A sound file: its name, how it is loaded and the sound that it is for.
// src: GUESS (confidence: low)
struct State_00876640
{
    // src: GUESS (confidence: low)
    __forceinline State_00876640() : m_kBuffer(m_kFile) {}
    // src: GUESS (confidence: low)
    __forceinline ~State_00876640() {}
    String_0087b090 m_kFile;  // src: GUESS (confidence: low)
    SmallBuffer_0087b090 m_kBuffer;  // src: GUESS (confidence: low)
    int m_iLoadType;  // src: GUESS (confidence: low)
    Counts_0087b090 m_kCounts;  // src: GUESS (confidence: low)
    unsigned int m_uiSound;  // src: GUESS (confidence: low)
    String_0087b090* m_pkSound;  // src: GUESS (confidence: low)
    bool m_bOneVariation;  // src: GUESS (confidence: low)
    bool m_bDontCache;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00876640]
void ResetState_00876640(State_00876640* pkState);
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
extern "C" __declspec(dllimport) char* __cdecl _strupr(char* szText);
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low)
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int GetAudioTagIndex(int iKind, const char* szTag, int iDefault, bool bAdd);
};
// src: GUESS (confidence: low)
struct Input_0087ba00
{
    char m_ac000[0x126];
    bool m_bKeepNames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_0087ba00
{
public:
    // src: GUESS (confidence: low) [0x00783e80]
    void push_back(const State_00876640& kRecord);
};
// src: GUESS (confidence: low) [0x05efc9f0]
extern bool g_bOff_0086dcc0;
// src: GUESS (confidence: low) [0x0087aa90]
bool ReadVariations_0087aa90(Input_0087ba00* pkInput, State_00876640* pkRecord, const XmlRoot_0087b760* pkNode);
// The program holds these texts more than once.
// src: EXE [0x009d0c10]
extern const char g_szSoundData_009d0c10[];
// src: EXE [0x009d0c1c]
extern const char g_szNextSoundData_009d0c1c[];
// src: EXE [0x009d0c48]
extern const char g_szFilename_009d0c48[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_0087b090(const XmlRoot_0087b760& kNode, String_0087b090& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_0087b090 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadBool_0087b090(const XmlRoot_0087b760& kNode, bool* pbValue, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_0087b090 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetBool(pbValue);
    return false;
}

// src: GUESS (confidence: low) [0x0087b090]
bool ReadSoundDatas_0087b090(Input_0087ba00* pkInput, const XmlRoot_0087b760* pkParent, Records_0087ba00* pkRecords)
{
    XmlRoot_0087b760 kNode;
    State_00876640 kRecord;
    String_0087b090 kText;
    Buffer_0087b090 kBuffer(kText);
    if (pkParent->FirstNode(&kNode, g_szSoundData_009d0c10, 9))
    {
        do
        {
            ResetState_00876640(&kRecord);
            kRecord.m_kCounts = StartCounts_0087b090(0);
            kRecord.m_kFile.Reserve(0);
            if (!ReadText_0087b090(kNode, kText, "SoundID", 7))
                return false;
            if (pkInput->m_bKeepNames)
                kRecord.m_pkSound = new (1, "..\\FAudioMgrLoader.cpp", 1178, 12, 0) String_0087b090(kText);
            _strupr(kText.m_pszData);
            kRecord.m_uiSound = g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(),
                                                         0xffffffff);
            if (!ReadText_0087b090(kNode, kRecord.m_kFile, g_szFilename_009d0c48, 8))
                return false;
            kRecord.m_iLoadType = !ReadText_0087b090(kNode, kText, "LoadType", 8) ? 1
                : ((AudioManager_0086e740*)pkInput)->GetAudioTagIndex(9, kText.m_pszData, 0, false);
            if (g_bOff_0086dcc0 && kRecord.m_iLoadType == 0)
                kRecord.m_iLoadType = 1;
            ReadBool_0087b090(kNode, &kRecord.m_bOneVariation, "bOnlyLoadOneVariationEachTime", 29);
            ReadBool_0087b090(kNode, &kRecord.m_bDontCache, "bDontCache", 10);
            if (!ReadVariations_0087aa90(pkInput, &kRecord, &kNode))
                return false;
            pkRecords->push_back(kRecord);
        } while (kNode.FindNext(&kNode, g_szNextSoundData_009d0c1c, 9));
    }
    return true;
}
