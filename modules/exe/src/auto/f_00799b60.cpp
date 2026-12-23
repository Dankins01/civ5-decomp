// c5d-cflags: -/EHsc -/GL
// Scalar deleting destructor of a compressed stream: ends the compressor or the decompressor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x0080e932]
int EndA_007995d0(void* pStream);
// src: GUESS (confidence: low) [0x0080e92c]
int EndB_007995d0(void* pStream);

// The base's destructor body is its own function, which also puts the base's virtual table back, so
// the inline part here doesn't.
// src: GUESS (confidence: low)
class __declspec(novtable) Unk_00b88c18
{
public:
    // src: GUESS (confidence: low)
    virtual ~Unk_00b88c18() { Destroy(); }
    // src: GUESS (confidence: low) [0x00478b10]
    void Destroy();
};

// src: GUESS (confidence: low)
class Stream_00799570 : public Unk_00b88c18
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_00799570()
    {
        if (m_bOpen)
        {
            if (m_bModeA)
                EndA_007995d0(m_acStream);
            else
                EndB_007995d0(m_acStream);
        }
    }
    // src: GUESS (confidence: low) [0x00799b60]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    char m_pad04[0x84];
    // src: GUESS (confidence: low)
    char m_acStream[0x38];
    // src: GUESS (confidence: low)
    char m_acBuffer[0x10000];
    // src: GUESS (confidence: low)
    bool m_bOpen;
    // src: GUESS (confidence: low)
    bool m_bModeA;
};

void* Stream_00799570::DeletingDestructor(unsigned int uiFlags)
{
    this->Stream_00799570::~Stream_00799570();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
