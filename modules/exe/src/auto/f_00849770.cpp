// c5d-cflags: -/GL -/EHsc
// Constructor of a named reference: keeps a counted object and the pooled id of a name, -1
// when there is no name.

// src: GUESS (confidence: low)
class Counted_00849770
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_00849770();

    void AddRef() { ++m_iRefs; }
    void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_iRefs;  // +0x04
};

// src: GUESS (confidence: low)
struct Ref_00849770
{
    Ref_00849770(const Ref_00849770& kOther) : m_p(0)
    {
        if (kOther.m_p != 0)
        {
            kOther.m_p->AddRef();
            if (m_p != 0)
                m_p->Release();
            m_p = kOther.m_p;
        }
    }
    ~Ref_00849770()
    {
        if (m_p != 0)
            m_p->Release();
    }

    // src: GUESS (confidence: low)
    Counted_00849770* m_p;
};

// src: GUESS (confidence: low)
class StringPool_00481740
{
public:
    void* Add(const char* text);  // src: GUESS (confidence: low) [0x00481680]
};

// src: GUESS (confidence: low) [0x05df4700]
extern StringPool_00481740 g_kNames_05df4700;

// src: GUESS (confidence: low)
class NamedRef_00849770
{
public:
    // src: GUESS (confidence: low) [0x00849770]
    NamedRef_00849770(Ref_00849770 kObject, const char* pszName);

    // src: GUESS (confidence: low)
    Ref_00849770 m_kObject;  // +0x00
    // src: GUESS (confidence: low)
    int m_iName;             // +0x04
};

NamedRef_00849770::NamedRef_00849770(Ref_00849770 kObject, const char* pszName) : m_kObject(kObject)
{
    if (pszName != 0)
        m_iName = (int)g_kNames_05df4700.Add(pszName);
    else
        m_iName = -1;
}
