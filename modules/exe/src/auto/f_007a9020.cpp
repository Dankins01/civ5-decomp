// c5d-cflags: -/GL -/EHsc
// Closes a view: its window, its task on the drawing thread, its map pieces and the shared drawing data.
#include <new>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct WindowId_007a9ec0
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Windows_007a9ec0
{
public:
    // src: GUESS (confidence: low) [0x004205b0]
    void Close(WindowId_007a9ec0 kWindow);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63830]
extern Windows_007a9ec0* g_pWindows_007a9020;
// src: GUESS (confidence: low)
struct Task_0044d0f0;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(Task_0044d0f0* pTask);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Pieces_007a8d70
{
public:
    // src: GUESS (confidence: low) [0x006525c0]
    void Clear();
    // src: GUESS (confidence: low) [0x00652730]
    void Close();
    char m_ac00000[0x14da8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shared_007a9020
{
public:
    // src: GUESS (confidence: low) [0x0055b670]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16398]
extern Shared_007a9020 g_kShared_007a9020;
// src: GUESS (confidence: low)
class Part_007a9020
{
public:
    // src: GUESS (confidence: low) [0x005123d0]
    void Close();
    char m_ac000[0x830];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_007a8750
{
public:
    // src: GUESS (confidence: low) [0x007a8750]
    ~Owner_007a8750();
    // Gives the memory back through the game's plain free hook.
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_007a9020
{
public:
    // src: GUESS (confidence: low) [0x007a9020]
    void Close();

    char m_ac00000[0x18];                  // src: GUESS (confidence: low)
    Pieces_007a8d70 m_kPieces;             // +0x00018  src: GUESS (confidence: low)
    Owner_007a8750* m_pOwner;              // +0x14dc0  src: GUESS (confidence: low)
    Part_007a9020 m_kPart;                 // +0x14dc4  src: GUESS (confidence: low)
    WindowId_007a9ec0 m_kWindow;           // +0x155f4  src: GUESS (confidence: low)
    char m_ac155f8[0x1579c - 0x155f8];     // src: GUESS (confidence: low)
    WindowId_007a9ec0 m_kSecondWindow;     // +0x1579c  src: GUESS (confidence: low)
    char m_ac157a0[0x157bc - 0x157a0];     // src: GUESS (confidence: low)
    Task_0044d0f0* m_pTask;                // +0x157bc  src: GUESS (confidence: low)
};

void View_007a9020::Close()
{
    g_pWindows_007a9020->Close(m_kSecondWindow);
    if (m_pTask)
        g_pkTextures_0044d0f0->DeleteTask(m_pTask);
    if (m_kWindow.m_iId != -1)
        m_kPieces.Clear();
    m_kPieces.Close();
    g_kShared_007a9020.Close();
    m_kPart.Close();
    delete m_pOwner;
}
