#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int insertionSort(int a[],int n)
{
    int count1=0,count2=0;
    int flag=0;

    for(int i=1;i<n;i++)
    {
        count1++;
        int temp=a[i];

        int j=i-1;
        while(j>=0 && a[j]>temp)
        {
            flag=1;

            count2++;
            a[j+1]=a[j];
            j--;
        }

        a[j+1]=temp;
    }
    if(flag==0)
        return count1;
    else
        return count2;
}

int main()
{
    FILE *out=fopen("output.txt","w");

    for(int t=10;t<=100;t+=10)
    {
        int n=t;
        int arr[n];

        arr[0]=rand()%1000;

        //Best Case input
        for(int i=1;i<n;i++)
            arr[i]=arr[i-1]+rand()%1000;

        int best=insertionSort(arr,n);

        //Average Case input
        for(int i=0;i<n;i++)
            arr[i]=rand()%1000;

        int avg=insertionSort(arr,n);

        //Worst Case input
        for(int i=1;i<n;i++)
            arr[i]=arr[i-1]-rand()%1000;

        int worst=insertionSort(arr,n);
        
        fprintf(out,"%d\t %d\t %d\t %d\n",n,best,avg,worst);

    }
    fclose(out);
    printf("Output written in 'output.txt'\n");

    return 0;
}