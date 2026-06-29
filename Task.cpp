#include<iostream>
#include<string>
using namespace std;
int main(){
	bool completed[100]={false};
	int choices;
	string task[100];
	int taskcount=0;
	cout<<"\t====================\n";
	cout<<"\t     TO-DO LIST     \n";
	cout<<"\t====================\n\n";
		do{
			cout<<"\nChoice 1 : Add task\n";
			cout<<"Choice 2 : Show task\n";
			cout<<"Choice 3 : Delete task\n";
			cout<<"Choice 4 : Set task as marked\n";
			cout<<"Choice 5 : Exit\n";
			cout<<"Please enter your choice!\n\n";
			cout<<"Enter Choice:";
			cin>>choices;
			
				if(choices==1){
					cout<<"Add task Selected\n";
					cout<<"Enter task:";
					cin.ignore();
					getline(cin, task[taskcount]);
		
					taskcount++;
					completed[taskcount - 1] = false;
					cout<<"Task added successfully\n";
				}
				else if(choices==2){
					cout<<"Show task Selected";
					if(taskcount==0){
						cout<<"No tasks available!\n";
					}
					else{
						cout<<"Your tasks:\n";
						for(int i=0;i<taskcount;i++){
							cout<<i+1<<"."<<task[i];
							if(completed[i]){
							cout<<"[Completed]\n";
						}
						else{
							cout<<"[Pending]\n";
						}
						}
						cout<<endl;
					}
				}
				else if(choices==3){
					cout<<"Delete task Selected\n";
					int del;
					cout<<"Enter a delete task number:";
					cin>>del;
					
					if(del>=1 && del<= taskcount){
						for(int i=del-1; i<taskcount-1; i++){
							task[i] = task[i + 1];
							completed[i] = completed[i + 1];
						}
						taskcount--;
						cout<<"Task Deleted Successfully!\n";
					}
					else{
						cout<<"Invalid Task Number\n";
					}
				}
				else if(choices==4){
					cout<<"Task has been marked Selected\n";
					int mark;
					cout<<"Enter task number to mark as completed:";
					cin>>mark;
					if(mark >= 1 && mark <= taskcount){
						completed[mark - 1] = true;
						cout<<"Task Marked as Completed!\n";
					}
					else{
						cout<<"Invalid Task Number!\n";
					}
				}
				else if(choices==5){
					cout<<"Thank You";
				}
				else{
					cout<<"Invalid choice";
				}
		}while(choices!=5);
	
	return 0;
}
