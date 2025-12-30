#include<iostream>
using namespace std;
//다음에 풀 문제: https://www.acmicpc.net/problem/33511
//지금 푸는 문제: https://www.acmicpc.net/problem/11651

//이러한 방식으로 문제해결은 되었지만 시간초과가 났기에 타임아웃을 당하지 않기위해 선택정렬을 쓰지않거나 검색횟수를 줄이는 방안으로 가야함

int main()
{
    int n;
    int min_x;
    int min_y;
    int count;
    cin >> n;

    //동적 배열만들기
    int (*coordinate)[2] = new int[n][2];
    int (*coordinate_sort)[2] = new int[n][2];

    //좌표에 값 넣어주기
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<=1; j++)
        {
            cin >> coordinate[i][j];
        }
    }

    //정렬하기 -> 선택정렬 -> 작은거부터 골라서 나열하기(최소 선택정렬)
    for(int k=0; k<n; k++)
    {
        min_x = 100001;
        min_y = 100001;
        for(int i=0; i<n; i++) //여기서 i가 뜻하는거는 몇번째 배열인지를 뜻한다
        {
            if(coordinate[i][1] <= min_y )
            {
                min_y = coordinate[i][1];
                if(coordinate[i][0] < min_x)
                {
                    count = i;
                }
            }
        }
        coordinate_sort[k][0] = coordinate[count][0];
        coordinate_sort[k][1] = min_y;
        coordinate[count][0] = 100001;
        coordinate[count][1] = 100001;
    }

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<=1; j++)
        {
            cout << coordinate_sort[i][j]<< " ";
        }
        cout << endl;        
    }

    delete[] coordinate;
    return 0;
}