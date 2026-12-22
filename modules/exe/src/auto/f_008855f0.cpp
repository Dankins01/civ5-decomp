// src: GUESS (confidence: low)
class Device_008855f0 {
public:
    virtual void Unused0();
    virtual void OnChanged();
    // src: GUESS (confidence: low) [0x008855f0]
    void Change();
private:
    // src: GUESS (confidence: low) [0x00874760]
    void Apply();
};

void Device_008855f0::Change()
{
    Apply();
    OnChanged();
}
