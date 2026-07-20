#include <stdio.h>

int main(void) {

    printf("Hello world\n");

#ifdef TEST_DEFINE
    printf("TEST_DEFINE defined\n");
#endif

    return 0;
}
