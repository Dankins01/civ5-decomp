// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Part_007bc530 {
public:
    // src: GUESS (confidence: low) [0x007ba950]
    ~Part_007bc530();
};
// src: GUESS (confidence: low)
class Base_007bc530 {
public:
    // src: GUESS (confidence: low) [0x007badb0]
    virtual ~Base_007bc530();
    int m_ai0[22];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Derived_007bc530 : public Base_007bc530 {
public:
    // src: GUESS (confidence: low) [0x007bc530]
    virtual ~Derived_007bc530();
private:
    Part_007bc530 m_kPart;  // src: GUESS (confidence: low)
};

Derived_007bc530::~Derived_007bc530()
{
}
