#include <stdio.h>
#include <stdlib.h>

void Digits(int Arr[], int iLength) {
    if (Arr == NULL || iLength <= 0) {
        return;
    }

    int iCnt = 0;
    int iNum = 0;
    int iDigits = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++) {
        iNum = Arr[iCnt];
        if (iNum < 0) {
            iNum = -iNum; // Handle negative numbers cleanly
        }

        iDigits = 0;
        if (iNum == 0) {
            iDigits = 1;
        } else {
            while (iNum > 0) {
                iDigits++;
                iNum = iNum / 10;
            }
        }

        if (iDigits == 3) {
            printf("%d\t", Arr[iCnt]);
        }
    }
    printf("\n");
}

int main() {
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    if (iSize <= 0) {
        printf("Invalid number of elements\n");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));
    if (p == NULL) {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);
    for (iCnt = 0; iCnt < iSize; iCnt++) {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Digits(p, iSize);

    free(p);
    p = NULL;

    return EXIT_SUCCESS;
}