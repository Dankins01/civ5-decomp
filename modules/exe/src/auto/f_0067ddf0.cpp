// c5d-cflags: -/EHsc -/GL
// Answers the interface's questions for the active player's two colours, white and black standing in when there is no
// active player; any other question goes to the general lookup.

// What the game's libraries hand out: whoever takes it over empties it.
// src: GUESS (confidence: low)
template <class T>
class Lent_0067ddf0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_0067ddf0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    T* m_pk;
};
// src: GUESS (confidence: low)
template <class T>
class Handle_0067ddf0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_0067ddf0(const Lent_0067ddf0<T>& k) : m_pk(const_cast<Lent_0067ddf0<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline explicit Handle_0067ddf0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0067ddf0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    // src: GUESS (confidence: low)
    __forceinline bool operator!() const { return m_pk == 0; }

    T* m_pk;
};
// src: GUESS (confidence: low)
struct Color_0067ddf0
{
    // src: GUESS (confidence: low)
    __forceinline Color_0067ddf0(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fR, float fG, float fB, float fA)
    {
        r = fR;
        g = fG;
        b = fB;
        a = fA;
    }
    float r;
    float g;
    float b;
    float a;
};
// src: GUESS (confidence: low)
class ColorEntry_0067ddf0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall AddRef();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual const Color_0067ddf0* __stdcall GetColor();
};
// src: GUESS (confidence: low)
class PlayerColor_0067ddf0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall AddRef();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPrimaryColor();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSecondaryColor();
};
// src: GUESS (confidence: low)
class Player_0067ddf0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall AddRef();
    // src: GUESS (confidence: low)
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
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlayerColor();
};
// src: GUESS (confidence: low)
class Session_0067ddf0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall AddRef();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
class Database_0067ddf0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall AddRef();
    // src: GUESS (confidence: low)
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
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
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
    virtual void __stdcall V2c();
    // src: GUESS (confidence: low)
    virtual ColorEntry_0067ddf0* __stdcall GetColorEntry(int iColor);
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual PlayerColor_0067ddf0* __stdcall GetPlayerColorEntry(int iPlayerColor);
};

// src: GUESS (confidence: low) [0x006c7ea0]
Lent_0067ddf0<Database_0067ddf0> GetDatabase_0067ddf0();
// src: GUESS (confidence: low) [0x006c7f30]
Lent_0067ddf0<Session_0067ddf0> GetSession_0067ddf0();
// src: GUESS (confidence: low) [0x006c7fd0]
Lent_0067ddf0<Player_0067ddf0> GetPlayer_0067ddf0(int iPlayer);
// src: GUESS (confidence: low) [0x00627fa0]
bool LookUpColor_0067ddf0(unsigned int uiName, Color_0067ddf0* pkColor, int iPlayer);

// src: GUESS (confidence: low) [0x0067ddf0]
bool __stdcall GetNamedColor_0067ddf0(unsigned int uiName, Color_0067ddf0* pkColor)
{
    if (uiName == 0x8f4455c8)
    {
        const Handle_0067ddf0<Database_0067ddf0> kDatabase(GetDatabase_0067ddf0());
        const Handle_0067ddf0<Session_0067ddf0> kSession(GetSession_0067ddf0());
        const int iPlayer = kSession->GetActivePlayer();
        if (iPlayer != -1)
        {
            const Handle_0067ddf0<Player_0067ddf0> kPlayer(GetPlayer_0067ddf0(iPlayer));
            const int iPlayerColor = kPlayer->GetPlayerColor();
            const Handle_0067ddf0<PlayerColor_0067ddf0> kPlayerColor(kDatabase->GetPlayerColorEntry(iPlayerColor));
            if (!kPlayerColor)
                return false;
            const Handle_0067ddf0<ColorEntry_0067ddf0> kColor(kDatabase->GetColorEntry(kPlayerColor->GetPrimaryColor()));
            const Color_0067ddf0& kFound = *kColor->GetColor();
            pkColor->Set(kFound.r, kFound.g, kFound.b, kFound.a);
            return true;
        }
        else
        {
            pkColor->r = 1.0f;
            pkColor->g = 0.0f;
            pkColor->b = 1.0f;
            pkColor->a = 1.0f;
            return true;
        }
    }
    if (uiName == 0x164d0472)
    {
        const Handle_0067ddf0<Database_0067ddf0> kDatabase(GetDatabase_0067ddf0());
        const Handle_0067ddf0<Session_0067ddf0> kSession(GetSession_0067ddf0());
        const int iPlayer = kSession->GetActivePlayer();
        if (iPlayer != -1)
        {
            const Handle_0067ddf0<Player_0067ddf0> kPlayer(GetPlayer_0067ddf0(iPlayer));
            const int iPlayerColor = kPlayer->GetPlayerColor();
            const Handle_0067ddf0<PlayerColor_0067ddf0> kPlayerColor(kDatabase->GetPlayerColorEntry(iPlayerColor));
            if (!kPlayerColor)
                return false;
            const Handle_0067ddf0<ColorEntry_0067ddf0> kColor(kDatabase->GetColorEntry(kPlayerColor->GetSecondaryColor()));
            const Color_0067ddf0& kFound = *kColor->GetColor();
            pkColor->Set(kFound.r, kFound.g, kFound.b, kFound.a);
            return true;
        }
        else
        {
            pkColor->r = 0.0f;
            pkColor->g = 1.0f;
            pkColor->b = 1.0f;
            pkColor->a = 1.0f;
            return true;
        }
    }
    return LookUpColor_0067ddf0(uiName, pkColor, -1);
}
