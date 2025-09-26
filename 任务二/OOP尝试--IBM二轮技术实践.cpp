#include<iostream>
#include<string>
using namespace std;

class person {
public:
	string m_name;
	 int m_age;
	 string m_gender;
	 void showPinf() {//展示个人信息
		 cout << "\nname:" << m_name << "  age:" << m_age << "  gender:" << m_gender;

	 };
	 void Setname(string name) { m_name=name; }
	 void Setage(int age) { m_age = age; }
	 void Setgender(string gender) { m_gender = gender; }
};  

class stu :public person{
public:
	
	int ID;
	int score;
	
	void showSinf() {//展示学生信息
		cout << "ID:" << ID << "  score:" <<score ;
	};
	int GetID() { return ID; };
	int Getscore() { return score; };

};

class tch:public person {
public:	
	//继承person类
	stu m_stuArr[3] = {};//数组来管理老师所带学生
	
	void showstu() {//展示老师所带学生的信息
		cout << "students of this teacher:";
		for (int i = 0; i < 3; i++) {
			cout << "\t";
			
			m_stuArr[i].showPinf();
			cout << endl;
			
			cout << "\t";
			m_stuArr[i].showSinf();
			cout << endl;
		}

	}

};

int main(){
	//创建学生对象
	stu A;
		A.m_name = "A";
		A.m_age = 18;
		A.m_gender = "boy";
		A.ID = 114514;
		A.score = 100;
	stu B;
		B.m_name = "B";
		B.m_age = 17;
		B.m_gender = "girl";
		B.ID = 191981;
		B.score = 91;
	stu C;
		C.m_name = "C";
		C.m_age = 19;
		C.m_gender = "girl";
		C.ID = 100860;
		C.score = 78;
	//创建老师对象
	stu stuArr[3];
	tch Dr;
	Dr.m_name = "Dr";
	Dr.m_age = 40;
	Dr.m_gender = "boy";
		Dr.m_stuArr[0]=A;
		Dr.m_stuArr[1]=B;
		Dr.m_stuArr[2]=C;
	//对象展示
	//学生自我介绍
	A.showPinf();
	cout << "\t";
	A.showSinf();
	
	B.showPinf();
	cout << "\t";
	B.showSinf();
	
	C.showPinf();
	cout << "\t";
	C.showSinf();
	
	//从老师处获取 老师 信息
	cout << endl;
	Dr.showPinf();
	//从老师处获取 学生 信息
	cout << endl;
	cout << endl;
	Dr.showstu();



	}