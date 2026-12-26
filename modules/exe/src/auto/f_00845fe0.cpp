// c5d-cflags: -/EHsc -/GL
// Makes a trigger system from its XML element: a factory makes the object, which then gets its triggers.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00845fe0();
// src: GUESS (confidence: low)
struct Header_00845fe0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00845fe0
{
    // src: GUESS (confidence: low)
    __forceinline String_00845fe0() { m_pszData = (char*)((Header_00845fe0*)GetInitData_00845fe0() + 1); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~String_00845fe0();
    // src: GUESS (confidence: low) [0x00422de0]
    String_00845fe0& operator=(const char* szText);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_00845fe0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_00845fe0(String_00845fe0& kString);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_00845fe0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00845fe0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00845fe0();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_00845fe0& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_00845fe0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00845fe0();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_00845fe0(const XmlNode_00845fe0& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00845fe0();
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlNode_00845fe0* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_00845fe0* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlNode_00845fe0* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00845fe0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_00845fe0* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_00845fe0& kText) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00845fe0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlDocument_00845fe0
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_00845fe0* pkRoot) const;
};
// Goes through the elements of an element that have one name.
// src: GUESS (confidence: low)
struct Groups_00845fe0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Groups_00845fe0(const XmlNode_00845fe0& kParent) : m_bFirst(true), m_kParent(kParent) {}
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00845fe0* Next(const char* szName, unsigned int uiLength)
    {
        if (m_bFirst)
        {
            m_bFirst = false;
            XmlNode_00845fe0* pkFirst = m_kParent.FirstNode(&m_kCurrent, szName, uiLength) ? &m_kCurrent : 0;
            return pkFirst;
        }
        return m_kCurrent.FindNext(&m_kCurrent, szName, uiLength) ? &m_kCurrent : 0;
    }
    bool m_bFirst;  // src: GUESS (confidence: low)
    XmlNode_00845fe0 m_kParent;  // src: GUESS (confidence: low)
    XmlNode_00845fe0 m_kCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Reader_00845fe0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void Read(const XmlNode_00845fe0& kNode);
};
// src: GUESS (confidence: low)
class Object_00845fe0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void Start();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void SetName(const String_00845fe0& kName);
    virtual void V2c();
    virtual void SetLastId(int iId);
};
// src: GUESS (confidence: low) [0x00845ca0]
Reader_00845fe0* Query_00845fe0(Object_00845fe0* pkObject);
// src: GUESS (confidence: low)
class Factory_00845fe0
{
public:
    virtual ~Factory_00845fe0();
    virtual Object_00845fe0* Create();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FactoryRef_00845fe0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_00845fe0() : m_pkFactory(0) {}
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_00845fe0(const FactoryRef_00845fe0& kOther) : m_pkFactory(kOther.m_pkFactory)
    {
        if (m_pkFactory)
            ++m_pkFactory->m_iReferences;
    }
    // src: GUESS (confidence: low)
    __forceinline ~FactoryRef_00845fe0()
    {
        if (m_pkFactory)
            m_pkFactory->Release();
    }
    Factory_00845fe0* m_pkFactory;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Factories_00845fe0
{
public:
    // src: GUESS (confidence: low) [0x00481030]
    FactoryRef_00845fe0 Find(const char* szName) const;
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Manager_00845fe0
{
    int m_i00;
    Factories_00845fe0 m_kSystems;  // src: GUESS (confidence: low)
    Factories_00845fe0 m_kTriggers;  // src: GUESS (confidence: low)
};
// Whether the objects remember what their files call them.
// src: GUESS (confidence: low) [0x05df8108]
extern bool g_bRemember_0083e9c0;
// The program holds two copies of this text.
// src: EXE [0x009c9ae4]
extern const char g_szType_009c9ae4[];
// src: GUESS (confidence: low)
class TriggerSystems_00845fe0
{
public:
    // src: GUESS (confidence: low) [0x00845fe0]
    Object_00845fe0* Load(const XmlDocument_00845fe0& kDocument, const char* szName);
    // src: GUESS (confidence: low) [0x00845d70]
    void ReadTriggers(const XmlNode_00845fe0& kNode, Object_00845fe0* pkHost);
private:
    int m_i00;
    Manager_00845fe0* m_pkManager;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool ReadInt_00845fe0(const XmlNode_00845fe0& kNode, int* piValue, const char* szName,
                                    unsigned int uiLength)
{
    XmlValue_00845fe0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetInt(piValue))
        return true;
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadText_00845fe0(const XmlNode_00845fe0& kNode, String_00845fe0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00845fe0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}

Object_00845fe0* TriggerSystems_00845fe0::Load(const XmlDocument_00845fe0& kDocument, const char* szName)
{
    XmlNode_00845fe0 kRoot;
    if (!kDocument.GetRoot(&kRoot) || !kRoot.IsNamed("trigger_system", 14))
        return 0;
    String_00845fe0 kText;
    Buffer_00845fe0 kBuffer(kText);
    FactoryRef_00845fe0 kFactory = ReadText_00845fe0(kRoot, kText, g_szType_009c9ae4,
                                                     4) ? m_pkManager->m_kSystems.Find(kText.m_pszData)
                                                         : FactoryRef_00845fe0();
    int iLastId = 0;
    ReadInt_00845fe0(kRoot, &iLastId, "lastid", 6);
    if (!kFactory.m_pkFactory)
        return 0;
    Object_00845fe0* pkObject = kFactory.m_pkFactory->Create();
    if (pkObject)
    {
        if (g_bRemember_0083e9c0)
        {
            kText = szName;
            pkObject->SetName(kText);
        }
        pkObject->SetLastId(iLastId);
        Reader_00845fe0* pkReader = Query_00845fe0(pkObject);
        if (pkReader)
            pkReader->Read(kRoot);
        Groups_00845fe0 kGroups(kRoot);
        while (const XmlNode_00845fe0* pkGroup = kGroups.Next("triggers", 8))
        {
            XmlNode_00845fe0 kTrigger;
            if (pkGroup->FirstNode(&kTrigger, "trigger", 7))
                ReadTriggers(kTrigger, pkObject);
        }
        pkObject->Start();
    }
    return pkObject;
}
