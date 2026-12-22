// c5d-cflags: +/Od
// src: GUESS (confidence: low)
struct Device_007fb740 {
    int m_ai0[26];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Context_007fb740 {
    int m_ai0[89];  // src: GUESS (confidence: low)
    Device_007fb740* m_pkDevice;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008053d0]
void SetFast_007fb740(Context_007fb740* pkContext, float fValue);
// src: GUESS (confidence: low) [0x008052f0]
void SetSlow_007fb740(Context_007fb740* pkContext, float fValue);

// src: GUESS (confidence: low) [0x007fb740]
void SetValue_007fb740(Context_007fb740* pkContext, float fValue)
{
    if (pkContext->m_pkDevice->m_uiFlags & 0x100)
        SetFast_007fb740(pkContext, fValue);
    else
        SetSlow_007fb740(pkContext, fValue);
}
