// c5d-cflags: +/Od
// src: GUESS (confidence: low)
struct Device_00805390 {
    int m_ai0[26];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Context_00805390 {
    int m_ai0[89];  // src: GUESS (confidence: low)
    Device_00805390* m_pkDevice;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00805f70]
void Prepare_00805390(Context_00805390* pkContext, float fValue);
// src: GUESS (confidence: low) [0x007fbb90]
void Apply_00805390(Context_00805390* pkContext, float fValue);

// src: GUESS (confidence: low) [0x00805390]
void SetValue_00805390(Context_00805390* pkContext, float fValue)
{
    if (pkContext->m_pkDevice->m_uiFlags & 0x200)
        Prepare_00805390(pkContext, fValue);
    Apply_00805390(pkContext, fValue);
}
