// c5d-cflags: -/EHsc
// Destructor of a compressed stream: ends the compressor or the decompressor.
// src: GUESS (confidence: low) [0x0080e932]
int EndA_007995d0(void* pStream);
// src: GUESS (confidence: low) [0x0080e92c]
int EndB_007995d0(void* pStream);

// src: GUESS (confidence: low)
class Base_007995d0
{
public:
    // src: GUESS (confidence: low) [0x00478b10]
    virtual ~Base_007995d0();
};

// src: GUESS (confidence: low)
class Stream_007995d0 : public Base_007995d0
{
public:
    // src: GUESS (confidence: low) [0x007995d0]
    virtual ~Stream_007995d0();

    char m_pad04[0x84];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_acStream[0x38];
    // src: GUESS (confidence: low)
    char m_acBuffer[0x10000];
    // src: GUESS (confidence: low)
    bool m_bOpen;
    // src: GUESS (confidence: low)
    bool m_bModeA;
};

Stream_007995d0::~Stream_007995d0()
{
    if (m_bOpen)
    {
        if (m_bModeA)
            EndA_007995d0(m_acStream);
        else
            EndB_007995d0(m_acStream);
    }
}
