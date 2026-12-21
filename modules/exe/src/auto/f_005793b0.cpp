// src: GUESS (confidence: low)
struct Data_005793b0 {
    char m_ac000[0x844];  // src: GUESS (confidence: low)
    int m_i844;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_005793b0 {
public:
    void Apply(int* pValue);  // src: GUESS (confidence: low) [0x005940b0]
};

// src: GUESS (confidence: low)
class Owner_005793b0 {
public:
    void Apply(Data_005793b0* pData);

    char m_ac000[0x6c0];  // src: GUESS (confidence: low)
    Part_005793b0 m_kPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005793b0]
void Owner_005793b0::Apply(Data_005793b0* pData) {
    m_kPart.Apply(&pData->m_i844);
}
