// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00502150(void* pBlock);

// src: GUESS (confidence: low)
class Model_00502150 {
public:
    // src: GUESS (confidence: low) [0x00850da0]
    ~Model_00502150();
    static void operator delete(void* pBlock)
    {
        FStringFree_00502150(pBlock);
    }
};
// src: GUESS (confidence: low)
class View_00502150 {
public:
    // src: GUESS (confidence: low) [0x00502150]
    void Close();
private:
    int m_ai0[19];  // src: GUESS (confidence: low)
    Model_00502150* m_pkModel;  // src: GUESS (confidence: low)
};

void View_00502150::Close()
{
    delete m_pkModel;
    m_pkModel = 0;
}
