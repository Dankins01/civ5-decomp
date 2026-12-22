// src: GUESS (confidence: low)
class Service_008474c0
{
public:
    // src: GUESS (confidence: low) [0x008689e0]
    void Update();
};

// src: GUESS (confidence: low) [0x05de5e40]
extern Service_008474c0 g_kService_008474c0;

// Passes the call on to the one global object.
// src: GUESS (confidence: low) [0x008474c0]
void Update_008474c0()
{
    g_kService_008474c0.Update();
}
