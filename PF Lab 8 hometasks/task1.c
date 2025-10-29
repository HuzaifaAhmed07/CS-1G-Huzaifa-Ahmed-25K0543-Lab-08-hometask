#include <stdio.h>
int main() {
    int grades[3][4]={
        {85, 92, 78, 90},
        {88, 76, 95, 84},
        {90, 85, 88, 92}
    };
float average;
for(int i=0;i<3;i++){
    int sum=0;
    for(int j=0;j<4;j++){
        sum+=grades[i][j];
    }
    average=(float)sum/4;
    printf("Average grade for student %d: %.2f\n", i+1, average);
}
    return 0;
}