// c5d-cflags: -/EHsc -/GL
// Draws everything that is highlighted on the map: the outlines first, then the lines, the paths and the marks.
struct Outline_004f8a20
{
    char m_ac00[0xc8];
};
struct Line_004f8a20
{
    char m_ac00[0x15c];
};
struct Path_004f8a20;
class Commands_004f27d0;
struct Marks_004f27d0;
struct Marks_004f2ad0;
class Commands_004f2ad0;
class Drawer_004f27d0
{
public:
    // src: GUESS (confidence: low) [0x004f27d0]
    void Draw(Commands_004f27d0* pkCommands, int iPass, const Marks_004f27d0& kMarks);
};
class Drawer_004f2ad0
{
public:
    // src: GUESS (confidence: low) [0x004f2ad0]
    void Draw(Commands_004f2ad0* pkCommands, int iPass, const Marks_004f2ad0& kMarks);
};
template <class T> struct Vector_004f8a20
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_uiSize; }
    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiRoom;  // src: GUESS (confidence: low)
};
class HighlightSystem_004f50a0
{
public:
    // src: GUESS (confidence: low) [0x004f8a20]
    void Draw(int iCommands, int iPass);
private:
    // src: GUESS (confidence: low) [0x004f4b50]
    void DrawOutline(int iCommands, int iPass, const Outline_004f8a20& kOutline);
    // src: GUESS (confidence: low) [0x004f8150]
    void DrawLine(int iCommands, int iPass, const Line_004f8a20& kLine);
    // src: GUESS (confidence: low) [0x004f8390]
    void DrawPath(int iCommands, int iPass, const Path_004f8a20* pkPath);
    int m_ai00[3];
    Vector_004f8a20<Outline_004f8a20> m_kOutlines;     // +0x0c, src: GUESS (confidence: low)
    Vector_004f8a20<Line_004f8a20> m_kLines;           // +0x18, src: GUESS (confidence: low)
    Vector_004f8a20<Path_004f8a20*> m_kPaths;          // +0x24, src: GUESS (confidence: low)
    Vector_004f8a20<const Marks_004f27d0*> m_kMarks;   // +0x30, src: GUESS (confidence: low)
    Vector_004f8a20<const Marks_004f2ad0*> m_kOthers;  // +0x3c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004f8a20]
void HighlightSystem_004f50a0::Draw(int iCommands, int iPass)
{
    const unsigned int uiOutlines = m_kOutlines.GetSize();
    for (unsigned int ui = 0; ui < uiOutlines; ++ui)
        DrawOutline(iCommands, iPass, m_kOutlines.m_pkData[ui]);
    const unsigned int uiLines = m_kLines.GetSize();
    for (unsigned int ui = 0; ui < uiLines; ++ui)
        DrawLine(iCommands, iPass, m_kLines.m_pkData[ui]);
    const unsigned int uiPaths = m_kPaths.GetSize();
    for (unsigned int ui = 0; ui < uiPaths; ++ui)
        DrawPath(iCommands, iPass, m_kPaths.m_pkData[ui]);
    const unsigned int uiMarks = m_kMarks.GetSize();
    for (unsigned int ui = 0; ui < uiMarks; ++ui)
        ((Drawer_004f27d0*)this)->Draw((Commands_004f27d0*)iCommands, iPass, *m_kMarks.m_pkData[ui]);
    const unsigned int uiOthers = m_kOthers.GetSize();
    for (unsigned int ui = 0; ui < uiOthers; ++ui)
        ((Drawer_004f2ad0*)this)->Draw((Commands_004f2ad0*)iCommands, iPass, *m_kOthers.m_pkData[ui]);
}
