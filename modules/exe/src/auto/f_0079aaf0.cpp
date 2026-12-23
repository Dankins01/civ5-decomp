// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Reader_0079aaf0 {
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(int iFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00484dd0]
    void Close();
    int m_ai00[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Path_0079aaf0 {
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    int GetText();
};
// src: GUESS (confidence: low)
class Layers_0079aaf0 {
public:
    void Save();
private:
    // src: GUESS (confidence: low) [0x0079a4f0]
    void Write(Reader_0079aaf0& kStream);
    int m_ai00[3];  // src: GUESS (confidence: low)
    Path_0079aaf0 m_kPath;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0079aaf0]
void Layers_0079aaf0::Save()
{
    Reader_0079aaf0 kStream;
    if (kStream.Open(m_kPath.GetText(), 2, 0, 0))
    {
        Write(kStream);
        kStream.Close();
    }
}
