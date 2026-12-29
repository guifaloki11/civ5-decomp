// c5d-cflags: -/GL
// src: GUESS (confidence: low) [0x009a251c]
extern const unsigned short g_usGreeting_0077e540;
// src: GUESS (confidence: low)
struct Packet_0077e540
{
    void Clear()
    {
        m_uiSize = 0;
        m_iTarget = -1;
    }
    void Write(unsigned short usValue)
    {
        unsigned int uiEnd = m_uiSize + sizeof(usValue);
        if (uiEnd <= sizeof(m_acData))
        {
            *(unsigned short*)&m_acData[m_uiSize] = usValue;
            m_uiSize = uiEnd;
        }
    }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iTarget;  // src: GUESS (confidence: low)
    char m_acData[0x1000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Channel_0077e540
{
public:
    virtual void Reserved1_0();
    virtual void Reserved1_1();
    virtual void Reserved1_2();
    virtual void Reserved1_3();
    virtual void Send(const void* pvData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0042e2b0]
    bool IsConnected() const;
    int m_ai04[0x2022b];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_0077e540
{
public:
    void Greet();
    // src: GUESS (confidence: low) [0x0077e1e0]
    void FillPacket(Packet_0077e540* pkPacket);
    int m_ai00[15];  // src: GUESS (confidence: low)
    Channel_0077e540 m_kChannel;  // src: GUESS (confidence: low)
    Packet_0077e540 m_kPacket;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0077e540]
void Host_0077e540::Greet()
{
    if (m_kChannel.IsConnected())
    {
        m_kPacket.Clear();
        m_kPacket.Write(g_usGreeting_0077e540);
        FillPacket(&m_kPacket);
        m_kChannel.Send(&m_kPacket, m_kPacket.m_uiSize + 8);
    }
}
