// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma cplusplus on
class Dispatch80322384 {
public:
    virtual void v08();
    virtual void v0C(int, int, void *);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void DrawXlu__Q34nw4r3g3d12ScnObjGatherFPQ34nw4r3g3d14ResMdlDrawMode(char *self, void *arg)
{
    unsigned int off = 0;
    unsigned int i = 0;
    while (i != *(unsigned int *)(self + 0x14)) {
        Dispatch80322384 *entry = *(Dispatch80322384 **)(*(char **)(self + 8) + off);
        i++;
        off += 4;
        entry->v0C(7, 0, arg);
    }
}
#pragma cplusplus reset
