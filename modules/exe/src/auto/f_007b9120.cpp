// src: GUESS (confidence: low)
class Input_007b9120 {
public:
    void Poll();
private:
    // src: GUESS (confidence: low) [0x007b93f0]
    void UpdateId(int i);
    // src: GUESS (confidence: low) [0x007b95e0]
    int WasReleased(int iButton);
    // src: GUESS (confidence: low) [0x007b97d0]
    int GetState() const;
    // src: GUESS (confidence: low) [0x007b9790]
    int GetCount() const;
    // src: GUESS (confidence: low) [0x007b9a00]
    void OnReleased(int iItem);
};
// src: GUESS (confidence: low) [0x007b9120]
void Input_007b9120::Poll()
{
    UpdateId(1);
    if (WasReleased(4))
        OnReleased((GetState() == 0 ? GetCount() : GetState()) - 1);
    if (WasReleased(5))
        OnReleased((GetState() + 1) % GetCount());
    WasReleased(8);
}
