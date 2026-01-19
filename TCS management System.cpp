#include<iostream>
#include<string.h>
#include<cstdlib>
#include<ctime>
#include<unistd.h>
#include<conio.h>
using namespace std;
# define n 100
static int c = 0;
# define max 1000

void Menu();
void Register_Package();
void Edit_Package();
void Remove_Package();
void Sleep(); 

class Package
{
	public:
	string Name;
	string package;
	string Address;
	int PackageID;	
	Package* next;
	Package* prev; 	
};

class Package_List
{
	private:
	Package* head;
	Package* tail;
	
	public:
	Package_List()
	{
		head = NULL;
		tail = NULL;
	}
	
	void set_head(Package* HEAD)
	{
		this->head = HEAD;
	}
	void set_tail(Package* TAIL)
	{
		this->tail = TAIL;
	}

// Insertion at Tail	
	void insert_at_tail(string name, string packag, string address, int packcageid)
	{
		Package* new_Package = new Package();
		new_Package->Name = name;
		new_Package->package = packag;
		new_Package->PackageID = packcageid;
		new_Package->Address = address;
		new_Package->next = NULL;
		new_Package->prev = NULL;
		
		if(head == NULL)
		{
			head = new_Package;
			tail = new_Package;
		}
		else
		{
			Package* temp = head;
			while(temp->next != NULL)
			{
				temp = temp->next;
			}
			if(temp != NULL)
			{
				new_Package->prev = temp;
				temp->next = new_Package;
				tail = new_Package;
			}
			else
			{
				cout<<"\n No data for Previous Student\n";
			}
		}
	}
	// Insertion at given position
void insertion_at_Given_position(string name, string packag, string address, int key)
{
	Package* traverse = head;
		while(traverse != NULL)
		{
			if(traverse->PackageID == key)
			break;
			traverse = traverse->next;
		}
	traverse->Name = name;
	traverse->package = packag;
	traverse->Address = address;
}
	

// Deleting at head
 int delete_head()
 {
 	if(head == NULL)
 	return 0;
 	else
 	{
 		int packid;
 		Package* dlt_package = head;
 		packid = dlt_package->PackageID;
		head = head->next;
		head->prev = NULL;
		dlt_package->next = NULL;
		delete(dlt_package);
 		return packid;	
	}
 	
 }
 
  // Deleting node at given position
 void delete_at_given_position(int pos)
 {
 	Package* dlt_node = head;
 	
 	if(pos<1)
    {
 		cout<<"\n Package doesn't avaliable\n";		
	}
	else if(pos == 1)
	{
		head = head->next;
		head->prev = NULL;
		dlt_node->next = NULL;
		delete(dlt_node);
	}
	else
	{
		Package* temp = head;
		for(int i = 1; i<pos-1; i++)
		{
			temp = temp->next;
		}
		dlt_node = temp->next;
		temp->next = dlt_node->next;
		dlt_node->next->prev = temp;
		delete(dlt_node);
	}
 }

 
	// Displaying 
	void Display_forward()
	{
		Package* traverse = head;
		while(traverse != NULL)
		{
			cout<<"\n________________________________________";
			cout<<"\n~Sender name : \t\t"<<traverse->Name;
			cout<<"\n~Package : \t\t"<<traverse->package;
			cout<<"\n~Reciver Address : \t"<<traverse->Address;
			cout<<"\n~Package ID : \t\t"<<traverse->PackageID;
			traverse = traverse->next;
		}
	}
	void Display_a_single_node(int key)
	{
		Package* traverse = head;
		while(traverse != NULL)
		{
			if(traverse->PackageID == key)
			{
				cout<<endl;
				cout<<"\n~Sender name : \t\t"<<traverse->Name;
				cout<<"\n~Package : \t\t"<<traverse->package;
				cout<<"\n~Reciver Address : \t"<<traverse->Address;
				cout<<"\n~Package ID : \t\t"<<traverse->PackageID;
			}
			traverse = traverse->next;
		}
	}
	bool search_link_list(int key)
	{
		Package* traverse = head;
		while(traverse != NULL)
		{
			if(traverse->PackageID == key)
			return true;
			traverse = traverse->next;
		}
	}
	int find_position(int key)
	{
		Package* traverse = head;
		int counter = 1;
		while(traverse != NULL)
		{
			if(traverse->PackageID == key)
			{
				break;
			}
			traverse = traverse->next;
			counter = counter+1;
		}
		return counter;
	}
	void Display_Backward()
	{
		Package* traverse = tail;
		while(traverse != NULL)
		{
			cout<<traverse->PackageID<<endl;
			traverse = traverse->prev;
		}
	}
	
	int count_linklist()
	{
		int count = 0;
		Package* traverse = tail;
		while(traverse != NULL)
		{
			count = count+1;
			traverse = traverse->prev;
		}
		return count;
	}
	
};

class Stack
{
	private:
		int top;
		int arr[n];
	
	public:
		Stack()
		{
			top = -1;
			for(int i= 0; i<n; i++)
			{
				arr[i] = 0;
			}
		}
		
		// Checks if the Stack is empty or not
		bool Is_empty()
		{
			if(top == -1)
			{
				return true;
			}
			else
			{
				return false;
			}
		}
		
		// Checks if the Stack is full or not
		bool Is_full()
		{
			if(top == n-1)
			{
				return true;
			}
			else
			{
				return false;
			}
		}
		
		// Insert the value in Stack
		void push(int value)
		{
			if(Is_full())
			{
				cout<<"\nStack OverFlow/Stack is Full\n";
			}
			else
			{
				top++;
				arr[top] = value;
			}
		}
		
		//Removes a value from the stack
		void  pop()
		{
			if(Is_empty())
			{
				cout<<"\nStack Underflow/Stack is empty.\n";
			}
			else
			{
				arr[top] = 0;
				top--;
			}
		}
		
		//Counts the number of values in Stack
		int count()
		{
			return top+1;
		}
		
		//It will tell us what value is at top
		int peek()
		{
			if(Is_empty())
			{
				cout<<"\nStack Underflow/Stack is empty.\n";
				return 0;
			}
			else
			{
				return arr[top];
			}
		}
		
		//It will change the value at top
		void Change(int value)
		{
			if(Is_empty())
			{
				cout<<"\nStack Underflow/Stack is empty.\n";
			}
			else
			{
				arr[top] = value;
			}
		}
		
		//It will Display all the values in Stack
		void Display()
		{
			if(Is_empty())
			cout<<"\n\nNo Delivery has been yet";
			else
			for(int i = n-1 ; i>-1 ; i--)
			{
				if(arr[i]!=0)
				cout<<"\n~Package with ID "<<arr[i]<<" was Delivered.";
			}
			
		}
};                                        

class Queue_node
{
	public:
	int data;
	Queue_node* next;
};

class Queue
{
	public:
		Queue_node* front;
		Queue_node* rear;
		
	Queue()
	{
		front = NULL;
		rear = NULL;	
	}	
	
	bool isempty()
	{
		if(front == NULL)
		return true;
		else
		return false;
	}
	
	void Enqueue(int value)
	{
		Queue_node* nOde = new Queue_node();
		nOde->data = value;
		nOde->next = NULL;
		
		if(front == NULL)
		{
			front = nOde;
			rear = nOde;
		}
		else
		{
			rear->next = nOde;
			rear = nOde;
		}
	}
	
	int Dequeue()
	{
		if(isempty())
		{
			cout<<"\nNo Packages avaliable...";
			return 0;
		}
		else if(front == rear)
		{
			delete(front);
			front =  rear = NULL;
			return 0;
		}
		else
		{
			Queue_node* ptr = front;
			front = front->next;
			return ptr->data;
			delete(ptr);
		}
	}
	
	void Display()
	{
		if(isempty())
		{
			cout<<"\nNo Packages avaliable...";
		}
		else
		{
			Queue_node* ptr = front;
			while(ptr != NULL)
			{
				cout<<"-> Package with ID \" "<<ptr->data<<" \""<<endl<<endl;
				ptr = ptr->next;
			}
		}
	}
	
	int count_queue()
	{
		int count = 0;
		if(isempty())
		{
			return 0;	
		}	
		else
		{
			Queue_node* ptr = front;
			while(ptr != NULL)
			{
				count = count + 1;
				ptr = ptr->next;
			}
		}
		return count;
	}
	
	void peek()
	{
		if(isempty())
		{
			cout<<"\nNo Packages avaliable...";
		}
		else
		{
			cout<<front->data;
		}
	}

};

class Node
{
	public:
	string Name;
	string package;
	string Address;
	int PackageID;
	int Date;
	Node* left;
	Node* right; 
	
	Node(string name, string packag, string address, int packageid, int date)
	{
		Name = name;
		package = packag;
		PackageID = packageid;
		Address = address;
		Date = date;
		left = NULL;
		right = NULL;
	}
};

Node* insert_in_tree(Node* root, string name, string packag, string address, int packageid, int date)
{
	if(root == NULL)
	{
		return new Node(name,packag,address,packageid,date); 
	}
	if(packageid < root->PackageID)
	{
		root->left = insert_in_tree(root->left, name,packag,address,packageid,date);
	}
	else
	{
		root->right = insert_in_tree(root->right,name,packag,address,packageid,date);
	}
	return root;
}

 void inorder(Node* root)
 {
 	if(root == NULL)
 	{
 		return;	
	}
	
	inorder(root->left);
	cout<<"\n________________________________________";
	cout<<"\n~Sender Name : \t\t"<<root->Name;
	cout<<"\n~Package : \t\t"<<root->package;
	cout<<"\n~Address : \t\t"<<root->Address;
	cout<<"\n~Date of Delivery :\t"<<root->Date;
	cout<<"\n~Package ID : \t\t"<<root->PackageID;
	inorder(root->right);
	
 }
 
  int Display_first_node(Node* root)
 {
 	int cou = -1;
 	if(root == NULL)
 	{
 		return 0;	
	}
	
	inorder(root->left);
	if(cou == -1)
	{
		cou = 0;
		return root->PackageID;
	}
	inorder(root->right);
	
 }

 
 void change_at_given_position(Node* root, string name, string packag, string address, int key, int date)
 {
 	Node* temp ;
 	temp = root;
 	
 	while(temp != NULL)
 	{
 		if(temp->PackageID == key)
 		{
 			temp->Name = name;
 			temp->package = packag;
 			temp->Address = address;
			temp->Date = date;
		 }
		 else if(temp->PackageID > key)
		 {
		 	temp = temp->left;
		 }
		 else
		 {
		 	temp = temp->right;
		 }
	 }
 }
 
 bool search_a_value(Node* root, int key)
 {
 	Node* temp ;
 	temp = root;
 	
 	while(temp != NULL)
 	{
 		if(temp->PackageID == key)
 		{
// 			cout<<"\nData found\n";
 			return true;
		 }
		 else if(temp->PackageID > key)
		 {
		 	temp = temp->left;
		 }
		 else
		 {
		 	temp = temp->right;
		 }
	 }
//	 cout<<"\nData not found";
	 return false;
 }
 
 Node* inorderSucc(Node* root)
 {
 	Node* curr = root;
 	while( curr && curr->left != NULL)
 	{
 		curr = curr->left;
	}
	return curr;
 }
 
 Node* delete_node(Node* root, int key)
 {
 	if(key < root->PackageID)
 	{
 		root->left = delete_node(root->left, key);	
	}
	else if(key > root->PackageID)
 	{
 		root->right = delete_node(root->right, key);	
	}
	else
	{
		if(root->left == NULL)
		{
			Node* temp = root->right;
			delete(root);
			return temp;
		}
		else if(root->right == NULL)
		{
			Node* temp = root->left;
			delete(root);
			return temp; 
		}
		
		Node* temp = inorderSucc(root->right);
		root->PackageID = temp->PackageID; 
		root->right = delete_node(root->right, temp->PackageID);
	}
	return root;
 }
 	
 int count_tree(Node* root)
 {
 	if(root != NULL)
    {
        count_tree(root->left);
        c = c+1;
        count_tree(root->right);
    }
    return c;	
 }
 
  Node* Display_single_node(Node* root, int key)
 {
 	if(key < root->PackageID)
 	{
 		root->left = Display_single_node(root->left, key);	
	}
	else if(key > root->PackageID)
 	{
 		root->right = Display_single_node(root->right, key);	
	}
	else
	{
		if(key == root->PackageID)
		{
			cout<<endl;
			cout<<"\n~Sender Name : \t\t"<<root->Name;
			cout<<"\n~Package : \t\t"<<root->package;
			cout<<"\n~Address : \t\t"<<root->Address;
			cout<<"\n~Date of Delivery :\t"<<root->Date;
			cout<<"\n~Package ID : \t\t"<<root->PackageID;
		}
	}
	return root;
 }

//void Entering_packages_in_Queue(int nopiq)
//{
//	Queue q;
//	for(int i = 0; i<nopiq; i++)
//	{
//		q.Enqueue(rand());
//	}
//	for(int i = 0; i<nopiq ; i++)
//	{
//		q.Display();
//	}
//}


int main()
{
	Node* root = NULL;
	Package_List PL;
	Queue q;
	Stack s;
	string cus_name, pack_name, addres;
	int pack_id, DATE,datee, id1,id2,id3,id4;
	srand(time(0));
	int choice1 = -1, choice2 = -1, choice3 = -1, choice4 = -1, choice5 = -1;
		
	while(choice1 != 0)
	{
		system("cls");
		Menu();
		cout<<"\n\n\tEnter Your Choice : ";
		cin>>choice1;
		switch(choice1)
		{
			case 0:
			{	break;	}	
			case 1:
			{
				system("cls");
				Register_Package();
				cout<<"\n\nPackage Type : ";
				cin>>choice2;
				while(choice2 != 0)
				{
					system("cls");
					switch(choice2)	
					{
						case 0:
						{	break; }
						case 1:
						{
							cout<<"\n\tRegistering a Regular Package\n";
							cout<<"\n\nWhat is Sender's Name? \n->";
							cin>>cus_name;
							cin.ignore();
							cout<<"\nWhat is in the Package you want to send ? \n->";
							cin>>pack_name;
							cin.ignore();
							cout<<"\nProvide the Address of Reviever.\n->";
							cin>>addres;
							cin.ignore();
							pack_id = rand()%max;
							cout<<"\n\n Here is your Package's Id : \""<<pack_id<<"\"";
							cout<<"\n\nPlease Remeber You ID \n Your Package will be delivered Soon...\nThanks For visiting us";
							PL.insert_at_tail(cus_name,pack_name,addres,pack_id);
							
							cout<<"\n\n\nAdding the Package"; Sleep(); cout<<"\nPackage Added Successfully...!";
							cout<<"\nPress any key to continue";
							getch();
							system("cls");
							choice2 = 0;
							break;
						}
						case 2:
						{
							cout<<"\n\tRegistering a Sheduled Package\n";
							cout<<"\n\nWhat is Sender's Name? \n->";
							cin>>cus_name;
							cin.ignore();
							cout<<"\nWhat is in the Package you want to send ? \n->";
							cin>>pack_name;
							cin.ignore();
							cout<<"\nProvide the Address of Reviever.\n->";
							cin>>addres;
							cin.ignore();
							int v=-1;
							while(v != 0)
							{
								cout<<"\nWhen would you like your package to be delivered? (Enter only date)\n->";
								cin>>DATE;
								if(DATE>0 && DATE<32)
								v=0;
								else
								cout<<"\nWrong Date\nTry again";
							}
							pack_id = rand()%max;
							cout<<"\n\n Here is your Package's Id : \""<<pack_id<<"\"";
							cout<<"\n\nPlease Remeber You ID \n Your Package will be delivered on "<<DATE<<" ...\nThanks For visiting us";
							root = insert_in_tree(root, cus_name,pack_name,addres,pack_id,DATE);
							
							cout<<"\n\n\nAdding the Package"; Sleep(); cout<<"\nPackage Added Successfully...!";
							cout<<"\nPress any key to continue";
							getch();
							system("cls");
							choice2 = 0;
							break;	
						}	
						default:
						{
							cout<<"\n\n\t This Option is Currently Unavaliable\n\t plz try again\n\n";
							cout<<"\n\nPress any key to Continue...";
							getch();
							choice2 = 0;
							break;
						}	
					}
				}
				
				break;
			}
			case 2:
			{
				system("cls");
				Edit_Package();
				cout<<"\n\nPackage Type : ";
				cin>>choice3;
				while(choice3 != 0)
				{
					system("cls");
					switch(choice3 != 0)
					{
						case 0:
						{ 	break;	}
						case 1:
						{
							cout<<"\n\tUpdating Details...\n\n";
							cout<<"\nEnter the Package ID :  ";
							cin>>id1;
							if(PL.search_link_list(id1))
							{
								cout<<"\n\nWhat is Sender's Name? \n->";
								cin>>cus_name;
								cin.ignore();
								cout<<"\nWhat is in the Package you want to send ? \n->";
								cin>>pack_name;
								cin.ignore();
								cout<<"\nProvide the Address of Reviever.\n->";
								cin>>addres;
								cin.ignore();
								PL.insertion_at_Given_position(cus_name,pack_name,addres,id1);
								
								cout<<"\n\n\nUpdating the Details"; Sleep(); cout<<"\nUpdated Successfully...!";
							}
							else
							{
								cout<<"\nSorry\nItem with this ID is not avaliable.";
							}
							cout<<"\nPress any key to Continue";
							getch();
							choice3 = 0;
							break;
						}
//						case 2:
//						{
//							cout<<"\n\tUpdating Details for Sheduled Packages...\n\n";
//							cout<<"\nEnter the Package ID :  ";
//							cin>>id2;
//							if(search_a_value(root, id))
//							{
//								cout<<"\n\nWhat is Sender's Name? \n->";
//								cin>>cus_name;
//								cin.ignore();
//								cout<<"\nWhat is in the Package you want to send ? \n->";
//								cin>>pack_name;
//								cin.ignore();
//								cout<<"\nProvide the Address of Reviever.\n->";
//								cin>>addres;
//								cin.ignore();
//								int v=-1;
//								while(v != 0)
//								{
//									cout<<"\nWhen would you like your package to be delivered? (Enter only date)\n->";
//									cin>>DATE;
//									if(DATE>0 && DATE<32)
//									v=0;
//									else
//									cout<<"\nWrong Date\nTry again";
//								}
//								change_at_given_position(root,cus_name,pack_name,addres,id,DATE);
//								
//								cout<<"\n\n\nUpdating the Details"; Sleep(); cout<<"\nUpdated Successfully...!";
//							}
//							else
//							{
//								cout<<"\nSorry\nItem with this ID is not avaliable.";
//							}
//search_a_value(root, id2);
//							cout<<"\nPress any key to Continue";
//							getch();
//							choice3 = 0;
//							break;
//						}
						default:
						{
							cout<<"\n\n\t This Option is Currently Unavaliable\n\t plz try again\n\n";
							choice3 = 0;
							cout<<"\n\nPress any key to Continue...";
							getch();
							break;
						}	
					}
				}
				break;	
			}
			case 3:
			{
				system("cls");
				Remove_Package();
				cout<<"\n\nPackage Type : ";
				cin>>choice4;
				while(choice4 != 0)
				{
					system("cls");
					switch(choice4)
					{
						case 0:
						{	break;	}
						case 1:
						{
							cout<<"\n\tRemoving a Package from Regular delivery List\n";
							cout<<"\nEnter the Package ID : ";
							cin>>id3;
							if(PL.search_link_list(id3))
							{
								cout<<"\nPackage with ID "<<id3<<" is been found ";
								PL.Display_a_single_node(id3);
								cout<<"\n______________________________________________________________";
								int position = PL.find_position(id3);
								PL.delete_at_given_position(position);
								cout<<"\n\nRemoving the Package"; Sleep(); cout<<"\nPackage removed Successfully...!";
							}
							else
							{
								cout<<"\nSorry\nPackage with this ID is not registered here.";
							}
							cout<<"\n\nPress any key continue.";
							getch();
							choice4 = 0;
							break;
						}	
						case 2:
						{
							cout<<"\n\tRemoving a Package From Sheduled Delivery List\n";
							cout<<"\nEnter Date of Delivery : ";
							cin>>datee;
							cout<<"\nEnter the Package ID : ";
							cin>>id4;
							if(search_a_value(root,id4))
							{
								cout<<"\nPackage with ID "<<id4<<" is been found";
								cout<<endl;
								Display_single_node(root,id4);
								root = delete_node(root,id4);
								cout<<"\n\nRemoving the Package"; Sleep(); cout<<"\nPackage removed Successfully...!";
								
							}
							else
							{
								cout<<"\nSorry\nPackage with this ID is not registered here.";
							}
							cout<<"\n\nPress any key to Continue";
							getch();
							choice4 = 0;
							break;	
						}	
						default:
						{
							cout<<"\n\n\t This Option is Currently Unavaliable\n\t plz try again\n\n";
							cout<<"\n\nPress any key to Continue...";
							getch();
							choice4 = 0;
							break;
						}	
					}
				}
				break;	
			}
			case 4:
			{
				system("cls");
				cout<<"\nCategory 1 :: Regular Packages\n----------------------------------------------------------------------------------------";
				PL.Display_forward();
				cout<<endl<<endl;
				cout<<"\nCategory 2 :: Sheduled Packages\n----------------------------------------------------------------------------------------";
				inorder(root);
				
				cout<<"\n\nCategory Type : ";
				cin>>choice5;
				
				while(choice5 != 0)
				{
					switch(choice5)
					{	
						case 1:
						{
							int pack_id;
							pack_id = PL.delete_head();
							if(pack_id != 0)
							{
								system("cls");
							 	cout<<"\n\n\n     ->\tAdding Package with ID "<<pack_id<<" from regular package list to Delivery List";
							 	Sleep();
							 	q.Enqueue(pack_id);
							 	cout<<"\n\nAdded Successfully";
							}
							else
							{
								cout<<"\n\n No Package to be Deliverd in Regular Delivery List...\n";
							}
							choice5 = 0;
							break;
						}	
						case 2:
						{
							int pac_id;
							pack_id = Display_first_node(root);
							if(pack_id != 0)
							{
								system("cls");
								cout<<"\n\n\n     ->\tAdding Package with ID "<<pack_id<<" from Sheduled package list to Delivery List";
								Sleep();
								root = delete_node(root, pack_id);
								q.Enqueue(pack_id);
								cout<<"\n\nAdded Successfully";
							}
							else
							{
								cout<<"\n\n No Package to be Deliverd in Sheduled Delivery List...\n";
							}
							choice5 = 0;
							break;
						}	
						default:
						{
							cout<<"\nSuch Category is not in service\nPlease Try Again";
							choice5 = 0;
							break;
						}	
					}
				}
				
				cout<<"\n\nPress any key to continue";
				getch();
				break;	
			}	
			case 5:
			{
				int deliver_p, y;
				system("cls");
				cout<<"\n\n\tList Of Avaliable Packages to be delivered";
				cout<<"\n\n\n";
				q.Display();
				y = q.count_queue();
				if(y != 0)
				{
					cout<<"\n\n\n  ~~  How many Packages would you like to deliver : ";
					cin>>deliver_p;
					for(int i = 0; i<deliver_p ; i++)
					{
						int z = q.Dequeue();
						if (z == 0)
						cout<<"\n\nThere are no packages in To do list.";
						else
						s.push(z);
					}
					
					if(deliver_p < 2 && deliver_p > 0)
					{
						cout<<"\n Delivering the Packages"; Sleep(); 
						cout<<"\n\n The Packages Have been delivered Successfully...!";
					}
					else if(deliver_p >= 2)
					{
						cout<<"\n Delivering the Packages"; Sleep(); cout<<"\n\n Please wait\nIt is taking more then usual due to traffic"; 
						Sleep();
						cout<<"\n\n The Packages Have been delivered Successfully...!";
					}
					else
					{
						cout<<"\n\nNo Package was been delivered";
					}	
				}		
				
				cout<<"\n\n\n Press any key to Continue.";
				getch();
				break;	
			}
			case 8:
			{
				system("cls");
				cout<<"\nRegular Packages\n--------------------------------------------------------------------------";
				PL.Display_forward();
				cout<<endl;
				cout<<"\n\n\nSheduled Packages\n---------------------------------------------------------------------";
				inorder(root);
				cout<<"\n\nPress any key to continue.";
				getch();
				break;	
			}
			case 9:
			{
				int total;
				system("cls");
				cout<<"\n\n\t\tTCS management Record Sheet";
				cout<<"\n\t----------------------------------------------";
				cout<<endl<<endl;
				cout<<"\n   ->Total Number of Packages at warehouse : \t\t";
				cout<<PL.count_linklist()+count_tree(root);
				c = 0;
				cout<<"\n   ->Total Number of Packages at waiting list : \t";
				cout<<q.count_queue();
				cout<<"\n   ->Total Number of Packages Delivered : \t\t";
				cout<<s.count();
				cout<<"\n___________________________________________________________________";
				
				cout<<"\n\n\n->List of all Delivered Packages\n";
				s.Display();
				
				cout<<"\n\n\nPress any Key continue";
				getch();
				break;
			}	
			default:
			{
				cout<<"\n Such Operation is currently unavaliable\nTry again";
				break;
			}	
		}
	}
	
	
	cout<<"\n\n\t-------------------------";
	cout<<"\n\t|Thanks for Being here\t|\n\t|Have a Great Day\t|";
	cout<<"\n\t-------------------------";
	return 0;
}


void Menu()
{
	cout<<"\n---------------------------------------------------------------------------------";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t\t\tTCS MANAGEMENT SYSTEM\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n---------------------------------------------------------------------------------";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t1. Register a Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t2. Edit a Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t3. Remove a Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t4. Select Packages to Deliver\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t5. Deliver a Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t8. To Do List\t\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t9. Records\t\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t0. Exit\t\t\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
}

void Register_Package()
{
	cout<<"\n---------------------------------------------------------------------------------";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t\t\tRgistering a Package\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n---------------------------------------------------------------------------------";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t1. Regular Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t2. Sheduled Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t0. Back\t\t\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
}

void Edit_Package()
{
	cout<<"\n---------------------------------------------------------------------------------";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t\t\tEditing a Package\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n---------------------------------------------------------------------------------";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t1. Regular Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t2. Sheduled Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t0. Back\t\t\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
}

void Remove_Package()
{
	cout<<"\n---------------------------------------------------------------------------------";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t\t\tRemoving a Package\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n---------------------------------------------------------------------------------";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t1. Regular Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t2. Sheduled Package\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
	cout<<"\n|                                                                               |";
	cout<<"\n|\t0. Back\t\t\t\t\t\t\t\t\t|";
	cout<<"\n|                                                                               |";
	cout<<"\n|-------------------------------------------------------------------------------|";
}


void Sleep()
{
	for(int i=0 ;i<5;i++)
	{
		cout<<".";
		sleep(1);	
	}
}
