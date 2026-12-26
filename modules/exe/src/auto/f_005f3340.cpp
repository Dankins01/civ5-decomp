// c5d-cflags: -/EHsc -/GL
// Takes a drawing part's owner apart: stops it, then frees its extra buffer and the part itself.
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low) [0x00965c98]
extern const void* const g_apfnVtable_00965c98[];
// src: GUESS (confidence: low)
class Derived_0045a1c0
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    virtual ~Derived_0045a1c0();
};
// src: GUESS (confidence: low)
class Part_005f3300
{
public:
    // src: GUESS (confidence: low) [0x005f3300]
    ~Part_005f3300();
    char m_ac00[0x188];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_005f3340
{
    __forceinline ~Buffer_005f3340()
    {
        if (m_pData)
            FreeAligned_004959d0(m_pData);
        m_pData = 0;
        m_uiSize = 0;
        m_uiMax = 0;
    }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FilledPart_005f3340 : public Part_005f3300
{
public:
    __forceinline ~FilledPart_005f3340() {}
    Buffer_005f3340 m_kBuffer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_005f3340
{
public:
    // src: GUESS (confidence: low) [0x005f3340]
    void Destroy();
    const void* const* m_ppfnVtable;  // src: GUESS (confidence: low)
    char m_ac004[0x300 - 4];  // src: GUESS (confidence: low)
    FilledPart_005f3340 m_kPart;  // src: GUESS (confidence: low)
};

void Base_005f3340::Destroy()
{
    m_ppfnVtable = g_apfnVtable_00965c98;
    ((Derived_0045a1c0*)this)->Derived_0045a1c0::~Derived_0045a1c0();
    m_kPart.~FilledPart_005f3340();
}
