// c5d-cflags: -/EHsc -/GL
// Makes the triangles of a grid of points at a lower detail: only every so many points are used, and the triangles go in
// strips six cells wide, so that a graphics card finds most points in its cache.

// src: GUESS (confidence: low) [0x0000537050]
void MakeTriangles_00537050(unsigned short* pusIndices, int iWidth, int iHeight, int iStep, int* piTriangles)
{
    int iTriangles = 0;
    if (pusIndices)
    {
        for (int iStart = 1; iStart < iWidth; iStart += iStep * 6)
        {
            for (int y = 1; y < iHeight; y += iStep)
            {
                const int iBelow = ((unsigned int)(y + iStep - 1) >= (unsigned int)iHeight) ? iHeight - y - 1 : iStep - 1;
                for (int x = iStart; x < iStart + iStep * 6; x += iStep)
                {
                    if (x >= iWidth)
                        break;
                    const int iRight = ((unsigned int)(x + iStep - 1) >= (unsigned int)iWidth) ? iWidth - x - 1 : iStep - 1;
                    if (x > 0 && y > 0)
                    {
                        const int usA = (y - 1) * iWidth + x - 1;
                        const int usB = (y - 1) * iWidth + x + iRight;
                        const int usC = (y + iBelow) * iWidth + x + iRight;
                        const int usD = (y + iBelow) * iWidth + x - 1;
                        if (x % 2 == 0)
                        {
                            pusIndices[0] = usC;
                            pusIndices[1] = usB;
                            pusIndices[2] = usA;
                            pusIndices[3] = usD;
                            pusIndices[4] = usC;
                            pusIndices[5] = usA;
                        }
                        else
                        {
                            pusIndices[0] = usC;
                            pusIndices[1] = usB;
                            pusIndices[2] = usD;
                            pusIndices[3] = usD;
                            pusIndices[4] = usB;
                            pusIndices[5] = usA;
                        }
                        pusIndices += 6;
                        iTriangles += 2;
                    }
                }
            }
        }
        if (piTriangles)
            *piTriangles = iTriangles;
    }
}
