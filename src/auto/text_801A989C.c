// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Blk
{
    char pad[8];
    int val;
} Blk;

void fn_801A989C(void* arg0, void** arg1, int arg2)
{
    int i = 0;
    int j;
    void* pivot;
    void* tmp;

    if (arg2 <= 1)
    {
        return;
    }

    j = arg2 - 1;
    pivot = arg1[j];

    for (;;)
    {
        while (*(int*)((char*)arg1[i] + 8) < *(int*)((char*)pivot + 8))
        {
            i++;
        }
        while (*(int*)((char*)arg1[j] + 8) > *(int*)((char*)pivot + 8))
        {
            j--;
        }
        if (i > j)
        {
            break;
        }
        tmp = arg1[i];
        arg1[i] = arg1[j];
        arg1[j] = tmp;
        i++;
        j--;
    }

    fn_801A989C(arg0, arg1, i);
    fn_801A989C(arg0, &arg1[i], arg2 - i);
}
