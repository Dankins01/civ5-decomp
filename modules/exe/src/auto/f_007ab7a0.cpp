// c5d-cflags: -/EHsc -/GL
// Tells the screen the primary team colour, then adds the colours of every player colour and of every player.

// src: GUESS (confidence: low)
class PlayerColor_007ab7a0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual int __stdcall GetPrimaryColor();
    virtual int __stdcall GetSecondaryColor();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual int __stdcall GetTextColor();
};

// src: GUESS (confidence: low)
class Civ_007ab7a0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual int __stdcall GetPrimary();
    virtual int __stdcall GetSecondary();
};

// src: GUESS (confidence: low)
class Database_007ab7a0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual int __stdcall GetNumA();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual int __stdcall GetNumB();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual PlayerColor_007ab7a0* __stdcall GetA(int i);
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual Civ_007ab7a0* __stdcall GetB(int i);
};

// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    __forceinline ~OwnedUnkHandle_0066a390()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    __forceinline Database_007ab7a0* Detach()
    {
        Database_007ab7a0* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Database_007ab7a0* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
template <class T> struct Holder_007ab7a0
{
    __forceinline Holder_007ab7a0(T* p) : m_p(p) {}
    __forceinline ~Holder_007ab7a0()
    {
        if (m_p)
            m_p->Release();
    }
    __forceinline T* operator->() const { return m_p; }
    __forceinline operator bool() const { return m_p != 0; }
    T* m_p;
};

// src: GUESS (confidence: low)
struct Sender_0079d640
{
    // src: GUESS (confidence: low) [0x0079d640]
    void Send(const char* szName, const float& fA, const float& fB, const float& fC);
};

// src: GUESS (confidence: low)
class Screen_007ab7a0 : public Sender_0079d640
{
public:
    // src: GUESS (confidence: low) [0x007ab7a0]
    void UpdateColors();
    // src: GUESS (confidence: low) [0x007ab370]
    void AddTeamColor(int iPrimary, int iSecondary);
    char m_ac00000[0x24dd0];
    float m_f24dd0;
    float m_f24dd4;
    float m_f24dd8;
};

void Screen_007ab7a0::UpdateColors()
{
    Send("UpdatePrimaryTeamColor", m_f24dd0, m_f24dd4, m_f24dd8);
    Database_007ab7a0* pDatabase = MakeHandle_0066a390().Detach();
    int iNumA = pDatabase->GetNumA();
    for (int i = 0; i < iNumA; ++i)
    {
        Holder_007ab7a0<PlayerColor_007ab7a0> pColor(pDatabase->GetA(i));
        if (pColor)
        {
            int iPrimary = pColor->GetPrimaryColor();
            int iText = pColor->GetTextColor();
            AddTeamColor(iPrimary, iText);
        }
    }
    int iNumB = pDatabase->GetNumB();
    for (int i = 0; i < iNumB; ++i)
    {
        Holder_007ab7a0<Civ_007ab7a0> pCiv(pDatabase->GetB(i));
        if (pCiv)
        {
            int iPrimary = pCiv->GetPrimary();
            int iSecondary = pCiv->GetSecondary();
            AddTeamColor(iPrimary, iSecondary);
        }
    }
    pDatabase->Release();
}
