// src: GUESS (confidence: low)
class Registry_004d7080 {
public:
    // src: GUESS (confidence: low) [0x004692b0]
    int* Find(char* pcFound);
};
// src: GUESS (confidence: low) [0x00b54ee4]
extern Registry_004d7080 g_kRegistry_004d7080;

// src: GUESS (confidence: low)
class User_004d7080 {
public:
    // src: GUESS (confidence: low) [0x004d7080]
    void Release();
private:
    // src: GUESS (confidence: low) [0x004d6f30]
    void Clear();
};

void User_004d7080::Release()
{
    Clear();
    char cFound = 0;
    int* piCount = g_kRegistry_004d7080.Find(&cFound);
    if (!cFound)
        *piCount = 0;
    else
        --*piCount;
}
