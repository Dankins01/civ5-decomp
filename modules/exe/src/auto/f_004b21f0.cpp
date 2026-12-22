// src: GUESS (confidence: low)
class Text_004b21f0 {
public:
    Text_004b21f0(const Text_004b21f0& kOther);
};
// src: GUESS (confidence: low)
class Replay_004b21f0 {
public:
    // src: GUESS (confidence: low) [0x004b21f0]
    Text_004b21f0 GetMergedName();
private:
    // src: GUESS (confidence: low) [0x004b2050]
    Text_004b21f0 GetNameFor(const char* szSuffix);
};

Text_004b21f0 Replay_004b21f0::GetMergedName()
{
    return GetNameFor("Merged");
}
