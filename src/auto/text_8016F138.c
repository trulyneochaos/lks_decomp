// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object8016F138 {
public:
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
};

typedef struct Blob3 { int a, b, c; } Blob3;
extern "C" void fn_8007E818(void *, void *);
extern "C" void fn_8016F138(char *self)
{
    if (*(void **)(self + 0x70)) {
        unsigned int x = *(unsigned int *)(self + 0x10);
        unsigned int y = *(unsigned int *)(self + 0x14);
        unsigned int z = *(unsigned int *)(self + 0x18);
        unsigned int arg[3];
        unsigned int arg2[3];
        float f;
        unsigned int fy = 0;
        arg[1] = y;
        f = *(volatile float *)&arg[1];
        f += *(float *)(self + 0x868);
        fy = *(unsigned int *)&f;
        arg[0] = x;
        arg[1] = fy;
        arg2[0] = x;
        arg2[1] = fy;
        arg2[2] = z;
        fn_8007E818(*(void **)(self + 0x70), arg2);
        {
            void *object = *(void **)(self + 0x70);
            (*(void (***)(void *))object)[5](object);
        }
    }
}
