// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned_005c79f0(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x009633bc]
extern const char g_szFile_005c79f0[];
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
class First_005c79f0 {
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    First_005c79f0();
private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_005c79f0 {
public:
    // src: GUESS (confidence: low) [0x00850d00]
    Second_005c79f0();
private:
    int m_ai0[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_005c79f0 {
    First_005c79f0 m_kFirst;  // src: GUESS (confidence: low)
    Second_005c79f0 m_kSecond;  // src: GUESS (confidence: low)
    int m_aiItems[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c79f0 {
public:
    // src: GUESS (confidence: low) [0x005c79f0]
    bool Allocate(int iItems);
private:
    // src: GUESS (confidence: low) [0x005c78f0]
    void Release();
    int m_ai0[6];  // src: GUESS (confidence: low)
    Buffer_005c79f0* m_pkBuffer;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
};

bool Object_005c79f0::Allocate(int iItems)
{
    Release();
    void* pBlock = FireMallocAligned_005c79f0(iItems * sizeof(int) + 0xe0, 16, g_szFile_005c79f0, 30, 54, 0);
    if (pBlock)
    {
        m_pkBuffer = (Buffer_005c79f0*)pBlock;
        m_iItems = iItems;
        new (&m_pkBuffer->m_kFirst) First_005c79f0;
        Buffer_005c79f0* pkBuffer = m_pkBuffer;
        if (pkBuffer)
            new (&pkBuffer->m_kSecond) Second_005c79f0;
        return true;
    }
    return false;
}
