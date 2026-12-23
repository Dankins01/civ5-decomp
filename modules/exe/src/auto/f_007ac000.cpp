// c5d-cflags: -/GL -/EHsc
// c5d-review: noalias marks the helpers that are handed the list's address but don't keep it; the original
// compiler could see that for itself.
// Sends the names of all known unit types to the other side as an "UpdateUnitTypes" message.
#include <map>
#include <new>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class ObjectPool_006a4750
{
public:
    // src: GUESS (confidence: low) [0x006a4750]
    __declspec(noalias) void Grow(unsigned int uiFit);
};
// src: GUESS (confidence: low)
struct Elem_0079fce0;
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector
{
public:
    // src: SDK [0x0079fce0]
    __declspec(noalias) void SetSize(unsigned int uiSize);
};
typedef FFastVector<Elem_0079fce0, false, 0, 0, BaseVector<Elem_0079fce0, false>::FDefaultFastVectorAllocator> Vector_0079fce0;
// The same container for texts.
// src: SDK
class StringVector_007ac000
{
public:
    // src: SDK
    StringVector_007ac000()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: SDK
    ~StringVector_007ac000() { FireFreeAligned(m_pData); }
    // src: SDK
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiCurrMaxSize)
            reinterpret_cast<Vector_0079fce0*>(this)->SetSize(uiSize);
    }
    // src: SDK
    unsigned int push_back(const char* const& szElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            reinterpret_cast<ObjectPool_006a4750*>(this)->Grow(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) const char*(szElement);
        return m_uiCurrSize++;
    }

    const char** m_pData;          // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};

// src: GUESS (confidence: low)
struct UnitType_007ac000
{
    int m_i00;
};
// The known unit types, by where their name starts in the block of names.
// src: GUESS (confidence: low) [0x00a34454]
extern std::map<unsigned int, UnitType_007ac000> g_kUnitTypes_00a34454;
// src: GUESS (confidence: low) [0x00a3443c]
extern const char* g_szNames_00a3443c;

// src: GUESS (confidence: low)
struct PacketBuffer_007d9a10;
// src: GUESS (confidence: low)
class PacketWriter_007d9a10
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007d9a10(PacketBuffer_007d9a10* pBuffer, unsigned short usPlayer);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();

    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct PacketWriter_0065c1e0;
// src: GUESS (confidence: low)
struct StringArray_007a0010;
// src: GUESS (confidence: low) [0x007a0010]
__declspec(noalias) bool WriteStringArray_007a0010(const StringArray_007a0010& kArray, PacketWriter_0065c1e0* pWriter);

// src: GUESS (confidence: low)
class Sender_007ac000
{
public:
    // src: GUESS (confidence: low) [0x007ac000]
    void SendUnitTypes();

    int m_i00;
    PacketBuffer_007d9a10* m_pBuffer;  // +0x04, src: GUESS (confidence: low)
    unsigned short m_usPlayer;         // +0x08, src: GUESS (confidence: low)
};

void Sender_007ac000::SendUnitTypes()
{
    StringVector_007ac000 kTypes;
    kTypes.Reserve(g_kUnitTypes_00a34454.size());
    std::map<unsigned int, UnitType_007ac000>::const_iterator itEnd = g_kUnitTypes_00a34454.end();
    for (std::map<unsigned int, UnitType_007ac000>::const_iterator it = g_kUnitTypes_00a34454.begin(); it != itEnd; ++it)
        kTypes.push_back(g_szNames_00a3443c + it->first);
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("UpdateUnitTypes");
        WriteStringArray_007a0010(reinterpret_cast<const StringArray_007a0010&>(kTypes),
                                  reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
        kWriter.Flush();
    }
}
