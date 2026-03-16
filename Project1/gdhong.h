// 일단 include 되어 있으면 다시 불러오지 않음. -> 표준을 바뀌어서 지우면 안됨.
#pragma once
#include <iostream>

using std::cout;
using std::endl;

namespace gdhongNS {
	void showName() {
		cout << "홍길동" << endl;
	}
}