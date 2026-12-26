// c5d-cflags: -/EHsc -/GL
// Passes a new value on to the graphics driver, if there is one and the value has changed.
// src: GUESS (confidence: low) [0x02ea20ec]
extern void* g_unkObj_02ea20ec;
// src: GUESS (confidence: low) [0x00b30f38]
extern float g_fLast_008213d0;
// src: GUESS (confidence: low) [0x0081cc40]
int SetValue_0081cc40(void* pkDriver, float fValue);

// src: GUESS (confidence: low) [0x008213d0]
void SetGlobalFloat_008213d0(float fValue)
{
    if (g_unkObj_02ea20ec && g_fLast_008213d0 != fValue)
        SetValue_0081cc40(g_unkObj_02ea20ec, fValue);
    g_fLast_008213d0 = fValue;
}
