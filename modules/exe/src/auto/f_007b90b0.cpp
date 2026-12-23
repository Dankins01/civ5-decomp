// src: GUESS (confidence: low)
class Input_007b90b0 {
public:
    // src: GUESS (confidence: low) [0x007b90b0]
    void Update();
private:
    // src: GUESS (confidence: low) [0x007b93f0]
    void UpdateId(int iId);
    // src: GUESS (confidence: low) [0x007b95e0]
    int WasReleased(int iButton);
    // src: GUESS (confidence: low) [0x007b9a00]
    void OnReleased(int iButton);
    int m_i0;  // src: GUESS (confidence: low)
};

void Input_007b90b0::Update()
{
    UpdateId(0);
    if (WasReleased(0))
        OnReleased(0);
    else if (WasReleased(1))
        OnReleased(1);
    else if (WasReleased(2))
        OnReleased(2);
    else if (WasReleased(3))
        OnReleased(3);
}
