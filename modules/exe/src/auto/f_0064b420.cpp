// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_0064b420(void* pBlock);
// src: GUESS (confidence: low)
class Tree_0064b420 {
public:
    // src: GUESS (confidence: low) [0x00481560]
    ~Tree_0064b420();
};
// src: GUESS (confidence: low)
class List_0064b420 {
public:
    ~List_0064b420() { Tidy(); }
    // src: GUESS (confidence: low) [0x005a7b20]
    void Tidy();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_0064b420 {
public:
    ~Vector_0064b420()
    {
        if (m_pvFirst)
            FreeAligned_0064b420(m_pvFirst);
        m_pvFirst = 0;
        m_pvLast = 0;
        m_pvEnd = 0;
    }
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pvFirst;  // src: GUESS (confidence: low)
    void* m_pvLast;  // src: GUESS (confidence: low)
    void* m_pvEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0064b420 {
public:
    // src: GUESS (confidence: low) [0x0064b420]
    ~Owner_0064b420();
private:
    int m_ai00[34];  // src: GUESS (confidence: low)
    Vector_0064b420 m_kA;  // src: GUESS (confidence: low)
    int m_ai98[3];  // src: GUESS (confidence: low)
    List_0064b420 m_kList;  // src: GUESS (confidence: low)
    Vector_0064b420 m_kB;  // src: GUESS (confidence: low)
    int m_aiC0[4];  // src: GUESS (confidence: low)
    Tree_0064b420 m_kTree;  // src: GUESS (confidence: low)
};
Owner_0064b420::~Owner_0064b420()
{
}
