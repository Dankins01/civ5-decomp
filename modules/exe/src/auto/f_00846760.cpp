// c5d-cflags: -/EHsc -/GL
// Reads the states of a state machine from its XML element: each has a number, a type and a number of sockets.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00846760();
// src: GUESS (confidence: low)
struct Header_00846760
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00846760
{
    // src: GUESS (confidence: low)
    __forceinline String_00846760() { m_pszData = (char*)((Header_00846760*)GetInitData_00846760() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00846760()
    {
        Header_00846760* pkHeader = (Header_00846760*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00846760() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00846760*)GetInitData_00846760() + 1);
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_00846760
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_00846760(String_00846760& kString);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_00846760
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00846760();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00846760();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_00846760& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_00846760
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00846760();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_00846760(const XmlNode_00846760& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00846760();
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlNode_00846760* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_00846760* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlNode_00846760* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00846760& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00846760& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TypeLink_008464d0
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_008464d0();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_008464d0
{
    explicit TypeInfo_008464d0(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_008464d0 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_008464d0
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_008464d0(TypeInfo_008464d0* info);

    TypeInfo_008464d0* m_info;
};

// src: GUESS (confidence: low)
__forceinline TypeHandle_008464d0& GetType_00846760()
{
    static TypeInfo_008464d0 s_info("FIFSMStateMachine");
    static TypeHandle_008464d0 s_handle(&s_info);
    return s_handle;
}
// src: GUESS (confidence: low)
__forceinline bool ReadText_00846760(const XmlNode_00846760& kNode, String_00846760& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00846760 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadInt_00846760(const XmlNode_00846760& kNode, int* piValue, const char* szName,
                                    unsigned int uiLength)
{
    XmlValue_00846760 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetInt(piValue))
        return true;
    return false;
}
// Goes through the elements of an element.
// src: GUESS (confidence: low)
struct Children_00846760
{
    // src: GUESS (confidence: low)
    __forceinline Children_00846760(const XmlNode_00846760& kParent) : m_bFirst(true), m_kParent(kParent) {}
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00846760* Next()
    {
        if (m_bFirst)
        {
            m_bFirst = false;
            XmlNode_00846760* pkFirst = m_kParent.FirstChild(&m_kCurrent) ? &m_kCurrent : 0;
            return pkFirst;
        }
        return m_kCurrent.Next(&m_kCurrent) ? &m_kCurrent : 0;
    }
    bool m_bFirst;  // src: GUESS (confidence: low)
    XmlNode_00846760 m_kParent;  // src: GUESS (confidence: low)
    XmlNode_00846760 m_kCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class State_00846760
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
    virtual void V28();
    virtual void V2c();
    virtual void SetSockets(int iSockets);
};
// src: GUESS (confidence: low)
class StateMachine_00846760
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual State_00846760* GetState(int iState);
    virtual void V10();
    virtual void V14();
    virtual void ReadState(int iState, const XmlNode_00846760* pkNode);
};
// src: GUESS (confidence: low)
class Host_00846760
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual StateMachine_00846760* Query(const TypeHandle_008464d0& kType);
    virtual void AddState(int iState, const char* szType);
};

// src: GUESS (confidence: low)
class StateMachines_00846ff0
{
public:
    // src: GUESS (confidence: low) [0x00846760]
    void ReadStates(const XmlNode_00846760& kNode, Host_00846760* pkHost);
};

void StateMachines_00846ff0::ReadStates(const XmlNode_00846760& kNode, Host_00846760* pkHost)
{
    int iState;
    int iSockets = 0;
    Children_00846760 kChildren(kNode);
    String_00846760 kType;
    Buffer_00846760 kBuffer(kType);
    while (const XmlNode_00846760* pkNode = kChildren.Next())
    {
        if (!pkNode->IsNamed("state", 5))
            continue;
        iSockets = 0;
        ReadInt_00846760(*pkNode, &iState, "id", 2);
        ReadText_00846760(*pkNode, kType, "type", 4);
        ReadInt_00846760(*pkNode, &iSockets, "sockets", 7);
        pkHost->AddState(iState, kType.m_pszData);
        StateMachine_00846760* pkMachine = pkHost->Query(GetType_00846760());
        if (pkMachine)
        {
            pkMachine->ReadState(iState, pkNode);
            if (iSockets)
                pkMachine->GetState(iState)->SetSockets(iSockets);
        }
    }
}
