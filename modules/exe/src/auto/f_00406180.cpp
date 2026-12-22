// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_00406180 {
public:
    // src: GUESS (confidence: low) [0x00401b10]
    Base_00406180(const char* const& szMessage);
    virtual ~Base_00406180();
};
// src: GUESS (confidence: low)
class Derived_00406180 : public Base_00406180 {
public:
    // src: GUESS (confidence: low) [0x00406180]
    Derived_00406180(const char* const& szMessage);
    virtual ~Derived_00406180();
};

Derived_00406180::Derived_00406180(const char* const& szMessage) : Base_00406180(szMessage)
{
}
