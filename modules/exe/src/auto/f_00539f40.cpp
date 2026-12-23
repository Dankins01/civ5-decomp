struct Label_00539f40;
// src: GUESS (confidence: low) [0x00539cc0]
float __stdcall GetSize_00539f40(const Label_00539f40* pkLabel);
// src: GUESS (confidence: low) [0x00c164e0]
extern unsigned int g_uiMinimum_00539f40;
// src: GUESS (confidence: low) [0x00539f40]
unsigned int __stdcall GetBlockSize_00539f40(const Label_00539f40* pkLabel)
{
    float fSize = GetSize_00539f40(pkLabel);
    unsigned int uiSize;
    if (fSize > 256.0f)
        uiSize = 512;
    else if (fSize > 128.0f)
        uiSize = 256;
    else if (fSize > 64.0f)
        uiSize = 128;
    else
        uiSize = 64;
    return uiSize < g_uiMinimum_00539f40 ? g_uiMinimum_00539f40 : uiSize;
}
