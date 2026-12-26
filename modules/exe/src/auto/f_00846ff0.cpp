// c5d-cflags: -/EHsc -/GL
// Makes a state machine from its XML element: a factory makes the object, which then gets its states and sockets.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00846ff0();
// src: GUESS (confidence: low)
struct Header_00846ff0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00846ff0
{
    // src: GUESS (confidence: low)
    __forceinline String_00846ff0() { m_pszData = (char*)((Header_00846ff0*)GetInitData_00846ff0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00846ff0()
    {
        Header_00846ff0* pkHeader = (Header_00846ff0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00846ff0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00846ff0*)GetInitData_00846ff0() + 1);
    }
    // src: GUESS (confidence: low) [0x00422de0]
    String_00846ff0& operator=(const char* szText);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_00846ff0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_00846ff0(String_00846ff0& kString);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_00846ff0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00846ff0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00846ff0();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_00846ff0& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_00846ff0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00846ff0();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_00846ff0(const XmlNode_00846ff0& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00846ff0();
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlNode_00846ff0* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_00846ff0* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlNode_00846ff0* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00846ff0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00846ff0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlDocument_00846ff0
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_00846ff0* pkRoot) const;
};
// Goes through the elements of an element.
// src: GUESS (confidence: low)
struct Children_00846ff0
{
    // src: GUESS (confidence: low) [0x004e2e20]
    Children_00846ff0(const XmlNode_00846ff0& kParent);
    // src: GUESS (confidence: low) [0x004e28e0]
    ~Children_00846ff0();
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00846ff0* Next()
    {
        if (m_bFirst)
        {
            m_bFirst = false;
            XmlNode_00846ff0* pkFirst = m_kParent.FirstChild(&m_kCurrent) ? &m_kCurrent : 0;
            return pkFirst;
        }
        return m_kCurrent.Next(&m_kCurrent) ? &m_kCurrent : 0;
    }
    bool m_bFirst;  // src: GUESS (confidence: low)
    XmlNode_00846ff0 m_kParent;  // src: GUESS (confidence: low)
    XmlNode_00846ff0 m_kCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queryable_00846690
{
public:
    virtual void V00();
};
// A text for a call.
// src: GUESS (confidence: low)
class CallText_00846ff0
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    CallText_00846ff0(const char* szText);
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~CallText_00846ff0();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Machine_00846ff0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void SetName(const CallText_00846ff0& kName);
};
// src: GUESS (confidence: low) [0x00846690]
Machine_00846ff0* QueryStateMachine_00846ff0(class Object_00846ff0* pkObject);
// src: GUESS (confidence: low)
class Object_00846ff0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void SetState(int iState);
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void Start();
};
// src: GUESS (confidence: low)
class Factory_00846ff0
{
public:
    virtual ~Factory_00846ff0();
    virtual Object_00846ff0* Create();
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
class FactoryRef_00846ff0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_00846ff0() : m_pkFactory(0) {}
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_00846ff0(const FactoryRef_00846ff0& kOther) : m_pkFactory(kOther.m_pkFactory)
    {
        if (m_pkFactory)
            ++m_pkFactory->m_iReferences;
    }
    // src: GUESS (confidence: low)
    __forceinline ~FactoryRef_00846ff0()
    {
        if (m_pkFactory)
            m_pkFactory->Release();
    }
    Factory_00846ff0* m_pkFactory;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Factories_00846ff0
{
public:
    // src: GUESS (confidence: low) [0x00481030]
    FactoryRef_00846ff0 Find(const char* szName) const;
};
// src: GUESS (confidence: low)
struct Manager_00846ff0
{
    int m_ai00[2];
    Factories_00846ff0 m_kFactories;  // src: GUESS (confidence: low)
};
// Whether the objects remember what their files call them.
// src: GUESS (confidence: low) [0x05df8108]
extern bool g_bRemember_0083e9c0;
// The program holds two copies of this text.
// src: EXE [0x009c9bb8]
extern const char g_szSockets_009c9bb8[];
// src: GUESS (confidence: low)
class StateMachines_00846ff0
{
public:
    // src: GUESS (confidence: low) [0x00846ff0]
    Object_00846ff0* Load(const XmlDocument_00846ff0& kDocument, const char* szName);
    // src: GUESS (confidence: low) [0x00846760]
    void ReadStates(const XmlNode_00846ff0& kNode, Object_00846ff0* pkHost);
    // src: GUESS (confidence: low) [0x008469d0]
    void ReadSockets(const XmlNode_00846ff0& kNode, Object_00846ff0* pkHost);
private:
    int m_i00;
    Manager_00846ff0* m_pkManager;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool ReadInt_00846ff0(const XmlNode_00846ff0& kNode, int* piValue, const char* szName,
                                    unsigned int uiLength)
{
    XmlValue_00846ff0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetInt(piValue))
        return true;
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadText_00846ff0(const XmlNode_00846ff0& kNode, String_00846ff0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00846ff0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}

Object_00846ff0* StateMachines_00846ff0::Load(const XmlDocument_00846ff0& kDocument, const char* szName)
{
    Object_00846ff0* pkObject = 0;
    XmlNode_00846ff0 kRoot;
    if (kDocument.GetRoot(&kRoot))
    {
        if (!kRoot.IsNamed("statemachine", 12))
            return 0;
        String_00846ff0 kText;
        Buffer_00846ff0 kBuffer(kText);
        FactoryRef_00846ff0 kFactory = ReadText_00846ff0(kRoot, kText, "fsm",
                                                         3) ? m_pkManager->m_kFactories.Find(kText.m_pszData)
                                                             : FactoryRef_00846ff0();
        if (kFactory.m_pkFactory)
        {
            int iState = -1;
            pkObject = kFactory.m_pkFactory->Create();
            if (pkObject)
            {
                Machine_00846ff0* pkMachine = QueryStateMachine_00846ff0(pkObject);
                if (pkMachine)
                {
                    if (g_bRemember_0083e9c0)
                    {
                        kText = szName;
                        CallText_00846ff0 kName(szName);
                        pkMachine->SetName(kName);
                    }
                    ReadInt_00846ff0(kRoot, &iState, "default_state", 13);
                    Children_00846ff0 kChildren(kRoot);
                    while (const XmlNode_00846ff0* pkNode = kChildren.Next())
                    {
                        XmlNode_00846ff0 kUnused;
                        if (pkNode->IsNamed("states", 6))
                            ReadStates(*pkNode, pkObject);
                        else if (pkNode->IsNamed(g_szSockets_009c9bb8, 7))
                            ReadSockets(*pkNode, pkObject);
                    }
                }
                pkObject->SetState(iState);
                pkObject->Start();
            }
        }
    }
    return pkObject;
}
