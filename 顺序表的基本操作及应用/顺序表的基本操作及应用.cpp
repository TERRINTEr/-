#include<iostream>
#include<string>
#include<iomanip>


using namespace std;
#define OK 1
#define ERROR 0
#define OVERFLOW -2
	typedef int Status; //Status 是函数返回值类型， 其值是函数结果状态代码。
	typedef int ElemType; //ElemType 为可定义的数据类型， 此设为 int 类型
#define MAXSIZE 100

typedef struct book
{
	int num;
	string name;
	int price;
};
void Print_book(book books)
{
	
	cout << books.num << "\t" << books.name << "\t" << books.price << endl;
}
typedef struct
{
	book* elem;
	int length;
} SqList;

Status InitList_Sq(SqList &L)
{
	L.elem = new book[MAXSIZE];

	if (!L.elem)
		exit(OVERFLOW);

	L.length = 0;
	return OK;
}

Status ListInsert_Sq(SqList& L,int i,book e)
{
	int j = 0;
	if (i<0 || i>MAXSIZE)
	{
		return ERROR;
	}
	else
	{ 
		for (j = L.length - 1; j >= i - 1; j--)
			L.elem[j + 1] = L.elem[j];

		L.elem[i - 1] = e;
		L.length++;
	return OK;
	}
}

Status Printout_Sq(SqList& L)
{
	cout << "当前图书馆系统信息（线性表）为：" << endl;
	cout << "编号\t\t书名\t\t\t定价" << endl;
	int i = 0;
	for (i = 0; i <= L.length - 1; i++)
		Print_book(L.elem[i]);
	cout << "\n";
	return OK;;
}
Status GetElem(SqList &L, int i, book &e)
{
	if (i<0 || i>L.length )
	{
		return ERROR;
	}
	else
	{
		e.num = L.elem[i - 1].num;
		e.name = L.elem[i - 1].name;
		e.price = L.elem[i - 1].price;
		return OK;
	}
}

int LocateElem_price_Sq(SqList& L, int e) 
{
	cout << endl;
	int i = 1;
	bool flag=false;
	for (i = 1; i <= L.length; i++)
	{
		if (L.elem[i-1].price == e)
		{
			if (flag == false)
				cout << "查找成功！！！" << endl;
			cout << "书名："<< L.elem[i-1].name <<endl;
			flag = true;
			
		}

	}
	if (flag != true)
	{
		cout<<"查找失败！！！"<<endl;
		return ERROR;
	}
	else
		return OK;

}
Status ListDelete_Sq(SqList& L, int i)
{
	if(i<0 || i>L.length)
	{
		return ERROR;
	}
	else
	{
		int j = 0;
		for (j = i - 1; j <= L.length - 1; j++)
		{
			L.elem[j] = L.elem[j + 1];
		}
		    L.length--;
			return ERROR;
	}
}
int main() 
{	
	//数据结构体的定义与线性表的初始化//
	SqList book_Sqlist;
	
	if (InitList_Sq(book_Sqlist))
		cout << "成功建立顺序表！！！" << endl;
	else
		cout << "顺序表建立失败！！! " << endl;

	int sw = -1;
	while(sw!=0)
	{
		cout << endl;
		cout << "请输入数字选择功能" << endl;
		cout << endl;
		cout << "结束程序请输入数字0" << endl;
		cout << "添加新的图书请输入数字1" << endl;
		cout << "查看已有的图书请输入数字2" << endl;
		cout << "查看特定位置的图书请输入数字3" << endl;
		cout << "查看特定价格的图书请输入数字4" << endl;
		cout << "删除指定位置图书请输入数字5" << endl;
		cout << endl;
		cout << "待输入数字：" ;
		cin >> sw;
		switch (sw)
		{
			//输入新的书
		case 1:
			{
				cout << endl;
				cout << "请输入预计输入数据数量 :";
				int Num;
				bool flag = 0;
				while (!flag)
				{

					cin >> Num;
					if (cin.fail()) {
						cin.clear();  // 清除错误状态，让cin恢复工作
						cin.ignore(1024, '\n');  // 清空缓冲区的无效字符（汉字/字母等）
						cout << "输入格式错误！请输入1~100之间的整数：";
						flag = 0;
					}
					else if (Num > 100 || Num <= 0)
					{
						cin.ignore(1024, '\n');
						cout << "输入格式错误！请输入1~100之间的整数：";
						flag = 0;
					}
					else
					{
						cin.ignore(1024, '\n');
						flag = 1;
					}

				}
				book elem;
				cout << "请输入" << Num << "个数据书编号 书名 书价格(用空格隔开) :";
				for (int i = 1; i <= Num; i++)
				{

					cin >> elem.num >> elem.name >> elem.price;
					cin.ignore(1024, '\n');
					if (ListInsert_Sq(book_Sqlist, book_Sqlist.length + 1, elem))
						cout << "已输入第" << i << "个数据" << endl;
					else
						cout << "第" << i << "个数据" << "输入失败" << endl;
				}

			}
		case 2:
			{
				cout << endl;
				Printout_Sq(book_Sqlist);
				break;
			}

		case 3:
			{
				cout<<endl;
				cout << "请输入一个位置进行取值：";
				int Num = 0;
				bool flag=0;
			
				while (!flag)
				{

					cin >> Num;
					if (cin.fail()) {
						cin.clear();  // 清除错误状态，让cin恢复工作
						cin.ignore(1024, '\n');  // 清空缓冲区的无效字符（汉字/字母等）
						cout << "输入格式错误！请输入1~100之间的整数：";
						flag = 0;
					}
					else if (Num > 100 || Num <= 0)
					{
						cin.ignore(1024, '\n');
						cout << "输入格式错误！请输入1~100之间的整数：";
						flag = 0;
					}
					else 
					{
					cin.ignore(1024, '\n');
					flag = 1;
					}

				}
				book elem;
				if (GetElem(book_Sqlist, Num, elem))
				{
					cout << endl;
					cout << "查找成功！！！" << endl<<endl;
					cout << "第" << Num << "本图书的信息为" << endl;
					Print_book(elem);
				}
				else
				{
					cout << endl;
					cout << "查找失败！！！" << endl << endl;
				}
			}
		break;
		case 4:
			{
				cout << endl;
				cout << "请输入查找的图书价格：";
				int Num;

				bool flag = 0;
				while (!flag)
				{

					cin >> Num;
					if (cin.fail()) {
						cin.clear();  // 清除错误状态，让cin恢复工作
						cin.ignore(1024, '\n');  // 清空缓冲区的无效字符（汉字/字母等）
						cout << "输入格式错误！请输入整数：";
						flag = 0;
					}
					else
					{
						cin.ignore(1024, '\n');
						flag = 1;
					}

				}
				LocateElem_price_Sq(book_Sqlist, Num);
			}
		break;
		case 5:
			{

				cout << endl;
				cout << "请输入请输入需要删除的图书位置：";

				int Num = 0;
				bool flag = 0;
				while (!flag)
				{

					cin >> Num;
					if (cin.fail()) {
						cin.clear();  // 清除错误状态，让cin恢复工作
						cin.ignore(1024, '\n');  // 清空缓冲区的无效字符（汉字/字母等）
						cout << "输入格式错误！请输入整数：";
						flag = 0;
					}
					else
					{
						cin.ignore(1024, '\n');
						flag = 1;
					}

				}
				ListDelete_Sq(book_Sqlist, Num);
			}
		break;
		}
		

	}

	cout << endl;
	cout << "程序结束！" << endl;
	system("pause");
	return 0;
}