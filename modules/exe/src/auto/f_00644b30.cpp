// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00644b30(void* pBlock);
// src: GUESS (confidence: low)
class Owner_00644b30 {
public:
    virtual void Update();
    virtual void Close();
    void operator delete(void* pBlock) { FStringFree_00644b30(pBlock); }
};
// src: GUESS (confidence: low)
class Table_00644b30 {
public:
    void Clear();
private:
    // src: GUESS (confidence: low) [0x00644960]
    void Remove(Owner_00644b30* pkOwner);
    int m_i00;  // src: GUESS (confidence: low)
    std::vector<Owner_00644b30*> m_kOwners;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00644b30]
void Table_00644b30::Clear()
{
    while (m_kOwners.size() != 0)
    {
        Owner_00644b30* pkOwner = m_kOwners.back();
        m_kOwners.pop_back();
        Remove(pkOwner);
        pkOwner->Close();
        FStringFree_00644b30(pkOwner);
    }
}
