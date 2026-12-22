// src: GUESS (confidence: low)
class Table_0053e920 {
public:
    // src: GUESS (confidence: low) [0x0053e920]
    void Rebuild(int iMode);
private:
    // src: GUESS (confidence: low) [0x0053df40]
    void Clear();
    // src: GUESS (confidence: low) [0x0053e010]
    void Prepare();
    // src: GUESS (confidence: low) [0x0053dba0]
    void Fill();
    // src: GUESS (confidence: low) [0x0053e8c0]
    void Finish(int iMode);
};

void Table_0053e920::Rebuild(int iMode)
{
    Clear();
    Prepare();
    Fill();
    Finish(iMode);
}
