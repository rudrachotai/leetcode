class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {
    int i=0;
    int j=plants.size()-1;
    int res=0;
    int maxA = capacityA;
    int maxB = capacityB;
    while(i<=j){
        if(i==j){
            if(capacityA>=capacityB){
                if(capacityA>=plants[i]){
                capacityA-=plants[i];
             i++;

             }else{
             res++;
             capacityA = maxA-plants[i];
             i++;
        }  
            }
        else{
            if(capacityB>=plants[j]){
            capacityB-=plants[j];
            j--;
        }else{
            res++;
            capacityB = maxB-plants[j];
            j--;
        }          
        }
        continue;
        }
        if(capacityA>=plants[i]){
            capacityA-=plants[i];
            i++;

        }else{
             res++;
             capacityA = maxA-plants[i];
             i++;
        } 
        if(capacityB>=plants[j]){
            capacityB-=plants[j];
            j--;
        }else{
            res++;
            capacityB = maxB-plants[j];
            j--;
        }
    }
return res;
    }
};