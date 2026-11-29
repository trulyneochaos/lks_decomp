// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8007C188(void *);
void fn_800FBB5C(int *p)
{
  int *v = *(int **)(p + 1);
  ((void (*)(int *))v[7])(p + 1);
}

void *fn_800FBB6C(char *p)
{
    return fn_8007C188(p + 4);
}
