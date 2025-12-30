//https://www.acmicpc.net/problem/10814
//첫 트라이에 정렬을 했는데 문자들이 입력한 순서대로 정렬되지 않은 이유
//https://www.notion.so/10814-2d8835ce845480a49223d1be245b6704?source=copy_link
#include<iostream>
#include<algorithm>
#include<vector>
#include<utility>
#include<string>

using namespace std;

struct Member {
    int age;
    string name;
    int joinOrder; // 가입 순서 저장
};

bool compare(Member a, Member b) {
    if (a.age == b.age) {
        return a.joinOrder < b.joinOrder; // 나이가 같으면 먼저 온 사람 우선
    }
    return a.age < b.age;
}

int main()
{
    int n;
    vector<Member> v;
    Member m;
    cin >> n;
    for(int i=0; i<n; i++) //이름 나이 기입하기
    {
        cin >> m.age >> m.name;
        m.joinOrder = i;
        v.push_back(m);
    }

    sort(v.begin(),v.end(),compare);

    for(int i=0; i<v.size(); i++)
    {
        cout << v[i].age << " " << v[i].name << "\n";
    }
}