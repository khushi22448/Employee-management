#include<iostream>
using namespace std;
class Employee{
	private:
		string name,location;
		int id,salary;
	public:
		void input()
		{
			cout<<"Enter name: ";
			getline(cin,name);
			cout<<"Enter location: ";
			getline(cin,location);
			cout<<"Enter ID: ";
			cin>>id;
			cout<<"Enter salary: ";
			cin>>salary;
			cin.ignore();
		}
		void display()
		{
			cout<<"Name: "<<name<<endl;
			cout<<"Location: "<<location<<endl;
			cout<<"ID: "<<id<<endl;
			cout<<"Salary: "<<salary<<endl;
		}
		int getsalary()
		{
			return salary;
		}
		string getname()
		{
			return name;
		}
};
int main()
{
	Employee obj[3],high,low;
	int i=0,j=0;
	int choice=0;
	cout<<"=======ENTER EMPLOYEE DETAILS==========="<<endl;
	for(i=0;i<3;i++)
	{
		obj[i].input();
		cout<<"========================================="<<endl;
	}
	while(1)
	{
		cout<<"=========MENU=========="<<endl;
		cout<<"1.Display all employee records."<<endl;
		cout<<"2.Employee with highest salary."<<endl;
		cout<<"3.Employee with lowest salary."<<endl;
		cout<<"4.Ascending order on basis of name."<<endl;
		cout<<"5.Descending order on the basis of salary."<<endl;
		cout<<"6.Employee with longest name."<<endl;
		cout<<"7.Exit"<<endl;
		cout<<endl;
		cout<<"Enter your choice: ";
		cin>>choice;
		if(choice>7||choice<1)
		{
			cout<<"WRONG CHOICE!!";
		}
		else
		{
			switch(choice)
			{
				case 1:
					for(i=0;i<3;i++)
					{
						obj[i].display();
						cout<<"======================================"<<endl;
					}
					break;
				case 2:
					for(i=0;i<3;i++)
					{
						if(obj[i].getsalary()>high.getsalary())
						{
							high=obj[i];
				    	}
					}
					cout<<"====== High Salary ========"<<endl;
					high.display();
					cout<<"================================="<<endl;
					break;
				case 3:
					low=obj[0];
					for(i=0;i<3;i++)
					{
						if(obj[i].getsalary()<low.getsalary())
						{
							low=obj[i];
				    	}
					}
					cout<<"====== Low Salary ========"<<endl;
					low.display();
					cout<<"================================="<<endl;
					break;
				case 4:
				for(i=0;i<3;i++)
				{
					for(j=i+1;j<3;j++)
					{
						if(obj[i].getname()>obj[j].getname())
						{
							swap(obj[i],obj[j]);
						}
					}
				}	
				cout<<"====== Ascending Order ==========="<<endl;
				for(i=0;i<3;i++)
				{
					obj[i].display();
					cout<<"================================="<<endl;
				}
				break;
				case 5:
					for(i=0;i<3;i++)
					{
						for(j=i+1;j<3;j++)
						{
							if(obj[i].getsalary()<obj[j].getsalary())
							{
								swap(obj[i],obj[j]);
							}
						}
					}
					for(i=0;i<3;i++)
					{
						obj[i].display();
						cout<<"================================="<<endl;
					}
					break;
				case 6:
					{
					Employee longest;
					longest=obj[0];
					for(i=0;i<3;i++)
					{
						if(obj[i].getname().length()>longest.getname().length())
						{
							longest=obj[i];
						}
					}
					cout<<"======== Longest Name =============="<<endl;
					longest.display();
					break;
				}
				case 7:
					cout << "Exiting program... Goodbye!" << endl;
            		return 0;

        		default:
            		cout << "WRONG CHOICE!!" << endl;
				
		}
		}
	}
		return 0;	
}