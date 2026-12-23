// c5d-cflags: -/GL -/EHsc
// c5d-review: noalias marks the helpers that are handed the lists' addresses but don't keep them; the original
// compiler could see that for itself.
// Sends the list of game speeds to the other side as a "GameSpeedTypes" message: the types, their names and the default one.
#include <new>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// An empty text of its own (the exe doesn't share it).
// src: EXE [0x009a818b]
extern const char g_szEmpty_009a818b[];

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
class StringVector_007a2170
{
public:
    // src: SDK
    StringVector_007a2170()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: SDK
    ~StringVector_007a2170() { FireFreeAligned(m_pData); }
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
class Record_007a2170
{
public:
    virtual unsigned int __stdcall AddRef() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName() = 0;
};
// src: GUESS (confidence: low)
class Database_007a2170
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCount() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v30() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    virtual void __stdcall v35() = 0;
    virtual void __stdcall v36() = 0;
    virtual void __stdcall v37() = 0;
    virtual void __stdcall v38() = 0;
    virtual void __stdcall v39() = 0;
    virtual void __stdcall v40() = 0;
    virtual void __stdcall v41() = 0;
    virtual void __stdcall v42() = 0;
    virtual void __stdcall v43() = 0;
    virtual void __stdcall v44() = 0;
    virtual void __stdcall v45() = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    // src: GUESS (confidence: low)
    virtual Record_007a2170* __stdcall GetAt(int iIndex) = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    virtual void __stdcall v53() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    virtual void __stdcall v56() = 0;
    virtual void __stdcall v57() = 0;
    virtual void __stdcall v58() = 0;
    virtual void __stdcall v59() = 0;
    virtual void __stdcall v60() = 0;
    virtual void __stdcall v61() = 0;
    virtual void __stdcall v62() = 0;
    virtual void __stdcall v63() = 0;
    virtual void __stdcall v64() = 0;
    virtual void __stdcall v65() = 0;
    virtual void __stdcall v66() = 0;
    virtual void __stdcall v67() = 0;
    virtual void __stdcall v68() = 0;
    virtual void __stdcall v69() = 0;
    virtual void __stdcall v70() = 0;
    virtual void __stdcall v71() = 0;
    virtual void __stdcall v72() = 0;
    virtual void __stdcall v73() = 0;
    virtual void __stdcall v74() = 0;
    virtual void __stdcall v75() = 0;
    virtual void __stdcall v76() = 0;
    virtual void __stdcall v77() = 0;
    virtual void __stdcall v78() = 0;
    virtual void __stdcall v79() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetDefault() = 0;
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
            ((Database_007a2170*)m_pObject)->Release();
    }
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// Takes the object out of the temporary handle, and lets go of it at the end.
// src: GUESS (confidence: low)
struct Holder_007a2170
{
    // src: GUESS (confidence: low)
    Holder_007a2170(OwnedUnkHandle_0066a390& kFrom) : m_pObject((Database_007a2170*)kFrom.m_pObject) { kFrom.m_pObject = 0; }
    // src: GUESS (confidence: low)
    ~Holder_007a2170() { m_pObject->Release(); }
    // src: GUESS (confidence: low)
    Database_007a2170* operator->() const { return m_pObject; }

    Database_007a2170* m_pObject;  // +0x00, src: GUESS (confidence: low)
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

    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct PacketWriter_0065c1e0;
// src: GUESS (confidence: low)
struct StringArray_007a0010;
// src: GUESS (confidence: low) [0x007a0010]
__declspec(noalias) bool WriteStringArray_007a0010(const StringArray_007a0010& kArray, PacketWriter_0065c1e0* pWriter);

// src: GUESS (confidence: low)
class Sender_007a2170
{
public:
    // src: GUESS (confidence: low) [0x007a2170]
    void SendTypes();

    int m_i00;
    PacketBuffer_007d9a10* m_pBuffer;  // +0x04, src: GUESS (confidence: low)
    unsigned short m_usPlayer;         // +0x08, src: GUESS (confidence: low)
};

void Sender_007a2170::SendTypes()
{
    Holder_007a2170 pDatabase(MakeHandle_0066a390());
    int iCount = pDatabase->GetCount();
    StringVector_007a2170 kTypes;
    StringVector_007a2170 kNames;
    kTypes.Reserve(iCount);
    kNames.Reserve(iCount);
    for (int i = 0; i < iCount; ++i)
    {
        Record_007a2170* pRecord = pDatabase->GetAt(i);
        if (pRecord != 0)
        {
            kTypes.push_back(pRecord->GetType());
            kNames.push_back(pRecord->GetName());
            pRecord->Release();
        }
    }
    const char* szDefault = g_szEmpty_009a818b;
    int iDefault = pDatabase->GetDefault();
    if (iDefault > 0 && iDefault < iCount)
    {
        Record_007a2170* pRecord = pDatabase->GetAt(iDefault);
        if (pRecord != 0)
        {
            szDefault = pRecord->GetType();
            pRecord->Release();
        }
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("GameSpeedTypes");
        WriteStringArray_007a0010(reinterpret_cast<const StringArray_007a0010&>(kTypes),
                                  reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
        WriteStringArray_007a0010(reinterpret_cast<const StringArray_007a0010&>(kNames),
                                  reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
        kWriter.WriteString(szDefault);
        kWriter.Flush();
    }
}
