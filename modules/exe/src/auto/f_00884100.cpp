// Gives an element back through the pools this object holds at +0x80 (Free, f_00883e90.cpp).

// src: GUESS (confidence: low)
struct Element_00883e90;

// src: GUESS (confidence: low)
class Pools_00883e90
{
public:
    void Free(Element_00883e90* pElement);  // src: GUESS (confidence: low) [0x00883e90]
};

// src: GUESS (confidence: low)
class PoolHolder_00884100
{
public:
    void Free(Element_00883e90* pElement);  // src: GUESS (confidence: low) [0x00884100]

    char m_pad00[0x80];  // src: GUESS (confidence: low)
    Pools_00883e90 m_kPools;  // src: GUESS (confidence: low)
};

void PoolHolder_00884100::Free(Element_00883e90* pElement)
{
    m_kPools.Free(pElement);
}
