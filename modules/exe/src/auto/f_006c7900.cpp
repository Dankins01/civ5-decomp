// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_006c7900(void* pBlock);

// src: GUESS (confidence: low)
struct List_006c7900 {
    ~List_006c7900()
    {
        Clear();
        FStringFree_006c7900(m_pkHead);
        m_pkHead = 0;
    }
    // src: GUESS (confidence: low) [0x006c7710]
    void Clear();
    int m_i0;  // src: GUESS (confidence: low)
    void* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006c7900 {
public:
    Object_006c7900();
    virtual ~Object_006c7900() {}
    static void operator delete(void* pBlock) { FStringFree_006c7900(pBlock); }
private:
    List_006c7900 m_kList;  // src: GUESS (confidence: low)
};

Object_006c7900::Object_006c7900()
{
}
