// src: GUESS (confidence: low)
class PartA_0084f330 {
public:
    PartA_0084f330& operator=(const PartA_0084f330& kOther);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_0084f330 {
public:
    PartB_0084f330& operator=(const PartB_0084f330& kOther);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0084f330 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    PartA_0084f330 m_kA;  // src: GUESS (confidence: low)
    PartB_0084f330 m_kB;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0084f330]
Item_0084f330* Copy_0084f330(Item_0084f330* pkFirst, Item_0084f330* pkLast, Item_0084f330* pkTarget)
{
    for (; pkFirst != pkLast; ++pkTarget, ++pkFirst)
        *pkTarget = *pkFirst;
    return pkTarget;
}
