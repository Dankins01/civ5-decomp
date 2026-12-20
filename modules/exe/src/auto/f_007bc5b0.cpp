// Passes a source on to the view, gives the view its size and marks it as in use.
// src: GUESS (confidence: low)
class View_007bc5b0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void SetSize(int iWidth, int iHeight);
    // src: GUESS (confidence: low) [0x007ba960]
    void SetSource(void* pSource);

    char m_acData[0x48];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Host_007bc5b0
{
    char m_pad00[0x58];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iActive;
    // src: GUESS (confidence: low)
    View_007bc5b0 m_kView;
    // src: GUESS (confidence: low)
    int m_iFrame;

    // src: GUESS (confidence: low) [0x007bc5b0]
    void SetSource(void* pSource);
};

void Host_007bc5b0::SetSource(void* pSource)
{
    View_007bc5b0* pView = &m_kView;
    pView->SetSource(pSource);
    pView->SetSize(320, 240);
    m_iActive = 1;
    m_iFrame = 0;  // src: GUESS (confidence: low)
}
