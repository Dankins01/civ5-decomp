// src: GUESS (confidence: low)
class Grid_005fa070 {
public:
    // src: GUESS (confidence: low) [0x005fa070]
    void DrawAll();
private:
    // src: GUESS (confidence: low) [0x005f9570]
    void Draw(unsigned char ucFlags);
};

void Grid_005fa070::DrawAll()
{
    for (unsigned int i = 0; i < 40; ++i)
        Draw((unsigned char)(i % 10 != 0 ? 2 : 0) | (unsigned char)(i % 5 != 0));
}
