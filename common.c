#include <stdio.h>

int main() {
    int r1, c1, r2, c2;

    // Input for first 2D array
    printf("Enter rows of first array: ");
    scanf("%d", &r1);
    printf("Enter columns of first array: ");
    scanf("%d", &c1);

    int arr1[r1][c1];
    printf("Enter elements of first array:\n");
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c1; j++){
            scanf("%d", &arr1[i][j]);
        }
    }

    // Input for second 2D array
    printf("Enter rows of second array: ");
    scanf("%d", &r2);
    printf("Enter columns of second array: ");
    scanf("%d", &c2);

    int arr2[r2][c2];
    printf("Enter elements of second array:\n");
    for(int i = 0; i < r2; i++){
        for(int j = 0; j < c2; j++){
            scanf("%d", &arr2[i][j]);
        }
    }

    // Create union array
    int unionArr[r1 * c1 + r2 * c2];
    int size = 0;

    // Copy all elements of first array into union array
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c1; j++){
            unionArr[size++] = arr1[i][j];
        }
    }

    // Find common elements
    int common[r1 * c1 < r2 * c2 ? r1 * c1 : r2 * c2]; // max possible common elements
    int comCount = 0;

    for(int i = 0; i < r2; i++){
        for(int j = 0; j < c2; j++){
            int isDuplicate = 0;

            // Check if element exists in union array
            for(int k = 0; k < size; k++){
                if(arr2[i][j] == unionArr[k]){
                    isDuplicate = 1;
                    break;
                }
            }

            // If element is in union array and not already in common array, store it
            if(isDuplicate){
                int alreadyInCommon = 0;
                for(int k = 0; k < comCount; k++){
                    if(common[k] == arr2[i][j]){
                        alreadyInCommon = 1;
                        break;
                    }
                }
                if(!alreadyInCommon){
                    common[comCount++] = arr2[i][j];
                }
            } else {
                // If not duplicate, add to union array
                unionArr[size++] = arr2[i][j];
            }
        }
    }

    // Print common elements and count
    printf("\nNumber of common elements: %d\n", comCount);
    printf("Common elements: ");
    for(int i = 0; i < comCount; i++){
        printf("%d ", common[i]);
    }

    return 0;
}

