// c5d-cflags: -/EHsc -/GL
#include <new>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_007a80a0[];
extern const char* const g_aszNames_007a80a0[];
struct Buffer_007a80a0;
// src: GUESS (confidence: low)
class PacketWriter_007a80a0 {
public:
    PacketWriter_007a80a0(Buffer_007a80a0* pkBuffer, unsigned short usId);
    bool WriteString(const char* szText);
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
class ArrayBase_007a80a0 {
public:
    ArrayBase_007a80a0() : m_uiSize(0), m_uiCapacity(0), m_ppszData(0) {}
    ~ArrayBase_007a80a0() {}
    const char** m_ppszData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringArray_007a80a0 : public ArrayBase_007a80a0 {
public:
    StringArray_007a80a0(unsigned int uiCapacity) { m_ppszData = Allocate(uiCapacity); }
    ~StringArray_007a80a0() { FireFreeAligned(m_ppszData); }
    const char** Allocate(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            const char** ppszData = (const char**)FireMallocAligned(uiCount * 4, 4, g_szFile_007a80a0, 0x55, 0, 0);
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
    void GrowSize(unsigned int uiFit);
};
void StringArray_007a80a0::GrowSize(unsigned int uiFit)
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
bool WriteStringArray_007a80a0(const StringArray_007a80a0& kArray, PacketWriter_007a80a0* pkWriter);
bool WriteStringArray_007a80a0(const StringArray_007a80a0& kArray, PacketWriter_007a80a0* pkWriter)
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
class Sender_007a80a0 {
public:
    void Send();
    int m_i00;  // src: GUESS (confidence: low)
    Buffer_007a80a0* m_pkBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usId;  // src: GUESS (confidence: low)
};
void Sender_007a80a0::Send()
{
    StringArray_007a80a0 kNames(5);
    for (unsigned int i = 1; i < 5; ++i)
        kNames.push_back(g_aszNames_007a80a0[i]);
    if (m_pkBuffer)
    {
        PacketWriter_007a80a0 kWriter(m_pkBuffer, m_usId);
        kWriter.WriteString("UpdateTerrainPiecePriorities");
        WriteStringArray_007a80a0(kNames, &kWriter);
        kWriter.Flush();
    }
}
