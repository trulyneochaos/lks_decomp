// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    char pad[0x1c];
    char *key;
} Node;


void fn_801A9CAC(void *param_1, void **param_2, int param_3)
{
    int left = 0;
    int right = param_3 - 1;
    void *pivot;

    if (param_3 <= 1) {
        return;
    }
    pivot = param_2[(param_3 - 1) >> 1];

    while (1) {
        while (strcmp(*(char **)((char *)param_2[left] + 0x1c), *(char **)((char *)pivot + 0x1c)) < 0) {
            left++;
        }
        while (strcmp(*(char **)((char *)param_2[right] + 0x1c), *(char **)((char *)pivot + 0x1c)) > 0) {
            right--;
        }
        if (left > right) {
            break;
        }
        {
            void *tmp = param_2[left];
            param_2[left] = param_2[right];
            param_2[right] = tmp;
        }
        left++;
        right--;
    }

    fn_801A9CAC(param_1, param_2, left);
    fn_801A9CAC(param_1, param_2 + left, param_3 - left);
}
