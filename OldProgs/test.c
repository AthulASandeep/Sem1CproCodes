int sec(int*arr,int n){
    if (n<2) return 0;

    for(int j=0;j<n-1;j++){
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){int tmp=arr[i];
        arr[i]=arr[i+1];
        arr[i+1]=tmp;}
    }
    }
    return arr[n-2];
}