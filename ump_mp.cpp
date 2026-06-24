#include<bits/stdc++.h>
using namespace std;

using ll=long long;
template<typename K,typename V>
using umap=unordered_map<K,V>;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

/*	pair
		pair,就是一个只能存放两个数据的容器，例如坐标……
		第一个值用first索引
		第二个值用second索引
		而map可以理解为pair所以也用first,second

		pair<int,int> p={x,y}
*/

//	unordered_map<key,value>
	umap<string,int> mp;
	//插入 修改		u_mp[key]=value;
	string x,y;//这里都有默认值 x="" y=""
	mp[x]=1;	//也就是 mp[""]=1
	mp[x]++;
	//判断是否存在  u_mp.count(key)
	if(mp.count(x)){
		cout<<mp[x]<<'\n';
	}// 用于检查key=x是否出现过，是就1否就0，int值
	//与mp[x]!=0 不一样		即使x不存在，也会创建  mp[x]=0

	//访问
	int v=mp[x];
	cout<<v<<'\n';
	int p=mp[y];	//y与x都是默认值"" 所以输出结果只有一个
	cout<<p<<'\n';
	cout<<(x==y)<<'\n';	//1

	//遍历
	x="x";
	mp[x]=9;
	y="y";
	mp[y]=10;
	//	不建议这么写，竞赛用不了	for(auto &[k,v]:mp)	cout<<k<<" : "<<v<<'\n';
	for (const auto &p : mp) {
    	string k= p.first;
    	int v = p.second;
    	cout<<k<<" : "<<v<<'\n';
	}

	//删除
	mp.erase("");//删除key=""的那一项
	for (const auto &p : mp) {
    	string k= p.first;
    	int v = p.second;
    	cout<<k<<" : "<<v<<'\n';
	}
// map<key,value> mp;
	//其他内容同 u_mp 但是会按照 key值从小到大排序；
	map<string,int> m;
	string c="c",a="a",b="b";
	m[a]=10;
	m[c]=7;
	m[b]=3;
	for(const auto &p :m){
		string k=p.first;
		int v=p.second;
		cout<<k<<" is "<<v<<'\n';
	}
	cout<<"\n\n\n\n";

	//给不同的东西编号
	string s;
	umap<string,int> id;
	while(cin>>s){
		if(s=="end"){//结尾标志
			break;
		}
		if(!id.count(s)) id[s]=id.size()+1;
	}
	for(const auto &p:id){
		string k=p.first;
		int v=p.second;
		cout<<k<<"'s id is: "<<v<<'\n';
	}

	cout<<'\n';
	//map+vector to sort
	vector<pair<string,int>> vp(id.begin(),id.end());
	sort(vp.begin(), vp.end(), [](auto &a, auto &b){ return a.second > b.second; });
	for(const auto &p:vp){
		string k=p.first;
		int v=p.second;
		cout<<k<<"'s id is: "<<v<<'\n';
	}
	//二维映射
	map<pair<int,int>, int> ump;//二维坐标当key
	int xx=2,yy=3;
	ump[{xx,yy}]=10;

	for(const auto &p:ump){
		int k1=p.first.first;
		int k2=p.first.second;
		pair<int,int> k=p.first;
		int v=p.second;
		cout<<"("<<k1<<","<<k2<<")'s value is: "<<v<<'\n';
		cout<<k.first<<" and "<<k.second<<" is "<<v<<"\n";
	}

	int av=ump[{xx,yy}];
	cout<<av;













































	return 0;
}