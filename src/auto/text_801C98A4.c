// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on


typedef unsigned int size_t;
char *fn_801CB904(int, const char *);
size_t strlen(const char *);
char *strcpy(char *, const char *);
void fn_801C98A4(unsigned int param_1, unsigned char **param_2)
{
    char *v1;
    char *v2;
    unsigned char *p;
    unsigned char n1;
    unsigned char n2;

    v1 = (char *)fn_801CB904(0, (const char *)0x1100d);
    v2 = (char *)fn_801CB904(0, (const char *)0x11010);
    p = *param_2;
    *p = 0xb;
    *param_2 = p + 1;
    n1 = (unsigned char)strlen(v1);
    p = *param_2;
    *param_2 = p + 1;
    *p = n1;
    n2 = (unsigned char)strlen(v2);
    p = *param_2;
    *param_2 = p + 1;
    *p = n2;
    strcpy((char *)*param_2, v1);
    *param_2 = *param_2 + n1;
    strcpy((char *)*param_2, v2);
    *param_2 = *param_2 + n2;
}
