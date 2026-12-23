// c5d-cflags: -/O2 +/Od -/GL -/arch:SSE2
// src: GUESS (confidence: low)
struct Stream_0080b600 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iOpen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_0080b600 {
    int m_ai00[35];  // src: GUESS (confidence: low)
    Stream_0080b600* m_pkStream;  // src: GUESS (confidence: low)
    int m_iVolume;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00803f00]
void Apply_0080b600(Owner_0080b600* pkOwner, float fTime);
// src: GUESS (confidence: low) [0x0080b2d0]
void Close_0080b600(Stream_0080b600* pkStream);
// src: GUESS (confidence: low) [0x0080b600]
void Update_0080b600(Owner_0080b600* pkOwner, float fTime)
{
    int volume = pkOwner->m_iVolume;
    Stream_0080b600* pkStream = pkOwner->m_pkStream;
    Apply_0080b600(pkOwner, fTime);
    if (pkStream->m_iOpen)
        Close_0080b600(pkStream);
}
