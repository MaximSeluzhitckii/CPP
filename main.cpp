#include<iostream>
#include<vector>
using namespace std;

int main() 
{
	vector<int> v;
	vector<int> new_v;
	int n;

	cout << "Enter vector: ";
	while (cin >> n) {
		v.push_back(n);
	}

	int min = v[0];
	int max = v[0];
	for (int i = 1; i < v.size(); i++) {
		if (v[i] < min) {
			min = v[i];
		}
		if (v[i] > max) {
			max = v[i];
		}
	}
	
	cout << min << endl;
	cout << max << endl;

	for (int i = v.size() - 1; i >= 0; i--) {
		cout << v[i] << " ";
	}

	return 0;
}