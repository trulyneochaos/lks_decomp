// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
extern void fn_80085084(void*, float);
#endif
#pragma cplusplus on
extern "C" void fn_80085084(void*, float);
extern "C" void fn_8007BA14(void **p, float value) {
    struct Object {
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
        virtual void *get() = 0;
    };
    void *result = ((Object*)p)->get();
    if (result != 0)
        fn_80085084(result, value);
}
