// c5d-cflags: -/EHsc -/GL
// The text the object's owner (virtual 106) has for something, or an empty one without an owner.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class FStringA
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        // src: GUESS (confidence: low)
        int m_iAllocLength;
        // src: GUESS (confidence: low)
        int m_iDataLength;
        // src: GUESS (confidence: low)
        unsigned short m_bLocked;
        // src: GUESS (confidence: low)
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: low)
    FStringA();
    // src: GUESS (confidence: low)
    FStringA(const FStringA& kOther);
    // src: GUESS (confidence: low)
    ~FStringA();
    // src: GUESS (confidence: low) [0x00422d30]
    FStringA& operator=(const FStringA& kOther);
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    // src: GUESS (confidence: low)
    char* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringA::Data s_FStringAInitData; // src: SDK [0x060274bc]

// src: GUESS (confidence: low)
inline FStringA::FStringA()
    : m_psz(reinterpret_cast<char*>(&s_FStringAInitData + 1))
{
}

// src: GUESS (confidence: low)
inline FStringA::~FStringA()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = reinterpret_cast<char*>(&s_FStringAInitData + 1);
}

// src: GUESS (confidence: low)
class TextOwner_004483f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Slot03();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot05();
    // src: GUESS (confidence: low)
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual void Slot07();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot09();
    // src: GUESS (confidence: low)
    virtual void Slot0A();
    // src: GUESS (confidence: low)
    virtual void Slot0B();
    // src: GUESS (confidence: low)
    virtual void Slot0C();
    // src: GUESS (confidence: low)
    virtual void Slot0D();
    // src: GUESS (confidence: low)
    virtual void Slot0E();
    // src: GUESS (confidence: low)
    virtual void Slot0F();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot11();
    // src: GUESS (confidence: low)
    virtual void Slot12();
    // src: GUESS (confidence: low)
    virtual FStringA GetText(int iWhat);
};

// src: GUESS (confidence: low)
class Object_004483f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Slot03();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot05();
    // src: GUESS (confidence: low)
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual void Slot07();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot09();
    // src: GUESS (confidence: low)
    virtual void Slot0A();
    // src: GUESS (confidence: low)
    virtual void Slot0B();
    // src: GUESS (confidence: low)
    virtual void Slot0C();
    // src: GUESS (confidence: low)
    virtual void Slot0D();
    // src: GUESS (confidence: low)
    virtual void Slot0E();
    // src: GUESS (confidence: low)
    virtual void Slot0F();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot11();
    // src: GUESS (confidence: low)
    virtual void Slot12();
    // src: GUESS (confidence: low)
    virtual void Slot13();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot15();
    // src: GUESS (confidence: low)
    virtual void Slot16();
    // src: GUESS (confidence: low)
    virtual void Slot17();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot19();
    // src: GUESS (confidence: low)
    virtual void Slot1A();
    // src: GUESS (confidence: low)
    virtual void Slot1B();
    // src: GUESS (confidence: low)
    virtual void Slot1C();
    // src: GUESS (confidence: low)
    virtual void Slot1D();
    // src: GUESS (confidence: low)
    virtual void Slot1E();
    // src: GUESS (confidence: low)
    virtual void Slot1F();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Slot21();
    // src: GUESS (confidence: low)
    virtual void Slot22();
    // src: GUESS (confidence: low)
    virtual void Slot23();
    // src: GUESS (confidence: low)
    virtual void Slot24();
    // src: GUESS (confidence: low)
    virtual void Slot25();
    // src: GUESS (confidence: low)
    virtual void Slot26();
    // src: GUESS (confidence: low)
    virtual void Slot27();
    // src: GUESS (confidence: low)
    virtual void Slot28();
    // src: GUESS (confidence: low)
    virtual void Slot29();
    // src: GUESS (confidence: low)
    virtual void Slot2A();
    // src: GUESS (confidence: low)
    virtual void Slot2B();
    // src: GUESS (confidence: low)
    virtual void Slot2C();
    // src: GUESS (confidence: low)
    virtual void Slot2D();
    // src: GUESS (confidence: low)
    virtual void Slot2E();
    // src: GUESS (confidence: low)
    virtual void Slot2F();
    // src: GUESS (confidence: low)
    virtual void Slot30();
    // src: GUESS (confidence: low)
    virtual void Slot31();
    // src: GUESS (confidence: low)
    virtual void Slot32();
    // src: GUESS (confidence: low)
    virtual void Slot33();
    // src: GUESS (confidence: low)
    virtual void Slot34();
    // src: GUESS (confidence: low)
    virtual void Slot35();
    // src: GUESS (confidence: low)
    virtual void Slot36();
    // src: GUESS (confidence: low)
    virtual void Slot37();
    // src: GUESS (confidence: low)
    virtual void Slot38();
    // src: GUESS (confidence: low)
    virtual void Slot39();
    // src: GUESS (confidence: low)
    virtual void Slot3A();
    // src: GUESS (confidence: low)
    virtual void Slot3B();
    // src: GUESS (confidence: low)
    virtual void Slot3C();
    // src: GUESS (confidence: low)
    virtual void Slot3D();
    // src: GUESS (confidence: low)
    virtual void Slot3E();
    // src: GUESS (confidence: low)
    virtual void Slot3F();
    // src: GUESS (confidence: low)
    virtual void Slot40();
    // src: GUESS (confidence: low)
    virtual void Slot41();
    // src: GUESS (confidence: low)
    virtual void Slot42();
    // src: GUESS (confidence: low)
    virtual void Slot43();
    // src: GUESS (confidence: low)
    virtual void Slot44();
    // src: GUESS (confidence: low)
    virtual void Slot45();
    // src: GUESS (confidence: low)
    virtual void Slot46();
    // src: GUESS (confidence: low)
    virtual void Slot47();
    // src: GUESS (confidence: low)
    virtual void Slot48();
    // src: GUESS (confidence: low)
    virtual void Slot49();
    // src: GUESS (confidence: low)
    virtual void Slot4A();
    // src: GUESS (confidence: low)
    virtual void Slot4B();
    // src: GUESS (confidence: low)
    virtual void Slot4C();
    // src: GUESS (confidence: low)
    virtual void Slot4D();
    // src: GUESS (confidence: low)
    virtual void Slot4E();
    // src: GUESS (confidence: low)
    virtual void Slot4F();
    // src: GUESS (confidence: low)
    virtual void Slot50();
    // src: GUESS (confidence: low)
    virtual void Slot51();
    // src: GUESS (confidence: low)
    virtual void Slot52();
    // src: GUESS (confidence: low)
    virtual void Slot53();
    // src: GUESS (confidence: low)
    virtual void Slot54();
    // src: GUESS (confidence: low)
    virtual void Slot55();
    // src: GUESS (confidence: low)
    virtual void Slot56();
    // src: GUESS (confidence: low)
    virtual void Slot57();
    // src: GUESS (confidence: low)
    virtual void Slot58();
    // src: GUESS (confidence: low)
    virtual void Slot59();
    // src: GUESS (confidence: low)
    virtual void Slot5A();
    // src: GUESS (confidence: low)
    virtual void Slot5B();
    // src: GUESS (confidence: low)
    virtual void Slot5C();
    // src: GUESS (confidence: low)
    virtual void Slot5D();
    // src: GUESS (confidence: low)
    virtual void Slot5E();
    // src: GUESS (confidence: low)
    virtual void Slot5F();
    // src: GUESS (confidence: low)
    virtual void Slot60();
    // src: GUESS (confidence: low)
    virtual void Slot61();
    // src: GUESS (confidence: low)
    virtual void Slot62();
    // src: GUESS (confidence: low)
    virtual void Slot63();
    // src: GUESS (confidence: low)
    virtual void Slot64();
    // src: GUESS (confidence: low)
    virtual void Slot65();
    // src: GUESS (confidence: low)
    virtual void Slot66();
    // src: GUESS (confidence: low)
    virtual void Slot67();
    // src: GUESS (confidence: low)
    virtual void Slot68();
    // src: GUESS (confidence: low)
    virtual void Slot69();
    // src: GUESS (confidence: low)
    virtual TextOwner_004483f0* GetOwner();

    // src: GUESS (confidence: low) [0x004483f0]
    FStringA GetText(int iWhat);
};

FStringA Object_004483f0::GetText(int iWhat)
{
    FStringA strText;
    if (GetOwner())
        strText = GetOwner()->GetText(iWhat);
    return strText;
}
