// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_0058a4e0(void* pBlock);
// src: GUESS (confidence: low)
class Values_0058a4e0 {
public:
    ~Values_0058a4e0() { FreeAligned_0058a4e0(m_pData); }
private:
    void* m_pData;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_0058a4e0 {
public:
    // src: GUESS (confidence: low) [0x00594390]
    ~Items_0058a4e0();
private:
    int m_ai00[5664];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_0058a4e0 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Text_0058a4e0();
private:
    int m_ai00[15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0058a4e0 {
public:
    // src: GUESS (confidence: low) [0x00468f80]
    ~Part_0058a4e0();
private:
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0058a4e0 {
public:
    ~Table_0058a4e0() { Clear(); }
private:
    // src: GUESS (confidence: low) [0x00580bd0]
    void Clear();
    int m_ai00[4];  // src: GUESS (confidence: low)
    Values_0058a4e0 m_kFirst;  // src: GUESS (confidence: low)
    Values_0058a4e0 m_kSecond;  // src: GUESS (confidence: low)
    Values_0058a4e0 m_kThird;  // src: GUESS (confidence: low)
    int m_ai34[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0058a4e0 {
public:
    ~Owner_0058a4e0();
private:
    int m_ai00[432];  // src: GUESS (confidence: low)
    Items_0058a4e0 m_kItems;  // src: GUESS (confidence: low)
    Table_0058a4e0 m_kTable;  // src: GUESS (confidence: low)
    Values_0058a4e0 m_k5F7C;  // src: GUESS (confidence: low)
    Values_0058a4e0 m_k5F88;  // src: GUESS (confidence: low)
    Values_0058a4e0 m_k5F94;  // src: GUESS (confidence: low)
    Values_0058a4e0 m_k5FA0;  // src: GUESS (confidence: low)
    Values_0058a4e0 m_k5FAC;  // src: GUESS (confidence: low)
    Values_0058a4e0 m_k5FB8;  // src: GUESS (confidence: low)
    int m_ai5FC4[15];  // src: GUESS (confidence: low)
    Text_0058a4e0 m_kFirst;  // src: GUESS (confidence: low)
    Text_0058a4e0 m_kSecond;  // src: GUESS (confidence: low)
    int m_ai6078[22];  // src: GUESS (confidence: low)
    Part_0058a4e0 m_kPart;  // src: GUESS (confidence: low)
};
Owner_0058a4e0::~Owner_0058a4e0() {}
