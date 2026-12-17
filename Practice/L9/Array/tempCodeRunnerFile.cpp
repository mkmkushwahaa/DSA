for (int  i = 0; i < size; i++)
    {
        if(num[i]>num[i++]){
            cout<<num[i]<< "is max in array";
        }
        else
        cout<<num[i++]<< "is greater";
     }