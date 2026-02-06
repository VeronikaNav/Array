#include <iostream>
#include<string>
using namespace std;
int main() {
	string name[10];
	for (int i = 0; i < 10; i++) {
		cout << "Enter name " << i+1 << ":" << endl;
		cin >>name[i];
	}

		string search;
		while (true) {
			cout <<"Who do you want to find? (If you want to finish, enter done)" << endl;
			cin >> search;
			if (search == "done") {
				break;
			}
			int result = 0;
			for (int i = 0; i < 10; i++) {
				if (name[i] == search) {
					result++;
				}
			}
			cout << name;
			if (result > 0) {
				cout << "The name is found: " << result << " once" << endl;
			}
			else {
				cout << "Name " << search << "isn't found " << endl;
			}
			return 0;
		}

	}
