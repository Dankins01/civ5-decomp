// The constructor of a nine-slot set (Slots_00884000's seven and two more); the shape of
// f_00883c10.cpp two levels up.

// FireWorks vectors (CvGameCoreSource/FirePlace/include/FireWorks/FFastVector.h), declared here
// with only the members this constructor touches.

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(unsigned int uiStartingMaxSize = 0) { this->m_pData = Alloc(uiStartingMaxSize); }

    // The heap path is left out: it is never taken for a starting size of 0.
    // src: SDK
    T* Alloc(unsigned int uiSize) { return 0; }
};

enum { INVALID_INDEX_0056b280 = 0x0fffffff };

// A 0x100-byte slot: an index pool (free-list head, count, node storage) and more.
// src: GUESS (confidence: low)
struct Slot_0056b280
{
    Slot_0056b280() : m_uiFirstFree(INVALID_INDEX_0056b280), m_iNumAllocated(0), m_i80(0) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;         // +0x00
    // src: GUESS (confidence: low)
    int m_iNumAllocated;                // +0x04
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kNodes;    // +0x08
    char m_pad14[0x6c];
    // src: GUESS (confidence: low)
    int m_i80;                          // +0x80
    char m_pad84[0x7c];
};

// Three slots.
// src: GUESS (confidence: low)
class SlotsBase_0056b280
{
public:
    // src: GUESS (confidence: low) [0x0056b280]
    SlotsBase_0056b280();

    // src: GUESS (confidence: low)
    Slot_0056b280 m_kSlot0;             // +0x000
    // src: GUESS (confidence: low)
    Slot_0056b280 m_kSlot1;             // +0x100
    // src: GUESS (confidence: low)
    Slot_0056b280 m_kSlot2;             // +0x200
};

// Five slots: the base's three and two more.
// src: GUESS (confidence: low)
class Slots_00883c10 : public SlotsBase_0056b280
{
public:
    // src: GUESS (confidence: low) [0x00883c10]
    Slots_00883c10();

    // src: GUESS (confidence: low)
    Slot_0056b280 m_kSlot3;             // +0x300
    // src: GUESS (confidence: low)
    Slot_0056b280 m_kSlot4;             // +0x400
};


// Seven slots: the five of Slots_00883c10 and two more.
// src: GUESS (confidence: low)
class Slots_00884000 : public Slots_00883c10
{
public:
    // src: GUESS (confidence: low) [0x00884000]
    Slots_00884000();

    // src: GUESS (confidence: low)
    Slot_0056b280 m_kSlot5;             // +0x500
    // src: GUESS (confidence: low)
    Slot_0056b280 m_kSlot6;             // +0x600
};

// Nine slots: the seven of Slots_00884000 and two more.
// src: GUESS (confidence: low)
class Slots_0056bb10 : public Slots_00884000
{
public:
    // src: GUESS (confidence: low) [0x0056bb10]
    Slots_0056bb10();

    // src: GUESS (confidence: low)
    Slot_0056b280 m_kSlot7;             // +0x700
    // src: GUESS (confidence: low)
    Slot_0056b280 m_kSlot8;             // +0x800
};

Slots_0056bb10::Slots_0056bb10()
{
}
