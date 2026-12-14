// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80181964(int param);
extern char *fn_801819D4(int flag);
extern char *fn_80181A44(int v);
extern char *fn_80181AB4(void);
extern int fn_8018C080(int value, int *out1, int *out2);
extern char lbl_8046D840[];
int sprintf(char *, const char *, ...);
extern int s_base1000;
extern int s_base100;
extern int lbl_8046D844;
#pragma use_lmw_stmw on
int fn_8018C0AC(int time, char *buf, int s)
{
    int a;
    int b;

    if (time >= 1000 && time < 7000) {
        int m = time / s_base1000;
        a = time - m * s_base1000;
        sprintf(buf, fn_80181964(s), m, a);
    } else if (time >= 8000 && time < 9000) {
        fn_8018C080(time, &a, &b);
        sprintf(buf, fn_801819D4(s), b, a);
    } else if (time >= 9000 && time < 10000) {
        fn_8018C080(time, &a, &b);
        sprintf(buf, fn_80181A44(s), b, a);
    } else if (time >= 10000) {
        if (time < 20000) {
            sprintf(buf, fn_80181AB4(), time - 10000);
        } else {
            return 0;
        }
    } else {
        return 0;
    }
    return 1;
}
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int s_base1000 = 1000;
int s_base100 = 100;
