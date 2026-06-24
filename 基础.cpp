#include<bits/stdc++.h>   // 蓝桥杯官方支持，省赛/国赛通用
using namespace std;  //开头必备

using ll = long long;

template<typename K,typename V>
using umap=unordered_map<K,V>;

const int N=1e5+5;		//数组上限
const int MOD=1e9+7;	//大数取模
// #define x first
// #define y second

int dx[4]={1,0,-1,0};
int dy[4]={0,1,0,-1};
int fx[8]={0,1,0,-1,1,-1,1,-1};
int fy[8]={1,0,-1,0,1,1,-1,-1};
typedef pair<long long,long long> P;


/*use F11 to c&r*/



int main(){
/*
	ios::sync_with_stdio(false);
    cin.tie(0);		0也就是nullptr,写哪个都可以

	这两行能够加快运行速度，缺点是只能使用cin&cout；不能再使用scanf&printf了
	在对数据的格式要求不严苛时可以加上
	如果必须要用，一定要删除

	建议使用scanf&print情况：
		数据>=5*10^5;
		多组测试数据

	freopen("D:\\Desktop\\program\\C++-item\\iotxt\\num1.txt","r",stdin);
	//此后所有输入文件都来自于这里

*/

/*基本输入输出
	cout<<"Hello World";   //  cout<<   输出
	cout<<"Hello World"<<endl;  // endl->换行 
	int a;
	cin>>a;    //  cin>>  输入
	cout<<a<<"\n"<<a+1<<endl;
	int num1,num2;
	cin>>num1>>num2;
	cout<<num1<<"\t"<<num2<<endl;
	cout<<endl;

	//常量  建议写在main函数外面
	const float pi=3.1415926; // 不被改变
	cout << pi * 3 * 3;
	cout<<endl;
*/
	/*for 循环
		int b[] = {1, 2, 3, 4, 5};
		for (int x : b) {	// 这里其实== for x in b:
	    	cout << x << " ";
		}
	*/



/*
	long long (LL)范围 -2^63 ~~ 2^63-1
	有符号
	unsigned long long (ULL) 范围 0 ~~ 2^64-1
	无符号
*/







































	return 0;
}

/*	焚诀来了
	"\n" 要比endl快
*/