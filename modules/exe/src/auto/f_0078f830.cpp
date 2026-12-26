// c5d-cflags: +/GS-
// Starts the menu's music, and lets the piece that was playing fade out.
// src: GUESS (confidence: low)
struct Request_00790700
{
    // src: GUESS (confidence: low)
    int m_iSound;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    int m_iFlags;
};
// src: GUESS (confidence: low)
struct Pair_00790730
{
    // src: GUESS (confidence: low)
    int m_iSound;
    // src: GUESS (confidence: low)
    float m_fTime;
};
// src: GUESS (confidence: low)
class Options_00665480
{
public:
    // src: GUESS (confidence: low) [0x00790700]
    void AddRequest(int* piOut, const Request_00790700* pkRequest);
    // src: GUESS (confidence: low) [0x00790730]
    void Apply(int* piOut, const Pair_00790730* pkPair);
    // src: GUESS (confidence: low) [0x00791010]
    int GetHandle(int iPlayer);

    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665480 g_kOptions_00665480;
// src: GUESS (confidence: low)
class Music_0078f830
{
public:
    // src: GUESS (confidence: low) [0x0078f830]
    void Start();

    // src: GUESS (confidence: low)
    int m_iRequest;
    // src: GUESS (confidence: low)
    int m_iPlaying;
};

// src: GUESS (confidence: low) [0x0078f830]
void Music_0078f830::Start()
{
    int iSound = g_kOptions_00665480.GetHandle(-1);
    if (m_iPlaying != iSound && m_iPlaying != -1)
    {
        Pair_00790730 kPair = {m_iPlaying, 0.5f};
        g_kOptions_00665480.Apply(&m_iRequest, &kPair);
        m_iPlaying = -1;
    }
    m_iPlaying = iSound;
    if (iSound != -1)
    {
        Request_00790700 kRequest = {iSound, -1.0f, 0.0f, 0};
        g_kOptions_00665480.AddRequest(&m_iRequest, &kRequest);
    }
}
