// Asks the engine's map table for the map with this id (FindMap, f_0086ea10.cpp).

// src: GUESS (confidence: low)
struct Owner_0086ea10
{
    // src: GUESS (confidence: low) [0x0086ea10]
    int FindMap(unsigned int uId) const;
};

// src: GUESS (confidence: low)
struct Engine_00885610;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885610* g_pEngine_00885610;

// src: GUESS (confidence: low) [0x00841b30]
int FindEngineMap_00841b30(unsigned int uId)
{
    return reinterpret_cast<Owner_0086ea10*>(g_pEngine_00885610)->FindMap(uId);
}
