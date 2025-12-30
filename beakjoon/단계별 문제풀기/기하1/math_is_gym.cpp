#include<iostream>
using namespace std;
//https://www.acmicpc.net/problem/15894
int main()
{
    long n;
    cin >> n;

    cout << n*3+n<<endl; 
}

//한변의 길이가 1인 정사각형
//가장 아랫부분의 정사각형이 n개 일경우 실선으로 이루어진 도형의 둘레 길이를 구해라
//1일경우 4
//3일경우 12
//-> 대충 생각을해보면 내려가면 n+1개씩 되나
//그러면 쌓이는 층마다 3cm라고 생각하면되겠다 그리고 밑에있는 선의 길이만 더하면 문제해결이네
//n * 3 + n하면 문제해결일듯