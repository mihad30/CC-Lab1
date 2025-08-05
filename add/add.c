#include <stdio.h>

int main()
{
    int userNumber = 10;
    const int userId = 222115063;
    int result = userNumber + userId;
    printf("%d + %d = %d\n", userNumber, userId, result);

    return 0;
}
