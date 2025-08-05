#include <stdio.h>

int main()
{
    int userNumber = 10;
    const int userId = 222115063;
    int result = userId - userNumber;
    printf("%d - %d = %d\n", userId, userNumber, result);

    return 0;
}
