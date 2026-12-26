// c5d-cflags: -/EHsc -/GL
#include <new>
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x00a16da8]
extern const char g_szFile_007a7f00[];
// src: GUESS (confidence: low) [0x00a2a550]
extern const char* const g_aszNames_007a7f00[];
struct Buffer_007a7f00;
// src: GUESS (confidence: low)
class PacketWriter_007a7f00 {
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007a7f00(Buffer_007a7f00* pkBuffer, unsigned short usId);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    bool WriteUInt(unsigned int uiValue)
    {
        if (m_uiRemaining < 4)
            return false;
        *(unsigned int*)m_pcCurrent = uiValue;
        m_uiRemaining -= 4;
        m_pcCurrent += 4;
        return true;
    }
    char* m_pcCurrent;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ArrayBase_007a7f00 {
public:
    ArrayBase_007a7f00() : m_uiSize(0), m_uiCapacity(0), m_ppszData(0) {}
    ~ArrayBase_007a7f00() {}
    const char** m_ppszData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringArray_007a7f00 : public ArrayBase_007a7f00 {
public:
    StringArray_007a7f00(unsigned int uiCapacity) { m_ppszData = Allocate(uiCapacity); }
    ~StringArray_007a7f00() { FireFreeAligned(m_ppszData); }
    const char** Allocate(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            const char** ppszData = (const char**)FireMallocAligned(uiCount * 4, 4, g_szFile_007a7f00, 0x55, 0, 0);
            m_uiCapacity = uiCount;
            return ppszData;
        }
        return 0;
    }
    unsigned int push_back(const char* const& szText)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)&m_ppszData[m_uiSize]) const char*(szText);
        return m_uiSize++;
    }
    // src: GUESS (confidence: low) [0x006a4750]
    void GrowSize(unsigned int uiFit);
};
void StringArray_007a7f00::GrowSize(unsigned int uiFit)
{
    const unsigned int uiOldCapacity = m_uiCapacity;
    if (m_uiCapacity == 0)
        m_uiCapacity = 1;
    while (uiFit >= m_uiCapacity)
    {
        const unsigned int uiDoubled = m_uiCapacity << 1;
        if (uiDoubled < m_uiCapacity)
        {
            m_uiCapacity = uiFit;
            break;
        }
        m_uiCapacity = uiDoubled;
    }
    const char** ppszData = Allocate(m_uiCapacity);
    if (ppszData)
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
            new ((void*)&ppszData[i]) const char*(m_ppszData[i]);
        FireFreeAligned(m_ppszData);
        m_ppszData = ppszData;
    }
    else
        m_uiCapacity = uiOldCapacity;
}
// src: GUESS (confidence: low) [0x007a0010]
bool WriteStringArray_007a7f00(const StringArray_007a7f00& kArray, PacketWriter_007a7f00* pkWriter);
bool WriteStringArray_007a7f00(const StringArray_007a7f00& kArray, PacketWriter_007a7f00* pkWriter)
{
    unsigned int uiSize = kArray.m_uiSize;
    if (pkWriter->WriteUInt(uiSize))
    {
        bool bWritten = true;
        for (unsigned int i = 0; i < uiSize; ++i)
        {
            const char* szText = kArray.m_ppszData[i];
            bool bThis = pkWriter->WriteString(szText);
            bWritten &= bThis;
        }
        return bWritten;
    }
    return false;
}
// src: GUESS (confidence: low)
class Sender_007a7f00 {
public:
    void Send();
    int m_i00;  // src: GUESS (confidence: low)
    Buffer_007a7f00* m_pkBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007a7f00]
void Sender_007a7f00::Send()
{
    StringArray_007a7f00 kNames(28);
    for (unsigned int i = 0; i < 28; ++i)
        kNames.push_back(g_aszNames_007a7f00[i]);
    if (m_pkBuffer)
    {
        PacketWriter_007a7f00 kWriter(m_pkBuffer, m_usId);
        kWriter.WriteString("UpdateTerrainTypes");
        WriteStringArray_007a7f00(kNames, &kWriter);
        kWriter.Flush();
    }
}
