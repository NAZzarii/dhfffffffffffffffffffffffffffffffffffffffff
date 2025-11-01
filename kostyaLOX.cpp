#include <iostream>
using namespace std;

#define SIZE 20

void SortArray(int arr[], int size, bool descending = false)
{
    for (int i = 0; i < size - 1; ++i)
    {
        for (int j = 0; j < size - i - 1; ++j)
        {
            if (descending ? arr[j] < arr[j + 1] : arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}




void SortHalvesInsertion(int arr[], int size)
{
    int mid = size / 2;

    for (int i = 1; i < mid; ++i)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] < key)
        {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = key;
    }


    for (int i = mid + 1; i < size; ++i)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= mid && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = key;
    }
}


void SortBetweenNegatives(int arr[], int size)
{
    int left = -1, right = -1;
  
    for (int i = 0; i < size; ++i)
    {
        if (arr[i] < 0)
        {
            left = i;
            break;
        }
    }
  
    for (int i = size - 1; i >= 0; --i)
    {
        if (arr[i] < 0)
        {
            right = i;
            break;
        }
    }

    if (left != -1 && right != -1 && right - left > 1)
    {
        for (int i = left + 1; i < right; ++i)
        {
            int key = arr[i];
            int j = i - 1;
            while (j > left && arr[j] > key)
            {
                arr[j + 1] = arr[j];
                --j;
            }
            arr[j + 1] = key;
        }
    }
}


int Power(int base, int exp)
{
    if (exp == 0)
        return 1;
    return base * Power(base, exp - 1);
}



void PrintStars(int n)
{
    if (n <= 0)
        return;
    cout << "*";
    PrintStars(n - 1);
}

int RangeSum(int a, int b)
{
    if (a > b)
        return 0;
    return a + RangeSum(a + 1, b);
}


int MinSumPosRec(const int arr[], int start, int size, int& minSum, int& minPos)
{
    if (start > size - 10)
        return minPos;
    int sum = 0;
    for (int i = start; i < start + 10; ++i)
        sum += arr[i];
    if (sum < minSum)
    {
        minSum = sum;
        minPos = start;
    }
    return MinSumPosRec(arr, start + 1, size, minSum, minPos);
}

int MinSumPos(const int arr[], int size)
{
    int minSum = INT_MAX, minPos = 0;
    MinSumPosRec(arr, 0, size, minSum, minPos);
    return minPos;
}

int MaxValue(const int arr[], int size)
{
    int maxVal = arr[0];
    for (int i = 1; i < size; ++i)
        if (arr[i] > maxVal)
            maxVal = arr[i];
    return maxVal;
}

int MaxValue(const int arr[][10], int rows, int cols)
{
    int maxVal = arr[0][0];
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            if (arr[i][j] > maxVal)
                maxVal = arr[i][j];
    return maxVal;
}


int MaxValue(const int arr[][5][5], int x, int y, int z)
{
    int maxVal = arr[0][0][0];
    for (int i = 0; i < x; ++i)
        for (int j = 0; j < y; ++j)
            for (int k = 0; k < z; ++k)
                if (arr[i][j][k] > maxVal)
                    maxVal = arr[i][j][k];
    return maxVal;
}

int MaxValue(int a, int b)
{
    return (a > b) ? a : b;
}


int MaxValue(int a, int b, int c)
{
    return MaxValue(MaxValue(a, b), c);
}

int main()
{
    int arr[10] = { 5, 2, 9, 1, 5, 6, 7, 3, 8, 4 };
    SortArray(arr, 10); 

    cout << "Ascending: ";
    for (int i = 0; i < 10; ++i)
        cout << arr[i] << " ";
    cout << endl;

    SortArray(arr, 10, true); 

    cout << "Descending: ";
    for (int i = 0; i < 10; ++i)
        cout << arr[i] << " ";
    cout << endl;

}