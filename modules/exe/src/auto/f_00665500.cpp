// src: GUESS (confidence: low)
class Service_00665500
{
public:
    // src: GUESS (confidence: low) [0x005e18c0]
    void Update();
};

// src: GUESS (confidence: low) [0x01891bf8]
extern Service_00665500 g_kService_00665500;

// Passes the call on to the one global object.
// src: GUESS (confidence: low) [0x00665500]
void Update_00665500()
{
    g_kService_00665500.Update();
}
