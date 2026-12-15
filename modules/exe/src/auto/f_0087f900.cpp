// Sets a widget's size (-1 keeps a dimension) and tells the manager's handler when it is shown.

// src: GUESS (confidence: low)
class Handler_0087f900
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    // src: GUESS (confidence: low)
    virtual void OnResize(int iId, int iParent, float fWidth, float fHeight);    // +0xac
};

// src: GUESS (confidence: low)
struct Manager_0087f900
{
    char m_pad0[0x9c];
    // src: GUESS (confidence: low)
    Handler_0087f900* m_pHandler;   // +0x9c
};

// Declared with f_0087ddf0.cpp's type so this global keeps one symbol name; read through
// this file's own layout below.
struct Manager_0087ddf0;
// src: GUESS (confidence: low) [0x0606baf0]
extern Manager_0087ddf0* g_manager_0606baf0;

// src: GUESS (confidence: low)
class Widget_0087f900
{
public:
    // src: GUESS (confidence: low) [0x0087f900]
    bool SetSize(float fWidth, float fHeight);

    char m_pad00[4];
    // src: GUESS (confidence: low)
    int m_iId;                  // +0x4
    char m_pad08[0xc];
    // src: GUESS (confidence: low)
    int m_iParent;              // +0x14
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;    // +0x18
    char m_pad19[0xf];
    // src: GUESS (confidence: low)
    bool m_bLocked;             // +0x28
    char m_pad29[0xcb];
    // src: GUESS (confidence: low)
    float m_fWidth;             // +0xf4
    // src: GUESS (confidence: low)
    float m_fHeight;            // +0xf8
};

bool Widget_0087f900::SetSize(float fWidth, float fHeight)
{
    if (m_bLocked)
        return false;
    if (fWidth != -1.0f)
        m_fWidth = fWidth;
    if (fHeight != -1.0f)
        m_fHeight = fHeight;
    if ((m_ucFlags & 1) && (m_ucFlags & 8))
        reinterpret_cast<Manager_0087f900*>(g_manager_0606baf0)->m_pHandler->OnResize(
            m_iId, m_iParent, m_fWidth, m_fHeight);
    return true;
}
