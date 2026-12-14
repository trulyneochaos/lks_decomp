#ifndef RVL_SDK_GX_PERF_H
#define RVL_SDK_GX_PERF_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

void GXClearGPMetric(void);
void GXReadGPMetric(u32* count0, u32* count1);
u32 GXReadGP0Metric(void);
u32 GXReadGP1Metric(void);
void GXReadMemMetric(u32* cpReq, u32* tcReq, u32* cpuReadReq, u32* cpuWriteReq,
                     u32* dspReq, u32* ioReq, u32* viReq, u32* peReq, u32* rfReq,
                     u32* fiReq);
void GXClearMemMetric(void);
void GXReadPixMetric(u32* topIn, u32* topOut, u32* bottomIn, u32* bottomOut,
                     u32* clearIn, u32* copyClocks);
void GXClearPixMetric(void);
void GXReadVCacheMetric(u32* check, u32* miss, u32* stall);
void GXClearVCacheMetric(void);

#ifdef __cplusplus
}
#endif
#endif
