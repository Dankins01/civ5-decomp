#include <stdlib.h>
struct Task_0044d0f0;
// src: GUESS (confidence: low)
class Textures_0044d0f0 {
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(Task_0044d0f0* pkTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
template <class T> inline void SafeFree(T*& pBlock)
{
    if (pBlock)
    {
        free(pBlock);
        pBlock = 0;
    }
}
// src: GUESS (confidence: low)
class Movie_0044d0f0 {
public:
    void FreeAll();
private:
    void Stop()
    {
        m_iFrames = 0;
        m_iState = 0;
    }
    int m_ai00[14];  // src: GUESS (confidence: low)
    int m_iFrames;  // src: GUESS (confidence: low)
    int m_ai3C[16];  // src: GUESS (confidence: low)
    void* m_pvA;  // src: GUESS (confidence: low)
    void* m_pvB;  // src: GUESS (confidence: low)
    void* m_pvC;  // src: GUESS (confidence: low)
    Task_0044d0f0* m_pkTask;  // src: GUESS (confidence: low)
    int m_i8C;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0044d0f0]
void Movie_0044d0f0::FreeAll()
{
    Stop();
    SafeFree(m_pvA);
    SafeFree(m_pvB);
    SafeFree(m_pvC);
    if (m_pkTask)
    {
        g_pkTextures_0044d0f0->DeleteTask(m_pkTask);
        m_pkTask = 0;
    }
}
