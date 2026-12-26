// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// c5d-review: __declspec(noalias) on the send function: without it stores to locals passed to it come in another order
// Tells the screen the two colours of a team: looks up the team's pair of colours and then what the two are.
// src: GUESS (confidence: low)
struct Color_007aaf20
{
    float r, g, b, a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Color_007ab370
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual const Color_007aaf20* __stdcall GetColor();
};
// src: GUESS (confidence: low)
class PlayerColor_007ab7a0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPrimaryColor();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSecondaryColor();
};
// src: GUESS (confidence: low)
class Database_007ab7a0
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
    virtual void __stdcall Unused14();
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
    virtual Color_007ab370* __stdcall GetColorInfo(int iColor);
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
    virtual PlayerColor_007ab7a0* __stdcall GetPlayerColorInfo(int iPlayerColor);
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    __forceinline ~OwnedUnkHandle_0066a390()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Database_007ab7a0* Detach()
    {
        Database_007ab7a0* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Database_007ab7a0* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_007ab7a0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_007ab7a0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_007ab7a0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    __forceinline operator bool() const { return m_p != 0; }
    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sender_007aaf20
{
public:
    // src: GUESS (confidence: low) [0x007aaf20]
    __declspec(noalias) void Send(const char* szName, const char* const& szText, const Color_007aaf20& kFirst,
                                  const Color_007aaf20& kSecond);
};
// src: GUESS (confidence: low)
class Screen_007ab7a0 : public Sender_007aaf20
{
public:
    // src: GUESS (confidence: low) [0x007ab370]
    void AddTeamColor(int iName, int iPlayerColor);
};

void Screen_007ab7a0::AddTeamColor(int iName, int iPlayerColor)
{
    Database_007ab7a0* pDatabase = MakeHandle_0066a390().Detach();
    {
        Holder_007ab7a0<PlayerColor_007ab7a0> pInfo(pDatabase->GetPlayerColorInfo(iPlayerColor));
        if (pInfo)
        {
            int iPrimary = pInfo->GetPrimaryColor();
            int iSecondary = pInfo->GetSecondaryColor();
            Holder_007ab7a0<Color_007ab370> pPrimary(pDatabase->GetColorInfo(iPrimary));
            Holder_007ab7a0<Color_007ab370> pSecondary(pDatabase->GetColorInfo(iSecondary));
            if (pPrimary && pSecondary)
            {
                Color_007aaf20 kSecondary = *pSecondary->GetColor();
                Color_007aaf20 kPrimary = *pPrimary->GetColor();
                Send("AddTeamColor", reinterpret_cast<const char* const&>(iName), kSecondary, kPrimary);
            }
        }
    }
    pDatabase->Release();
}
