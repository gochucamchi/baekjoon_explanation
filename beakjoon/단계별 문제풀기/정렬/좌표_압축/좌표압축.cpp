#include<iostream>
#include<algorithm>
#include<vector>
#include<utility>

using namespace std;
//이번에는 블로그 검색안하고 풀려고했는데 도저히 문제부터 이해가 되지않아서 좌표 압축이 무엇인지부터 검색하게 되었다
//https://velog.io/@christer10/%EC%95%8C%EA%B3%A0%EB%A6%AC%EC%A6%98-%EC%A2%8C%ED%91%9C-%EC%95%95%EC%B6%95
//문제 이해를 했다. 좌표가 그러니까 중복없이 x[i]의 값이랑 다른거랑 비교했을때 x[i]보다 작은거의 개수가 몇개인지를 나타내주는 게 문제네
//해서 x[n]까지 다 비교하면 끝나는거네
//아오 문제 이해를 못해서 어려웠네 ;



int main()
{
    vector<pair<int,int>> v;
    vector<pair<int,int>> copy_v;
    vector<int> rank;
    int n;
    cin >> n;

    int coordinate;

    for(int i=0; i<n; i++) //vector에 pair값 집어넣기
    {
        cin >> coordinate;
        v.push_back(make_pair(coordinate,i));
    }
    copy_v = v;

    //일단 중복 제거부터 + 입력한 값의 크기가 작은거부터 정렬하기
    sort(v.begin(),v.end()); //좌표 정렬
    v.erase(unique(v.begin(),v.end(),[](pair<int,int> a, pair<int,int> b) {
        return a.first == b.first;
    }),v.end()); //중복 제거가 안되는 이유를 알았다
    // unique입장에서 보면 (a,b)는 (a,a)는 다른거임
    //즉 유니크입장에서 first만 비교를 하게 만들어야하는거임
    //이제 알았는데 unique에도 sort에 있는 3번째 인자값을 기반으로해서 ture,false를 통해서 값 비교를 할 수있다
    //즉 커스템이 가능하다는거임
    //참고로 [](pair<int,int> a, pair<int,int> b) { return a.first == b.first;} 라는 코드는 람다식이라고 불리는데
    //이 자리에서만 쓸수있는 간이 함수를 만드는 코드임 즉 이게 위에서 선언하지 않은 간이 함수라는거임

    //rank에 1번째로 작은 값은 x1 2번째로 작은 값은 x2이러한 것들을 넣기 위한 코드임
    for(int i=0; i<v.size(); i++)
    {
        rank.push_back(v[i].first);
    }


    for(int i=0; i<v.size(); i++) //vector값 출력하기
    {
        cout << v[i].first << " ";
    }
}