// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Text_0086d8d0 {
public:
    Text_0086d8d0() { m_szText = (char*)GetInitData() + 0x0c; }
private:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0086d8d0 {
    Pair_0086d8d0() : m_iFirst(0), m_iSecond(0) {}
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0086d8d0 {
public:
    // src: GUESS (confidence: low) [0x0086d8d0]
    Part_0086d8d0();
    // src: GUESS (confidence: low) [0x0086ccd0]
    void Clear();
private:
    Pair_0086d8d0 m_akPairs[16];  // src: GUESS (confidence: low)
    int m_ai80[5];  // src: GUESS (confidence: low)
    Text_0086d8d0 m_strName;  // src: GUESS (confidence: low)
};

Part_0086d8d0::Part_0086d8d0()
{
    Clear();
}
