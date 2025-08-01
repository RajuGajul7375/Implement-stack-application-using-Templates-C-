#include<iostream>
using namespace std;
#define size 5

template<class type>
class stack
{
        type stk[size];
        int index;

        public:
        stack()
        {
                index=-1;
        }

        void push()
        {
                if(index>=size-1)
                        cout<<"stack overflow"<<endl;
                else
                {
                        index++;
                        cout<<"enter a "<<typeid(stk).name()<<" to push"<<endl;
                        cin>>stk[index];
                }
        }


        void display()
        {
                int i;
                if(index<=-1)
                        cout<<"stack is empty"<<endl;
                else
                {
                        for(i=0;i<=index;i++)
                                cout<<stk[i]<<" ";
                        cout<<endl;
                }
        }


        void pop()
        {
                if(index<=-1)
                        cout<<"stack is underflow"<<endl;
                else
                {
                        cout<<"deleted:"<<stk[index]<<endl;
                        index--;
                }
        }

        void stack_option()
        {

                int op;
                while(1)
                {
                        cout<<endl<<"select option"<<endl<<"1)push 2)pop 3)display 4)exit"<<endl;
                        cin>>op;
                        switch(op)
                        {
                                case 1:push();break;
                                case 2:pop();break;
                                case 3:display();break;
                                case 4:return;
                                default:cout<<"unknown choice"<<endl;
                        }
                }
        }

};


int main()
{
        int op1,c=0,c1=0,c2=0,c3=0,c4=0,ti=0;
        stack<int> obj;
        stack<char> obj1;
        stack<float> obj2;
        stack<double> obj3;
        stack<string> obj4;
        while(1)
        {

                cout<<endl<<"select DataType"<<endl<<"1)int 2)char 3)float 4)double 5)string 6)exit"<<endl;
                cin>>op1;
                if(op1>=7)
                        ti++;
                else
                        ti=0;
                switch(op1)
                {
                        case 1:
                                {
                                        int n;
                                        cout<<"int stack application ready to use"<<endl;
                                        if(c==0)
                                        {
                                                c=1;
                                                obj.stack_option();
                                        }

                                        else
                                        {
                                                cout<<"1)countinue_old_stack 2)new_stack"<<endl;
                                                cin>>n;
                                                if(n==1)
                                                {
                                                        obj.stack_option();
                                                }
                                                else
                                                {
                                                        stack<int> obj5;
                                                        obj5.stack_option();
                                                        obj=obj5;
                                                }
                                        }
                                        break;
                                }


                        case 2:
                                {
                                        int n;
                                        cout<<"char stack application ready to use"<<endl;
                                        if(c1==0)
                                        {
                                                c1=1;
                                                obj1.stack_option();
                                        }

                                        else
                                        {
                                                cout<<"1)countinue_old_stack 2)new_stack"<<endl;
                                                cin>>n;
                                                if(n==1)
                                                {
                                                        obj1.stack_option();
                                                }
                                                else
                                                {
                                                        stack<char> obj6;
                                                        obj6.stack_option();
                                                        obj1=obj6;
                                                }

                                        }
                                        break;
                                }


                        case 3:
                                {
                                        int n;
                                        cout<<"float stack application ready to use"<<endl;
                                        if(c2==0)
                                        {
                                                c2=1;
                                                obj2.stack_option();
                                        }

                                        else
                                        {
                                                cout<<"1)countinue_old_stack 2)new_stack"<<endl;
                                                cin>>n;
                                                if(n==1)
                                                {
                                                        obj2.stack_option();
                                                }
                                                else
                                                {
                                                        stack<float> obj7;
                                                        obj7.stack_option();
                                                        obj2=obj7;
                                                }
                                        }
                                        break;
                                }



                        case 4:
                                {
                                        int n;
                                        cout<<"double stack application ready to use"<<endl;
                                        if(c3==0)
                                        {
                                                c3=1;
                                                obj3.stack_option();
                                        }
                                        else
                                        {

                                                cout<<"1)countinue_old_stack 2)new_stack"<<endl;
                                                cin>>n;
                                                if(n==1)
                                                {
                                                        obj3.stack_option();
                                                }
                                                else
                                                {
                                                        stack<double> obj8;
                                                        obj8.stack_option();
                                                        obj3=obj8;
                                                }
                                        }
                                        break;
                                }



                        case 5:
                                {
                                        int n;
                                        cout<<"string stack application ready to use"<<endl;
                                        if(c4==0)
                                        {
                                                c4=1;
                                                obj4.stack_option();
                                        }

                                        else
                                        {

                                                cout<<"1)countinue_old_stack 2)new_stack"<<endl;
                                                cin>>n;
                                                if(n==1)
                                                {
                                                        obj4.stack_option();
                                                }
                                                else
                                                {
                                                        stack<string> obj9;
                                                        obj9.stack_option();
                                                        obj4=obj9;
                                                }
                                        }
                                        break;
                                }


                        case 6:exit(0);
                        default:
                               {
                                       if(ti==1)
                                                cout<<"please read the options carefully"<<endl;
                                       else if(ti==2)
                                               cout<<"last chance please take care"<<endl;
                                       else
                                       {
                                               cout<<"Thanks for using our application"<<endl;
                                               cout<<"please read the manual and come back properly"<<endl<<endl;
                                               exit(0);
                                       }
                               }
                }


        }
}
