// src: GUESS (confidence: low)
struct PartA_0084f380 {
    // src: GUESS (confidence: low) [0x0084f100]
    PartA_0084f380& operator=(const PartA_0084f380& kOther);
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PartB_0084f380 {
    // src: GUESS (confidence: low) [0x0084eb70]
    PartB_0084f380& operator=(const PartB_0084f380& kOther);
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0084f380 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    PartA_0084f380 m_kA;  // src: GUESS (confidence: low)
    PartB_0084f380 m_kB;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0084f380]
void Fill_0084f380(Item_0084f380* pkFirst, Item_0084f380* pkLast, const Item_0084f380& kValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        *pkFirst = kValue;
}
