// c5d-cflags: -/GL
// Draws what lies over the terrain in screen space: clears first, then goes through the views, and in each draws the
// pieces that are on its list.

// src: GUESS (confidence: low)
struct Vec4_00532a60
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00532a60(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_00532a60(const Vec4_00532a60& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
class Queue_00532a60
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    int BeginBatch(int iFirst, unsigned int uiSecond, unsigned int uiThird, int iKind, const char* szName, Vec4_00532a60 kColour,
                   float fSortKey, bool bFirst, bool bSecond, unsigned int uiLast);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iBatch);
};
// src: GUESS (confidence: low)
class Piece_00532a60
{
public:
    // src: GUESS (confidence: low) [0x005394b0]
    void Draw(Queue_00532a60* pQueue, const Matrix_00532a60* pkView, const Matrix_00532a60* pkCamera);
};
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x00c16558]
extern float g_fScale_00532a60;
// src: GUESS (confidence: low) [0x00c26858]
extern int g_iTarget_00532a60;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_00532a60 g_kCamera_00532a60;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00532a60 g_akViews_00532a60[4];
// src: GUESS (confidence: low) [0x00c269c0]
extern Matrix_00532a60 g_akInverses_00532a60[4];
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_00532a60 g_akProjections_00532a60[4];
// src: GUESS (confidence: low) [0x00c26d40]
extern Matrix_00532a60 g_kScreen_00532a60;
// src: EXE [0x00957df4]
extern const char g_szTerrainCellOverlayRenderClear_00957df4[];
// src: EXE [0x00957e18]
extern const char g_szTerrainScreenSpaceOverlayRender_00957e18[];
// src: GUESS (confidence: low)
class Overlay_00532a60
{
public:
    // src: GUESS (confidence: low) [0x00532a60]
    void Draw(Queue_00532a60* pQueue);
    // src: GUESS (confidence: low) [0x005324b0]
    void SetView(const Matrix_00532a60* pkView, const Matrix_00532a60* pkInverse, const Matrix_00532a60* pkCamera, const Matrix_00532a60* pkScreen, const Matrix_00532a60* pkProjection, float fScale, Queue_00532a60* pQueue);
    char m_ac0000[0x1af0];
    Piece_00532a60** m_appPieces[529];
    unsigned int m_auiPieces[529]; // +0x2334
};

void Overlay_00532a60::Draw(Queue_00532a60* pQueue)
{
    unsigned int uiViews = g_uiViews_00532a60;
    float fScale = g_fScale_00532a60;
    int iTarget = g_iTarget_00532a60;
    int iClear = pQueue->BeginBatch(iTarget, 0, 9, 4, g_szTerrainCellOverlayRenderClear_00957df4, Vec4_00532a60(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
    pQueue->Commit();
    pQueue->Enqueue(iClear);
    for (unsigned int i = 0; i < uiViews; i++)
    {
        int iBatch = pQueue->BeginBatch(iTarget, 0, 9, 0, g_szTerrainScreenSpaceOverlayRender_00957e18, Vec4_00532a60(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
        SetView(&g_akViews_00532a60[i], &g_akInverses_00532a60[i], &g_kCamera_00532a60, &g_kScreen_00532a60, &g_akProjections_00532a60[i], fScale, pQueue);
        for (unsigned int j = 0; j < m_auiPieces[i]; j++)
            m_appPieces[i][j]->Draw(pQueue, &g_akViews_00532a60[i], &g_kCamera_00532a60);
        pQueue->Commit();
        pQueue->Enqueue(iBatch);
    }
}
