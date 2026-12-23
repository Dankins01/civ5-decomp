// c5d-cflags: -/EHsc -/GL
// Sets up a formation of the given name: queues the message that creates it, copies the properties of the
// formation registered under that name and sends all of them to the other side.
#include <string.h>

// src: GUESS (confidence: low)
struct PacketBuffer_007d9a10;

// src: GUESS (confidence: low)
struct PacketWriter_007d9a10
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007d9a10(PacketBuffer_007d9a10* pBuffer, unsigned short usHeader);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* sz);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    template <class T> __forceinline bool Write(T kValue)
    {
        if (m_rem < sizeof(T))
            return false;
        *(T*)m_pCur = kValue;
        m_rem -= sizeof(T);
        m_pCur += sizeof(T);
        return true;
    }
    // Floats go out as their raw bits.
    // src: GUESS (confidence: low)
    __forceinline bool WriteFloat(float fValue) { return Write(*(int*)&fValue); }
    char* m_pCur;                    // src: GUESS (confidence: low)
    unsigned int m_cap;              // src: GUESS (confidence: low)
    unsigned int m_rem;              // src: GUESS (confidence: low)
    PacketBuffer_007d9a10* m_pBuf;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Properties_007ad790
{
    int m_ai[17];
};

// src: GUESS (confidence: low)
class PropertyReader_007ad790
{
public:
    float Read(const Properties_007ad790* pProperties);
};

// One property that can be tuned: its name and the call that reads it.
// src: GUESS (confidence: low)
struct Property_007ad790
{
    // src: GUESS (confidence: low)
    __forceinline float Get(const Properties_007ad790* pProperties) const
    {
        float (PropertyReader_007ad790::*pfnRead)(const Properties_007ad790*) = m_pfnRead;
        return (m_pReader->*pfnRead)(pProperties);
    }

    const char* m_szName;
    int m_ai04[3];
    PropertyReader_007ad790* m_pReader;                                       // +0x10
    float (PropertyReader_007ad790::*m_pfnRead)(const Properties_007ad790*);  // +0x14
    int m_ai18[2];
};

// src: GUESS (confidence: low) [0x00b28178]
extern Property_007ad790 g_akProperties_00b28178[15];

// src: GUESS (confidence: low)
class Registry_007ad790
{
public:
    // src: GUESS (confidence: low) [0x00616110]
    const Properties_007ad790* GetEntry(const char* szName) const;
};
// src: GUESS (confidence: low) [0x00a33f80]
extern Registry_007ad790 g_kFormations_007ad790;

// src: GUESS (confidence: low)
struct Create_007ad790
{
    int m_i00;
    int m_i04;
    char m_acName[32];  // +0x08
    bool m_b28;
};
// src: GUESS (confidence: low)
class MessageQueue_007ad790
{
public:
    // src: GUESS (confidence: low) [0x007ad590]
    Create_007ad790* PushMessage();
    char m_pad[0x28];
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_007ad790 g_akQueues_007ad790[];
// The current entry of three tables.
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFirst_007ad790;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iSecond_007ad790;
// src: GUESS (confidence: low) [0x02895780]
extern int g_iThird_007ad790;

// Makes an entry the current one for as long as it lives.
// src: GUESS (confidence: low)
template <int* piCurrent> struct Scope_007ad790
{
    __forceinline explicit Scope_007ad790(int iEntry) : m_iEntry(iEntry), m_iPrevious(*piCurrent) { *piCurrent = iEntry; }
    __forceinline ~Scope_007ad790() { *piCurrent = m_iPrevious; }
    int m_iEntry;
    int m_iPrevious;
};
// Makes an entry the current one of all three tables.
// src: GUESS (confidence: low)
struct ContextScope_007ad790
{
    __forceinline explicit ContextScope_007ad790(int iEntry) : m_kFirst(iEntry), m_kSecond(iEntry), m_kThird(iEntry) {}
    __forceinline ~ContextScope_007ad790() {}
    Scope_007ad790<&g_iFirst_007ad790> m_kFirst;
    Scope_007ad790<&g_iSecond_007ad790> m_kSecond;
    Scope_007ad790<&g_iThird_007ad790> m_kThird;
};

// src: GUESS (confidence: low)
class FormationLink_007ad790
{
public:
    // src: GUESS (confidence: low) [0x007ad790]
    void SetUp(const char* szName);

    int m_i00;
    PacketBuffer_007d9a10* m_pBuffer;
    unsigned short m_usHeader;
    char m_ac0000a[0x24de3];
    char m_acName[32];                  // +0x24ded
    Properties_007ad790 m_kProperties;  // +0x24e10
    int m_iContext;                     // +0x24e54
};

// "UpdateFormationProperty". The exe has two copies of this text, and this function uses the first.
// src: EXE [0x009aa07c]
extern const char g_szUpdateFormationProperty_009aa07c[];

void FormationLink_007ad790::SetUp(const char* szName)
{
    ContextScope_007ad790 kScope(m_iContext);
    Create_007ad790* pCreate = g_akQueues_007ad790[g_iSecond_007ad790].PushMessage();
    pCreate->m_i00 = 0;
    pCreate->m_i04 = 0;
    pCreate->m_b28 = true;
    strcpy_s(pCreate->m_acName, szName);
    strcpy_s(m_acName, szName);
    m_kProperties = *g_kFormations_007ad790.GetEntry(szName);
    const Property_007ad790* pProperty = g_akProperties_00b28178;
    for (int i = 0; i < 15; ++i, ++pProperty)
    {
        float fValue = pProperty->Get(&m_kProperties);
        if (m_pBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
            kWriter.WriteString(g_szUpdateFormationProperty_009aa07c);
            kWriter.WriteString(pProperty->m_szName);
            kWriter.WriteFloat(fValue);
            kWriter.Flush();
        }
    }
}
