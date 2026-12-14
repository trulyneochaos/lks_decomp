// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8025B4B4(char*, int, int);
extern int fn_8025A968(char*);
extern int fn_8025BFF4(char*, int, int);
extern int fn_8025CB24(char*, int, int);
extern int fn_8025D680(char*, int, int);
extern int fn_8025E1DC(char*, int, int);
extern int fn_8025ED0C(char*, int, int);
int fn_8025A864(char* self, int a, int b)
{
    int result;

    self[0x6b0] = 0;
    result = fn_8025B4B4(self, a, b);
    if (result != 0xFFFFFFFFu)
        return result;
    result = fn_8025A968(self);
    if (result != 0xFFFFFFFFu)
        return result;
    result = fn_8025BFF4(self, a, b);
    if (result != 0xFFFFFFFFu)
        return result;
    result = fn_8025CB24(self, a, b);
    if (result != 0xFFFFFFFFu)
        return result;
    result = fn_8025D680(self, a, b);
    if (result != 0xFFFFFFFFu)
        return result;
    result = fn_8025E1DC(self, a, b);
    if (result != 0xFFFFFFFFu)
        return result;
    return fn_8025ED0C(self, a, b);
}
