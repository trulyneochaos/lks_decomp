// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int strcmp(const char *, const char *);
extern void fn_801A97A0(void *arg0, char **list, int count);
#pragma use_lmw_stmw on
void fn_801A97A0(void *arg0, char **list, int count)
{
    char *key;
    char **item;
    char *tmp;
    int i;
    int j;

    if (count > 1) {
        j = count - 1;
        i = 0;
        item = &list[j];
        key = *(char **)(*item + 0x14);
        while (i <= j) {
            while (strcmp(*(char **)(list[i] + 0x14), key) < 0) {
                i++;
            }
            while (strcmp(*(char **)(list[j] + 0x14), key) > 0) {
                j--;
            }
            if (i <= j) {
                tmp = list[i];
                list[i] = list[j];
                list[j] = tmp;
                i++;
                j--;
            }
        }
        fn_801A97A0(arg0, list, i);
        fn_801A97A0(arg0, list + i, count - i);
    }
}
typedef struct Item {
    char pad[0x14];
    char *name;
} Item;
