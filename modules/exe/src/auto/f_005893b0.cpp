// src: GUESS (confidence: low)
class Part_005893b0 {
public:
    // src: GUESS (confidence: low) [0x0057d640]
    void Set(int iOwner, int iValue);
private:
    unsigned char m_pad[0x67cc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_005893b0 {
public:
    // src: GUESS (confidence: low) [0x005893b0]
    void Set(int iValue);
private:
    int m_ai0[16];  // src: GUESS (confidence: low)
    Part_005893b0 m_kPart;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};

void Owner_005893b0::Set(int iValue)
{
    m_kPart.Set(m_iOwner, iValue);
}
