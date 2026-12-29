// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Channel_0077dd80
{
public:
    // src: GUESS (confidence: low) [0x0042e410]
    Channel_0077dd80(int iAddress, int iPort, int iLimit);
    void* operator new(unsigned int uiSize, void* pvPlace) { return pvPlace; }
    virtual ~Channel_0077dd80();
    // src: GUESS (confidence: low) [0x0042e1d0]
    int SetBlocking(bool bBlocking);
    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Connection_0077dd80
{
public:
    void Open(int iAddress, int iPort);
    // src: GUESS (confidence: low) [0x0077cf80]
    void Close();
    int m_ai00[8];  // src: GUESS (confidence: low)
    Channel_0077dd80* m_pkChannel;  // src: GUESS (confidence: low)
    char m_acBuffer[sizeof(Channel_0077dd80)];
};
// src: GUESS (confidence: low) [0x0077dd80]
void Connection_0077dd80::Open(int iAddress, int iPort)
{
    Close();
    if (m_pkChannel)
    {
        m_pkChannel->~Channel_0077dd80();
        m_pkChannel = 0;
    }
    m_pkChannel = new (m_acBuffer) Channel_0077dd80(iAddress, iPort, 0x7fffffff);
    m_pkChannel->SetBlocking(false);
}
