// c5d-cflags: -/EHsc -/GL
// Takes over a formation from the editor: a new one is only announced to the other side, a known
// one is copied and all its properties are sent.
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
struct Properties_007ab8b0
{
    int m_ai[17];
};

// src: GUESS (confidence: low)
struct Formation_007ab8b0
{
    int m_iId;
    char m_acName[32];
    Properties_007ab8b0 m_kProperties;  // +0x24
};

// src: GUESS (confidence: low)
class PropertyReader_007ab8b0
{
public:
    float Read(const Properties_007ab8b0* pProperties);
};

// One property that can be tuned: its name and the call that reads it.
// src: GUESS (confidence: low)
struct Property_007ab8b0
{
    // src: GUESS (confidence: low)
    __forceinline float Get(const Properties_007ab8b0* pProperties) const
    {
        float (PropertyReader_007ab8b0::*pfnRead)(const Properties_007ab8b0*) = m_pfnRead;
        return (m_pReader->*pfnRead)(pProperties);
    }

    const char* m_szName;
    int m_ai04[3];
    PropertyReader_007ab8b0* m_pReader;                                       // +0x10
    float (PropertyReader_007ab8b0::*m_pfnRead)(const Properties_007ab8b0*);  // +0x14
    int m_ai18[2];
};

// src: GUESS (confidence: low) [0x00b28178]
extern Property_007ab8b0 g_akProperties_00b28178[15];

// src: GUESS (confidence: low)
class FormationLink_007ab8b0
{
public:
    // src: GUESS (confidence: low) [0x007ab8b0]
    void SetFormation(const Formation_007ab8b0* pFormation);

    int m_i00;
    PacketBuffer_007d9a10* m_pBuffer;
    unsigned short m_usHeader;
    char m_ac0000a[0x24de3];
    char m_acName[32];                      // +0x24ded
    Properties_007ab8b0 m_kProperties;      // +0x24e10
};

void FormationLink_007ab8b0::SetFormation(const Formation_007ab8b0* pFormation)
{
    if (pFormation->m_iId == 0)
    {
        if (m_pBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
            kWriter.WriteString("AddFormation");
            kWriter.WriteString(pFormation->m_acName);
            kWriter.Flush();
        }
    }
    else
    {
        if (m_pBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
            kWriter.WriteString("SetFormation");
            kWriter.WriteString(pFormation->m_acName);
            kWriter.Flush();
        }
        strcpy_s(m_acName, pFormation->m_acName);
        m_kProperties = pFormation->m_kProperties;
        const Property_007ab8b0* pProperty = g_akProperties_00b28178;
        for (int i = 0; i < 15; ++i, ++pProperty)
        {
            float fValue = pProperty->Get(&m_kProperties);
            if (m_pBuffer)
            {
                PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
                kWriter.WriteString("UpdateFormationProperty");
                kWriter.WriteString(pProperty->m_szName);
                kWriter.WriteFloat(fValue);
                kWriter.Flush();
            }
        }
    }
}
