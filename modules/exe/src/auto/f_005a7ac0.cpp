// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_005a7ac0(void* pBlock);
struct __declspec(align(16)) Item_005a7ac0 {
    ~Item_005a7ac0();
    static void operator delete[](void* pBlock) { FStringFree_005a7ac0(pBlock); }
    int m_ai0[100];
};
// src: GUESS (confidence: low)
class Owner_005a7ac0 {
public:
    // src: GUESS (confidence: low) [0x005a7ac0]
    void Clear();
private:
    int m_ai0[14];  // src: GUESS (confidence: low)
    Item_005a7ac0* m_pkItems;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
};

void Owner_005a7ac0::Clear()
{
    delete[] m_pkItems;
    m_pkItems = 0;
    m_iItems = 0;
}
