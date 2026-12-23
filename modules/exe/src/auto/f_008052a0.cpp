// c5d-cflags: -/O2 +/Od -/GL -/arch:SSE2
// src: GUESS (confidence: low)
struct Stream_008052a0 {
    int m_ai00[10];  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Device_008052a0 {
    int m_ai00[36];  // src: GUESS (confidence: low)
    Stream_008052a0* m_pkStream;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_008052a0 {
    int m_ai00[176];  // src: GUESS (confidence: low)
    Device_008052a0* m_pkDevice;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00805200]
void Resize_008052a0(Owner_008052a0* pkOwner, int iWidth, int iHeight, float fTime);
// src: GUESS (confidence: low) [0x008052a0]
void Refresh_008052a0(Owner_008052a0* pkOwner)
{
    Stream_008052a0* c = pkOwner->m_pkDevice->m_pkStream;
    int nWidth = c->m_iWidth;
    int nHeight = c->m_iHeight;
    Resize_008052a0(pkOwner, nWidth, nHeight, 0.0f);
}
