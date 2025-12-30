#include<iostream>
#include<vector>
#include<algorithm>
#include<string>

using namespace std;

//문제 : https://www.acmicpc.net/problem/1181

bool compare(string a, string b)
{
    if (a.size() == b.size()) { // 1. 길이가 같으면
        return a < b;           // 사전 순(오름차순)으로
    }
    return a.size() < b.size(); // 2. 다르면 짧은 순으로
}

int main()
{
    int n;
    cin >> n;
    string str;

    vector<string> s;
    for(int i=0; i<n; i++)
    {
        cin >> str;        
        s.push_back(str);
    }
    sort(s.begin(),s.end(),compare);
    s.erase(unique(s.begin(),s.end()),s.end()); //중복 제거
    //unique에서 왜 정렬이 안되어있으면 중복 체크를 못하는지에 대한 것 -> 사실 이렇게 안하고 알고리즘을 잘 뜯어봤으면 당연히 안되는걸 알아챘어야했는데
    //https://www.notion.so/unique-2d8835ce845480b79560c5aee4739638?source=copy_link

    for(int i=0; i<s.size(); i++)
    {
        cout << s[i] << "\n";
    }
    //vector 정렬하기
    //중복제거하기기
    //Unique함수 이해하기
    //vector 배열에서 중복되지 않는 원소들을 앞에서부터 채워나가는 함수이다.-> algorithm헤더에 존재한다는것은 vector가 아니여도 가능하겠네
    //https://sangwoo0727.github.io/c++/Cplus-unique/
    //https://velog.io/@whipbaek/c-unique-%ED%95%A8%EC%88%98%EC%97%90-%EA%B4%80%ED%95%98%EC%97%AC
    //unique함수가 작동하는 과정
    //근데 아직도 이해가 안되고 헷갈리는 부분이 존재함
    //일단 unique로 시작과 끝점에 대해서 잡고 그거에대해서 남은 값들을 다 뒤로 미뤘네

    //erase에 대한 것
    //https://m.blog.naver.com/kimchoyoungg/222106891251
    //https://velog.io/@doorbals_512/C-erase%EC%99%80-remove-%ED%95%A8%EC%88%98%EC%9D%98-%EC%B0%A8%EC%9D%B4
    //즉 erase를 사용 하는 방법은 2가지다
    //1) 특정 위치의 원소 제거 v.erase(v.begin()); // v.begin(), 즉 첫 위치의 원소 삭제 -> 1 삭제
    //2) 특정 범위의 원소 제거 v.erase(v.begin(), v.begin() + 2); // v.begin()부터 v.begin() + 2 사이의 값 전부 삭제(끝은 삭제에 포함 X)

    // 내가 쓰는 방법은 2번방식인데 아직도 이해가안되네
    //v.erase(unique(v.begin(), v.end()), v.end()); 이방식이면 앞에 있는거는 unique로 값을 정렬하고 이후에 end까지가 처음 시작값인데
    //그러면 시작값은 end라는거 아닌가 ;;

    //이제 unique에 대해서 이해를 하였음
    //unique함수는 일단 중복되는 값을 다 뒤로 미룬다음에 반환하는 값이 몇번째부터 중복이 되는지를 반환하는 거임
    //즉 반환되는 값은 iterator(반복자)(***더 쉽게 생각하면 안전장치가 달린 주소 index같은거라고 생각하면 됨 근데 이게 배열이아니라 vector에서 쓰는거)
    //포인터랑 비슷하지만 다른점은 존재함
    //하지만 리스트의 경우는 어떨까? 우선 연속된 메모리 공간을 가지지 않기 때문에 벡터처럼 인덱스 로 접근하는 것이 불가능하다.
    // 즉 다른 방법으로 순회를 해야 한다.
    //출처: https://spenshi.tistory.com/entry/C-반복자iterator [Toast:티스토리]
    
    //반복자에 대한 조금 더 자세한 설명
    //https://eehoeskrap.tistory.com/263


    //sort에서 3번째 인자값이 하는 역할
    //https://www.notion.so/sort-3-2d8835ce84548067af7ddca5c3ab34ab?source=copy_link
} 