// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_005c4c70(void* pBlock);
// src: GUESS (confidence: low)
class Tail_005c4c70 {
public:
    // src: GUESS (confidence: low) [0x00851010]
    ~Tail_005c4c70();
private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
struct __declspec(align(16)) Item_005c4c70 {
    ~Item_005c4c70() { Destroy(); }
    static void operator delete[](void* pBlock) { FStringFree_005c4c70(pBlock); }
    // src: GUESS (confidence: low) [0x005c4260]
    void Destroy();
    int m_ai0[1504];
    Tail_005c4c70 m_kTail;
};
// src: GUESS (confidence: low)
class Owner_005c4c70 {
public:
    // src: GUESS (confidence: low) [0x005c4c70]
    void Clear();
private:
    Item_005c4c70* m_pkItems;  // src: GUESS (confidence: low)
    int m_ai4[43];  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
};

void Owner_005c4c70::Clear()
{
    if (m_pkItems)
    {
        delete[] m_pkItems;
        m_pkItems = 0;
    }
    m_iItems = 0;
}
