// Constructor of a class that adds three empty arrays to its base.

// src: GUESS (confidence: low)
struct Array_00851970
{
    int m_iFirst;
    int m_iSecond;
    int m_iThird;
    // src: GUESS (confidence: low)
    Array_00851970() : m_iFirst(0), m_iSecond(0), m_iThird(0) {}
};

// src: GUESS (confidence: low)
class Base_00851600
{
public:
    // src: GUESS (confidence: low) [0x00851600]
    Base_00851600();
    char m_pad0000[0x1398];
};

// src: GUESS (confidence: low)
class Object_00851970 : public Base_00851600
{
public:
    // src: GUESS (confidence: low) [0x00851970]
    Object_00851970();

    Array_00851970 m_1398;
    int m_13a4;
    Array_00851970 m_13a8;
    int m_13b4;
    Array_00851970 m_13b8;
};

Object_00851970::Object_00851970()
{
}
