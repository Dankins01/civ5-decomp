// c5d-cflags: +/Od
// src: GUESS (confidence: low) [0x007f9100]
int Query_0080b5c0(int iFirst, int iSecond, int iThird);

// src: GUESS (confidence: low) [0x0080b5c0]
int GetError_0080b5c0(int iFirst, int iSecond, int iThird)
{
    int iResult = Query_0080b5c0(iFirst, iSecond, iThird);
    if (iResult < 0)
        return iResult;
    return 0;
}
