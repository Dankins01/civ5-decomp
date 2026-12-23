// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Node_005904a0 {
    Node_005904a0* m_pkLeft;  // src: GUESS (confidence: low)
    Node_005904a0* m_pkParent;  // src: GUESS (confidence: low)
    Node_005904a0* m_pkRight;  // src: GUESS (confidence: low)
    char m_ac0C[196];  // src: GUESS (confidence: low)
    char m_cColor;  // src: GUESS (confidence: low)
    bool m_bNil;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Set_005904a0 {
public:
    Set_005904a0()
    {
        m_pkHead = BuyNode();
        m_pkHead->m_bNil = true;
        m_pkHead->m_pkParent = m_pkHead;
        m_pkHead->m_pkLeft = m_pkHead;
        m_pkHead->m_pkRight = m_pkHead;
        m_iSize = 0;
    }
    // src: GUESS (confidence: low) [0x0058b870]
    Node_005904a0* BuyNode();
    int m_i00;  // src: GUESS (confidence: low)
    Node_005904a0* m_pkHead;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Array_005904a0 {
public:
    Array_005904a0() : m_uiSize(0), m_uiMaximum(0) { m_pData = 0; }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Coder_005904a0 {
public:
    // src: GUESS (confidence: low) [0x0083d2a0]
    Coder_005904a0(bool bCreate);
    int m_ai00[231];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Other_005904a0 {
public:
    Other_005904a0() { Init(); }
    // src: GUESS (confidence: low) [0x00572610]
    void Init();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_005904a0 {
public:
    // src: GUESS (confidence: low) [0x005904a0]
    Textures_005904a0();
private:
    Set_005904a0 m_kSet;  // src: GUESS (confidence: low)
    Array_005904a0 m_kArray;  // src: GUESS (confidence: low)
    Coder_005904a0 m_kCoder;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    bool m_bFirst;  // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
    Other_005904a0 m_kOther;  // src: GUESS (confidence: low)
    int m_iUses;  // src: GUESS (confidence: low)
};
Textures_005904a0::Textures_005904a0() : m_kCoder(true), m_iCount(0), m_bSecond(false), m_iUses(0)
{
}
