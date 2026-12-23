// src: GUESS (confidence: low)
class Queue_0082bb10 {
public:
    void Present();
private:
    // src: GUESS (confidence: low) [0x0082b800]
    void Flush();
    int m_ai00[49469];  // src: GUESS (confidence: low)
    int m_i4F4;  // src: GUESS (confidence: low)
    int m_i4F8;  // src: GUESS (confidence: low)
    int m_i4FC;  // src: GUESS (confidence: low)
    int m_i500;  // src: GUESS (confidence: low)
    int m_i504;  // src: GUESS (confidence: low)
    int m_i508;  // src: GUESS (confidence: low)
    int m_i50C;  // src: GUESS (confidence: low)
    int m_i510;  // src: GUESS (confidence: low)
    int m_i514;  // src: GUESS (confidence: low)
    int m_i518;  // src: GUESS (confidence: low)
    int m_i51C;  // src: GUESS (confidence: low)
    int m_i520;  // src: GUESS (confidence: low)
    int m_i524;  // src: GUESS (confidence: low)
    int m_i528;  // src: GUESS (confidence: low)
    int m_i52C;  // src: GUESS (confidence: low)
    int m_i530;  // src: GUESS (confidence: low)
    int m_i534;  // src: GUESS (confidence: low)
    int m_i538;  // src: GUESS (confidence: low)
    int m_i53C;  // src: GUESS (confidence: low)
    int m_i540;  // src: GUESS (confidence: low)
    int m_ai544[3724];  // src: GUESS (confidence: low)
    int m_iFrames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0082bb10]
void Queue_0082bb10::Present()
{
    m_i51C = m_i4F8;
    m_i520 = m_i4FC;
    m_i524 = m_i500;
    m_i528 = m_i504;
    m_i52C = m_i508;
    m_i530 = m_i50C;
    m_i534 = m_i510;
    m_i538 = m_i4F4;
    m_i53C = m_i514;
    m_i540 = m_i518;
    m_i500 = 0;
    m_i504 = 0;
    m_i508 = 0;
    m_i50C = 0;
    m_i4F4 = 0;
    m_i514 = 0;
    m_i518 = 0;
    m_i510 = 0;
    Flush();
    ++m_iFrames;
}
