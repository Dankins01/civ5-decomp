// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class List_0046a960 {
public:
    List_0046a960(int iSize, int iFlags) : m_iFirst(0), m_iLast(0), m_iEnd(0)
    {
        Reserve(iSize);
        m_iFlags = iFlags;
    }
private:
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(int iSize);
    int m_i0;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
    int m_iEnd;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0046a960 : public List_0046a960 {
public:
    // src: GUESS (confidence: low) [0x0046a960]
    Owner_0046a960(int iSize, int iFlags);
    virtual ~Owner_0046a960();
};

Owner_0046a960::Owner_0046a960(int iSize, int iFlags) : List_0046a960(iSize, iFlags)
{
}
