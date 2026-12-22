// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_00867ae0(void* pBlock);
// src: GUESS (confidence: low)
class Part_00867ae0 {
public:
    virtual void v0();
    virtual void v1();
    virtual ~Part_00867ae0();
};
// src: GUESS (confidence: low)
struct Array_00867ae0 {
    ~Array_00867ae0()
    {
        if (m_pItems)
            FreeAligned_00867ae0(m_pItems);
        m_pItems = 0;
        m_i4 = 0;
        m_i8 = 0;
    }
    void* m_pItems;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00867ae0 {
public:
    virtual ~Base_00867ae0() {}
private:
    int m_ai4[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00867ae0 : public Base_00867ae0 {
public:
    // src: GUESS (confidence: low) [0x00867ae0]
    virtual ~Owner_00867ae0();
private:
    // src: GUESS (confidence: low) [0x00867a50]
    void Clear();
    Array_00867ae0 m_kFirst;  // src: GUESS (confidence: low)
    int m_ai20[2];  // src: GUESS (confidence: low)
    Array_00867ae0 m_kSecond;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    Part_00867ae0* m_pkPart;  // src: GUESS (confidence: low)
};

Owner_00867ae0::~Owner_00867ae0()
{
    Clear();
    delete m_pkPart;
    m_pkPart = 0;
}
