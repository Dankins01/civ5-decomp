// c5d-cflags: -/EHsc -/GL
// Constructor.
#include <string.h>

// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    bool m_b04;  // src: GUESS (confidence: low)
    bool m_b05;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    bool m_b2c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Derived_0047e410
{
public:
    // src: GUESS (confidence: low) [0x0047e410]
    Derived_0047e410();

    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Socket_006cd6f0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline Socket_006cd6f0(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};
// src: GUESS (confidence: low) [0x00a17c60 vtable]
class Connection_006cd6f0 : public Socket_006cd6f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Connection_006cd6f0() : Socket_006cd6f0(1011) { m_i30 = 0; }
    // src: GUESS (confidence: low)
    virtual void Unused0();

    int m_i30;  // src: GUESS (confidence: low)
    Derived_0047e410 m_kSettings;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ZeroStruct_0062b0c0
{
public:
    // src: GUESS (confidence: medium) [0x004d6a90]
    ZeroStruct_0062b0c0();

    int m_ai00[134];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathResource_004d6c60
{
public:
    // src: GUESS (confidence: low) [0x004d6e90]
    PathResource_004d6c60& Assign(const wchar_t* szPath);
};
// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    int m_ai00[12];  // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;  // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
struct Ids_006cd6f0
{
    // src: GUESS (confidence: low)
    __forceinline Ids_006cd6f0()
    {
        for (int i = 0; i < 9; ++i)
            m_as00[i] = -1;
    }

    short m_as00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Count_006cd6f0
{
    // src: GUESS (confidence: low)
    __forceinline Count_006cd6f0() : m_i(1) {}

    int m_i;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_006cc420
{
public:
    // src: GUESS (confidence: low) [0x006cd6f0]
    Screen_006cc420();
    // src: GUESS (confidence: low)
    virtual ~Screen_006cc420();
private:
    Count_006cd6f0 m_kReferences;  // src: GUESS (confidence: low)
    void* m_p08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    short m_asFirst[9];  // +0x24, src: GUESS (confidence: low)
    short m_s36;  // src: GUESS (confidence: low)
    short m_s38;  // src: GUESS (confidence: low)
    short m_s3a;  // src: GUESS (confidence: low)
    short m_s3c;  // src: GUESS (confidence: low)
    int m_aiSlots[80];  // +0x40, src: GUESS (confidence: low)
    ZeroStruct_0062b0c0 m_kPath;  // +0x180, src: GUESS (confidence: low)
    bool m_b398;  // src: GUESS (confidence: low)
    bool m_b399;  // src: GUESS (confidence: low)
    Connection_006cd6f0 m_akConnections[2];  // +0x39c, src: GUESS (confidence: low)
    bool m_b464;  // src: GUESS (confidence: low)
    bool m_b465;  // src: GUESS (confidence: low)
};
Screen_006cc420::Screen_006cc420()
    : m_p08(0), m_i0c(0), m_i10(0)
{
    m_i1c = 0;
    m_i20 = 0;
    m_i14 = 0;
    for (int i = 0; i < 9; ++i)
        m_asFirst[i] = -1;
    memset(m_aiSlots, -1, sizeof(m_aiSlots));
    m_s36 = -1;
    m_s38 = -1;
    m_s3a = -1;
    m_s3c = -1;
    Folders_004964f0& kFolders = g_pEngineOwner_0076c1c0->m_kFolders;
    ((PathResource_004d6c60&)m_kPath).Assign(kFolders.GetFolder(0x13));
    m_b398 = false;
    m_b399 = false;
    m_b464 = false;
    m_b465 = false;
    memset(m_aiSlots, -1, sizeof(m_aiSlots));
}
