// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Fills a vertex buffer with a flat grid, in blocks of six by six points. The texture place of a point counts a border
// around the grid.

// src: SDK
struct D3DXFLOAT16;
// src: SDK [0x0080e78a]
extern "C" D3DXFLOAT16* __stdcall D3DXFloat32To16Array(D3DXFLOAT16* pOut, const float* pIn, unsigned int n);
// src: SDK
struct D3DXFLOAT16
{
    // src: SDK
    __forceinline D3DXFLOAT16() {}
    // src: SDK
    __forceinline D3DXFLOAT16(float f) { D3DXFloat32To16Array(this, &f, 1); }

    unsigned short value;
};

// src: GUESS (confidence: low)
struct Half2_005396c0
{
    // src: GUESS (confidence: low)
    __forceinline Half2_005396c0(const D3DXFLOAT16& kX, const D3DXFLOAT16& kY)
    {
        x = kX;
        y = kY;
    }

    D3DXFLOAT16 x;
    D3DXFLOAT16 y;
};

// src: GUESS (confidence: low)
struct Half4_005396c0
{
    // src: GUESS (confidence: low)
    __forceinline Half4_005396c0(const D3DXFLOAT16& kX, const D3DXFLOAT16& kY, const D3DXFLOAT16& kZ,
                                 const D3DXFLOAT16& kW)
    {
        x = kX;
        y = kY;
        z = kZ;
        w = kW;
    }

    D3DXFLOAT16 x;
    D3DXFLOAT16 y;
    D3DXFLOAT16 z;
    D3DXFLOAT16 w;
};

// src: GUESS (confidence: low)
struct Vec3_005396c0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005396c0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
struct Vec2_005396c0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005396c0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005396c0 AtHeight(float fZ) const { return Vec3_005396c0(x, y, fZ); }

    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Vertex_005396c0
{
    Vec3_005396c0 m_kPosition;  // src: GUESS (confidence: low)
    Half4_005396c0 m_kExtra;    // src: GUESS (confidence: low)
    Half2_005396c0 m_kTexture;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iStride, int iCount, int iA, int iB);
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iFirst, int iCount);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// src: GUESS (confidence: low) [0x005396c0]
int MakeGrid_005396c0(unsigned int uiWidth, unsigned int uiHeight, unsigned int uiBorder)
{
    const unsigned int uiFullWidth = uiWidth + uiBorder;
    const unsigned int uiFullHeight = uiHeight + uiBorder;
    const unsigned int uiCount = uiWidth * uiHeight;
    const int iBuffer = g_game_03010570->CreateVertexBuffer(0x10, uiCount, 0, 0);
    Vertex_005396c0* pkVertices = (Vertex_005396c0*)g_game_03010570->LockVertexBuffer(iBuffer, 0);
    for (unsigned int uiX = 0; uiX < uiWidth; uiX += 6)
    {
        for (unsigned int uiY = 0; uiY < uiHeight; uiY += 6)
        {
            for (unsigned int i = uiX; i < uiX + 6; ++i)
            {
                if (i >= uiWidth)
                    break;
                for (unsigned int j = uiY; j < uiY + 6; ++j)
                {
                    if (j >= uiHeight)
                        break;
                    Vertex_005396c0& kVertex = pkVertices[j * uiWidth + i];
                    kVertex.m_kPosition = Vec2_005396c0((float)i, (float)j).AtHeight(14.0f);
                    kVertex.m_kTexture = Half2_005396c0((float)(i + uiBorder) / (float)(uiFullWidth - 1),
                                                        (float)(j + uiBorder) / (float)(uiFullHeight - 1));
                    kVertex.m_kExtra = Half4_005396c0(0.0f, 0.0f, 0.0f, 0.0f);
                }
            }
        }
    }
    g_game_03010570->UnlockVertexBuffer(iBuffer, 0, uiCount);
    return iBuffer;
}
