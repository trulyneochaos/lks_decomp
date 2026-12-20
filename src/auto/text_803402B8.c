// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
void *memset(void *, int, unsigned long);
int fn_801CAF1C(int *, int, int, int);
void fn_801C6190(char *, int, unsigned int);
void fn_801C2FC8(void *, const char *);
void fn_801C30EC(void *, float);
#endif
#ifdef __MWERKS__
extern float lbl_8055E6E4;
#endif
#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" int fn_801CAF1C(int *, int, int, int);
extern "C" void fn_801C6190(char *, int, unsigned int);
extern "C" void fn_801C2FC8(void *, const char *);
extern "C" void fn_801C30EC(void *, float);
extern "C" float lbl_8055E6E4;
extern "C" void fn_803402B8(char *self, int arg)
{
    char buffer[0x258];
    int parser[6];
    char *p;
    unsigned int i;
    class Message {
    public:
        virtual void slot0() = 0;
        virtual void slot1() = 0;
        virtual void slot2() = 0;
        virtual void slot3() = 0;
        virtual void slot4() = 0;
        virtual void slot5() = 0;
        virtual void slot6() = 0;
        virtual void slot7() = 0;
        virtual void slot8() = 0;
        virtual void slot9() = 0;
        virtual void slot10() = 0;
        virtual void slot11() = 0;
        virtual void slot12() = 0;
        virtual void slot13() = 0;
        virtual void slot14() = 0;
        virtual void slot15() = 0;
        virtual void reset() = 0;
    };

    if (arg != 0) {
        memset(buffer, 0, sizeof(buffer));
        fn_801CAF1C(parser, arg, (int)buffer, sizeof(buffer));
        ((Message *)(self + 8))->reset();
        i = 0;
        p = self;
        do {
            fn_801C6190(self + 8, *(int *)(p + 0x11fc), i);
            i++;
            p += 4;
        } while (i < 4);
        fn_801C2FC8(self + 8, buffer);
        fn_801C30EC(self + 8, lbl_8055E6E4);
    }
}
#pragma cplusplus reset
