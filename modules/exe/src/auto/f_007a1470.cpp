// c5d-cflags: -/GL -/EHsc
// c5d-review: noalias marks the helpers that are handed the lists' addresses but don't keep them; the original
// compiler could see that for itself.
// Sends two lists to the other side: the civilizations one can play ("CivilizationTypes") and the city-states
// ("CityStateTypes"). Each has the types, the names and the names of the leaders or kinds.
#include <new>
#include <string.h>

// src: LIB
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* dst, unsigned int sizeInBytes, const char* src);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: EXE [0x009a8176]
extern const char g_szEmpty_009a8176[];
// src: EXE [0x009a8177]
extern const char g_szEmpty_009a8177[];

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
    // src: SDK [0x007a0890]
    __declspec(noalias) void GrowSize(unsigned int uiFit);
};
typedef FFastVector<Elem_0079fce0, false, 0, 0, BaseVector<Elem_0079fce0,
    false>::FDefaultFastVectorAllocator> Vector_0079fce0;
// The same container for texts.
// src: SDK
class StringVector_007a1470
{
public:
    // src: SDK
    StringVector_007a1470()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: SDK
    ~StringVector_007a1470() { FireFreeAligned(m_pData); }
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

    // src: SDK
    __forceinline void clear() { m_uiCurrSize = 0; }

    const char** m_pData;          // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};

// src: GUESS (confidence: low)
class Leader_007a1470
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class Civilization_007a1470
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPlayable();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetLeader();
};
// src: GUESS (confidence: low)
class CityState_007a1470
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetLeader();
};
// src: GUESS (confidence: low)
class Database_007a1470
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCivilizations();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCityStates();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual Civilization_007a1470* __stdcall GetCivilization(int iCivilization);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual CityState_007a1470* __stdcall GetCityState(int iCityState);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual Leader_007a1470* __stdcall GetLeader(int iLeader);
};
// src: GUESS (confidence: low)
struct UnkHandle_0066a390
{
    void* m_pObject;  // +0x00, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390 : public UnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pObject != 0)
            ((Database_007a1470*)m_pObject)->Release();
    }
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// Takes the object out of the temporary handle, and lets go of it at the end.
// src: GUESS (confidence: low)
struct Holder_007a1470
{
    // src: GUESS (confidence: low)
    Holder_007a1470(OwnedUnkHandle_0066a390& kFrom)
        : m_pObject((Database_007a1470*)kFrom.m_pObject) { kFrom.m_pObject = 0; }
    // src: GUESS (confidence: low)
    ~Holder_007a1470() { m_pObject->Release(); }
    // src: GUESS (confidence: low)
    Database_007a1470* operator->() const { return m_pObject; }

    Database_007a1470* m_pObject;  // +0x00, src: GUESS (confidence: low)
};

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
    // The same three as they were built into their caller.
    // src: GUESS (confidence: low)
    __forceinline bool WriteUIntInline(unsigned int ui)
    {
        if (m_rem < 4)
            return false;
        *(unsigned int*)m_pCur = ui;
        m_rem -= 4;
        m_pCur += 4;
        return true;
    }
    // src: GUESS (confidence: low)
    __forceinline bool WriteStringInline(const char* s)
    {
        if (!s)
        {
            if (m_rem < 1)
                return false;
            *m_pCur = 0;
            --m_rem;
            ++m_pCur;
            return true;
        }
        unsigned int len = (unsigned int)strlen(s) + 1;
        if (len > m_rem)
            return false;
        strcpy_s(m_pCur, m_rem, s);
        m_rem -= len;
        m_pCur += len;
        return true;
    }
    // src: GUESS (confidence: low)
    __forceinline bool WriteArrayInline(const StringVector_007a1470& kArray)
    {
        if (!WriteUIntInline(kArray.m_uiCurrSize))
            return false;
        bool bOk = true;
        for (unsigned int i = 0; i < kArray.m_uiCurrSize; ++i)
        {
            bool b = WriteStringInline(kArray.m_pData[i]);
            bOk &= b;
        }
        return bOk;
    }

    char* m_pCur;  // src: GUESS (confidence: low)
    unsigned int m_cap;  // src: GUESS (confidence: low)
    unsigned int m_rem;  // src: GUESS (confidence: low)
    int m_i0c;
};
// src: GUESS (confidence: low)
struct PacketWriter_0065c1e0;
// src: GUESS (confidence: low)
struct StringArray_007a0010;
// src: GUESS (confidence: low) [0x007a0010]
__declspec(noalias) bool WriteStringArray_007a0010(const StringArray_007a0010& kArray, PacketWriter_0065c1e0* pWriter);

template <class T>
// src: GUESS (confidence: low)
struct Owned_007a1470
{
    // src: GUESS (confidence: low)
    Owned_007a1470(T* pObject) : m_pObject(pObject) {}
    // src: GUESS (confidence: low)
    ~Owned_007a1470()
    {
        if (m_pObject != 0)
            m_pObject->Release();
    }
    T* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sender_007a1470
{
public:
    // src: GUESS (confidence: low) [0x007a1470]
    void SendTypes();

    int m_i00;
    PacketBuffer_007d9a10* m_pBuffer;  // +0x04, src: GUESS (confidence: low)
    unsigned short m_usPlayer;         // +0x08, src: GUESS (confidence: low)
};

void Sender_007a1470::SendTypes()
{
    Holder_007a1470 pDatabase(MakeHandle_0066a390());
    int iCount = pDatabase->GetCivilizations();
    StringVector_007a1470 kTypes;
    StringVector_007a1470 kNames;
    StringVector_007a1470 kLeaders;
    kTypes.Reserve(iCount);
    kNames.Reserve(iCount);
    kLeaders.Reserve(iCount);
    for (int i = 0; i < iCount; ++i)
    {
        Owned_007a1470<Civilization_007a1470> pRecord(pDatabase->GetCivilization(i));
        if (pRecord.m_pObject != 0 && pRecord.m_pObject->IsPlayable())
        {
            kTypes.push_back(pRecord.m_pObject->GetType());
            kNames.push_back(pRecord.m_pObject->GetName());
            const int iLeader = pRecord.m_pObject->GetLeader();
            Owned_007a1470<Leader_007a1470> pLeader(pDatabase->GetLeader(iLeader));
            if (pLeader.m_pObject != 0)
                kLeaders.push_back(pLeader.m_pObject->GetType());
            else
                kLeaders.push_back(g_szEmpty_009a8176);
        }
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("CivilizationTypes");
        WriteStringArray_007a0010(reinterpret_cast<const StringArray_007a0010&>(kTypes),
                                  reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
        WriteStringArray_007a0010(reinterpret_cast<const StringArray_007a0010&>(kNames),
                                  reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
        WriteStringArray_007a0010(reinterpret_cast<const StringArray_007a0010&>(kLeaders),
                                  reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
        kWriter.Flush();
    }
    kTypes.clear();
    kNames.clear();
    kLeaders.clear();
    int iCityStates = pDatabase->GetCityStates();
    kTypes.Reserve(iCityStates);
    kNames.Reserve(iCityStates);
    kLeaders.Reserve(iCityStates);
    for (int i = 0; i < iCityStates; ++i)
    {
        Owned_007a1470<CityState_007a1470> pRecord(pDatabase->GetCityState(i));
        if (pRecord.m_pObject != 0)
        {
            kTypes.push_back(pRecord.m_pObject->GetType());
            kNames.push_back(pRecord.m_pObject->GetName());
            const int iLeader = pRecord.m_pObject->GetLeader();
            Owned_007a1470<Leader_007a1470> pLeader(pDatabase->GetLeader(iLeader));
            if (pLeader.m_pObject != 0)
                kLeaders.push_back(pLeader.m_pObject->GetType());
            else
                kLeaders.push_back(g_szEmpty_009a8177);
        }
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteStringInline("CityStateTypes");
        kWriter.WriteArrayInline(kTypes);
        kWriter.WriteArrayInline(kNames);
        kWriter.WriteArrayInline(kLeaders);
        kWriter.Flush();
    }
}
