#include<stdio.h>
void mergesort(int[],int,int);
void merge(int[],int,int,int);
	int main()
	{
		int arr[25],n,i;
		printf("enter n value:");
		scanf("%d",&n);
		printf("enter %d values:",n);
		for(i=0;i<n;i++)
		{
			scanf("%d",&arr[i]);
		}
		mergesort(arr,0,n-1);
		printf("sorted array elements are:\n");
		for(i=0;i<n;i++)
		{
			printf("%d ",arr[i]);
		}
		return 0;
	}
	
void mergesort(int arr[],int left,int right)
{int mid;
if(left<right)
{
	mid=(left+right)/2;
	mergesort(arr,left,mid);
	mergesort(arr,mid+1,right);
	merge(arr,left,mid,right);
}
}
void merge(int arr[],int left,int mid,int right)
{
	int temp[right-left+1];
	int i,j,k=0;
	i=left;
	j=mid+1;
	while(i<=mid&&j<=right)
	{
		if(arr[i]<arr[j])
		{
			temp[k]=arr[i];
			i++;
		}
		else
		{
			temp[k]=arr[j];
			j++;
		}
		k++;
	}
	while(i<=mid)
	{
		temp[k]=arr[i];
		i++;
		k++;
	}
	while(j<=right)
	{
		temp[k]=arr[j];
		j++;
		k++;
	}
	for(i=left,k=0;i<=right;i++,k++)
	{
		arr[i]=temp[k];
	}}


