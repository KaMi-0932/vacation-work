#include <iostream>
using namespace std;
class IMotor
{
    public:
   virtual void SetOutput(int current) =0;
   virtual int GetSpeed() =0;
   virtual void Update() =0;
   virtual ~ IMotor()=0;
};
IMotor:: ~ IMotor(){};
class DJIMotor:public IMotor
{
   
   public:
    void SetOutput(int current) 
    {
        printf("[CAN BUS] ID: 0x201, Send Current: %d ", current);

    }
    int GetSpeed()
    {
        return 1000;

    }
    virtual void Update()
    {}
    ~ DJIMotor()
    {}
};
class SiMotor : public IMotor
{
    public:
    int velocity_ = 0;
    int resistance = 10;
    int *m_current;
    void SetOutput(int current)
    {
        m_current =new int(current);
    } 
    virtual int GetSpeed(){
        return velocity_;

    }
    virtual void Update()
    {
        velocity_ += (*m_current - resistance);
        cout<<" "<<velocity_<<endl;
    }
    ~SiMotor()
    {
        if(this ->m_current !=NULL)
        {
            delete m_current;
            m_current = NULL;
            
        }
        cout<<"调用SiMotor析构"<<endl;
    }

};
void TestMotor(IMotor* motor)
{
    motor->Update();
    motor->GetSpeed(); 
}
int main ()
{   IMotor* m_motor = new SiMotor;
    m_motor->SetOutput(50);
    TestMotor(m_motor);
    delete  m_motor;


    return 0;
}