// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object8016F138 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
};

extern "C" void fn_8007E818(void *, void *);
void fn_8016F138(char *self)
{
    if (*(void **)(self + 0x70)) {
        unsigned int x = *(unsigned int *)(self + 0x10);
        unsigned int y = *(unsigned int *)(self + 0x14);
        unsigned int z = *(unsigned int *)(self + 0x18);
        unsigned int arg[3];
        volatile unsigned int pos[3];
        void *object;
        pos[1] = y;
        *(volatile float *)&pos[1] += *(float *)(self + 0x868);
        y = pos[1];
        pos[0] = x;
        pos[2] = z;
        arg[0] = x;
        arg[1] = y;
        arg[2] = z;
        fn_8007E818(*(void **)(self + 0x70), arg);
        object = *(void **)(self + 0x70);
        (*(void (***)(void *))object)[5](object);
    }
}
