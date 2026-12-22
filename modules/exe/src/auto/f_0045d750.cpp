// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_0045d750 {
public:
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~Base_0045d750();
};
// src: GUESS (confidence: low)
class File_0045d750 : public Base_0045d750 {
public:
    virtual ~File_0045d750() { Close(); }
private:
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
};
// src: GUESS (confidence: low)
class Log_0045d750 {
public:
    // src: GUESS (confidence: low) [0x0045d750]
    ~Log_0045d750();
private:
    // src: GUESS (confidence: low) [0x0045d820]
    void Flush();
    unsigned char m_pad[0x10014];  // src: GUESS (confidence: low)
    File_0045d750 m_kFile;  // src: GUESS (confidence: low)
};

Log_0045d750::~Log_0045d750()
{
    Flush();
}
