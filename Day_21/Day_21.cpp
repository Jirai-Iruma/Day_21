#include <iostream>
	//alt plus swift is really nice
	//alt plus swift is really nice
	//alt plus swift is really nice
	//alt plus swift is really nice
	//alt plus swift is really nice

class Node {
public:
	int Value;
	Node* Next;
};

int the_lemon_is_a_terrorist() {
	const int array = 6;
	float months[array] = { 100, 200, 300, 0, 200, 250 };
	int size = sizeof(months) / sizeof(months[0]);
	int total = 0;

	for (int every = 0; every < size; ++every) {
		std::cout << months[every] << "\n";
	}

	std::cout << "\n";

	for (int every = 0; every < size; ++every) {
		total += months[every];
	}
	
	std::cout << "In six mouths you have: " << total << "\n";
	std::cout << "In average that is: " << total / size << "\n";


	return 0;
}

int main() {
	Node* head = new Node();
	Node* second = new Node();
	Node* third = new Node();

	head->Value = 1;
	head->Next = second;
	
	second->Value = 2;
	second->Next = third;
	
	third->Value = 3;
	third->Next = NULL;

	std::cout << head << "\n";;
	std::cout << &head->Value << "\n";
	std::cout << head->Value << "\n";

	std::cout << "\n \n";
	std::cout << head->Next << "\n";
	std::cout << &second->Value << "\n";
	std::cout << second->Value << "\n";

	std::cout << "\n \n";

	while (head != NULL) {
		std::cout << head->Value << "\n";
		head = head->Next;
	}
	return 0;
}