// c5d-cflags: -/EHsc -/GL +/GS-
// Starts the sound of the surroundings that goes with the player's civilization, if it has one and none is playing.
#include <string.h>
// src: GUESS (confidence: low)
struct StringHeader_00786340
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_00461890
{
public:
    __forceinline Text_00461890() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline void Reset()
    {
        StringHeader_00786340* pkHeader = (StringHeader_00786340*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    __forceinline ~Text_00461890() { Reset(); }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00461890
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acData[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00786340(Text_00461890& strResult, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Player_00786340
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual const char* __stdcall GetCivilizationName();
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    Handle_0040c140(Handle_0040c140& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_0040c140()
    {
        if (m_pk)
            m_pk->Release();
    }
    Player_00786340* Detach()
    {
        Player_00786340* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Player_00786340* operator->() const { return m_pk; }
    Player_00786340* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);
// src: GUESS (confidence: low)
template <class T> class Ref_00786340
{
public:
    __forceinline explicit Ref_00786340(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_00786340()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Device_00785670
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iKind, const char* szName, int iA, int iB);
    // src: GUESS (confidence: low) [0x00841870]
    int Start(int iSound, float fX, float fY, int iA, float fVolume, int iB, int iC, int iD);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785670* g_pkDevice_00785670;
// src: GUESS (confidence: low)
class Ambience_00786340
{
public:
    // src: GUESS (confidence: low) [0x00786340]
    void Start();
    char m_ac00[0x54];  // src: GUESS (confidence: low)
    int m_iSound;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

void Ambience_00786340::Start()
{
    Ref_00786340<Player_00786340> pkPlayer(CreateHandle_0040c140(m_iPlayer).Detach());
    Text_00461890 strName;
    FixedBuffer_00461890 kBuffer(strName);
    Format_00786340(strName, "AS2D_AMBIENCE_%s_AMBIENCE", pkPlayer->GetCivilizationName());
    _strupr(strName.m_szText);
    int iSound = g_pkDevice_00785670->Play(3, strName.m_szText, 0, 0);
    if (iSound != -1 && m_iSound == 0)
        m_iSound = g_pkDevice_00785670->Start(iSound, -1.0f, -1.0f, -1, -1.0f, -1, -1, -1);
}
