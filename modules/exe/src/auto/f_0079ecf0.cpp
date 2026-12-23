// src: GUESS (confidence: low)
class Windows_0079ecf0 {
public:
    // src: GUESS (confidence: low) [0x00420860]
    bool IsOpen();
    // src: GUESS (confidence: low) [0x004206d0]
    void Close(int iWindow);
    // src: GUESS (confidence: low) [0x004207a0]
    void Remove(int iWindow);
};
// src: GUESS (confidence: low)
class Textures_0079ecf0 {
public:
    // src: GUESS (confidence: low) [0x0082bb10]
    void Flush();
};
// src: GUESS (confidence: low) [0x02c63830]
extern Windows_0079ecf0* g_pkWindows_0079ecf0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0079ecf0* g_pkTextures_0079ecf0;
// src: GUESS (confidence: low) [0x00b48818]
extern int g_iNone_0079ecf0;
// src: GUESS (confidence: low)
class Window_0079ecf0 {
public:
    void Close();
private:
    int m_ai00[6];  // src: GUESS (confidence: low)
    int m_iWindow;  // src: GUESS (confidence: low)
};
void Window_0079ecf0::Close()
{
    Windows_0079ecf0* pkWindows = g_pkWindows_0079ecf0;
    if (m_iWindow != g_iNone_0079ecf0 && pkWindows->IsOpen())
    {
        pkWindows->Close(m_iWindow);
        g_pkTextures_0079ecf0->Flush();
        pkWindows->Remove(m_iWindow);
    }
}
