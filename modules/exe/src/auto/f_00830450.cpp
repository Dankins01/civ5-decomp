// c5d-cflags: -/GL
// Writes the image as an uncompressed true-colour TGA file: the 18-byte header one field at a time
// (so the struct's padding isn't written), then the pixels. Only for the two 0x101/0x102 formats.

// The stream f_00484c30.cpp writes to.
// src: GUESS (confidence: low)
struct Obj_00484c30;

// What f_00484c30.cpp writes: a block of bytes (f_00484c30.cpp names the members start and count).
// src: GUESS (confidence: low)
struct Range_00484c30
{
    const void* m_pData;
    int m_iCount;
};

// src: GUESS (confidence: low) [0x00484c30]
Obj_00484c30* fn_00484c30(Obj_00484c30* obj, const Range_00484c30* r);

// src: GUESS (confidence: low)
struct TgaHeader_00830450
{
    unsigned char m_ucIdLength;
    unsigned char m_ucColorMapType;
    unsigned char m_ucImageType;
    unsigned short m_usColorMapStart;
    unsigned short m_usColorMapLength;
    unsigned char m_ucColorMapDepth;
    unsigned short m_usOriginX;
    unsigned short m_usOriginY;
    unsigned short m_usWidth;
    unsigned short m_usHeight;
    unsigned char m_ucBitsPerPixel;
    unsigned char m_ucDescriptor;
};

// src: GUESS (confidence: low)
class Image_00830450
{
public:
    // src: GUESS (confidence: low) [0x00830450]
    int WriteTga(Obj_00484c30* pStream);

    // src: GUESS (confidence: low)
    int m_iFormat;          // +0x00
    int m_i04;
    // src: GUESS (confidence: low)
    int m_iWidth;           // +0x08
    // src: GUESS (confidence: low)
    int m_iHeight;          // +0x0c
    int m_i10;
    int m_i14;
    // src: GUESS (confidence: low)
    int m_iBitsPerPixel;    // +0x18
    char m_pad1c[0x44 - 0x1c];
    // src: GUESS (confidence: low)
    unsigned char* m_pPixels;   // +0x44
};

int Image_00830450::WriteTga(Obj_00484c30* pStream)
{
    if (m_iFormat != 0x102 && m_iFormat != 0x101)
        return 0;

    TgaHeader_00830450 kHeader;
    kHeader.m_ucIdLength = 0;
    kHeader.m_ucColorMapType = 0;
    kHeader.m_ucImageType = 2;
    kHeader.m_usColorMapStart = 0;
    kHeader.m_usColorMapLength = 0;
    kHeader.m_ucColorMapDepth = (unsigned char)m_iBitsPerPixel;
    kHeader.m_usOriginX = 0;
    kHeader.m_usOriginY = 0;
    kHeader.m_usWidth = (unsigned short)m_iWidth;
    kHeader.m_usHeight = (unsigned short)m_iHeight;
    kHeader.m_ucBitsPerPixel = (unsigned char)m_iBitsPerPixel;
    kHeader.m_ucDescriptor = 0x20;

    Range_00484c30 kRange;
    kRange.m_pData = &kHeader.m_ucIdLength;
    kRange.m_iCount = 1;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_ucColorMapType;
    kRange.m_iCount = 1;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_ucImageType;
    kRange.m_iCount = 1;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_usColorMapStart;
    kRange.m_iCount = 2;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_usColorMapLength;
    kRange.m_iCount = 2;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_ucColorMapDepth;
    kRange.m_iCount = 1;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_usOriginX;
    kRange.m_iCount = 2;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_usOriginY;
    kRange.m_iCount = 2;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_usWidth;
    kRange.m_iCount = 2;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_usHeight;
    kRange.m_iCount = 2;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_ucBitsPerPixel;
    kRange.m_iCount = 1;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = &kHeader.m_ucDescriptor;
    kRange.m_iCount = 1;
    fn_00484c30(pStream, &kRange);
    kRange.m_pData = m_pPixels;
    kRange.m_iCount = (unsigned int)(m_iWidth * m_iHeight * m_iBitsPerPixel) >> 3;
    fn_00484c30(pStream, &kRange);
    return 1;
}
