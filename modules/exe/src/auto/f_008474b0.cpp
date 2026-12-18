// Clears the map of the global owner object.

// src: GUESS (confidence: low) [0x00869480]
class Owner_00869480
{
public:
    // src: GUESS (confidence: low) [0x00869480]
    void ClearMap();
};

// src: GUESS (confidence: low) [0x05de5e40]
extern Owner_00869480 g_owner_05de5e40;

// src: GUESS (confidence: low) [0x008474b0]
void ClearOwnerMap_008474b0()
{
    g_owner_05de5e40.ClearMap();
}
