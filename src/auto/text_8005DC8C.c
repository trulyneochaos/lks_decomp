// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8023A920(void);
extern void fn_8023AC28(void);
extern void fn_8023A980(void);
extern int fn_8005FE94(int);
extern void fn_8008D3D8(int, int, const char *);
extern void fn_8014F210(void *);
extern void fn_8014EB3C(void *, void *);
extern void fn_80051F88(void *);
extern void *fn_800651A8(void);
extern void fn_800FDAB0(void *, int);
extern void fn_800604D0(int);
extern void fn_8016C398(void);
extern void fn_8015371C(void);
extern void fn_80153CD0(void);
extern int fn_8014C77C(void);
extern void fn_8014C8B8(void);
extern void fn_8014C988(int);
extern void fn_8023B508(void);
extern char fn_80181F7C(char *, char);
extern void fn_8008DBDC(int);
extern void fn_8023E494(void);
extern void fn_8023E790(void);
extern void *lbl_80557800;
extern void *lbl_80557568;
void fn_8005DC8C(int self)
{
    int obj;
    int n;

    if (*(int *)(self + 0x24ec) != 0) {
        fn_8023A920();
        fn_8023AC28();
        fn_8023A920();
        fn_8023A980();
        obj = fn_8005FE94(0);
        fn_8008D3D8(obj, *(int *)(self + 0x24ec), (const char *)0x35e84);
        fn_8014F210(lbl_80557800);
        fn_8014EB3C(lbl_80557800, (char *)obj + 0xe220);
        fn_80051F88(lbl_80557568);
        fn_800FDAB0((char *)fn_800651A8() + 4, -1);
        fn_800604D0(obj);
        fn_8016C398();
        fn_8015371C();
        fn_80153CD0();
        obj = fn_8014C77C();
        if (obj != 0) {
            fn_8014C8B8();
            fn_8014C988(obj);
        }
        fn_8023A920();
        fn_8023B508();
        obj = fn_8005FE94(0);
        n = fn_80181F7C((char *)obj + 0x32030, 0x2f);
        if (n > 0) {
            goto done;
        }
        n = 1;
    done:
        fn_8008DBDC(n);
        fn_8023E494();
        fn_8023E790();
    }
}
