// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Slot_005039a0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005039a0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    Slot_005039a0 m_kSlot;  // src: GUESS (confidence: low)
    int m_ai14[0x27];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Parts_005039a0
{
    Slot_005039a0* GetSlot(int i) { return &((Part_005039a0*)(m_pcParts + 0xb0))[i].m_kSlot; }
    int m_ai00[6];  // src: GUESS (confidence: low)
    char* m_pcParts;  // src: GUESS (confidence: low)
    int m_ai1C[0x10];  // src: GUESS (confidence: low)
    int m_iReady;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_005039a0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_iPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_005039a0
{
    int m_ai00[7];  // src: GUESS (confidence: low)
    Place_005039a0 m_kPlace;  // src: GUESS (confidence: low)
    int m_ai3C[4];  // src: GUESS (confidence: low)
    Parts_005039a0* m_pkParts;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00502910]
void Attach_005039a0(Slot_005039a0* pkSlot, float fX, float fY, float fZ, const Place_005039a0* pkPlace);
// src: GUESS (confidence: low) [0x005039a0]
void __stdcall SetPlace_005039a0(Unit_005039a0* pkUnit, const Place_005039a0* pkPlace)
{
    const int iPart = pkPlace->m_iPart;
    if (pkUnit->m_pkParts->m_iReady)
    {
        if (iPart == -1)
            pkUnit->m_kPlace = *pkPlace;
        else
            Attach_005039a0(pkUnit->m_pkParts->GetSlot(iPart), pkPlace->m_fX, pkPlace->m_fY, pkPlace->m_fZ, pkPlace);
    }
}
