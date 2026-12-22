// src: GUESS (confidence: low)
class Registry_00469160 {
public:
    // src: GUESS (confidence: low) [0x004692b0]
    int* Find(char* pcScratch);
};
// src: GUESS (confidence: low) [0x0602772c]
extern Registry_00469160 g_kRegistry_00469160;

// src: GUESS (confidence: low) [0x00469160]
int GetFirst_00469160()
{
    char cScratch;
    return *g_kRegistry_00469160.Find(&cScratch);
}
