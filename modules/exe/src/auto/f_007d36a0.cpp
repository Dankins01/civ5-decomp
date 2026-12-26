// c5d-cflags: -/EHsc -/GL
// Opens the connection of a session: makes the object for it, tells its two neighbours about it, and starts it.
// src: GUESS (confidence: low) [0x00423640]
void Reset_00423640();
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize);
// src: GUESS (confidence: low)
class Class_006fc790
{
public:
    // src: GUESS (confidence: low) [0x007da7b0]
    Class_006fc790(int iOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_007d36a0
{
    char m_ac00[0x18];  // src: GUESS (confidence: low)
    float m_fDelay;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Link_007d36a0
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Start(int iMode);
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual void Func020();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Func040();
    virtual void Func044();
    virtual void Func048();
    virtual void Func04c();
    virtual void Func050();
    virtual void Func054();
    virtual void Func058();
    virtual void Func05c();
    virtual void Func060();
    virtual void Func064();
    virtual void Func068();
    virtual void Func06c();
    virtual void Func070();
    virtual void Func074();
    virtual void Func078();
    virtual void Func07c();
    virtual void Func080();
    virtual void Func084();
    virtual void Func088();
    virtual void Func08c();
    virtual void Func090();
    virtual void Func094();
    virtual void Func098();
    virtual void SetTimeout(float fSeconds);
    virtual void Func0a0();
    virtual void Func0a4();
    virtual void Func0a8();
    virtual void Func0ac();
    virtual void Func0b0();
    virtual void Func0b4();
    virtual void Func0b8();
    virtual void Func0bc();
    virtual void Func0c0();
    virtual void Func0c4();
    virtual void Func0c8();
    virtual void Func0cc();
    virtual void Func0d0();
    virtual void Func0d4();
    virtual void Func0d8();
    virtual void Func0dc();
    virtual void Func0e0();
    virtual void Func0e4();
    virtual void Func0e8();
    virtual void Func0ec();
    virtual void Func0f0();
    virtual void Func0f4();
    virtual void Func0f8();
    virtual void Func0fc();
    virtual void Func100();
    virtual void Func104();
    virtual void Func108();
    virtual void Func10c();
    virtual void Func110();
    virtual void Func114();
    virtual void Func118();
    virtual void Func11c();
    virtual void Func120();
    virtual void Func124();
    virtual void Func128();
    virtual Settings_007d36a0* GetSettings();
    __forceinline void SetSecond(int iId) { m_iSecond = iId; }
    __forceinline void SetFirst(int iId) { m_iFirst = iId; }
    int m_iId;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Neighbour_007d36a0
{
    __forceinline void SetOther(int iId) { m_iOther = iId; }
    int m_i00;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iOther;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_007d36a0
{
public:
    // src: GUESS (confidence: low) [0x0043a3c0]
    int Add(Class_006fc790* pkObject);
    // src: GUESS (confidence: low) [0x0043a3f0]
    Link_007d36a0* Find(int iId);
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_007d36a0* g_pkHost_007d36a0;
// src: GUESS (confidence: low)
class Session_007d8060
{
public:
    // src: GUESS (confidence: low) [0x007d36a0]
    void OpenNet();
    Link_007d36a0* m_pkLink;  // src: GUESS (confidence: low)
    Neighbour_007d36a0* m_pkFirst;  // src: GUESS (confidence: low)
    Neighbour_007d36a0* m_pkSecond;  // src: GUESS (confidence: low)
};

inline int GetId_007d36a0(const Link_007d36a0* pk) { return pk ? pk->m_iId : -1; }
inline int GetId_007d36a0(const Neighbour_007d36a0* pk) { return pk ? pk->m_iId : -1; }

void Session_007d8060::OpenNet()
{
    Reset_00423640();
    m_pkLink = g_pkHost_007d36a0->Find(g_pkHost_007d36a0->Add(new Class_006fc790((int)this)));
    if (m_pkLink)
    {
        if (m_pkSecond)
        {
            m_pkLink->SetSecond(GetId_007d36a0(m_pkSecond));
            m_pkSecond->SetOther(m_pkLink ? m_pkLink->m_iId : -1);
        }
        if (m_pkFirst)
            m_pkLink->SetFirst(GetId_007d36a0(m_pkFirst));
        m_pkLink->GetSettings()->m_fDelay = 0.125f;
        m_pkLink->SetTimeout(10.0f);
        m_pkLink->Start(0);
    }
}
