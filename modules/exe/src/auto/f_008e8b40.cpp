// c5d-cflags: -/GL
#define ROUND_008e8b40(i) ((short)(((i) + (((i) >> 31) ^ 0x7fff)) / 65536))
void ForwardRows_008e8b40(short* psOut, int iOutPitch, const short* psIn, int iInPitch, unsigned int iWidth, int iHeight, int iFirstRow, int iNumRows)
{
    const short* psRow = (const short*)((const char*)psIn + iInPitch * iFirstRow);
    short* psTo = (short*)((char*)psOut + iOutPitch * iFirstRow);
    short* psHigh = (short*)((char*)psOut + iOutPitch * iFirstRow + iWidth);
    const short* psEnd = psRow + iWidth;
    for (int iRow = iNumRows; iRow != 0;)
    {
        --iRow;
        int ai[9];
        int iStep = 2;
        ai[4] = psRow[0];
        ai[3] = ai[5] = psRow[1];
        ai[2] = ai[6] = psRow[2];
        ai[1] = ai[7] = psRow[3];
        ai[0] = ai[8] = psRow[4];
        const char* psNext = (const char*)(psRow + 5);
        short* psLow = psTo;
        short* psHi = psHigh;
        int iCount = iWidth / 2;
        while (iCount != 0)
        {
            --iCount;
            if (psNext == (const char*)psEnd)
            {
                psNext -= 4;
                iStep = -2;
            }
            int iLow = ai[4] * 0xda4b + (ai[3] + ai[5]) * 0x609d - (ai[2] + ai[6]) * 0x1c52 - (ai[1] + ai[7]) * 0x61b + (ai[0] + ai[8]) * 0x9af;
            int iHigh = (ai[4] + ai[6]) * 0x6b08 - (ai[2] + ai[8]) * 0x1086 + (ai[3] + ai[7]) * 0xa6b - ai[5] * 0xc9da;
            *psLow = ROUND_008e8b40(iLow);
            *psHi = ROUND_008e8b40(iHigh);
            ai[0] = ai[2];
            ai[1] = ai[3];
            ai[2] = ai[4];
            ai[3] = ai[5];
            ai[4] = ai[6];
            ai[5] = ai[7];
            ai[6] = ai[8];
            ai[7] = *(const short*)psNext;
            psNext += iStep;
            if (psNext == (const char*)psEnd)
            {
                psNext -= 4;
                iStep = -2;
            }
            ai[8] = *(const short*)psNext;
            psNext += iStep;
            ++psLow;
            ++psHi;
        }
        psRow = (const short*)((const char*)psRow + iInPitch);
        psHigh = (short*)((char*)psHigh + iOutPitch);
        psTo = (short*)((char*)psTo + iOutPitch);
        psEnd = (const short*)((const char*)psEnd + iInPitch);
    }
}
