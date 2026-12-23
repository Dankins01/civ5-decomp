// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets off the jobs that rebuild every piece of ground inside a rectangle, and waits for them to finish.

// src: GUESS (confidence: low)
struct Vec2_00532060
{
    float m_fX;
    float m_fY;
};

// src: GUESS (confidence: low)
struct Place_00532060
{
    // src: GUESS (confidence: low)
    __forceinline Place_00532060() {}
    // src: GUESS (confidence: low)
    __forceinline Place_00532060(int iX, int iY) : m_iX(iX), m_iY(iY) {}

    int m_iX;
    int m_iY;
};

// src: GUESS (confidence: low)
class Jobs_00532060
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();

    int m_ai00[2];
};

// src: GUESS (confidence: low)
class Piece_00532060
{
public:
    // src: GUESS (confidence: low) [0x00536ae0]
    void Queue(Jobs_00532060* pkJobs);

    int m_ai000[115];
    int m_iFrame;       // +0x1cc
    int m_ai1d0[10];
    int m_iStage;       // +0x1f8
    int m_ai1fc[65];
    int m_iWaiting;     // +0x300
};

// src: GUESS (confidence: low)
struct Renderer_00532060
{
    int m_ai00000[53213];
    int m_iFrame;  // +0x33f74
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00532060* g_pkRenderer_00532060;

// src: GUESS (confidence: low)
class Ground_00532060
{
public:
    // src: GUESS (confidence: low) [0x00532060]
    void Rebuild(const Vec2_00532060& kMin, const Vec2_00532060& kMax, int iMark, int iUnused);

    int m_ai0000[1713];
    float m_fSizeX;               // +0x1ac4
    float m_fSizeY;
    float m_fPiecesX;             // +0x1acc
    float m_fPiecesY;
    int m_i1ad4;
    Jobs_00532060 m_kJobs;        // +0x1ad8
    Piece_00532060** m_ppkPieces; // +0x1ae0
    int m_ai1ae4[523];
    unsigned int m_uiWidth;       // +0x2310
    unsigned int m_uiHeight;
    int m_ai2318[12];
    int m_iMarkedFrame;           // +0x2348
};
// src: GUESS (confidence: low)
__forceinline int Max_00532060(int i1, int i2) { return i1 > i2 ? i1 : i2; }
// src: GUESS (confidence: low)
__forceinline int Min_00532060(int i1, int i2) { return i2 < i1 ? i2 : i1; }

void Ground_00532060::Rebuild(const Vec2_00532060& kMin, const Vec2_00532060& kMax, int iMark, int)
{
    Place_00532060 kFirst;
    Place_00532060 kLast;
    kFirst.m_iX = Max_00532060((int)(kMin.m_fX / m_fSizeX * (m_uiWidth * m_fPiecesX)), 0);
    kFirst.m_iY = Max_00532060((int)(kMin.m_fY / m_fSizeY * (m_uiHeight * m_fPiecesY)), 0);
    kLast.m_iX = Min_00532060((int)(m_uiWidth - 1), (int)(kMax.m_fX / m_fSizeX * (m_uiWidth * m_fPiecesX)));
    kLast.m_iY = Min_00532060((int)(m_uiHeight - 1), (int)(kMax.m_fY / m_fSizeY * (m_uiHeight * m_fPiecesY)));
    for (int iX = kFirst.m_iX; iX <= kLast.m_iX; ++iX)
    {
        for (int iY = kFirst.m_iY; iY <= kLast.m_iY; ++iY)
        {
            Piece_00532060* pkPiece = m_ppkPieces[iX * m_uiHeight + iY];
            pkPiece->m_iFrame = g_pkRenderer_00532060->m_iFrame;
            pkPiece->m_iStage = 0;
            pkPiece->m_iWaiting = 1;
            pkPiece->Queue(&m_kJobs);
        }
    }
    m_kJobs.Wait();
    if (iMark != 0)
        m_iMarkedFrame = g_pkRenderer_00532060->m_iFrame;
}
