#include<iostream>
using namespace std;
//다음에 풀 문제: https://www.acmicpc.net/problem/33511
//지금 푸는 문제: https://www.acmicpc.net/problem/11651

//선택정렬을 만들었는데 이걸 함수화하고 싶어서 방법을 생각하다가 새로운 지식이 더 필요함을 깨닳고 인터넷에 자료를 검색하였음
//https://code-studies.tistory.com/34
//함수에서 배열을 매개변수로 사용을 하여야함 일단 인자값이 배열이기때문에 어떻게 해야하는지 몰랐고 따라서 이러한 정보가 필요
//size_t가 무엇인지 -> https://olivertree-cs.tistory.com/entry/sizet-%EC%9E%90%EB%A3%8C%ED%98%95-%EC%A3%BC%EC%9D%98%EC%A0%90
//https://boycoding.tistory.com/204
//new키워드에 관한것
//클래스 내에서 static으로 메서드를 만든 이유
//정렬 클래스는 만들어 두고싶지만 이걸 객체화시켜서 계산을 시키고싶지않았음
//그래서 static의 특성인 프로그램이 시작할때부터 데이터값을 os부에서 할당하게 만드는걸 이용해서 객체에 종속되지않고 위에 깔리게 만들어서
//객체를 만들지 않고 사용할 수 있게 만들기 위해서 static을 사용하였음
//::키워드는 특정 구역에 접근하기 위한 접근 연산자? 키워드?임
//merge sort를 만들기 전에 재귀함수에 대한 이해를 먼저하자면
//재귀함수는 stack구조이다 즉 가장 마지막에 실행된거부터 계산에 반영이 된다 차례차례 올라간다고 생각하면 될듯 가장 깊이 들어갔다가

class sort
{
    sort(){}

    private:
    static void MergeSort_divide(int array[],int temp[], int left, int right)
    {
        if(left < right) // 분해파트
        {
            int mid = (left+right)/2;
            MergeSort_divide(array,temp,left,mid);
            MergeSort_divide(array,temp,mid+1,right);
            MergeSort_merge(array,temp,left,mid,right);
        }
    }
    static void MergeSort_merge(int array[],int temp[], int left, int mid, int right)
    {
        int left_index=left;
        int right_index=mid+1;
        int temp_index = left;
        while(temp_index <= right)
        {
            // 경우의 수 1: 왼쪽 팀이 이미 다 털렸을 때 -> 오른쪽 거 무조건 가져옴
            if (left_index > mid) 
            {
                temp[temp_index++] = array[right_index++];
            }
            // 경우의 수 2: 오른쪽 팀이 이미 다 털렸을 때 -> 왼쪽 거 무조건 가져옴
            else if (right_index > right) 
            {
                temp[temp_index++] = array[left_index++];
            }
            // 경우의 수 3: 둘 다 살아있을 때 -> 비교해서 작은 거 가져옴
            else if (array[left_index] <= array[right_index]) 
            {
                temp[temp_index++] = array[left_index++];
            }
            else 
            {
                temp[temp_index++] = array[right_index++];
            }
        }
        for(int i = left; i <= right; i++) 
        {
            array[i] = temp[i];
        }
    }
    static void MergeSort_divide(long long array[],long long temp[], int left, int right)//백준 문제를 풀기위해서 long long형의 배열이 필요해서 오버로드로 만듦
    {
        if(left < right) // 분해파트
        {
            int mid = (left+right)/2;
            MergeSort_divide(array,temp,left,mid);
            MergeSort_divide(array,temp,mid+1,right);
            MergeSort_merge(array,temp,left,mid,right);
        }
    }
    static void MergeSort_merge(long long array[],long long temp[], int left, int mid, int right)//백준 문제를 풀기위해서 long long형의 배열이 필요해서 오버로드로 만듦
    {
        int left_index=left;
        int right_index=mid+1;
        int temp_index = left;
        while(temp_index <= right)
        {
            // 경우의 수 1: 왼쪽 팀이 이미 다 털렸을 때 -> 오른쪽 거 무조건 가져옴
            if (left_index > mid) 
            {
                temp[temp_index++] = array[right_index++];
            }
            // 경우의 수 2: 오른쪽 팀이 이미 다 털렸을 때 -> 왼쪽 거 무조건 가져옴
            else if (right_index > right) 
            {
                temp[temp_index++] = array[left_index++];
            }
            // 경우의 수 3: 둘 다 살아있을 때 -> 비교해서 작은 거 가져옴
            else if (array[left_index] <= array[right_index]) 
            {
                temp[temp_index++] = array[left_index++];
            }
            else 
            {
                temp[temp_index++] = array[right_index++];
            }
        }
        for(int i = left; i <= right; i++) 
        {
            array[i] = temp[i];
        }
    }
    public:
    static void merege_sort(int array[], size_t size)
    {
        int *temp = new int[size];
        MergeSort_divide(array,temp, 0, size-1); //완전체 배열을 넘기는 것 따라서 0이랑 size-1로 보내는 것
        delete[] temp;
    }
    static void merege_sort(long long array[], size_t size)//백준 문제푸는데 long long형이 필요해서 overloading을 하였음
    {
        long long *temp = new long long[size];
        MergeSort_divide(array,temp, 0, size-1); //완전체 배열을 넘기는 것 따라서 0이랑 size-1로 보내는 것
        delete[] temp;
    }
    static void select_sort(int array[], size_t size)
    {
        int min_value_index=0;
        int min_value;//
        //size_t는 그냥 unsinged int와 다를게 크게없지만 32비트랑 64비트체제에서 int의 크기차이가 있을수있기에 그냥 int의 최대크기로 지정하려고 쓰는것
        for(size_t j=0; j<size; j++)
        {
            min_value = array[j];
            for(size_t i=j; i<size; i++)
            {
                if(array[i] <= min_value)
                {
                    min_value = array[i];
                    min_value_index = i;
                }
            }
            array[min_value_index] = array[j];
            array[j] = min_value;
        }
    }
};


int main()
{
    int n;
    int x,y;
    cin >> n;
    const long long scale = 1000000;
    const int offset = 100000;
    //동적 배열만들기
    //int형 포인터에 int를 
    long long *coordinate = new long long[n];
    
    for(int i=0; i<n; i++)
    {
        cin >> x >> y;
        // 1. y가 주인공(정렬 기준)이니까 y에 scale을 곱함
        // 2. x와 y 모두 offset을 더해서 양수로 만듦 (음수 계산 방지)
        //https://www.notion.so/2d5835ce8454800f97dbf4187ca75a5b?source=copy_link
        //왜 앞에 long long으로 캐스팅을 해줘야하는지에 대한 설명
        coordinate[i] = (long long)(y + offset) * scale + (x + offset);
    }
    sort::merege_sort(coordinate,n);
    //sort::select_sort(coordinate,n);

    for(int i=0; i<n; i++)
    {
        cout << (coordinate[i] % scale) - offset << " " << (coordinate[i] / scale) - offset << "\n";
    }
    //endl은 줄 바꿈만 하는 게 아니라, **"출력 버퍼를 비워라(Flush)"**라는 명령까지 수행합니다.
    //10만 번 출력하는데 10만 번 버퍼를 비우라고 시키니, 컴퓨터가 입출력 하느라 계산할 시간이 없는 겁니다.
    //해결: endl 대신 "\n"을 써야 합니다.
    delete[] coordinate;

    return 0;
}



//


//동적배열할당하기
//포인터 배열 vs 배열포인터
//참고자료
//http://goodbyeanma.tistory.com/140
//gemini한테 질문한것
//https://www.notion.so/new-2ce835ce84548083a268de92a6761f6d?source=copj_link
//정렬의 종류
//https://hsp1116.tistorj.com/33

//사실 합병정렬이나 퀵정렬같은걸 사용하면 이득을 많이볼수있긴할텐데 귀찮으니 선택정렬을
//쓰겠다 -> 최소 선택정렬로
// 선택정렬로 문제를 풀었지만 100,000^2의 계산량 아무리 잘 쳐져도 (100,000*(100,000-1))/2의 계산량이 필요하기에 시간아웃으로 못품
//따라서 합병정렬로 문제풀이를 하게됨 하는김에 그냥 내가만드는걸 라이브러리화 혹은 캡슐화를 하기 위해서 class를 만들었고
//class를 만든김에 내가 만든 정렬의 모습을 최대한 유지한채로 문제푸는걸 목표로 잡음