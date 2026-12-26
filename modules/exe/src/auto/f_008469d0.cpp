// c5d-cflags: -/EHsc -/GL
// Reads the connections between the states of a state machine from their XML element, each with its conditions.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_008469d0();
// src: GUESS (confidence: low)
struct Header_008469d0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_008469d0
{
    // src: GUESS (confidence: low)
    __forceinline String_008469d0() { m_pszData = (char*)((Header_008469d0*)GetInitData_008469d0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline explicit String_008469d0(const char* szText)
    {
        m_pszData = (char*)((Header_008469d0*)GetInitData_008469d0() + 1);
        Assign(0, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_008469d0()
    {
        Header_008469d0* pkHeader = (Header_008469d0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_008469d0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_008469d0*)GetInitData_008469d0() + 1);
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iExtra);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_008469d0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_008469d0(String_008469d0& kString);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_008469d0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_008469d0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_008469d0();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_008469d0& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_008469d0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_008469d0();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_008469d0(const XmlNode_008469d0& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_008469d0();
    // src: GUESS (confidence: low)
    __forceinline XmlNode_008469d0& operator=(const XmlNode_008469d0& kOther)
    {
        m_pvPlace = kOther.m_pvPlace;
        return *this;
    }
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlNode_008469d0* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_008469d0* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlNode_008469d0* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_008469d0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_008469d0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// The program holds two copies of these.
// src: EXE [0x009c9c08]
extern const char g_szConditions_009c9c08[];
// src: EXE [0x009c9c14]
extern const char g_szConditions2_009c9c14[];
// src: EXE [0x009c9c20]
extern const char g_szCondition_009c9c20[];
// src: EXE [0x009c9c2c]
extern const char g_szCondition2_009c9c2c[];
// src: EXE [0x009c9c00]
extern const char g_szOrder_009c9c00[];
// src: EXE [0x009c9c38]
extern const char g_szType_009c9c38[];
// src: EXE [0x009c9c40]
extern const char g_szDesc_009c9c40[];
// src: EXE [0x009c9b99]
extern const char g_szNone_009c9b99[];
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

// src: GUESS (confidence: low) [0x008464d0]
TypeHandle_008464d0& GetType_FIFSMStateMachine();
// src: GUESS (confidence: low)
__forceinline bool ReadInt_008469d0(const XmlNode_008469d0& kNode, int* piValue, const char* szName,
                                    unsigned int uiLength)
{
    XmlValue_008469d0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetInt(piValue))
        return true;
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadText_008469d0(const XmlNode_008469d0& kNode, String_008469d0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_008469d0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}
// Goes through the elements of an element.
// src: GUESS (confidence: low)
struct Children_008469d0
{
    // src: GUESS (confidence: low)
    __forceinline Children_008469d0(const XmlNode_008469d0& kParent) : m_bFirst(true), m_kParent(kParent) {}
    // src: GUESS (confidence: low)
    __forceinline XmlNode_008469d0* Next()
    {
        if (m_bFirst)
        {
            m_bFirst = false;
            XmlNode_008469d0* pkFirst = m_kParent.FirstChild(&m_kCurrent) ? &m_kCurrent : 0;
            return pkFirst;
        }
        return m_kCurrent.Next(&m_kCurrent) ? &m_kCurrent : 0;
    }
    bool m_bFirst;  // src: GUESS (confidence: low)
    XmlNode_008469d0 m_kParent;  // src: GUESS (confidence: low)
    XmlNode_008469d0 m_kCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Condition_008469d0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void Read(const XmlNode_008469d0* pkNode);
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void SetDescription(const char* szText);
};
// src: GUESS (confidence: low)
class Socket_008469d0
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
    virtual void V30();
    virtual void V34();
    virtual int AddCondition(const char* szType);
    virtual void V3c();
    virtual void V40();
    virtual Condition_008469d0* GetCondition(int iCondition);
    virtual void Finish();
    virtual void V4c();
    virtual void V50();
    virtual void Reserve(int iConditions);
};
// src: GUESS (confidence: low)
class State_008469d0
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
    virtual int AddSocket(int iTo, bool bBothWays, int iOrder);
    virtual void V30();
    virtual void V34();
    virtual Socket_008469d0* GetSocket(int iSocket);
};
// src: GUESS (confidence: low)
class StateMachine_008469d0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual State_008469d0* GetState(int iState);
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void ReadCondition(int iState, int iSocket, int iCondition, const XmlNode_008469d0* pkNode);
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void Finish();
};
// src: GUESS (confidence: low)
class Host_008469d0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual StateMachine_008469d0* Query(const TypeHandle_008464d0& kType);
};
// Whether the objects remember what their files call them.
// src: GUESS (confidence: low) [0x05df8108]
extern bool g_bRemember_0083e9c0;
// src: GUESS (confidence: low)
class StateMachines_00846ff0
{
public:
    // src: GUESS (confidence: low) [0x008469d0]
    void ReadSockets(const XmlNode_008469d0& kNode, Host_008469d0* pkHost);
};

void StateMachines_00846ff0::ReadSockets(const XmlNode_008469d0& kNode, Host_008469d0* pkHost)
{
    StateMachine_008469d0* pkMachine = pkHost->Query(GetType_FIFSMStateMachine());
    int iFrom = 0;
    int iTo = 0;
    int iBothWays = 0;
    int iOrder = 0;
    Children_008469d0 kChildren(kNode);
    String_008469d0 kText;
    Buffer_008469d0 kBuffer(kText);
    while (const XmlNode_008469d0* pkNode = kChildren.Next())
    {
        if (!pkNode->IsNamed("socket", 6))
            continue;
        int iConditions = 0;
        ReadInt_008469d0(*pkNode, &iFrom, "from", 4);
        ReadInt_008469d0(*pkNode, &iTo, "too", 3);
        ReadInt_008469d0(*pkNode, &iBothWays, "bidirectional", 13);
        ReadInt_008469d0(*pkNode, &iOrder, g_szOrder_009c9c00, 5);
        ReadInt_008469d0(*pkNode, &iConditions, g_szConditions_009c9c08, 10);
        State_008469d0* pkState = pkMachine->GetState(iFrom);
        const int iSocket = pkState->AddSocket(iTo, iBothWays != 0, iOrder);
        XmlNode_008469d0 kConditions;
        if (pkNode->FirstNode(&kConditions, g_szConditions2_009c9c14, 10))
        {
            Socket_008469d0* pkSocket = pkState->GetSocket(iSocket);
            Children_008469d0 kItems(kConditions);
            if (iConditions == 0)
            {
                while (const XmlNode_008469d0* pkItem = kItems.Next())
                {
                    if (pkItem->IsNamed(g_szCondition_009c9c20, 9))
                        ++iConditions;
                }
            }
            pkSocket->Reserve(iConditions);
            kItems = Children_008469d0(kConditions);
            while (const XmlNode_008469d0* pkItem = kItems.Next())
            {
                if (!pkItem->IsNamed(g_szCondition2_009c9c2c, 9))
                    continue;
                ReadText_008469d0(*pkItem, kText, g_szType_009c9c38, 4);
                const int iCondition = pkSocket->AddCondition(kText.m_pszData);
                Condition_008469d0* pkCondition = pkSocket->GetCondition(iCondition);
                pkCondition->Read(pkItem);
                pkMachine->ReadCondition(iFrom, iSocket, iCondition, pkItem);
                if (g_bRemember_0083e9c0)
                {
                    String_008469d0 kDescription;
                    ReadText_008469d0(*pkItem, kDescription, g_szDesc_009c9c40, 4);
                    pkCondition->SetDescription((kDescription.m_pszData ? (const String_008469d0&)kDescription
                        : (const String_008469d0&)String_008469d0(g_szNone_009c9b99)).m_pszData);
                }
            }
            pkSocket->Finish();
        }
    }
    pkMachine->Finish();
}
