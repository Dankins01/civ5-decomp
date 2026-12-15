// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Looks up the colour for a cell's kind, then transforms it by a translation to the cell's
// position (x, y, z as integers). The meaning of the table is a guess.

// src: SDK (D3DX)
struct D3DXVECTOR4
{
    float x;
    float y;
    float z;
    float w;
    D3DXVECTOR4() {}
    D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
};

// src: SDK (D3DX)
struct D3DXMATRIX
{
    float m[4][4];
};

// src: SDK (D3DX)
extern "C" D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);

// Declared the same way in f_00664080.cpp.
// src: GUESS (confidence: low)
struct Vec3_00664080
{
    float x, y, z;
};

// src: GUESS (confidence: low) [0x00664080]
void* MatrixTranslation_00664080(void* pOut, const Vec3_00664080* v);

// src: GUESS (confidence: low) [0x00a29a60]
extern const D3DXVECTOR4 g_akKindColours_00a29a60[];
// src: GUESS (confidence: low) [0x00a29b74]
extern const unsigned char g_aucKindColour_00a29b74[];

// src: GUESS (confidence: low) [0x004e9000]
void GetCellColour_004e9000(const int* piCell, D3DXVECTOR4* pColour)
{
    *pColour = g_akKindColours_00a29a60[g_aucKindColour_00a29b74[piCell[3]]];
    D3DXMATRIX kTranslation;
    D3DXVECTOR4 kVector((float)piCell[0], (float)piCell[1], (float)piCell[2], 1.0f);
    MatrixTranslation_00664080(&kTranslation, (const Vec3_00664080*)&kVector);
    kVector.x = 0.0f;
    kVector.y = 0.0f;
    kVector.z = 0.0f;
    kVector.w = 1.0f;
    D3DXVec4Transform(&kVector, pColour, &kTranslation);
    *pColour = kVector;
}
