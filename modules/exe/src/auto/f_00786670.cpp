// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Tells in text where the ears of the sound engine are, and how far they are from the unit or city that the player has
// picked.

// src: GUESS (confidence: low)
struct Buffer_00786670
{
    // src: GUESS (confidence: low)
    __forceinline Buffer_00786670()
    {
        m_sRefs = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x100;
        m_iLength = 0;
    }

    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
    char m_acText[0x100];
};
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00786670();
// src: GUESS (confidence: low)
class String_00786670
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00786670() { m_pszData = (char*)GetInitData_00786670() + 0x0c; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~String_00786670();
    // src: GUESS (confidence: low) [0x00423f00]
    void Attach(Buffer_00786670* pkBuffer);

    char* m_pszData;
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00786670(String_00786670& strText, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Vec3_00786670
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00786670() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}

    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Vec4_00786670
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00786670& operator-=(const Vec3_00786670& k)
    {
        m_fX -= k.m_fX;
        m_fY -= k.m_fY;
        m_fZ -= k.m_fZ;
        return *this;
    }
    // src: GUESS (confidence: low) [0x007857d0]
    float GetLength() const;

    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};
// src: GUESS (confidence: low)
struct Hex_00786670
{
    int m_iX;
    int m_iY;
    int m_iZ;
};
// src: GUESS (confidence: low)
class Transform_00786670
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_00786670 FromPosition(int iX, int iY) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern const Transform_00786670 g_kTransform_00786670;
// src: GUESS (confidence: low)
class View_00786670
{
public:
    // src: GUESS (confidence: low) [0x004c0a50]
    Vec4_00786670 Project(const Hex_00786670& kHex) const;

    char m_ac00[9];
    bool m_bReady;  // +0x09
};
// src: GUESS (confidence: low) [0x00c16574]
extern View_00786670* g_pkView_00786670;

// src: GUESS (confidence: low)
class Ears_00786670
{
public:
    // src: GUESS (confidence: low) [0x0087dd80]
    void GetPlace(Vec3_00786670* pkPlace) const;
};
// src: GUESS (confidence: low)
class Engine_00786670
{
public:
    // src: GUESS (confidence: low) [0x0086c4a0]
    Ears_00786670* GetEars();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00786670* g_pkEngine_00786670;

// What the player has picked; counted.
// src: GUESS (confidence: low)
class Picked_00786670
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetX();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetY();
};
// src: GUESS (confidence: low)
struct PickedHandle_00786670
{
    // src: GUESS (confidence: low)
    __forceinline PickedHandle_00786670(Picked_00786670* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~PickedHandle_00786670()
    {
        if (m_pk)
            m_pk->Release();
    }

    Picked_00786670* m_pk;
};
// src: GUESS (confidence: low)
class Game_00786670
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall V01();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual Picked_00786670* GetPicked();
};
// src: GUESS (confidence: low)
struct Owner_00786670
{
    int m_ai00[52];
    Game_00786670* m_pkGame;  // +0xd0
};
// src: GUESS (confidence: low) [0x00b49338]
extern Owner_00786670* g_pkOwner_00786670;

// src: GUESS (confidence: low)
struct Tag_00786670
{
    int m_i;
};
// src: GUESS (confidence: low)
struct Range_00786670
{
    // src: GUESS (confidence: low)
    Range_00786670() : m_i(0) {}

    int m_i;
};
// src: GUESS (confidence: low)
struct Defaults_00786670
{
    int m_i;
};
// src: GUESS (confidence: low) [0x02c573a8]
extern Defaults_00786670 g_kDefaults_00786670;
// src: GUESS (confidence: low)
class ListBase_00786670
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    ListBase_00786670(Tag_00786670 kFirst, Range_00786670 kLast, const Defaults_00786670& kDefaults);

    int m_ai00[39];
};

// src: GUESS (confidence: low) [0x009a3919]
extern const char g_szNone_009a3919[];

// src: GUESS (confidence: low) [0x00786670]
const char* DescribeEars_00786670()
{
    if (!g_pkEngine_00786670 || !g_pkView_00786670 || !g_pkView_00786670->m_bReady)
        return g_szNone_009a3919;
    static Buffer_00786670 s_kBuffer;
    s_kBuffer.m_acText[0] = 0;
    String_00786670 strText;
    strText.Attach(&s_kBuffer);
    const Ears_00786670* pkEars = g_pkEngine_00786670->GetEars();
    if (pkEars)
    {
        Vec3_00786670 kPlace;
        pkEars->GetPlace(&kPlace);
        const float fHeight = kPlace.m_fZ * 0.015625f;
        const PickedHandle_00786670 kPicked(g_pkOwner_00786670->m_pkGame->GetPicked());
        if (kPicked.m_pk)
        {
            ListBase_00786670 kList(Tag_00786670(), Range_00786670(), g_kDefaults_00786670);
            const int iY = kPicked.m_pk->GetY();
            const int iX = kPicked.m_pk->GetX();
            Vec4_00786670 kThere = g_pkView_00786670->Project(g_kTransform_00786670.FromPosition(iX, iY));
            kThere -= kPlace;
            Format_00786670(strText, "%.2f;%.2f;%.2f;%.2f;%.2f", kPlace.m_fX, kPlace.m_fY, kPlace.m_fZ, fHeight, kThere.GetLength() * 0.015625f);
        }
        else
        {
            Format_00786670(strText, "%.2f;%.2f;%.2f;%.2f;None", kPlace.m_fX, kPlace.m_fY, kPlace.m_fZ, fHeight);
        }
    }
    return s_kBuffer.m_acText;
}
