// src: GUESS (confidence: low)
class PartA_0084f290 {
public:
    PartA_0084f290& operator=(const PartA_0084f290& kOther);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_0084f290 {
public:
    PartB_0084f290& operator=(const PartB_0084f290& kOther);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0084f290 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    PartA_0084f290 m_kA;  // src: GUESS (confidence: low)
    PartB_0084f290 m_kB;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0084f290]
Item_0084f290* Copy_0084f290(Item_0084f290* pkFirst, Item_0084f290* pkLast, Item_0084f290* pkTarget)
{
    while (pkFirst != pkLast)
        *--pkTarget = *--pkLast;
    return pkTarget;
}
