// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_006c78d0(void* pBlock);

// src: GUESS (confidence: low)
class List_006c78d0 {
public:
    ~List_006c78d0()
    {
        Clear();
        FStringFree_006c78d0(m_pHead);
        m_pHead = 0;
    }
private:
    // src: GUESS (confidence: low) [0x006c7710]
    void Clear();
    int m_i0;  // src: GUESS (confidence: low)
    void* m_pHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_006c78d0 {
public:
    // src: GUESS (confidence: low) [0x006c78d0]
    virtual ~Owner_006c78d0();
private:
    List_006c78d0 m_kList;  // src: GUESS (confidence: low)
};

Owner_006c78d0::~Owner_006c78d0()
{
}
