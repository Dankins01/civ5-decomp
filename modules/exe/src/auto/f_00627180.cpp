// src: GUESS (confidence: low)
class Text_00627180 {
public:
    Text_00627180(const Text_00627180& kOther);
};
// src: GUESS (confidence: low)
class Formatter_00627180 {
public:
    // src: GUESS (confidence: low) [0x00627180]
    Text_00627180 Format(float fValue);
private:
    // src: GUESS (confidence: low) [0x00626fa0]
    Text_00627180 FormatWith(float fValue, int iMode);
};

Text_00627180 Formatter_00627180::Format(float fValue)
{
    return FormatWith(fValue, 0);
}
