// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D9398[];
extern unsigned char lbl_804D6FBC[];
extern void fn_803A3178(int, int, int, int);
extern void fn_80063D68(void *, int);
extern void fn_8023976C(void);
extern void fn_8023981C(void);
extern void fn_80080588(unsigned char *);
extern void fn_80080510(unsigned char *);
extern void fn_803B29D0(int);
extern void fn_803B2850(void);
extern void fn_803B1898(void);
extern void fn_801BD27C(void);
extern void fn_801BE390(void);
extern void fn_8006E264(unsigned char *);
void fn_80063EA4(void *self)
{
    fn_803A3178(0, 0, 0, 0);
    fn_80063D68(self, 1);
    fn_8023976C();
    fn_8023981C();
    fn_80080588(lbl_804D9398);
    fn_80080510(lbl_804D9398);
    fn_803B29D0(1);
    fn_803B2850();
    fn_803B1898();
    fn_801BD27C();
    fn_801BE390();
    fn_8006E264(lbl_804D6FBC);
}
