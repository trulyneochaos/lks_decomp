// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Obj800C9A04 {
public:
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int v1C();
};

class Dest800C9A04 {
public:
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34(int, int);
    char unk_04[0xE0];
    int unk_E4;
};

#pragma cplusplus reset

#pragma global_optimizer off
void fn_800C9A04(unsigned char *self, int mode, char *dest)
{
    unsigned char *obj;
    int value;
    int (**get)(void *);
    void (**set)(void *, int, int);

    if (self[0x18]) {
        switch (mode) {
        case 0:
        case 1:
        case 4:
            obj = self + 0x464;
            if (obj) {
                get = *(int (***)(void *))obj;
                value = get[7](obj);
                set = *(void (***)(void *, int, int))dest;
                set[13](dest, *(int *)(dest + 0xE4), value);
            }
            break;
        }
    }
}
#pragma global_optimizer reset
