#include<iostream>
void insort(float a[],int b[],int k){
    float v;
    int x;
    int j;
    for(int i=0;i<k;i++){
        a[i]=a[i]/b[i];
    }
    for(int i=1;i<k;i++){
        v=a[i];
        x=b[i];
        j=i-1;
        while(j>=0&&a[j]<v){
            a[j+1]=a[j];
            b[j+1]=b[j];
            j--;
        }
    a[j+1]=v;
    b[j+1]=x;
    }
}
int main(){
    float benefit[]={5,7,2,9,8,3};
    int weight[]={3,2,1,1,6,5};
    float capacity=15.00;
    float total=0.0;
    int k=sizeof(benefit)/sizeof(benefit[0]);
    insort(benefit,weight,k);
    for(int i=0;i<k;i++){
        if(weight[i]<=capacity){
            std::cout<<"weight : "<<weight[i]<<" benefit : "<<benefit[i]*weight[i]<<" added for: "<< weight[i]<<" kg \n";
            capacity-=weight[i];
            total+= benefit[i]*weight[i];

        }
        else{
            std::cout<<"weight : "<<weight[i]<<" benefit : "<<benefit[i]*weight[i]<<" added for: "<<capacity<<" kg \n";
            total+=benefit[i]*capacity;
            std::cout<<"total profit :"<<total;
            break;
        }


    }

}
