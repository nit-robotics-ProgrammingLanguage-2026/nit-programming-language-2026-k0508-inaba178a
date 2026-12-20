#include <stdio.h>
#include <string.h>

void judge_number(int n, char *out, size_t out_size) {
    out[0] = '\0';

    if (n < 0) {
        snprintf(out, out_size, "Error");
        return;
    }
    if (n == 0) {
        snprintf(out, out_size, "No");
        return;
    }

    if (n % 3 == 0) {
        strncat(out, "Up", out_size - strlen(out) - 1);
    }
    if (n % 5 == 0) {
        strncat(out, "Go", out_size - strlen(out) - 1);
    }
    if (n % 7 == 0) {
        strncat(out, "!!", out_size - strlen(out) - 1);
    }

    if (out[0] == '\0') {
        snprintf(out, out_size, "No");
    }
}

int main(void) {
    int n;
    char result[16];

    if (scanf("%d", &n) != 1) {
        printf("Error\n");
        return 0;
    }

    judge_number(n, result, sizeof(result));
    printf("%s\n", result);
    return 0;
}
