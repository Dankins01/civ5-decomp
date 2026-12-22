// src: GUESS (confidence: low)
class List_004365e0 {
public:
    // src: GUESS (confidence: low) [0x00436600]
    void Add(int iValue);
};
// src: GUESS (confidence: low)
class Owner_004365e0 {
public:
    // src: GUESS (confidence: low) [0x004365e0]
    bool Add(int iValue);
private:
    int m_ai0[31];  // src: GUESS (confidence: low)
    List_004365e0 m_kList;  // src: GUESS (confidence: low)
};

// Adds the value to the list; always succeeds.
bool Owner_004365e0::Add(int iValue)
{
    m_kList.Add(iValue);
    return true;
}
