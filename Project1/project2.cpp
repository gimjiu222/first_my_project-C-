//// <>면 시스템 디렉터리에 넣어둠
//#include <iostream>
//#include <iomanip>
//#include <string>
//// "" 내가 만든 헤더 파일을 불러온다.
//#include "gdhong.h"
//#include "gdgo.h"
//
//void two_nine();
//void two_nine1(int start, int end);
//void two_nine2(int start, int end);
//char Big(int start, int end);
//
////수업에서는 using std를 전부 namespace로 할 것이지만 코딩을 할 때는 함수 하나하나 해주는 게 에러 날 확률이 적음.
//using namespace std;
//
//int main(void) {
//	//cout << "Hello World!" << endl;
//	////이것도 가능 
//	//gdhongNS::showName();
//	//gdgoNS::showName();
//
////	two_nine();
//	int start, end;
//	char ans;
//	string address;
//	string name;
//	cout << "이름을 입력하시오: ";
//	cin >> name;
//	// bit들을 초기화 시켜줘라 -> C++은 flag가 있어서 잘못 입력받으면 입력이 멈쳐버림.
//	cin.clear();
//	// 입력버퍼의 내용을 무시해 -> 입력버퍼를 비워라!  입력버퍼에 저장 되어있는 ignore(10) -> 10 byte를 제거해
//	// 1000자리 삭제와 '\n'까지 삭제해
//	cin.ignore(1000,'\n');
//	cout << "주소를 입력하시오: ";
//	// getline은 버퍼를 지워야함.
//	getline(cin, address);
//	cout << "주소는 " << address << endl;
//
//	/*cout << "구구단의 출력을 원하는 범위를 입력하세요(시작, 끝): ";
//	cin >> start >> end;
//	if (start > end) {
//		ans = Big(start, end);
//		if (ans == 'y')
//			two_nine1(end, start);
//		else
//			two_nine2(start, end);
//	}
//	else
//		two_nine1(start, end);*/
//	return 0;
//}
//
//char Big(int start, int end) {
//	char ans;
//	cout << "두 번째 숫자가 더 크므로, 시작과 끝의 값을 바꿔서 출력 할까요 (y/n)? ";
//	cin >> ans;
//	if (ans != 'y' && ans != 'n') {
//		cout << "다시 입력하세요!!!" << endl;
//        ans = Big(start, end);
//	}
//	return ans;
//}
//
//void two_nine() {
//	cout << "학번 : 202311282 이름 : 김지우" << endl;
//
//	for (int i = 1; i < 10; i++) {
//		for (int j = 1; j < 10; j++) {
//			cout << setw(2) << i << setw(2) << "*" << setw(2) << j << setw(2) << "=" << setw(2) << i * j << '\t';
//		}
//		cout << endl;
//	}
//}
//
//void two_nine1(int start, int end) {
//	for (int i = 1; i <= 9; i++) {
//		for (int j = start; j <= end; j++) {
//			cout << setw(2) << j << setw(2) << "*" << setw(2) << i << setw(2) << "=" << setw(2) << i * j << '\t';
//		}
//		cout << endl;
//	}
//}
//
//void two_nine2(int start, int end) {
//	for (int i = 1; i <= 9; i++) {
//		for (int j = start; j >= end; j--) {
//			cout << setw(2) << j << setw(2) << "*" << setw(2) << i << setw(2) << "=" << setw(2) << i * j << '\t';
//		}
//		cout << endl;
//	}
//}
