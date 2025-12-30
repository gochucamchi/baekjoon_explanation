#include<iostream>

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
    public:
    static void merege_sort(int array[], size_t size)
    {
        int *temp = new int[size];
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

//나중에 template를 이용해서 long long이든 int든 무슨 데이터값이 들어오더라도 알아서 처리할 수있는 구조만들기