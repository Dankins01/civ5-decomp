// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_007bbc90(void* pBlock);
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void* hObject);
extern "C" __declspec(dllimport) int __stdcall DeleteDC(void* hDC);

// src: GUESS (confidence: low)
class Bitmap_007bbc90 {
public:
    // src: GUESS (confidence: low) [0x007bbc90]
    virtual ~Bitmap_007bbc90();
private:
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    void* m_pInfo;  // src: GUESS (confidence: low)
    void* m_hDC;  // src: GUESS (confidence: low)
    void* m_hBitmap;  // src: GUESS (confidence: low)
    void* m_hOld;  // src: GUESS (confidence: low)
    void* m_pBits;  // src: GUESS (confidence: low)
};

Bitmap_007bbc90::~Bitmap_007bbc90()
{
    if (m_hBitmap)
    {
        DeleteObject(m_hBitmap);
        m_hBitmap = 0;
        m_pBits = 0;
    }
    m_hOld = 0;
    if (m_pInfo)
    {
        FStringFree_007bbc90(m_pInfo);
        m_pInfo = 0;
    }
    if (m_hDC)
    {
        DeleteDC(m_hDC);
        m_hDC = 0;
    }
    m_i8 = 0;
    m_iC = 0;
}
