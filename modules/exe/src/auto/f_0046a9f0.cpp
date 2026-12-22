// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Iter_0046a9f0 {
    Iter_0046a9f0() {}
    Iter_0046a9f0(int* piNode) : m_piNode(piNode) {}
    int* m_piNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0046a9f0 {
public:
    ~List_0046a9f0()
    {
        Erase(Iter_0046a9f0(m_piFirst), Iter_0046a9f0(m_piLast));
        Free();
    }
private:
    // src: GUESS (confidence: low) [0x0046c420]
    Iter_0046a9f0 Erase(Iter_0046a9f0 kFirst, Iter_0046a9f0 kLast);
    // src: GUESS (confidence: low) [0x0046c490]
    void Free();
    int m_i0;  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0046a9f0 {
public:
    // src: GUESS (confidence: low) [0x0046a9f0]
    virtual ~Owner_0046a9f0();
private:
    List_0046a9f0 m_kList;  // src: GUESS (confidence: low)
};

Owner_0046a9f0::~Owner_0046a9f0()
{
}
