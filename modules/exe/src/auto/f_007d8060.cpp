// c5d-cflags: -/EHsc -/GL +/GS-
// Joins a game that others have open: first looks whether all the additional content it needs is there, tells the setup
// which content the game uses, and then opens the connection.

// src: EXE [0x009c1424]
extern const char g_szDlcRequired_009c1424[];
// src: EXE [0x009c1434]
extern const char g_szDlcHosted_009c1434[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_007d8060();
// src: GUESS (confidence: low)
class String_007d8060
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
    __forceinline String_007d8060() { m_pszData = (char*)GetInitData_007d8060() + 0x0c; }
    // src: GUESS (confidence: low)
    String_007d8060(const String_007d8060& kOther);
    // src: GUESS (confidence: low) [0x004218f0]
    String_007d8060(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~String_007d8060()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_007d8060() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_007d8060() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x00460580]
    void Truncate(int iLength);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Append(const String_007d8060& kOther) { Write(GetLength(), kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline String_007d8060& operator=(const String_007d8060& kOther)
    {
        Assign(kOther.GetLength(), kOther.m_pszData, 0);
        return *this;
    }
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Key_007d8060 : public String_007d8060
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Key_007d8060(const char* szText);
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Key_007d8060();
};
// src: GUESS (confidence: low)
class SmallBuffer_007d8060
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    explicit SmallBuffer_007d8060(String_007d8060& strTo);
    char m_ac00[0x8c];
};
// src: GUESS (confidence: low)
struct Id_007d8060
{
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Ids_007d8060
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pNext;
        Node* m_pPrevious;
        Id_007d8060 m_kId;
    };
    // src: GUESS (confidence: low) [0x006237d0]
    Ids_007d8060();
    // src: GUESS (confidence: low) [0x00495980]
    ~Ids_007d8060();
    int m_iAllocator;
    Node* m_pHead;
    int m_iSize;
};
// src: GUESS (confidence: low) [0x006238a0]
bool ReadIds_007d8060(const String_007d8060& strIds, Ids_007d8060& kIds);
// src: GUESS (confidence: low) [0x006239f0]
bool HasAll_007d8060(const Ids_007d8060& kIds, Ids_007d8060& kMissing);
// src: GUESS (confidence: low) [0x00623a50]
int RemoveMissing_007d8060(Ids_007d8060& kIds, int iFlags, void* pOwner);
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_007d8060(const Id_007d8060& kId, String_007d8060& strTo, int iFlags);
// src: GUESS (confidence: low)
class Setup_007d8060
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearContent();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused34();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused39();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused40();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused41();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused42();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused43();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused44();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused45();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused46();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused47();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused48();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused49();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused50();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused51();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused52();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused53();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused54();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused55();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused56();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused57();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused58();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused59();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused60();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused61();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused62();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused63();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused64();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused65();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused66();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused67();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused68();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused69();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused70();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused71();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused72();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused73();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused74();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused75();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused76();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused77();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused78();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetContent(const Id_007d8060& kId, bool bAllowed);
};
// src: GUESS (confidence: low)
struct SetupHandle_007d8060
{
    // src: GUESS (confidence: low)
    SetupHandle_007d8060(const SetupHandle_007d8060& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_007d8060()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007d8060* Detach()
    {
        Setup_007d8060* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007d8060* operator->() const { return m_p; }
    Setup_007d8060* m_p;
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_007d8060 CreateSetup_007d8060();
// src: GUESS (confidence: low)
class Content_007d8060
{
public:
    // src: GUESS (confidence: low) [0x007aea40]
    void GetFree(Ids_007d8060& kIds);
    int m_i00;
};
// src: GUESS (confidence: low)
class Engine_007d8060
{
public:
    char m_ac000[0xabc];
    Content_007d8060 m_kContent; // +0xabc
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007d8060* g_pEngine_007d8060;
// src: GUESS (confidence: low)
class Lobby_007d8060
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Leave();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual String_007d8060 GetData(int iLobby, const String_007d8060& strKey);
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual void Unused32();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual int GetKind(int iLobby);
};
// src: GUESS (confidence: low)
class Address_007d8060
{
public:
    // src: GUESS (confidence: low) [0x0043ad40]
    Address_007d8060();
    // src: GUESS (confidence: low) [0x0043ada0]
    ~Address_007d8060();
    char m_ac00[0x20];
};
// src: GUESS (confidence: low)
class Net_007d8060
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual int Connect(int iPort, int iLobby, Address_007d8060* pAddress, int iFlags, void* pUser);
};
// src: GUESS (confidence: low) [0x007d35d0]
void LoadAsserts_007d8060();
// src: GUESS (confidence: low)
class Session_007d8060
{
public:
    // src: GUESS (confidence: low) [0x007d8060]
    int Join(int iLobby);
    // src: GUESS (confidence: low)
    template <class Key>
    __forceinline String_007d8060 GetLobbyData(int iLobby, const char* szKey)
    {
        Key strKey(szKey);
        return m_pLobby->GetData(iLobby, strKey);
    }
    // src: GUESS (confidence: low) [0x007d36a0]
    void OpenNet();
    // src: GUESS (confidence: low) [0x007d7090]
    void Disconnect(int iReason);
    Net_007d8060* m_pNet;       // +0x00
    int m_i04;
    Lobby_007d8060* m_pLobby;   // +0x08
    char m_ac00c[0x140];
    int m_eProblem;        // +0x14c
    String_007d8060 m_strMissing; // +0x150
};

int Session_007d8060::Join(int iLobby)
{
    int eResult = 4;
    if (m_pLobby)
    {
        if (m_pLobby->GetKind(iLobby) == 3)
        {
            Ids_007d8060 kFree;
            g_pEngine_007d8060->m_kContent.GetFree(kFree);
            CreateSetup_007d8060()->ClearContent();
            for (Ids_007d8060::Node* pNode = kFree.m_pHead->m_pNext; pNode != kFree.m_pHead; pNode = pNode->m_pNext)
                CreateSetup_007d8060()->SetContent(pNode->m_kId, true);
        }
        else
        {
            String_007d8060 strRequired = GetLobbyData<String_007d8060>(iLobby, g_szDlcRequired_009c1424);
            Ids_007d8060 kRequired;
            Ids_007d8060 kMissing;
            ReadIds_007d8060(strRequired, kRequired);
            if (!HasAll_007d8060(kRequired, kMissing))
            {
                strRequired.Truncate(0);
                for (Ids_007d8060::Node* pNode = kMissing.m_pHead->m_pNext; pNode != kMissing.m_pHead; pNode = pNode->m_pNext)
                {
                    String_007d8060 strId;
                    SmallBuffer_007d8060 kId(strId);
                    IdToString_007d8060(pNode->m_kId, strId, 0);
                    strRequired.Append(strId);
                }
                m_pLobby->Leave();
                m_eProblem = 1;
                m_strMissing = strRequired;
                return 4;
            }
            String_007d8060 strHosted = GetLobbyData<Key_007d8060>(iLobby, g_szDlcHosted_009c1434);
            Ids_007d8060 kHosted;
            ReadIds_007d8060(strHosted, kHosted);
            RemoveMissing_007d8060(kHosted, 0, 0);
            CreateSetup_007d8060()->ClearContent();
            for (Ids_007d8060::Node* pNode = kHosted.m_pHead->m_pNext; pNode != kHosted.m_pHead; pNode = pNode->m_pNext)
                CreateSetup_007d8060()->SetContent(pNode->m_kId, true);
        }
    }
    if (m_pNet == 0)
    {
        OpenNet();
        if (m_pNet)
        {
            LoadAsserts_007d8060();
            Address_007d8060 kAddress;
            eResult = m_pNet->Connect(0xf268, iLobby, &kAddress, 0, 0);
            if (eResult != 1)
            {
                if (eResult == 5)
                    m_eProblem = 2;
                Disconnect(1);
            }
        }
        if (m_pLobby && eResult != 1)
            m_pLobby->Leave();
    }
    return eResult;
}
