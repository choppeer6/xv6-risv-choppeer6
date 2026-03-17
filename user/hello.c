#include "kernel/types.h"
#include "user/user.h"

int main() {
    printf("Hello, World from xv6!\n");
    exit(0);  // xv6 程序需要显式调用 exit
}
