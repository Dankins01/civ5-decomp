// Finishes a buffered writer's output: closes the sink when it is open, otherwise hands what is
// buffered (less its 4-byte tail) to the writer; either way the buffer ends up empty.

// src: GUESS (confidence: low)
class Sink_0045d820
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Close();
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool IsOpen();
};

// src: GUESS (confidence: low)
class Writer_0045d820
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void WriteBuffered(unsigned int uiSize);

    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();

    char m_ac04[0x10010 - 4];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiBuffered;  // +0x10010
    // src: GUESS (confidence: low)
    Sink_0045d820 m_kSink;      // +0x10014
};

void Writer_0045d820::Finish()
{
    if (m_kSink.IsOpen())
    {
        m_kSink.Close();
    }
    else if (m_uiBuffered != 0)
    {
        m_uiBuffered -= 4;
        WriteBuffered(m_uiBuffered);
    }
    m_uiBuffered = 0;
}