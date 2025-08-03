#include <iostream>
using namespace std;

double Max = 0;
int x = 0;
struct Student {
	string name;
	string address;
	double gpa;
	int reg_no;
	int phone_no;
	Student()
	{
		name = "";
		address = "";
		reg_no = 0;
		phone_no = 0;
		gpa = 0;
	}
	Student(string name, string address, double gpa, int phone_no)
	{
		this->name = name;
		this->gpa = gpa;
		this->address = address;
		this->phone_no = phone_no;
		this->reg_no = rand();
	}

};
struct Node {
	Student* s;
	Node* left;
	Node* right;
	Node() {
		s = new Student();
		left = right = NULL;
	}
	Node(Student* s)
	{
		this->s->name = s->name;
		this->s->gpa = s->gpa;
		this->s->phone_no = s->phone_no;
		this->s->address = s->address;
		s->reg_no = rand();
		left = right = NULL;
	}
};

void insert(Node* root, Student* s)
{

	if (root == NULL)
	{
		Node* n = new Node(s);
		root = n;
		return;
	}
	if (s->reg_no < root->s->reg_no)
		insert(root->left, s);
	else
		insert(root->right, s);
}
void search(Node* root, Student* s, Node* parent)
{
	if (root == NULL)
	{
		cout << "Student Not found";
		return;
	}

	if (root->s->reg_no == s->reg_no)
	{
		if (parent == NULL)
			cout << "The Student with registration no: " << s->reg_no << " is root node";
		else if (s->reg_no < parent->s->reg_no)
			cout << "Given Student is left node of node with reg no: " << parent->s->reg_no;
		else cout << "Given Student is right node of node with reg no: " << parent->s->reg_no;
		return;
	}

	if (s->reg_no < root->s->reg_no)
		return search(root->left, s, root);
	return search(root->right, s, root);
}
void AscendingOrder(Node* n)
{
	if (n != 0)
	{
		AscendingOrder(n->left);
		cout << n->s->name << n->s->reg_no << n->s->gpa << n->s->phone_no << n->s->address;
		AscendingOrder(n->right);
	}
}
void MaxGpa(Node* p)
{
	x++;
	if (p != 0)
	{
		MaxGpa(p->left);
		if (p->s->gpa > Max)
		{
			Max = p->s->gpa;
		}
		MaxGpa(p->right);
	}
	if (x == 1)
		cout << " Max GPA is" << Max;
	x--;
}
double avg;
void AvgGPA(Node* n)
{
	if (n != 0)
	{
		AvgGPA(n->left);
		AvgGPA(n->right);
		avg = avg + n->s->gpa;
		x++;
	}
	cout << avg / x;
}
Node* minimumKey(Node* curr)
{
	while (curr->left != nullptr) {
		curr = curr->left;
	}
	return curr;
}
void deleteNode(Node* root, Student* s)
{
	Node* parent = nullptr;

	Node* curr = root;

	search(curr, s, parent);
	if (curr == nullptr)
		return;
	if (curr->left == nullptr && curr->right == nullptr)
	{
		if (curr != root)
		{
			if (parent->left == curr)
				parent->left = nullptr;
			else
				parent->right = nullptr;
		}
		else
			root = nullptr;

		free(curr);
	}
	else if (curr->left && curr->right)
	{
		Node* successor = minimumKey(curr->right);

		int val = successor->s->reg_no;

		deleteNode(root, successor->s);

		curr->s->reg_no = val;
	}
	Node* child = ((curr->left) ? curr->left : curr->right);
	if (curr != root)
	{
		if (curr == parent->left)
			parent->left = child;
		else
			parent->right = child;
	}
	else
		root = child;
	free(curr);
}


int main()
{
	Student* s1 = new Student("Ahmad","lDA",3.04,030076);
	Student* s2 = new Student("Zohaib", "DHA", 3.4, 030165);
	Node* root = new Node(s1);
	insert(root, s1);
	AscendingOrder(root);
	MaxGpa(root);
	AvgGPA(root);
	return 0;

}