#include <iostream>
using namespace std; 
template <typename T>
    class LimitValue
    {
public:
        void range(T& val)
{
    if(current_value < min_value)
        {
        current_value = min_value;
                                     }
    else if(current_value > max_value)
        {
        current_value = max_value;
                                        }
                                         }
        LimitValue(T a,T b, T c):current_value(a),min_value(b),max_value(c)
{
    range(a);
}
        T current_value;
        T min_value;
        T max_value;
    LimitValue<T>& operator=(T new_val)
{       
        current_value = new_val;
        range(new_val);
        return *this;
    }
     LimitValue<T>& operator+=(T add_val) {
        current_value += add_val;  
        range(current_value);      
        return *this;
    }
    T val() const {
        return current_value;
    }



    };
int main ()
{
    LimitValue<float> c1(10,25, 300);
    cout<<" "<<c1.current_value<<endl;
    c1 = 200.1;
    cout<<" "<<c1.current_value<<endl;
    c1 +=99.8;
    cout<<" "<<c1.current_value<<endl;


    return 0;
}