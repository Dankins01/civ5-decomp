// c5d-cflags: -/arch:SSE2
// Assignment for a settings record whose last member is an intrusively reference-counted pointer.

// src: GUESS (confidence: low)
class RefCounted_00875620
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefCounted_00875620();
    void AddRef() { ++m_iRefCount; }
    void Release()
    {
        if (--m_iRefCount <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_iRefCount;                // +0x4
};

// src: GUESS (confidence: low)
template <class T> class RefPtr_00875620
{
public:
    RefPtr_00875620& operator=(const RefPtr_00875620& kOther)
    {
        if (m_p != kOther.m_p)
        {
            if (kOther.m_p)
                kOther.m_p->AddRef();
            if (m_p)
                m_p->Release();
            m_p = kOther.m_p;
        }
        return *this;
    }

    T* m_p;
};

// src: GUESS (confidence: low)
class Record_00875620
{
public:
    // src: GUESS (confidence: low) [0x00875620]
    Record_00875620& operator=(const Record_00875620& kOther);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    bool m_b0c;
    // src: GUESS (confidence: low)
    bool m_b0d;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    float m_f14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    bool m_b1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    RefPtr_00875620<RefCounted_00875620> m_pShared;     // +0x2c
};

Record_00875620& Record_00875620::operator=(const Record_00875620& kOther)
{
    m_i00 = kOther.m_i00;
    m_i04 = kOther.m_i04;
    m_i08 = kOther.m_i08;
    m_b0c = kOther.m_b0c;
    m_b0d = kOther.m_b0d;
    m_f10 = kOther.m_f10;
    m_f14 = kOther.m_f14;
    m_i18 = kOther.m_i18;
    m_b1c = kOther.m_b1c;
    m_i20 = kOther.m_i20;
    m_i24 = kOther.m_i24;
    m_i28 = kOther.m_i28;
    m_pShared = kOther.m_pShared;
    return *this;
}
