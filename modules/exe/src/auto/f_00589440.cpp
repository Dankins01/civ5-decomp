// c5d-cflags: -/EHsc -/GL
// Sets how the picture is smoothed: takes the kind and the number of samples from the message, or the defaults, and
// opens the target again.
// src: GUESS (confidence: low)
struct Message_00589440
{
    unsigned int m_uiKind;  // src: GUESS (confidence: low)
    int m_iSamples;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_00581060
{
public:
    // src: GUESS (confidence: low) [0x00581060]
    void Open(int iKind, int iSamples);
    char m_ac0000[0x5fe0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00589440
{
public:
    // src: GUESS (confidence: low) [0x00589440]
    void OnSetSmoothing(const Message_00589440* pkMessage);
    char m_ac00[0x40];  // src: GUESS (confidence: low)
    Target_00581060 m_kTarget;  // src: GUESS (confidence: low)
    int m_iDefaultKind;  // src: GUESS (confidence: low)
    int m_iDefaultSamples;  // src: GUESS (confidence: low)
};

void Renderer_00589440::OnSetSmoothing(const Message_00589440* pkMessage)
{
    int iKind;
    switch (pkMessage->m_uiKind)
    {
    case 1:
        iKind = 1;
        break;
    case 0:
        iKind = 2;
        break;
    case 2:
        iKind = 0;
        break;
    case 3:
        iKind = m_iDefaultKind;
        break;
    default:
        return;
    }
    int iSamples = m_iDefaultSamples;
    const int iWanted = pkMessage->m_iSamples;
    if (iWanted != 0)
    {
        if (iWanted & (iWanted - 1))
            return;
        iSamples = iWanted;
    }
    m_kTarget.Open(iKind, iSamples);
}
