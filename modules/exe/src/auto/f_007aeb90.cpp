// Whether any active mod is marked as affecting saved games.

// src: GUESS (confidence: low)
class ModsDatabase_00408ff0
{
public:
    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasActivatedModProperty(const char* szProperty, const char* szValue);
    // src: GUESS (confidence: low) [0x007aeb90]
    bool AnyActiveModAffectsSavedGames();
};

bool ModsDatabase_00408ff0::AnyActiveModAffectsSavedGames()
{
    return HasActivatedModProperty("AffectsSavedGames", "1");
}
