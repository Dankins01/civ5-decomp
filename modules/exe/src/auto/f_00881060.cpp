// c5d-cflags: -/EHsc +/GS- -/GL
#include <string.h>
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_00881060
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00881060
{
public:
    __forceinline Text_00881060() { m_pszData = (char*)GetInitData() + 0x0c; }
    __forceinline ~Text_00881060()
    {
        Header_00881060* pBlock = GetHeader();
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        GetInitData();
    }
    __forceinline Header_00881060* GetHeader() const { return (Header_00881060*)m_pszData - 1; }
    void Assign(int iLength, const char* szText, int iStart);
    static void* GetInitData();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TextBuffer_00881060
{
    // src: GUESS (confidence: low) [0x008808c0]
    TextBuffer_00881060(Text_00881060& kText);
    char m_acData[0x3c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Crc32_00881060
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* szText, unsigned int uiLength, unsigned int uiSeed) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern const Crc32_00881060 g_kCrc32_00881060;
// src: GUESS (confidence: low)
class CriticalSection_00881060
{
public:
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_00881060
{
public:
    virtual void v0();
    virtual void v1();
    virtual int GetFirst();
    virtual int GetSecond();
    int m_ai04[3];  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00881060
{
    unsigned int m_uiHash;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00881060
{
public:
    // src: GUESS (confidence: low) [0x00880f90]
    void Add(const Entry_00881060& kEntry);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Registry_00881060
{
public:
    void Register(Source_00881060* pkSource);
    int m_ai00[20];  // src: GUESS (confidence: low)
    CriticalSection_00881060 m_kLock;  // src: GUESS (confidence: low)
    List_00881060 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00881060]
void Registry_00881060::Register(Source_00881060* pkSource)
{
    Text_00881060 kText;
    TextBuffer_00881060 kBuffer(kText);
    kText.Assign(pkSource->m_szName ? strlen(pkSource->m_szName) : 0, pkSource->m_szName, 0);
    Entry_00881060 kEntry;
    kEntry.m_uiHash = g_kCrc32_00881060.Update(kText.m_pszData, kText.GetHeader()->m_iLength, 0xffffffff);
    kEntry.m_iFirst = pkSource->GetFirst();
    kEntry.m_iSecond = pkSource->GetSecond();
    m_kLock.Enter();
    m_kList.Add(kEntry);
    m_kLock.Leave();
}
