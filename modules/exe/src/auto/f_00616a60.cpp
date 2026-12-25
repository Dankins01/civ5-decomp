// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE -/GS +/GS-
// Adds a named entry to a registry, or replaces the one of that name. Entries are found by the CRC-32 of the name; the name
// "Default" stands for the entry every search falls back on.
#include <new>
#include <string.h>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;

    unsigned int m_table[256];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);


    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }
};

// src: GUESS (confidence: low)
struct Elem_00616820
{
    char m_ac00[0x3c];
    unsigned int m_uiId;  // +0x3c, src: GUESS (confidence: low)
    int m_i40;
};
// src: GUESS (confidence: low)
struct Elem_006168c0
{
    char m_ac[32];  // src: GUESS (confidence: low)
};
// Built in f_00616820.cpp and f_006168c0.cpp.
// src: SDK [0x00616820]
template <> void FFastVector<Elem_00616820, true, 0x0, 0>::GrowSize(unsigned int);
// src: SDK [0x006168c0]
template <> void FFastVector<Elem_006168c0, true, 0x0, 0>::GrowSize(unsigned int);
// src: GUESS (confidence: low)
__forceinline unsigned int GetId_00616a60(const char* szName)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szName, (unsigned int)strlen(szName), 0xffffffff);
}
// src: GUESS (confidence: low)
class Registry_0075f080
{
public:
    // src: GUESS (confidence: low) [0x00616a60]
    void Add(const char* szName, const Elem_00616820& kEntry);
private:
    // src: GUESS (confidence: low)
    __forceinline Elem_00616820& Find(unsigned int uiId)
    {
        const unsigned int uiSize = m_kEntries.m_uiCurrSize;
        for (unsigned int ui = 0; ui < uiSize; ++ui)
        {
            if (m_kEntries.m_pData[ui].m_uiId == uiId)
                return m_kEntries.m_pData[ui];
        }
        return m_kEntries.m_pData[0];
    }

    FFastVector<Elem_00616820, true, 0x0, 0> m_kEntries;  // src: GUESS (confidence: low)
    FFastVector<Elem_006168c0, true, 0x0, 0> m_kNames;    // src: GUESS (confidence: low)
};

void Registry_0075f080::Add(const char* szName, const Elem_00616820& kEntry)
{
    static unsigned int s_uiDefault = GetId_00616a60("Default");
    unsigned int uiId = GetId_00616a60(szName);
    Elem_00616820& kFound = Find(uiId);
    if (kFound.m_uiId == s_uiDefault)
    {
        m_kEntries.push_back(kEntry);
        m_kEntries.m_pData[m_kEntries.m_uiCurrSize - 1].m_uiId = uiId;
        Elem_006168c0 kName;
        kName.m_ac[0] = 0;
        strcpy_s(kName.m_ac, szName);
        m_kNames.push_back(kName);
    }
    else
    {
        kFound = kEntry;
        kFound.m_uiId = uiId;
    }
}
