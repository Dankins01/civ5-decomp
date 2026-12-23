// c5d-cflags: -/EHsc
// Destructor of an object with nine FireWorks vectors; the members are destroyed last first.
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// A FireWorks vector of plain data; only what the destructor needs.
// src: GUESS (confidence: low)
struct PlainVector_004f8980
{
    // src: GUESS (confidence: low)
    ~PlainVector_004f8980() { FireFreeAligned(m_pData); }

    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// The same with elements it goes over to destroy, though they have nothing to do.
// src: GUESS (confidence: low)
struct Elem_004f8980
{
    // src: GUESS (confidence: low)
    int m_i;
};
// src: GUESS (confidence: low)
struct ElemVector_004f8980
{
    // src: GUESS (confidence: low)
    ~ElemVector_004f8980() { Free(m_pData, m_uiCurrSize); }
    // src: GUESS (confidence: low)
    void Free(Elem_004f8980* pElements, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pElements[i].~Elem_004f8980();
        FireFreeAligned(pElements);
    }

    // src: GUESS (confidence: low)
    Elem_004f8980* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
class Owner_004f6650
{
public:
    // src: GUESS (confidence: low) [0x004f6650]
    ~Owner_004f6650();

    // src: GUESS (confidence: low)
    int m_ai[0x57];
};

// src: GUESS (confidence: low)
struct OwnerVector_004f8980
{
    // src: GUESS (confidence: low)
    ~OwnerVector_004f8980() { Free(m_pData, m_uiCurrSize); }
    // src: GUESS (confidence: low)
    void Free(Owner_004f6650* pElements, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pElements[i].~Owner_004f6650();
        FireFreeAligned(pElements);
    }

    // src: GUESS (confidence: low)
    Owner_004f6650* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
struct Record_004f6ec0;

// src: GUESS (confidence: low)
struct RecordVector_004f6ec0
{
    // src: GUESS (confidence: low)
    ~RecordVector_004f6ec0() { Free(m_pData, m_uiCurrSize); }
    // src: GUESS (confidence: low)
    void Free(Record_004f6ec0* pElements, unsigned int uiCount)
    {
        DestroyRange(pElements, uiCount);
        FireFreeAligned(pElements);
    }
    // src: GUESS (confidence: low) [0x004f6ec0]
    void DestroyRange(Record_004f6ec0* pRecords, unsigned int uiCount);

    // src: GUESS (confidence: low)
    Record_004f6ec0* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
class Object_004f8980
{
public:
    // src: GUESS (confidence: low) [0x004f8980]
    ~Object_004f8980();

    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    RecordVector_004f6ec0 m_kRecords;
    // src: GUESS (confidence: low)
    OwnerVector_004f8980 m_kOwners;
    // src: GUESS (confidence: low)
    ElemVector_004f8980 m_kPlain24;
    // src: GUESS (confidence: low)
    ElemVector_004f8980 m_kPlain30;
    // src: GUESS (confidence: low)
    ElemVector_004f8980 m_kPlain3c;
    // src: GUESS (confidence: low)
    int m_ai48[6];
    // src: GUESS (confidence: low)
    ElemVector_004f8980 m_kPlain60;
    // src: GUESS (confidence: low)
    PlainVector_004f8980 m_kPlain6c;
    // src: GUESS (confidence: low)
    PlainVector_004f8980 m_kPlain78;
    // src: GUESS (confidence: low)
    PlainVector_004f8980 m_kPlain84;
};

Object_004f8980::~Object_004f8980()
{
}
