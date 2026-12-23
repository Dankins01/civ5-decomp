// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_008498f0(void* pBlock);
struct Block_008498f0;
// src: GUESS (confidence: low) [0x0091f1f0]
void FreeBlocks_008498f0(Block_008498f0* pkBlocks);
// src: GUESS (confidence: low) [0x0091fe30]
void FreeTable_008498f0(void* pTable);

// src: GUESS (confidence: low)
class Base_008498f0 {
public:
    virtual ~Base_008498f0() {}
    static void operator delete(void* pBlock) { FStringFree_008498f0(pBlock); }
};
// src: GUESS (confidence: low)
class Object_008498f0 : public Base_008498f0 {
public:
    Object_008498f0();
    virtual ~Object_008498f0()
    {
        if (m_pkBlocks)
            FreeBlocks_008498f0(m_pkBlocks);
        m_pkBlocks = 0;
        FreeTable_008498f0(m_pTable);
    }
private:
    int m_i4;  // src: GUESS (confidence: low)
    void* m_pTable;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    Block_008498f0* m_pkBlocks;  // src: GUESS (confidence: low)
};

Object_008498f0::Object_008498f0()
{
}
