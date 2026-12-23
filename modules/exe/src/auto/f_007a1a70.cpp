// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: noalias marks the helpers that are handed the lists' addresses but don't keep them; the original
// compiler could see that for itself.
// Sends the list of team colours to the other side as a "TeamColorTypes" message: the types and their two colours.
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
    // src: SDK [0x007a0890]
    __declspec(noalias) void GrowSize(unsigned int uiFit);
};
typedef FFastVector<Elem_0079fce0, false, 0, 0, BaseVector<Elem_0079fce0, false>::FDefaultFastVectorAllocator> Vector_0079fce0;
// src: GUESS (confidence: low)
struct Elem_0079fd80;
typedef FFastVector<Elem_0079fd80, false, 0, 0, BaseVector<Elem_0079fd80, false>::FDefaultFastVectorAllocator> Vector_0079fd80;
// src: GUESS (confidence: low)
struct Elem_007a0890;
typedef FFastVector<Elem_007a0890, false, 0, 0, BaseVector<Elem_007a0890, false>::FDefaultFastVectorAllocator> Vector_007a0890;
// The same container for texts.
// src: SDK
class StringVector_007a1a70
{
public:
    // src: SDK
    StringVector_007a1a70()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: SDK
    ~StringVector_007a1a70() { FireFreeAligned(m_pData); }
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
class Record_007a1a70
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPrimaryColor() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSecondaryColor() = 0;
};
// src: GUESS (confidence: low)
struct ColorValue_007a1a70
{
    // src: GUESS (confidence: low)
    ColorValue_007a1a70() { r = 1.0f; g = 1.0f; b = 1.0f; }

    float r, g, b, a;
};
// The same colour as it is sent: the alpha first, always opaque.
// src: GUESS (confidence: low)
struct SentColor_007a1a70
{
    // src: GUESS (confidence: low)
    SentColor_007a1a70(float fA, float fR, float fG, float fB) : a(fA), r(fR), g(fG), b(fB) {}

    float a, r, g, b;
};
// src: GUESS (confidence: low)
class Color_007a1a70
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    virtual void __stdcall v02() = 0;
    // src: GUESS (confidence: low)
    virtual const ColorValue_007a1a70* __stdcall GetValue() = 0;
};
// Lets go of its colour at the end.
// src: GUESS (confidence: low)
struct ColorHandle_007a1a70
{
    // src: GUESS (confidence: low)
    ColorHandle_007a1a70(Color_007a1a70* pColor) : m_pColor(pColor) {}
    // src: GUESS (confidence: low)
    ~ColorHandle_007a1a70()
    {
        if (m_pColor != 0)
            m_pColor->Release();
    }

    Color_007a1a70* m_pColor;  // +0x00, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Database_007a1a70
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
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v30() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCount() = 0;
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
    // src: GUESS (confidence: low)
    virtual Color_007a1a70* __stdcall GetColor(int iColor) = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    virtual void __stdcall v49() = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    virtual void __stdcall v53() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    // src: GUESS (confidence: low)
    virtual Record_007a1a70* __stdcall GetAt(int iIndex) = 0;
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
            ((Database_007a1a70*)m_pObject)->Release();
    }
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// The same container for colours.
// src: SDK
class ColorVector_007a1a70
{
public:
    // src: SDK
    ColorVector_007a1a70()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: SDK
    ~ColorVector_007a1a70() { FireFreeAligned(m_pData); }
    // src: SDK
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiCurrMaxSize)
            reinterpret_cast<Vector_0079fd80*>(this)->SetSize(uiSize);
    }
    // src: SDK
    unsigned int push_back(const SentColor_007a1a70& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            reinterpret_cast<Vector_007a0890*>(this)->GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) SentColor_007a1a70(kElement);
        return m_uiCurrSize++;
    }

    SentColor_007a1a70* m_pData;  // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};

// Takes the object out of the temporary handle, and lets go of it at the end.
// src: GUESS (confidence: low)
struct Holder_007a1a70
{
    // src: GUESS (confidence: low)
    Holder_007a1a70(OwnedUnkHandle_0066a390& kFrom) : m_pObject((Database_007a1a70*)kFrom.m_pObject) { kFrom.m_pObject = 0; }
    // src: GUESS (confidence: low)
    ~Holder_007a1a70() { m_pObject->Release(); }
    // src: GUESS (confidence: low)
    Database_007a1a70* operator->() const { return m_pObject; }

    Database_007a1a70* m_pObject;  // +0x00, src: GUESS (confidence: low)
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
struct Writer_007a0200;
// src: GUESS (confidence: low)
struct ColorList_007a0200;
// src: GUESS (confidence: low) [0x007a0200]
__declspec(noalias) bool WriteColors_007a0200(const ColorList_007a0200& kList, Writer_007a0200& kWriter);

// src: GUESS (confidence: low)
struct RecordHandle_007a1a70
{
    // src: GUESS (confidence: low)
    RecordHandle_007a1a70(Record_007a1a70* pRecord) : m_pRecord(pRecord) {}
    // src: GUESS (confidence: low)
    ~RecordHandle_007a1a70()
    {
        if (m_pRecord != 0)
            m_pRecord->Release();
    }

    Record_007a1a70* m_pRecord;  // +0x00, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sender_007a1a70
{
public:
    // src: GUESS (confidence: low) [0x007a1a70]
    void SendTypes();

    int m_i00;
    PacketBuffer_007d9a10* m_pBuffer;  // +0x04, src: GUESS (confidence: low)
    unsigned short m_usPlayer;         // +0x08, src: GUESS (confidence: low)
};

void Sender_007a1a70::SendTypes()
{
    Holder_007a1a70 pDatabase(MakeHandle_0066a390());
    int iCount = pDatabase->GetCount();
    StringVector_007a1a70 kTypes;
    ColorVector_007a1a70 kPrimary;
    ColorVector_007a1a70 kSecondary;
    kTypes.Reserve(iCount);
    kPrimary.Reserve(iCount);
    kSecondary.Reserve(iCount);
    for (int i = 0; i < iCount; ++i)
    {
        RecordHandle_007a1a70 kRecord(pDatabase->GetAt(i));
        if (kRecord.m_pRecord != 0)
        {
            kTypes.push_back(kRecord.m_pRecord->GetType());
            ColorValue_007a1a70 kColor1;
            int iColor1 = kRecord.m_pRecord->GetPrimaryColor();
            ColorHandle_007a1a70 pColor1(pDatabase->GetColor(iColor1));
            if (pColor1.m_pColor != 0)
                kColor1 = *pColor1.m_pColor->GetValue();
            kPrimary.push_back(SentColor_007a1a70(1.0f, kColor1.r, kColor1.g, kColor1.b));
            ColorValue_007a1a70 kColor2;
            int iColor2 = kRecord.m_pRecord->GetSecondaryColor();
            ColorHandle_007a1a70 pColor2(pDatabase->GetColor(iColor2));
            if (pColor2.m_pColor != 0)
                kColor2 = *pColor2.m_pColor->GetValue();
            kSecondary.push_back(SentColor_007a1a70(1.0f, kColor2.r, kColor2.g, kColor2.b));
        }
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("TeamColorTypes");
        WriteStringArray_007a0010(reinterpret_cast<const StringArray_007a0010&>(kTypes),
                                  reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
        WriteColors_007a0200(reinterpret_cast<const ColorList_007a0200&>(kPrimary), reinterpret_cast<Writer_007a0200&>(kWriter));
        WriteColors_007a0200(reinterpret_cast<const ColorList_007a0200&>(kSecondary), reinterpret_cast<Writer_007a0200&>(kWriter));
        kWriter.Flush();
    }
}
