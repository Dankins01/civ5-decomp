// c5d-cflags: +/Od
// Rewinds the frame cursor, then hands each frame's entry data, with the two values given, to the
// 0x00800790, stepping to the next frame after each one.

// src: GUESS (confidence: low)
struct Frames_008a8480;

// src: GUESS (confidence: low) [0x0080e500]
void ClearFlag_008a8450();
// src: GUESS (confidence: low) [0x0080e530]
char* GetCurrentData_008a8480(Frames_008a8480* frames);
// src: GUESS (confidence: low) [0x0080e510]
void IncCounter_008a8460();
// src: GUESS (confidence: low) [0x00800790]
void HandleFrame_00800790(int iFirst, char* pData, int iSecond);

// src: GUESS (confidence: low) [0x00809440]
void ForEachFrame_00809440(int iFirst, Frames_008a8480* pFrames, int iSecond)
{
    char* pData = 0;
    ClearFlag_008a8450();
    while ((pData = GetCurrentData_008a8480(pFrames)) != 0)
    {
        HandleFrame_00800790(iFirst, pData, iSecond);
        IncCounter_008a8460();
    }
}
