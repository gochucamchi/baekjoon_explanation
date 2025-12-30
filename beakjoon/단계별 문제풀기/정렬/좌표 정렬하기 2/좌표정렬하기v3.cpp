//stl 라이브러리를 iostream을 제외하고는 거의 처음쓰는데 중요한 정보들
//STL은 C++을 위한 라이브러리로  알고리즘, 컨테이너, 함수자, 반복자 4가지로 구성되어 있다. 

// STL Container  컨테이너
// 흔히 자료 구조라 하며, 데이터를 저장하는 객체이다. STL 컨테이너에는 표준 연속 컨테이너인 vector, deque, list 등이 있고, 표준 연관 컨테이너인 set, multiset, map, multimap 등이 있다. 

// STL Iterator  반복자
// 반복자는 포인터와 비슷한 개념으로, 각 컨테이너의 데이터 위치를 가리킨다.
// 반복문 등에서 컨테이너에 접근해서 데이터를 가져올 때 쓰면 용이하다.

// STL Algorithm  알고리즘
// 자주 사용하며 유용한 알고리즘 일부가 STL로 제공되며, 그 예로 sort, binary_search, lower_bound 등 정렬, 검색, 연산 등을 해결하는 함수가 있다.

// STL Function Object   함수자
// STL은 함수 호출 연산자 operator()를 오버로드하는 클래스들을 포함한다.
// 이때 이런 클래스들의 인스턴스를 함수자라 부른다.

//stl구조에 대해서 왜 4개로 나뉘어져있는데 왜 stl->container->vector로 안부르는지에 대한 의문점을 해결하기위해서 질문한 내용(gemini)
//https://www.notion.so/stl-2d5835ce8454800790aee666afa02949?source=copy_link



//vector명령어 begin은 벡터의 첫번째 요소를 가르키는 반복자를 반환함, end는 벡터의 끝점을 요소를 가르키는 반복자를 반환함
//반복자란? -> 여러가지로 나눌수있기에 여기서 다 설명하기에는 기니 주소를 남김:https://eehoeskrap.tistory.com/263
//암튼 여기서 말하는 반복자는 주소를 뜻함 즉 pointer라는 것임 근데 완전한 pointer도 아님 그 이유는 컨테이너 때문인데 자세한것은 주소로 남김
//https://www.notion.so/2d6835ce84548077aa11f25776ebf87f?source=copy_link(gemini한테 질문 한것)
//이것만으로는 개념이 부족한것 같아 추가적인 블로그에서 공부할 것
//https://dnf-lover.tistory.com/entry/c-%EB%AC%B8%EB%B2%95-%EB%B0%98%EB%B3%B5%EC%9E%90-IteratorVector%EB%A5%BC-%EC%82%AC%EC%9A%A9%ED%95%98%EC%97%AC-%EC%98%88%EC%A0%9C

//-----------------------auto에 관한 내용
//auto 키워드는 선언된 변수의 초기화 식을 사용하여 해당 형식을 추론하도록 컴파일러에 지시한다. 
//즉, auto 키워드를 사용하면 초깃값의 형식에 맟춰 선언하는 인스턴스(변수)의 형식이 '자동'으로 결정된다. 이것을 타입 추론(type inference)이라고 한다. 
//이 기능은 생성 시 변수를 초기화할 때만 작동한다. 초기화 값을 사용하지 않고 생성된 변수는 이 기능을 사용할 수 없다. 이유는 초기화된 값을 기준으로 자료형을 선택하기 때문이다. 아래에서 다양한 예제로 auto관련해서 다뤄보겠다.

//주소연산자 역참조 연산자 참조
//주소 연산자는 &입니다. (주소를 알아내는 녀석)
// &a -> 0x1234abcd (a가 사는 실제 메모리 주소)
//*는 "그 주소로 찾아가라(역참조)"는 연산자입니다.
//포인터(주소를 담은 변수) 앞에 붙으면, "이 주소에 있는 실제 값을 꺼내와"라는 뜻입니다. 이것을 역참조(Dereference)라고 합니다.
//// 1. 주소 연산 (Address-of)
// "a의 주소가 뭐니?" -> 0x1234...
//int* ptr = &a; 
// 2. 참조 (Reference) 선언
// "이제부터 a를 'ref'라고도 부를게. (a의 별명 = ref)"
//int& ref = a;
#include <iostream>
#include <vector> // vector를 쓰기위해서 불러옴
#include <utility> // pair를 쓰기위해서 불러옴 자세하게 뭐가있는지 모름
#include <algorithm> // sort를 쓰기위해서 불러옴 어떤 알고리즘들이 존재하는지 모름

using namespace std;
//이번에 풀방법은 사람들이 보편적으로 쓰는 라이브러리 vector나 algorithm의 sort함수등을 이용해서 풀어 볼 계획
//추가로 공부하면 좋을 것 https://lee1201zxc.tistory.com/entry/C-STL-pair-%ED%81%B4%EB%9E%98%EC%8A%A4-%EC%A0%95%EB%A6%ACvector-sort%EB%B0%B1%EC%A4%80%EC%9D%91%EC%9A%A9
//sort 함수에서 compare 함수에 관한 것 https://leeeegun.tistory.com/5 
bool compare(pair<int,int> a,pair<int,int> b)
{
    if(a.second == b.second)
    {
        return a.first<b.first;
    }
    return a.second<b.second;
}

int main()
{
    int n;
    int x,y;
    cin >> n;
    //pair<int,int>를 하나의 자료형으로 저장하는 vector v라는 객체를 생성
    vector<pair<int,int>> v;

    for(int i=0; i<n; i++)//x와 y값 입력받기
    {
        cin >> x >> y;
        v.push_back(make_pair(x,y)); //벡터에서 v라는 생성된 객체에서 뒤쪽에 벡터값을 추가하는데 그 추가되는 값이 utility의 pair형에서 제공하는
        //make_pair라는 함수를 이용해서 데이터를 집어넣는 행위
    }
    // pair<int,int> b = make_pair(6,5);
    // pair<int,int> c = make_pair(6,2);
    // bool compare(pair<int,int> a,pair<int,int> b){return a>b;}를 했을때 만약에 앞에값이 같다면 뒤에있는 값을 비교해서 bool에서 계산해서 넘겨줌
    // cout << compare(b,c); 즉 둘다 똑같은 x가 6이지만 값은 b가 5로 더 크니까 값은 false가 반환이 되고 즉 0이 반환이 된다는 거임
    // 근데 왜 bool이 앞에를 봤을때 같으면 뒤에꺼 값을 비교하는지는 모르겠네 구조가 어떻게 되먹은거임?

    // sort 함수의 세 번째 인자 : 정렬을 어떤 식으로 할 것인지 알려주는 함수
    // sort(첫 번째 인자: iterator(or 포인터)에서 정렬을 시작 할 부분,두 번째 인자: iterator(or 포인터)에서 정렬을 마칠 부분)
    //https://leeeegun.tistory.com/5

    sort(v.begin(),v.end(),compare);

    for(int i=0; i<v.size();i++)
    {
        cout << v[i].first << " " << v[i].second << "\n";
    }

    

    return 0;
}