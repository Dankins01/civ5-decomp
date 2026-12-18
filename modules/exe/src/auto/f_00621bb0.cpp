// True when the two owners' GUIDs differ.

// src: GUESS (confidence: low)
class Owner_00621b10
{
public:
    // src: GUESS (confidence: low) [0x00621b60]
    bool SameGuids(const Owner_00621b10& kOther) const;
    // src: GUESS (confidence: low) [0x00621bb0]
    bool DifferentGuids(const Owner_00621b10& kOther) const;
};

bool Owner_00621b10::DifferentGuids(const Owner_00621b10& kOther) const
{
    return !SameGuids(kOther);
}
