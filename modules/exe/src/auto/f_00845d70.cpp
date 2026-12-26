// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Makes a trigger system's triggers from their XML elements, each with the factory for its type.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00845d70();
// src: GUESS (confidence: low)
struct Header_00845d70
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00845d70
{
    // src: GUESS (confidence: low)
    __forceinline String_00845d70() { m_pszData = (char*)((Header_00845d70*)GetInitData_00845d70() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00845d70() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00845d70* pkHeader = (Header_00845d70*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00845d70() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00845d70*)GetInitData_00845d70() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// A text's room on the stack.
// src: GUESS (confidence: low)
struct FixedBuffer_00845d70
{
    // src: GUESS (confidence: low)
    __forceinline explicit FixedBuffer_00845d70(String_00845d70& kText)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = 256;
        m_iLength = 0;
        m_acText[0] = 0;
        kText.Attach(m_acText);
    }
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[256];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_00845d70
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00845d70();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00845d70();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_00845d70& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_00845d70
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00845d70();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_00845d70(const XmlNode_00845d70& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00845d70();
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlNode_00845d70* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_00845d70* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlNode_00845d70* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00845d70& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_00845d70* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_00845d70& kText) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00845d70& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Reader_00845d70
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void Read(const XmlNode_00845d70& kNode);
};
// The program holds further copies of these texts.
// src: EXE [0x009c9b08]
extern const char g_szName_009c9b08[];
// src: EXE [0x009c9b10]
extern const char g_szType_009c9b10[];
// src: EXE [0x009c9b18]
extern const char g_szTrigger_009c9b18[];
struct Type_00845d70;
// src: GUESS (confidence: low) [0x00486270]
Type_00845d70* GetReaderType_00845d70();
// src: GUESS (confidence: low)
class Trigger_00845d70
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual Reader_00845d70* Query(Type_00845d70* pkType);
};
// src: GUESS (confidence: low)
class Object_00845fe0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void AddTrigger(Trigger_00845d70* pkTrigger, int iWhat);
};
// src: GUESS (confidence: low)
class Factory_00845d70
{
public:
    virtual ~Factory_00845d70();
    virtual Trigger_00845d70* Create();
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
class FactoryRef_00845d70
{
public:
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_00845d70() : m_pkFactory(0) {}
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_00845d70(const FactoryRef_00845d70& kOther) : m_pkFactory(kOther.m_pkFactory)
    {
        if (m_pkFactory)
            ++m_pkFactory->m_iReferences;
    }
    // src: GUESS (confidence: low)
    __forceinline ~FactoryRef_00845d70()
    {
        if (m_pkFactory)
            m_pkFactory->Release();
    }
    Factory_00845d70* m_pkFactory;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Factories_00845d70
{
public:
    // src: GUESS (confidence: low) [0x00481030]
    FactoryRef_00845d70 Find(const char* szName) const;
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Manager_00845d70
{
    int m_ai00[5];
    Factories_00845d70 m_kTriggers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TriggerSystems_00845fe0
{
public:
    // src: GUESS (confidence: low) [0x00845d70]
    void ReadTriggers(const XmlNode_00845d70& kNode, Object_00845fe0* pkHost);
private:
    int m_i00;
    Manager_00845d70* m_pkManager;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool ReadText_00845d70(const XmlNode_00845d70& kNode, String_00845d70& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00845d70 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}

void TriggerSystems_00845fe0::ReadTriggers(const XmlNode_00845d70& kNode, Object_00845fe0* pkHost)
{
    const Factories_00845d70& kFactories = m_pkManager->m_kTriggers;
    XmlNode_00845d70 kTrigger(kNode);
    do
    {
        String_00845d70 kName;
        FixedBuffer_00845d70 kNameBuffer(kName);
        String_00845d70 kType;
        FixedBuffer_00845d70 kTypeBuffer(kType);
        ReadText_00845d70(kTrigger, kName, g_szName_009c9b08, 4);
        ReadText_00845d70(kTrigger, kType, g_szType_009c9b10, 4);
        Trigger_00845d70* pkTrigger = 0;
        {
            FactoryRef_00845d70 kFactory = kFactories.Find(kType.m_pszData);
            if (kFactory.m_pkFactory)
                pkTrigger = kFactory.m_pkFactory->Create();
        }
        if (pkTrigger)
        {
            Reader_00845d70* pkReader = pkTrigger->Query(GetReaderType_00845d70());
            if (pkReader)
                pkReader->Read(kTrigger);
            pkHost->AddTrigger(pkTrigger, 0);
        }
    } while (kTrigger.FindNext(&kTrigger, g_szTrigger_009c9b18, 7));
}
