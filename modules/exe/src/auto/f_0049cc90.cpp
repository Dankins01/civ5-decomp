// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0049cc90(void* pBlock);

// src: GUESS (confidence: low)
struct First_0049cc90 {
    First_0049cc90();
    // src: GUESS (confidence: low) [0x00465de0]
    ~First_0049cc90();
    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0049cc90 {
    Handle_0049cc90();
    // src: GUESS (confidence: low) [0x00465cd0]
    ~Handle_0049cc90();
    int m_iHandle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0049cc90 {
    Value_0049cc90();
    // src: GUESS (confidence: low) [0x0049b1e0]
    ~Value_0049cc90();
    int m_ai00[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Root_0049cc90 {
    Root_0049cc90();
    // src: GUESS (confidence: low) [0x00493f80]
    ~Root_0049cc90();
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0049cc90 : public Root_0049cc90 {
    Value_0049cc90 m_kFirst;  // src: GUESS (confidence: low)
    Value_0049cc90 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Last_0049cc90 {
    Last_0049cc90();
    // src: GUESS (confidence: low) [0x0040a5f0]
    ~Last_0049cc90();
    int m_iLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0049cc90 {
public:
    Owner_0049cc90();
    virtual ~Owner_0049cc90() { Close(); }
    void operator delete(void* pBlock) { FStringFree_0049cc90(pBlock); }
private:
    // src: GUESS (confidence: low) [0x00465eb0]
    void Close();
    int m_i04;  // src: GUESS (confidence: low)
    First_0049cc90 m_kFirst;  // src: GUESS (confidence: low)
    Handle_0049cc90 m_kHandle;  // src: GUESS (confidence: low)
    Pair_0049cc90 m_kPair;  // src: GUESS (confidence: low)
    Last_0049cc90 m_kLast;  // src: GUESS (confidence: low)
};
Owner_0049cc90::Owner_0049cc90() {}
