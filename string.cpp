#include<bits/stdc++.h>
using namespace std;
using LL = long long;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

	string s;
	//cin>>s;		//不含空格
	//cout<<s<<"\n";


	getline(cin,s);		//含空格，最推荐
	cout<<s<<"\n";
	/*形如这样的输入
		22
		abus bsib n
	如下：
	int n;
    string s;
    cin>>n;
    cin.ignore();	//去掉n后面的回车，使getline正常
    getline(cin,s);
*/

	/*对字符串分割
		//stringstream ss(s); 	getline(ss,word,' ')

	string s;	设变量名
    getline(cin,s);		输入
    stringstream ss(s);		选择要分割的对象s,起一个名ss
    string word;	给分割后的每一个单元起一个临时的变量名
    while(getline(ss,word,' '))		对ss这个东西以 ‘ ’ 来分割，存放到word里
	{
        cout<<word<<"\n";
    }
*/

	//wrong : char a="s";
	char a='a';		//字符是单引号，字符串是双引号

	string s1="byUoBYObW999";
	string s2="yipvVYILVYI000";

	//字符串的长度
	int b=s1.size();	//s1.length() 同理
	cout<<b<<"\n";

	//拼接
	s1+=s2;
	cout<<s1<<"\n";//s2拼接到s1

	//访问
	cout<<s[2]<<"\n";
	cout<<s.front()<<"\t"<<s.back()<<"\n";
	//	s[0]首字符		s[s.size()-1] 尾字符

	//转大写 toupper
	for(char &c:s1) c=toupper(c);	//因为要更改，所以必须要有 & 通scaanf
	cout<<s1<<"\n";

	//转小写 tolower
	for(char &c:s2) c=tolower(c);
	cout<<s2<<"\n";

	//子串 s.substr(pos,len)
	string ss="1234567asdf";
	cout<<ss.substr(2,4)<<"\n";	//3456
	cout<<ss.substr(6)<<"\n";		//7asdf

	cout<<"\n\n\n";
	//查找 s.find
	cout<<ss.find("68")<<"\n";	//没找到，返回 18446744073709551615 也就是1ULL<<64-1  也就是string::npos
	cout<<ss.find("67")<<"\n";	//找到了，返回6的索引
	if (ss.find("abs")==string::npos) cout<<"not find"<<"\n";
	if (ss.find("as")!=string::npos) cout<<"finded"<<"\n";
	//从后往前找 s.rfind
	cout<<ss.rfind("6")<<"\n";	//找到最后出现的那个，返回正索引,没找到同上


	//删除&插入 s.erase(pos,len)	s.insert(pos,str)
	ss.erase(2,4);
	cout<<ss<<"\n";
	ss.erase(3);
	cout<<ss<<"\n";

	ss.insert(3,"jqk");
	cout<<ss<<"\n";

	//反转 reverse	->无返回值
	reverse(ss.begin(),ss.end());
	cout<<ss<<"\n";

	// num <-> str
	string sa="12324132";
	string sas="11111111111111";
	int x=stoi(sa);		// s(tr) to i(nt)			--> stoi
	LL xx=stoll(sas);	// s(tr) to l(ong )l(ong)	--> stoll
	cout<<x<<"\n"<<xx<<"\n";	//要求字符串里不能有非数字,否则就终止在那块，“1123za231231”就是1123

	int xxx=12324;
	string sasa=to_string(xxx);
	cout<<sasa<<"\n";

	/*判断
		//isupper(s)	大写
		//islower(s)	小写
		//isdigit(s)	数字
		//isalpha(s)	字母
		//isalnum(s)	字母或数字
	  以上均为 int值
	*/

	//排序&遍历
	ss="cowBVEUOno";
	sort(ss.begin(),ss.end());	//升序排序
	for(char c :ss) cout<<c<<" ";
	cout<<"\n";
	sort(ss.begin(),ss.end(),greater<int>());	//降序排序
	for(char c :ss) cout<<c<<" ";
	cout<<"\n";

	for(char c :ss) cout<<c<<" ";
	cout<<"\n";
	for(char &c:ss) c+=1;	//要修改，用&
	for(char c :ss) cout<<c<<" ";
	cout<<"\n\n\n\n\n";

	//自定义排序规则
	s="cbuwapvivbcip32@!";

	bool cmp_big(int a,int b);

	bool cmp_size(string a,string b);

	bool cmp_pos(string a,string b);

	//sort(s.begin(),s.end(),cmp);
		//按照cmp为true来排,前大降序，后大升序



    return 0;
}

bool cmp_big(int a,int b){
	return a>b;
}//按大小排->4321

bool cmp_size(string a,string b){
	return a.size()>b.size();
}//按字符串长度排 ->apple,appl,app,ap,p

bool cmp_pos(string a,string b){
	int c=1;	//c=pos
	return a[c]<b[c];
}//按某一位的顺序排