#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main() {

	ifstream fin("TextFile1.txt");
	if (!fin.is_open()) {
		cout << "파일 읽기 실패" << endl;
		return 1;
	}

	string data;
	while (!fin.eof()) {
		string str;
		getline(fin, str);
		data.append(str + "\n");
	}

	cout << data << endl;
	string findstr, replacestr;
	cout << "찾을 문자열 : ";
	getline(cin,findstr);
	cout << "바꿀 문자열 : ";
	getline(cin, replacestr);
	int pos = 0;
	bool is_found = false;
	while ((pos = data.find(findstr, pos)) != string::npos) {
		is_found = true;
		data.replace(pos, findstr.length(), replacestr);
		pos += replacestr.length();	
	}
	if (!is_found)
		cout << "찾을 문자열 없음" << endl;
	else
		cout << data << endl;

	return 0;
}
