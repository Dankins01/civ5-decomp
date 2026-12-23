// c5d-cflags: -/EHsc -/GL
// Starts showing a formation under a name: with the link's own context as the current one, queues the
// formation's properties, stops what is running and sets up the scene; then announces the
// formation to the other side.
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
    char* m_pCur;
    unsigned int m_cap;
    unsigned int m_rem;
    PacketBuffer_007d9a10* m_pBuf;
};

// The properties of a formation.
// src: GUESS (confidence: low)
struct Entry_0075f080
{
    int m_ai[17];
};
// src: GUESS (confidence: low)
class Registry_0075f080
{
public:
    // src: GUESS (confidence: low) [0x00616110]
    Entry_0075f080* GetEntry(const char* pszName) const;
};
// src: GUESS (confidence: low) [0x00a33f80]
extern Registry_0075f080 g_kFormations_00a33f80;

// src: GUESS (confidence: low)
struct MessageBody1c_007ad430
{
    char m_acName[0x20];
    Entry_0075f080 m_kProperties;  // +0x20
};
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x007ad430]
    MessageBody1c_007ad430* PushMessage1c();
    char m_pad[0x28];
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_007d2800 g_msgQueues_007ae100[];
// The current entry of three tables.
// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;

// Makes an entry the current one for as long as it lives.
// src: GUESS (confidence: low)
template <int* piCurrent> struct Scope_007ae100
{
    __forceinline explicit Scope_007ae100(int iEntry) : m_iEntry(iEntry), m_iPrevious(*piCurrent) { *piCurrent = iEntry; }
    __forceinline ~Scope_007ae100() { *piCurrent = m_iPrevious; }
    int m_iEntry;
    int m_iPrevious;
};

// Makes an entry the current one of all three tables.
// src: GUESS (confidence: low)
struct ContextScope_007ae100
{
    __forceinline explicit ContextScope_007ae100(int iEntry) : m_kFirst(iEntry), m_kSecond(iEntry), m_kThird(iEntry) {}
    __forceinline ~ContextScope_007ae100() {}
    Scope_007ae100<&g_currentHandler_00668db0> m_kFirst;
    Scope_007ae100<&g_handler_02894a00> m_kSecond;
    Scope_007ae100<&g_Idx_00583620> m_kThird;
};

// src: GUESS (confidence: low) [0x009aa094]
extern const char g_szAddFormation_009aa094[];
// src: GUESS (confidence: low) [0x009aa0a4]
extern const char g_szSetFormation_009aa0a4[];

// src: GUESS (confidence: low)
class FormationLink_007ae100
{
public:
    // src: GUESS (confidence: low) [0x007ae100]
    void Show(const char* szName, const char* szFormation);
    // src: GUESS (confidence: low) [0x007ad9b0]
    void StopSystems();
    // src: GUESS (confidence: low) [0x007ad790]
    void SetUp(const char* szName);

    int m_i00;
    PacketBuffer_007d9a10* m_pBuffer;  // +0x04
    unsigned short m_usHeader;         // +0x08
    char m_ac0a[0x24e4a];
    int m_iContext;                    // +0x24e54
};

void FormationLink_007ae100::Show(const char* szName, const char* szFormation)
{
    ContextScope_007ae100 kScope(m_iContext);
    const Entry_0075f080* pEntry = g_kFormations_00a33f80.GetEntry(szFormation);
    MessageBody1c_007ad430* pBody = g_msgQueues_007ae100[g_handler_02894a00].PushMessage1c();
    strcpy_s(pBody->m_acName, szName);
    pBody->m_kProperties = *pEntry;
    StopSystems();
    SetUp(szName);
    if (m_pBuffer)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
        kWriter.WriteString(g_szAddFormation_009aa094);
        kWriter.WriteString(szName);
        kWriter.Flush();
    }
    if (m_pBuffer)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
        kWriter.WriteString(g_szSetFormation_009aa0a4);
        kWriter.WriteString(szName);
        kWriter.Flush();
    }
}
