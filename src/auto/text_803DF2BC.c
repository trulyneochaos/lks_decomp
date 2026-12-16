extern unsigned char _speakerVolume;

// WUD.c: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803D0CAC.c
#pragma push
typedef struct S402F60 { unsigned char used; unsigned char x1[0xf]; unsigned char st; unsigned char x2[3]; unsigned short a; unsigned short b; unsigned char x3[0x1c]; } S402F60;
typedef struct E402F60 { unsigned char pad; unsigned char a : 2; unsigned char f : 1; unsigned char b : 5; } E402F60;
extern char *sdpu_find_ccb_by_cid(unsigned int);
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern unsigned char hd_cb[];
extern const char lbl_804CB708[];
extern const char lbl_804CB720[];
extern const char lbl_804CB738[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char rfc_cb[];
extern void rfcomm_l2cap_if_init(void);
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
extern int _initialized;
extern unsigned char _sensorBarPos;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern char lbl_804CD468[];
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
extern void rfc_check_send_cmd(unsigned char *, int);
struct s805572A0 { unsigned short a; unsigned short b; };
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_80444378(void *);
extern unsigned char lbl_804D2FD8[];
void ControllerCallback__Q210homebutton10ControllerFll(int, int);
int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char *, int);
int isPlayingId__Q210homebutton9RemoteSpkCFli(void *, int, int);
int WPADGetInfoAsync(int, int, void (*)(int, int));
extern void PORT_FlowInd(unsigned char *, int, int);
extern void PORT_DlcEstablishCnf(unsigned char *, unsigned int, int, int);
extern const char *lbl_804D2268[];
#define lbl_804D2268 (lbl_804D2268[0])
extern unsigned char *fn_80434D60(void);
extern void fn_804361B0(void *, void *);
extern int fn_8043C6CC(void *);
extern void __CtrlMsgInt(int, int, int, int, int, unsigned long, void *, int, int, int);
extern void OSRegisterShutdownFunction(void *);
extern int WUDInit(void);
extern void __dl__FPv(void *);
extern void WPADiExcludeButton(void *);
extern void WPADiCopyOut(void *);
extern void (*__a1_input_reports_array[])(void *, unsigned char *);
extern void WUD_DEBUGPrint(const char *, ...);
extern const char lbl_804D09C4[];
extern void WPADiInitSub(void);
extern unsigned char _regShutdown;
extern int _startup, _initialized, _recFlag, _recCnt;
extern unsigned char ShutdownFunctionInfo[];
extern void fn_804357A8(void);
extern const char lbl_804CD2E8[];
extern const char lbl_804CD48C[];
extern void port_rfc_closed(void *, int);
extern const char lbl_804CD4A0[];
extern void rfc_release_multiplexer_channel(void *);
extern void RFCOMM_StartRsp(void *, unsigned short);
extern const float lbl_804959D4[];
extern unsigned char lbl_804CA4BC[];
typedef struct {
    unsigned char flags[8];
    unsigned char firstAlarm[4][0x30];
    unsigned char secondAlarm[4][0x30];
    unsigned char *entries[4];
} StateAlarmTable;
extern unsigned char sBatteryFlag__Q210homebutton10Controller[];
extern unsigned char* _wpdcb[];
extern unsigned char _dev_handle_index[];
extern const char lbl_804CEF28[];
extern const char lbl_804CEF40[];
extern int WPADiHIDParser();
extern const char lbl_804D0A30[];
extern const char lbl_804D1074[];
extern const char lbl_804D0A58[];
extern unsigned int __THPLCWork512[];
extern unsigned int __THPLCWork672[];
extern const char* __THPVersion;
extern int __THPInitFlag;
extern void __mtspr(int, unsigned int);
unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btu_cb[];
extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
extern void btm_cback_803FD850(int, int);
extern unsigned char lbl_804C9738[];
extern unsigned char btm_cb[];
extern unsigned char lbl_80557438[];
extern int memcmp(void*, void*, int);
extern char lbl_804CA8A8[];
extern int btsnd_hcic_reset(void);
extern int btsnd_hcic_read_local_features(void);
extern void btsnd_hcic_change_name(void*, void*);
extern unsigned char lbl_804C90A0[];
extern void bta_dm_search_timer_cback(void);
extern void bta_dm_discover_next_device(void);
extern unsigned char bta_sys_cb[];
extern void bta_hh_co_data(int, void*, int, int, int, int);
extern char bta_hh_reg;
extern void btm_sec_init(int);
extern void btm_sco_init(void);
extern unsigned int btm_esco_defaults[];
typedef struct { unsigned int a, b, c, d; } Q4;
typedef struct { unsigned int x, y; } Q2;
typedef struct { short id; char pad[6]; unsigned char b8; char pad2[0x27]; int f30; } Msg34;
typedef struct { int unk0, unk4, unk8, unkC; } TRKSerialHandler;
extern unsigned char* lbl_80557410;
extern unsigned char appl_trace_level;
extern unsigned char bta_dm_cb[];
extern unsigned char bta_hh_cb[];
extern unsigned char btm_cb[];
extern unsigned char lbl_804C9354[];
extern unsigned char HID_HostDeregister(void);
extern unsigned char HID_HostCloseDev(unsigned int);
extern void bta_hh_sm_execute(void* a, int b, void* c);
extern void bta_hh_start_sdp(void* a, void* b);
typedef struct S805448F4 {
    unsigned char pad[0x72];
    unsigned char b72;
    unsigned char pad73;
    unsigned char t74[8];
    void (*cb)(void);
} S805448F4;
extern unsigned char lbl_8055F748;
typedef struct {
    unsigned char pad0[0x31];
    unsigned char conn;
    unsigned char pad32[2];
    unsigned short unk34;
    unsigned char pad36[4];
    unsigned short unk3a;
    unsigned char pad3c[0x18];
    unsigned short unk54;
    unsigned char pad56[2];
    int unk58;
    unsigned char pad5c[0xc0];
} Slot80544C58;
typedef struct {
    Slot80544C58 slots[5];
    unsigned char pad58c[0x38];
    void (*cb)(void*);
} Global80544C58;
typedef struct {
    unsigned char b0;
    unsigned char pad[7];
    unsigned short w8;
} Msg80544C58;
typedef struct {
    unsigned char pad[0x10];
    unsigned int unk10;
} P80544C58;
#define G80544C58 ((Global80544C58*)btm_cb)
void btm_inq_db_reset(void);
void btm_discovery_db_reset(void);
void btm_acl_device_down(void);
void btm_db_reset(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
extern unsigned char lbl_804C9080[];
extern unsigned char lbl_804C9708[];
void L2CA_SetIdleTimeoutByBdAddr(int, int);
void bta_sys_disable(void);
void* GKI_getpoolbuf(int);
void btsnd_hcic_write_scan_enable(void*, int);
void BTM_SendHciReset(void (*)(void));
int L2CA_SetIdleTimeout(int, int, int);
extern unsigned char lbl_804CC228[];
extern unsigned char lbl_80552988[];
extern unsigned char gap_cb[];
extern unsigned char lbl_804CB040[];
void gap_connect_ind(void);
void gap_connect_cfm(void);
void gap_config_ind(void);
void gap_config_cfm(void);
void gap_disconnect_ind(void);
void gap_data_ind(void);
void gap_congestion_ind(void);
void btu_hcif_send_cmd(void);
void bta_dm_reset_complete(void);
void SDP_InitDiscoveryDb(void*, int, int, void*, int, int);
void btsnd_hcic_write_inqscan_type(void*, int);
void BTM_SetDiscoverability(int, int, int);
void BTM_SetConnectability(int, int, int);
void bta_dm_disable_pm(void);
unsigned short BTM_GetNumAclLinks(void);
void bta_dm_disable_conn_down_timer_cback(void);
int btm_remove_acl(void*);
void bta_dm_disable_timer_cback(void);
void ptim_init(void*, int, unsigned char);
extern void (*bta_dm_action[])(unsigned short*);
extern unsigned char bta_dm_st_table[];
extern unsigned char bta_dm_conn_srvcs[];
extern unsigned char* lbl_805573F0;
extern void btsnd_hcic_write_dev_class(void*, void*);
extern void bta_dm_pm_cback(void);
extern void bta_dm_pm_btm_cback(unsigned char*, unsigned char, unsigned short, unsigned char);
extern int BTM_PmRegister(int, void*, void*);
extern void bta_dm_pm_set_mode(void*, int);
extern unsigned char l2cb[];
extern void *fn_8044A080(void *, int);
extern void *fn_8044A060(void *, void *);
extern void fn_80449FF4(void *, void *);
extern unsigned char __vt__Q310homebutton3gui7Manager[];
extern void __dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern void fn_80444338(void *, int);
extern int ARCFastOpen(unsigned int *, int, unsigned int *);
extern int ARCGetStartAddrInMem(unsigned int *);
extern unsigned int ARCGetLength(const unsigned int *);
extern int ARCClose(void);
extern const char *lbl_804D2308[];
extern const char *lbl_804D2C08[];
extern const char lbl_804CB8B4[];
extern int L2CA_DisconnectReq(void *);
extern const char lbl_804CBD00[], lbl_804CBD34[];
extern unsigned char *l2cu_find_rcb_by_psm(int);
extern const char lbl_804CBFB0[], lbl_804CBFD0[];
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void PORT_LineStatusInd(unsigned char *, unsigned int, unsigned int);
extern void rfc_send_rls(unsigned char *, unsigned int, int, unsigned int);
extern void rfc_port_timer_stop(unsigned char *);
extern void rfc_send_fcon(unsigned char *, int);
extern void PORT_FlowInd(unsigned char *, int, int);
extern void rfc_send_fcoff(unsigned char *, int);
extern void rfc_send_buf_uih(unsigned char *, int, unsigned char *);
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
extern unsigned char lbl_804CA218[];
extern unsigned char lbl_804CA258[];
extern void btsnd_hcic_write_page_tout(void*, int);
extern void btsnd_hcic_write_pagescan_type(void*, int);
extern void btsnd_hcic_write_inquiry_mode(void*, int);
extern unsigned char btsnd_hcic_rmt_name_req_cancel(void*);
extern unsigned char lbl_804CA49C[];
void ptim_timer_update(void*);
void GKI_remove_from_timer_list(void*, int);
void ptim_stop_timer(void*, int);
void WUDiInitSub(void);
void WUDGetAllocatedMemSize(void);
typedef struct S80540EC0 {
    int w0;
    int pad[3];
    unsigned char b10, b11, b12, b13;
    int pad2[3];
    void (*cb)(int, int);
    int pad3;
    unsigned char b28, b29;
    unsigned char pad4[2];
    unsigned short w34;
    unsigned char pad5[2];
    unsigned char b38;
} S80540EC0;
extern S80540EC0 usb;
extern unsigned char uusb_g_usb_devid_found;
extern unsigned char uusb_g_trace_state_initialized;
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void hcisu_h2_usb_cback(int, signed char);
void bta_usb_close_evt(int);
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
typedef struct S80544C58Entry {
    unsigned short id;
    unsigned char pad0[0x108];
    unsigned short w10a;
    unsigned short w10c;
    unsigned char pad2[0xa];
    unsigned char b118;
    unsigned char enabled;
    unsigned char pad3[2];
} S80544C58Entry;
extern unsigned char btm_cb[];
extern void OSCreateAlarm(void *);
extern long long OSGetTime(void);
extern unsigned int OS_BUS_CLOCK_SPEED;
extern unsigned int OS_BUS_CLOCK;
extern void OSSetPeriodicAlarm(void *, long long, long long, void *);
extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2c_csm_execute(void *, int, void *);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
extern int l2c_link_hci_disc_comp(unsigned short, int);
extern void rfc_port_timer_start(unsigned char *, int);
extern void* memcpy(void*, const void*, unsigned long);
extern void* memset(void*, int, unsigned long);
extern void TRK_memcpy(void *, const void *, unsigned long);
extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb(unsigned char*);
extern void bta_dm_inq_cmpl_cb(unsigned char*);
extern void BTM_DeviceAuthorized(void*, int, void*);
extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];

extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
typedef struct {
    void (*f0)(int, int, int);
    void (*f1)(void*);
    void (*f2)(void);
} CbTable;
extern CbTable* p_hcisu_if;
extern void* p_hcisu_cfg;
extern int WUDStopSyncSimple(void);
extern void GKI_send_msg(int, int, int);
extern void ptim_start_timer(void*, int, int, int);
extern int __ntd_get_allocated_mem_size(void);
typedef struct OSContext { unsigned char data[0x2c8]; } OSContext;
extern void OSClearContext(OSContext *context);
extern void OSSetCurrentContext(OSContext *context);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);
typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct va_list[1];
extern void __builtin_va_info(void *);
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
extern char lbl_80542F20[];
extern char lbl_80557418[];
extern void vsprintf(char *, const char *, va_list);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
extern unsigned char ConfBuf_805103A0[];
extern unsigned char gki_cb[];
extern unsigned char bta_sys_cb[];
extern void WUDRegisterAllocator();
extern unsigned char btu_count;
extern int execute_btu;
extern int _btu_g_count;
extern int _btu_last_timer_tick;
extern void btu_init_core(void);
extern void BTE_InitStack(void);
extern void bta_sys_init(void);
extern void GKI_add_to_timer_list(void*, void*);
typedef struct LNode LNode;
struct LNode {
    LNode* next;
    int pad[2];
    int count;
};
typedef struct LHead {
    LNode* first;
    int unk_4;
    int total;
} LHead;
extern void* memset(void*, int, unsigned long);
extern void gki_buffer_init(void);
extern void gki_timers_init(void);
extern int OSEnableInterrupts(void);
extern char Control_80510200[];
extern int SCReplaceIntegerItem(void *, unsigned int, unsigned int);
void CloseCallbackFromReloadError(void);
extern void IUSB_CloseDeviceAsync(int, void (*)(void), int);
extern void WUDStartFastSyncSimple(void);
extern void uusb_CloseDeviceCB(char);
extern int BTM_CancelRemoteDeviceName(void);
extern void* bta_sys_sendmsg(void* p);
extern void BTM_ClearInqDb(int);
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
int GKI_get_taskid(void);
extern void GKI_disable(void);
extern void GKI_enable(void);
extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
extern void *memmove(void *dst, const void *src, unsigned long n);
extern unsigned short _dev_handle_queue_size[];
void fn_803E3988(int result, void* block);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern void IPCSetBufferLo(int);
extern int iosCreateHeap(void *base, unsigned int size);
extern int hid_8055727C;
extern int __ios_Ipc2(void *request, int (*callback)(int, void *));
extern unsigned char bUseSerialIO[];
extern unsigned char gRecvCB[];
extern int DBQueryData(void);
extern int DBRead(unsigned char *buf, int len);
extern void CircleBufferWriteBytes(void *table, unsigned char *buf, int len);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);

typedef void (*EXICallback)(int chan, OSContext *context);

typedef struct EXIControl {
    EXICallback exiCallback;
    EXICallback tcCallback;
    EXICallback extCallback;
    unsigned int state;
    int immLen;
    unsigned char *immBuf;
    unsigned int dev;
    unsigned int id;
    int idTime;
    int items;
    struct {
        unsigned int dev;
        EXICallback callback;
    } queue[3];
} EXIControl;

extern int __ieee754_rem_pio2(double, double *);
extern double __kernel_cos(double, double);
extern double __kernel_sin(double, double, int);
extern double __kernel_tan(double, double, int);
extern unsigned char __WPADiManageHandlerStack[];
extern void WPADiManageHandler(void);
extern int OSSwitchFiberEx(void *, void *, int, int, void (*)(void), void *);
extern unsigned char lbl_80558380;
extern void LogMsg(const char*, ...);
typedef struct TRKEvent {
    int type;
    unsigned int id;
    int bufferId;
} TRKEvent;

typedef struct TRKEventQueue {
    int mutex;
    int count;
    int head;
    TRKEvent events[2];
    unsigned int nextId;
} TRKEventQueue;

extern TRKEventQueue gTRKEventQueue;
extern void fn_80433A70(void *self, int index);
extern void TRKReleaseBuffer(int bufferId);
extern int TRKReleaseMutex(int *mutex);
extern int TRKAcquireMutex(int *mutex);
extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern void *lbl_804D226C;
extern int MEMAllocFromAllocator(void *object, int value);
extern void TRK_board_display(const char *message);
extern void TRK_memset(void *dst, int value, unsigned long size);
extern unsigned int g_CurrentSequence[];
static inline unsigned int trk_next_id(unsigned int *p)
{
    unsigned int id = *p;
    *p = id + 1;
    return id;
}
typedef struct WUDBuf {
    unsigned char pad0[4];
    int inUse;
    unsigned char rest[0x888];
} WUDBuf;

extern WUDBuf gTRKMsgBufs[3];
extern int TRKGetFreeBuffer(int *bufferId, void **buffer);
extern int TRKAppendBuffer_ui8(void *buffer, const void *data, unsigned long length);
extern int TRKRequestSend(void *buffer, int *bufferId, int a, int b, int c);
extern void *TRKGetBuffer(int bufferId);
extern int TRKWriteUARTN(const void *data, unsigned long length);
#pragma fp_contract off

typedef struct DBCommTable {
    void (*unk_0x0)(void *arg0, void *arg1);
    int (*unk_0x4)(struct DBCommTable *table);
    void (*unk_0x8)(void);
    int (*unk_0xC)(struct DBCommTable *table);
    int (*unk_0x10)(void *arg0, int arg1);
    int (*unk_0x14)(void);
    void (*unk_0x18)(struct DBCommTable *table);
    void (*unk_0x20)(void);
    void (*unk_0x24)(void);
} DBCommTable;

extern DBCommTable gDBCommTable;
extern volatile unsigned char TRK_Use_BBA;

typedef struct WUDBufRing {
    unsigned char pad[8];
    unsigned long head;
    unsigned long tail;
    unsigned char buf[0x880];
} WUDBufRing;

typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;

typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

#pragma dont_inline on

extern unsigned int _current_locale[];
int strcasecmp(const signed char* left, const signed char* right);

double __kernel_sin(double x, double y, int iy);

double copysign(double x, double y);

double cos(double x);

#pragma dont_inline reset
#pragma fp_contract on

double frexp(double x, int *exp);

double modf(double x, double *integer);

double sin(double x);

double tan(double x);

void fn_803D4D30(void);

void fn_803D4D34(void);

void fn_803D4D38(void);

void fn_803D4D3C(void);

void fn_803D4D40(void);

void pow(void);

extern double __ieee754_sqrt(double);

void fn_803D4F90(void);

double sqrt(double x);

extern void (*IsTRKConnected[])(void);
extern unsigned char gTRKCPUState[];
extern unsigned char gTRKStepStatus[];
extern EXIControl Ecb_8050D4D0[];
extern unsigned int __OSMaskInterrupts(unsigned int);
extern unsigned int __OSUnmaskInterrupts(unsigned int);
extern int __OSGetInterruptHandler(int);
#pragma scheduling off
void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling reset
extern int EXIImm(int chan, void *buffer, int length, int mode, EXICallback callback);
extern int EXISync(int chan);
int EXIImmEx(int chan, char *bytes, int length, int mode);

#pragma scheduling off
#pragma opt_propagation off
int EXIDma(int chan, void *buffer, int length, int mode, EXICallback callback);
#pragma opt_propagation reset
#pragma scheduling reset
extern void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling off
#pragma dont_inline on
EXICallback EXISetExiCallback(int chan, EXICallback callback);
#pragma dont_inline reset
#pragma scheduling reset
extern unsigned long lbl_805541B0[8];
#pragma scheduling off
void EXTIntrruptHandler(short interrupt, OSContext *context);
#pragma dont_inline on
int EXILock(int chan, unsigned int dev, EXICallback unlockedCallback);
int EXIUnlock(int chan);
#pragma dont_inline reset
extern int EXIGetID(int, unsigned int, unsigned int *);
extern void OSRegisterVersion(const char *);
extern void SISetSamplingRate(void *);
extern void SIInterruptHandler(int, void *);
extern void __OSSetInterruptHandler(int, void (*)(int, void *));
extern unsigned int SIGetType(int);
extern int OSRestoreInterrupts(int);
extern const char *__SIVersion;
extern int Si_804C87B8[];
extern int Packet_8050D590[][8];
extern int MEMAllocFromExpHeapEx(void *, int, int);
void UnlockedHandler(int chan, void *context);

void SIInit(void);

unsigned int SISetXY(unsigned int x, unsigned int y);

extern unsigned char Alarm[];
extern int __SITransfer(int, int, int, int, int);
int AlarmHandler(void *p);

#pragma optimize_for_size reset
#pragma scheduling reset
extern unsigned long SamplingRate_805582A8;
void SISetSamplingRate(void* p);
void SIRefreshSamplingRate(void);

void TRKDestructEvent(TRKEvent *event);

void TRKConstructEvent(TRKEvent *event, int type);

int TRKPostEvent(const TRKEvent *event);

int TRKGetNextEvent(TRKEvent *event);

int TRKInitializeEventQueue(void);

void TRKNubWelcome(void);

int TRKTerminateNub(void* arg);

int TRKMessageSend(unsigned char *self);

int TRKAppendBuffer_ui8(void *ring, const void *src, unsigned long n);

int TRKReadBuffer(WUDBufRing *ring, void *src, unsigned long len);

int TRKAppendBuffer(unsigned char *self, unsigned char *data, unsigned int len);

int TRKSetBufferPosition(unsigned char *self, unsigned int len);

void TRKResetBuffer(unsigned char *self, int flag);

void TRKReleaseBuffer(int bufferId);

void *TRKGetBuffer(int bufferId);

int TRKInitializeMessageBuffers(void);

int TRKTerminateSerialHandler(void);

extern unsigned char gTRKFramingState[];
extern char lbl_8050F190c[];
extern void TRKConstructEvent(TRKEvent *event, int type);
extern int TRKPostEvent(const TRKEvent *event);
extern int TRKTestForPacket(void);
int TRKInitializeSerialHandler(void);

void TRKProcessInput(int a);

void TRKGetInput(void);

void usr_put_initialize(void);

int TRKInitializeDispatcher(void);

int TRKDoSupportMask(void);

int TRKDoVersions(void);

int __TRK_copy_vectors(void);
int TRKDoOverride(void);

void TRKDoDisconnect(void);

#pragma global_optimizer off
int TRKDoConnect(void);
#pragma global_optimizer reset
void SetTRKConnected(void (*callback)(void));

#pragma scheduling off
extern int nandCreate(void*, void*, void*, int*, int, int);
extern void nandGenerateAbsPath(char*, const char*);
extern char s_currentDir_804C8A40[];
extern void nandConvertPath(char*, const char*, const char*);
extern int nandIsPrivatePath(const char*);
extern void nandCallback(int, void *);
void nandSplitPerm_803E3ADC(unsigned int perm, volatile unsigned int *owner, volatile unsigned int *group, volatile unsigned int *other);
extern int nandIsRelativePath(const char*);
extern int ISFS_Delete(const char*);
#pragma global_optimizer off
int GetTRKConnected(void);
#pragma global_optimizer reset
#pragma scheduling reset
int HandleCloseFileSupportRequest(int arg0, int *arg1);

void SetTRKConnected(void (*callback)(void));

int TRKReleaseMutex(int *mutex);

int TRKAcquireMutex(int *mutex);

int TRKInitializeMutex(int *mutex);

int TRKDoNotifyStopped(int arg0);

extern void DCFlushRange(void *, unsigned long);
extern void ICInvalidateRange(void *, unsigned long);
void __dcbf(void *addr, int size);
void __sync(void);
void __icbi(void *addr, int size);
void __isync(void);
void __dcbst(void *addr, int reg);
void __dcbf(void *addr, int reg);
void __icbi(void *addr, int reg);
void TRK_flush_cache(void *addr, unsigned long size);

void TRK_fill_mem(unsigned char *dst, unsigned char value, unsigned int count);

int TRK_strlen(const char *s);

extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern unsigned int PPCMfmsr(void);
extern unsigned int __mfmsr(void);
#pragma inline on
unsigned int __mfmsr(void);
#pragma inline on
unsigned int __TRK_get_MSR(void);
void __TRK_set_MSR(unsigned int value);
extern void PPCMtmsr(unsigned int value);
extern void __mtmsr(unsigned int value);
#pragma inline on
void __TRK_set_MSR(unsigned int value);

unsigned int TRK_ppc_memcpy(unsigned char *dst, const unsigned char *src, unsigned int count, unsigned int msr1, unsigned int msr2);

extern unsigned char gTRKExceptionStatus_804C892C[];
extern unsigned int PPCMfsrr0(void);
extern void PPCMtsrr0(unsigned int value);
extern void TerminalReport(void);
extern void __restorecr(void);
extern void __restoregpr(void);
extern void __restoregpr3(void);
extern unsigned int __mfsrr0(void);
extern void __mtsrr0(unsigned int);
#pragma inline on
void TRKExceptionHandler(unsigned short exceptionID);

unsigned char gTRKState[];
extern void TRKPostInterruptEvent(void);
void TRKInterruptHandlerEnableInterrupts(void);

double __mffs(void);
#pragma inline on
void ReadFPSCR(double *p);
void WriteFPSCR(unsigned int *value);

extern unsigned char gTRKState[];
void TRKTargetSetInputPendingPtr(void *p);

int TRKTargetStop(void);

int TRKTargetStopped(void);

int TRKTargetGetPC(void);

int TRKTargetStepOutOfRange(int arg0, int arg1, int arg2);

int TRKTargetSingleStep(int arg0, int arg1);

int TRKTargetAddExceptionInfo(int arg0);

int TRKTargetAddStopInfo(int bufferId);

void TRKPostInterruptEvent(void);

int TRKTargetReadInstruction(void);
extern int TRKTargetAccessMemory(void *, void *, int *, int);
int TRKTargetReadInstruction(void);

int TRKTargetAccessMemory(void *addr, void *data, int *length, int a4);

extern unsigned char GetUseSerialIO(void);
extern int TRKAccessFile(int chan, int mode, void *dst, int *src);
extern int GetTRKConnected(void);
int __read_console(int *ctx, int offset, int *out);

void TRKUARTInterruptHandler(void);

int TRKReadUARTN(void *arg0, int arg1);

extern unsigned long strnlen(const char *, unsigned long);
extern int IOS_OpenAsync(const char *, int, int (*)(int, void *), void *);
extern int IOS_Seek();
extern int IOS_SeekAsync(int, void *, int, int (*)(int, void *), void *);
#pragma push
#pragma optimize_for_size off
#pragma global_optimizer off
void TRKPollUART(void);
#pragma pop
#pragma push
#pragma optimize_for_size off
void EnableEXI2Interrupts(void);
#pragma pop
#pragma optimize_for_size reset
extern unsigned char bta_dm_search_cb[];
extern void OSEnableScheduler(void);
extern void TRKLoadContext(OSContext* context, int id);
extern void TRKTargetSetStopped(int stopped);
extern void UnreserveEXI2Port(void);
extern void TRKSwapAndGo(void);
extern void ReserveEXI2Port(void);
extern void TRKEXICallBack(int chan, OSContext* context);
#pragma push
#pragma optimization_level 1
int TRKInitializeIntDrivenUART(unsigned int baudRate, unsigned int port, unsigned int length, unsigned char* buffer, DBCommTable* commTable);
#pragma pop
void TRKEXICallBack(int chan, OSContext* context);

int TRKTargetContinue(void);

#pragma opt_propagation off
unsigned char GetUseSerialIO(void);
#pragma opt_propagation reset
void SetUseSerialIO(unsigned char value);

int udp_cc_post_stop(void);

int udp_cc_pre_continue(void);

int udp_cc_peek(void);

int udp_cc_write(void);

int udp_cc_read(void);

int udp_cc_close(void);

int udp_cc_open(void);

int udp_cc_shutdown(void);

int udp_cc_initialize(void);

extern void DBInitInterrupts(void*);
int gdev_cc_initinterrupts(void* arg);

int gdev_cc_peek(void);

extern void DBOpen(void*);
int gdev_cc_post_stop(void* arg);

extern void DBClose(void*);
int gdev_cc_pre_continue(void* arg);

extern int gIsInitialized;
extern int DBWrite(void *, unsigned long);
int gdev_cc_write(void* buf, int len);

extern void *CBGetBytesAvailableForRead(void *p);
extern void CircleBufferReadBytes(void *, void *, unsigned long);
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 1
int gdev_cc_read(void* buf, int len);
#pragma pop
int gdev_cc_close(void);

int gdev_cc_shutdown(void);

int gdev_cc_initialize(void);

#pragma push
#pragma optimization_level 2
void OutputData(void *p, int n);
#pragma pop
extern void DCInvalidateRange(void *addr, unsigned long len);
extern void __IntrBlkMsgInt(int a, int b, unsigned long c, void *d, int e, int f, int g, int h);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);
#pragma push
#pragma peephole off
void CircleBufferInitialize(void *p, void *buf, int size);
#pragma pop
void* CBGetBytesAvailableForRead(void* p);

void MWExitCriticalSection(int* level);

#pragma push
#pragma scheduling off
void MWEnterCriticalSection(int* level);
#pragma pop
void MWInitializeCriticalSection(void* p);

typedef void (*IntrCb)(int);
typedef void (*VoidCb)(void);
extern IntrCb __DBMtrCallback;
extern VoidCb __DBDbgCallback;
extern unsigned char __DBEXIInputFlag;
extern void __DBEXIInit(void);
void __DBMtrHandler(void);

volatile unsigned int __PIRegs_803DD534[12] : 0xCC003000;
void __DBIntrHandler(int chan, void* ctx);

#pragma push
#pragma optimize_for_size on
void DBInitComm(unsigned char** p, IntrCb cb);
#pragma pop
void DBInitInterrupts(void* arg);

extern unsigned int __DBRecvMail;
extern int __DBRecvDataSize;
extern void __DBEXIReadReg(unsigned int, void*, int);
int DBQueryData(void);

extern void __DBEXIReadRam(unsigned int, void*, unsigned int);
int DBRead(unsigned char* buf, int len);

extern int hId_80558304;
extern int __fsFd_80557268;
extern int __fsInitialized_805582F0;
extern char *__devfs_805582F4;
extern char lbl_804C89B8[];
extern char lbl_80557270[];
extern char* strcpy(char *, const char *);
extern int IOS_Open(const char *, int);
extern void *__iosAlloc(int, unsigned, unsigned);
typedef struct IpcReq_t { int pad[10]; int ack; } IpcReq_t;
typedef struct IpcRespQ_t { unsigned a; unsigned b; unsigned idx; unsigned pad; IpcReq_t *arr[16]; } IpcRespQ_t;
typedef struct IpcRelnch_t { int pad[1]; int f4; int pad2[9]; char thr[1]; } IpcRelnch_t;
extern IpcRespQ_t __responses_8050FCA0;
extern int __mailboxAck_80557278;
extern int __relnchFl_80558320;
extern IpcRelnch_t *__relnchRpc_80558324;
static inline int IpcRespEmpty_(IpcRespQ_t *q)
{
    unsigned n;
    if (q->b < q->a)
        n = q->b - q->a;
    else
        n = q->b - q->a;
    return n == 0;
}
typedef struct IpcReq2_t { int pad0; int ret; int fd; int pad[7]; int ack; int thr[1]; } IpcReq2_t;
extern void OSSleepThread(void *);
extern void OSInitThreadQueue(void *);
extern void IPCiProfQueueReq(void *, int);
static inline int IpcRespFull_(IpcRespQ_t *q)
{
    int n;
    if (q->b < q->a)
        n = q->b - q->a;
    else
        n = q->b - q->a;
    return n < 0x10;
}
extern void IpcReplyHandler(int, int);
void IPCiProfAck(void);
void OSWakeupThread(void *p);
extern int IpcNumPendingReqs_80558330;
extern int IpcNumUnIssuedReqs_80558334;
extern void *IpcReqPtrArray_8050FE40[32];
extern int IpcFdArray_8050FDC0[32];
extern void* iosAllocAligned(int, unsigned, unsigned);
extern void _isfsFuncCb(int, void*);
extern int IOS_ReadAsync(int, void*, int, void (*)(int, void*), void*);
extern unsigned __OSMaskInterrupts(unsigned);
extern int __EXI2Imm(void*, int, int);
void DBOpen(void* arg);

void DBClose(void* arg);

void __DBEXIInit(void);

void __DBEXIReadRam(unsigned int arg0, void *arg1, unsigned int arg2);

int __DBEXIWriteRam(int arg0, unsigned *arg1, int arg2);

int AllocFromHead_(void *heap, unsigned int start, int end);

int AllocUsedBlockFromFreeBlock_(void *, void *, int, int, int);
int AllocFromTail_(char *self, unsigned int start, int end);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyExpHeap(void* p);

void MEMFreeToExpHeap();

int MEMGetSizeForMBlockExpHeap(int p);

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void MEMiInitHeapHead(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
unsigned int MEMCreateFrmHeapEx(unsigned int base, unsigned int size, unsigned int flags);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyFrmHeap(void* p);

void MEMFreeToFrmHeap(unsigned int *heap, unsigned int mode);

#pragma push
#pragma optimize_for_size on
unsigned int MEMGetAllocatableSizeForFrmHeapEx(unsigned int *heap, int alignment);
#pragma pop
// --- MEMGetAllocatableSizeForExpHeapEx
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
void* MEMDestroyUnitHeap(void* p);

extern void *memset(void *, int, unsigned long);
void *MEMAllocFromUnitHeap(unsigned int *pool);

void MEMFreeToUnitHeap(unsigned int *pool, unsigned int *block);

int fn_803DF124(void **args, int alignment);

void MEMFreeToExpHeap();
void fn_803DF134(void* self);

extern int MEMAllocFromFrmHeapEx(void *, int, int);
int fn_803DF13C(void **args, int alignment);

void fn_803DF14C(void);

int MEMAllocFromAllocator(void *object, int value);

void MEMFreeToAllocator(void* self, void* arg);

extern char lbl_8055F6E8[];
void fn_803DF170(int *p, int a, int b);

void MEMInitList(void *self, unsigned short value);

void MEMAppendListObject(TRKNodeList *list, void *data);

void MEMRemoveListObject(TRKNodeList *list, void *data);

extern unsigned char lc_base[];
extern char lbl_8049518C[];
extern void OSReport(const char *, ...);
extern void PPCHalt(void);
extern void ICInvalidateRange(void *, unsigned long);
extern void DCFlushRange(void *, unsigned long);
extern char EndofProgramInstruction_80495188[];
#pragma push
#pragma peephole off
void TRK_board_display(const char *message);

void UnreserveEXI2Port(void);

void ReserveEXI2Port(void);

int TRKWriteUARTN(const void *data, unsigned long length);

#pragma pop

void InitializeProgramEndTrap(void);

void TRKInitializeTarget(void);

int TRKTargetTranslate(unsigned int addr);

int TRKInitializeNub(void);
void TRKNubWelcome(void);
void TRKNubMainLoop(void);
int TRKTerminateNub(void *arg);
int TRK_mainError_8050F738;
int TRK_main(void);

void TRKLoadContext(OSContext *context, int id);

void* MEMGetNextListObject(void* self, void* base);

extern int __EUARTInitialized_805582E0;
extern int __EUARTLastErrorCode_805582E4;
extern int __EUARTSendStop_805582E8;

unsigned long OSGetConsoleType(void);
extern int EXIWriteReg(int, unsigned long, unsigned long, void*, int);
int EUARTInit(void)
{
    int level;
    unsigned char val;

    if (__EUARTInitialized_805582E0)
        return 1;
    if (!(OSGetConsoleType() & 0x10000000)) {
        __EUARTLastErrorCode_805582E4 = 2;
        return 0;
    }
    level = OSDisableInterrupts();
    val = 0xf2;
    if (!EXIWriteReg(0, 1, 0xb0000000, &val, 1)) {
        __EUARTLastErrorCode_805582E4 = 5;
        OSRestoreInterrupts(level);
        return 0;
    }
    val = 0xf3;
    if (!EXIWriteReg(0, 1, 0xb0000000, &val, 1)) {
        __EUARTLastErrorCode_805582E4 = 5;
        OSRestoreInterrupts(level);
        return 0;
    }
    OSRestoreInterrupts(level);
    __EUARTInitialized_805582E0 = 1;
    __EUARTLastErrorCode_805582E4 = 0;
    __EUARTSendStop_805582E8 = 0;
    return 1;
}

int InitializeUART(void)
{
    extern unsigned long OSGetConsoleType(void);
    extern unsigned int Enabled;    if (!(OSGetConsoleType() & 0x10000000)) {
        Enabled = 0;
        return 2;
    }
    Enabled = 0xa5ff005a;
    return 0;
}

int ISFS_OpenLib(void)
{
    static unsigned long lo;
    static unsigned long hi;
    int result = 0;
    if (!__fsInitialized_805582F0) {
        lo = IPCGetBufferLo();
        hi = IPCGetBufferHi();
    }
    __devfs_805582F4 = (char *)((lo + 0x1f) & ~0x1f);
    if (!__fsInitialized_805582F0 && (unsigned long)__devfs_805582F4 + 0x40 > hi) {
        OSReport(lbl_804C89B8);
        result = -22;
    } else {
        strcpy(__devfs_805582F4, "/dev/fs");
        __fsFd_80557268 = IOS_Open(__devfs_805582F4, 0);
        if (__fsFd_80557268 < 0) {
            result = __fsFd_80557268;
        } else {
            char *base = __devfs_805582F4;
            if (!__fsInitialized_805582F0 && (unsigned long)base + 0x1540 > hi) {
                OSReport(lbl_804C89B8);
                result = -22;
            } else {
                if (!__fsInitialized_805582F0) {
                    IPCSetBufferLo((int)base + 0x1540);
                    __fsInitialized_805582F0 = 1;
                }
                hId_80558304 = iosCreateHeap(base, 0x1540);
                if (hId_80558304 < 0)
                    result = -22;
            }
        }
    }
    return result;
}

extern int _asynCnt_805582F8;
void _isfsFuncCb(int result, void* p)
{
    char* req = (char*)p;
    char* aligned;
    if (result < 0)
        goto out;
    switch (*(int*)(req + 0x108)) {
    case 1:
        if (result == 0)
            memcpy(*(void**)(req + 0x10c), req, 0x1c);
        break;
    case 2:
        if (result == 0) {
            unsigned int addr = ((unsigned int)req + 0x3f) & ~31;
            addr = (addr + 0x5f) & ~31;
            *(int*)*(int**)(req + 0x10c) = *(int*)addr;
        }
        break;
    case 3:
        if (result == 0) {
            aligned = (char*)(((unsigned int)req + 0x5f) & ~31);
            *(int*)*(int**)(req + 0x10c) = *(int*)aligned;
            **(unsigned short**)(req + 0x110) = *(unsigned short*)(aligned + 4);
            **(int**)(req + 0x114) = (unsigned char)aligned[0x49];
            **(int**)(req + 0x118) = (unsigned char)aligned[0x46];
            **(int**)(req + 0x11c) = (unsigned char)aligned[0x47];
            **(int**)(req + 0x120) = (unsigned char)aligned[0x48];
        }
        break;
    case 4:
        if (result == 0) {
            unsigned int a = ((unsigned int)req + 0x3f) & ~31;
            char* q = (char*)((a + 0x5f) & ~31);
            *(int*)*(int**)(req + 0x10c) = *(int*)q;
            q = (char*)(((unsigned int)q + 0x23) & ~31);
            *(int*)*(int**)(req + 0x110) = *(int*)q;
        }
        break;
    case 5:
        if (result == 0)
            memcpy(*(void**)(req + 0x10c), aligned = req, 8);
        break;
    }
out:
    _asynCnt_805582F8 = 0;
    if (*(void (**)(int, void*))(req + 0x100))
        (*(void (**)(int, void*))(req + 0x100))(result, *(void**)(req + 0x104));
    if (req)
        iosFree(hId_80558304, req);
    __dcbz_stub();
}

extern unsigned int Enabled;
extern int __fsFd_80557268;
extern int IOS_IoctlAsync(int, int, void*, int, void*, int, void (*)(int, void*), void*);
int fn_803DF8D4(void* path, void (*callback)(int, void*), void* arg)
{
    char* request;
    if (path == 0)
        return -101;
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void*))(request + 0x100) = callback;
    *(void**)(request + 0x104) = arg;
    *(int*)(request + 0x108) = 1;
    *(void**)(request + 0x10c) = path;
    return IOS_IoctlAsync(__fsFd_80557268, 2, 0, 0, request, 0x1c, _isfsFuncCb, request);
}

int ISFS_CreateDir(const char *path, unsigned char attr, unsigned char owner, unsigned char group, unsigned char other)
{
    unsigned char *request = 0;
    int result;
    if (!path || __fsFd_80557268 < 0 || (result = strnlen(path, 64)) == 64U) {
        result = -101;
        goto done;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (!request) {
        result = -22;
        goto done;
    }
    memcpy(request + 6, path, result + 1);
    request[0x49] = attr;
    request[0x46] = owner;
    request[0x47] = group;
    request[0x48] = other;
    result = IOS_Ioctl(__fsFd_80557268, 3, request, 0x4c, 0, 0);
done:
    if (request)
        if (request) iosFree(hId_80558304, request);
    return result;
}

int ISFS_CreateDirAsync(char* path, unsigned char attr, unsigned char owner, unsigned char group, unsigned char other, void (*callback)(int, void*), void* context)
{
    char* request;
    unsigned long len;
    if (!path || __fsFd_80557268 < 0)
        goto invalid;
    len = strnlen(path, 64);
    if (len == 64) {
    invalid:
        return -101;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (!request)
        return -118;
    *(void (**)(int, void*))(request + 0x100) = callback;
    *(void**)(request + 0x104) = context;
    *(void**)(request + 0x108) = 0;
    memcpy(request + 6, path, len + 1);
    request[0x49] = attr;
    request[0x46] = owner;
    request[0x47] = group;
    request[0x48] = other;
    return IOS_IoctlAsync(__fsFd_80557268, 3, request, 76, 0, 0, _isfsFuncCb, request);
}

int ISFS_ReadDir(const char* path, int flag, int* num, char* out)
{
    char* request;
    unsigned long len;
    void* vec;
    int* args;
    int numIn;
    int numOut;
    int result = -101;

    if (path == 0)
        goto out;
    if (out == 0)
        goto out;
    if (__fsFd_80557268 < 0)
        goto out;
    if ((unsigned int)flag & 0x1f)
        goto out;
    len = strnlen(path, 64);
    if (len == 64)
        goto out;
    {
        char* request2 = iosAllocAligned(hId_80558304, 0x140, 32);
        request = request2;
        if (!request) {
            result = -118;
            goto out;
        }
    }
    vec = (void*)(((unsigned int)request + 0x3f) & ~31);
    memcpy(vec, path, len + 1);
    *(void**)request = vec;
    *(int*)(request + 4) = 0x40;
    args = (int*)(((unsigned int)vec + 0x5f) & ~31);
    *(int**)(request + 8) = args;
    *(int*)(request + 0xc) = 4;
    if (flag) {
        numIn = 2;
        numOut = 2;
        *args = *num;
        *(int*)(request + 0x10) = flag;
        *(int*)(request + 0x14) = *num * 0xd;
        *(int**)(request + 0x18) = args;
        *(int*)(request + 0x1c) = 4;
    } else {
        numIn = 1;
        numOut = 1;
    }
    result = IOS_Ioctlv(__fsFd_80557268, 4, numIn, numOut, request);
    if (result == 0)
        *num = *(int*)args;
    if (request)
        iosFree(hId_80558304, request);
out:
    return result;
}

extern void* memcpy(void *, const void *, unsigned long);
extern int IOS_IoctlvAsync(int, int, unsigned int, unsigned int, void *, void (*)(int, void *), void *);
int ISFS_ReadDirAsync(const char* path, int flag, int* out, void (*callback)(int, void*), void* context)
{
    unsigned long len;
    char* request;
    void* vec;
    int* args;
    int numIn;
    int numOut;

    if (path == 0)
        goto invalid;
    if (out == 0)
        goto invalid;
    if (__fsFd_80557268 < 0)
        goto invalid;
    if ((unsigned int)flag & 0x1f)
        goto invalid;
    len = strnlen(path, 64);
    if (len == 64) {
    invalid:
        return -101;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (!request)
        return -118;
    *(void (**)(int, void*))(request + 0x100) = callback;
    *(void**)(request + 0x104) = context;
    *(int*)(request + 0x108) = 2;
    *(int**)(request + 0x10c) = out;
    vec = (void*)(((unsigned int)request + 0x3f) & ~31);
    memcpy(vec, path, len + 1);
    *(void**)request = vec;
    *(int*)(request + 4) = 0x40;
    args = (int*)(((unsigned int)vec + 0x5f) & ~31);
    *(int**)(request + 8) = args;
    *(int*)(request + 0xc) = 4;
    if (flag) {
        numIn = 2;
        numOut = 2;
        *args = *out;
        *(int*)(request + 0x10) = flag;
        *(int*)(request + 0x14) = *out * 0xd;
        *(int**)(request + 0x18) = args;
        *(int*)(request + 0x1c) = 4;
    } else {
        numIn = 1;
        numOut = 1;
    }
    return IOS_IoctlvAsync(__fsFd_80557268, 4, numIn, numOut, request, _isfsFuncCb, request);
}

int ISFS_GetAttr(char* path, unsigned int* ownerId, unsigned short* groupId, unsigned int* attr, unsigned int* ownerAcc, unsigned int* groupAcc, unsigned int* othersAcc)
{
    char* request = 0;
    int result;
    unsigned long len;
    if (path == 0 || __fsFd_80557268 < 0 || (len = strnlen(path, 64)) == 64)
        goto invalid;
    if (ownerId == 0 || groupId == 0 || attr == 0 || ownerAcc == 0 || groupAcc == 0)
        goto invalid;
    if (othersAcc == 0) {
    invalid:
        return -101;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -22;
    memcpy(request, path, len + 1);
    result = IOS_Ioctl(__fsFd_80557268, 6, request, 0x40, (void*)(((unsigned int)request + 0x5f) & ~31), 0x4c);
    if (result == 0) {
        *ownerId = *(unsigned int*)request;
        *groupId = *(unsigned short*)(request + 4);
        *attr = *(unsigned char*)(request + 0x49);
        *ownerAcc = *(unsigned char*)(request + 0x46);
        *groupAcc = *(unsigned char*)(request + 0x47);
        *othersAcc = *(unsigned char*)(request + 0x48);
    }
    if (request)
        if (request)
            iosFree(hId_80558304, request);
    return result;
}

int ISFS_GetAttrAsync(const char* path, unsigned int* ownerId, unsigned int* groupId, unsigned int* attr, unsigned int* ownerAcc, unsigned int* groupAcc, unsigned int* othersAcc, void (*callback)(int, void*), void* arg)
{
    unsigned char* request;
    unsigned int len;
    void** req;
    if (path == 0 || __fsFd_80557268 < 0 || (len = strnlen(path, 64)) == 64U)
        goto fail;
    if (ownerId == 0 || groupId == 0 || attr == 0 || ownerAcc == 0 || groupAcc == 0 || othersAcc == 0) {
    fail:
        return -101;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 0x20);
    if (request == 0)
        return -118;
    req = (void**)request;
    req[0x10c / 4] = (void*)ownerId;
    req[0x110 / 4] = (void*)groupId;
    req[0x114 / 4] = (void*)attr;
    req[0x118 / 4] = (void*)ownerAcc;
    req[0x11c / 4] = (void*)groupAcc;
    req[0x120 / 4] = (void*)othersAcc;
    req[0x100 / 4] = (void*)callback;
    req[0x104 / 4] = arg;
    req[0x108 / 4] = (void*)3;
    memcpy(request, path, len + 1);
    {
        unsigned int dummy = 0;
        dummy = ((unsigned int)request + 0x5f) & ~0x1f;
        return IOS_IoctlAsync(__fsFd_80557268, 6, request, 0x40, (void*)dummy, 0x4c, _isfsFuncCb, request);
    }
}

#pragma push
#pragma dont_inline on
int ISFS_Delete(const char* path)
{
    char* request = 0;
    unsigned long len;
    int result = -101;
    if (path == 0 || __fsFd_80557268 < 0)
        goto out;
    len = strnlen(path, 64);
    if (len == 64) {
        request = 0;
        goto invalid;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0) {
        result = -118;
        goto out;
    }
    memcpy(request, path, len + 1);
    result = IOS_Ioctl(__fsFd_80557268, 7, request, 64, 0, 0);
invalid:
    if (request)
        iosFree(hId_80558304, request);
out:
    return result;
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma optimize_for_size on
extern unsigned long strnlen(const char*, unsigned long);
extern void* iosAllocAligned(int, unsigned int, unsigned int);
int ISFS_DeleteAsync(char* path, void (*callback)(int, void*), void* context)
{
    char* request;
    unsigned long len;
    if (!path || __fsFd_80557268 < 0)
        goto invalid;
    len = strnlen(path, 64);
    if (len == 64) {
    invalid:
        return -101;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (!request)
        return -118;
    memcpy(request, path, len + 1);
    *(void (**)(int, void*))(request + 0x100) = callback;
    *(void**)(request + 0x104) = context;
    *(void**)(request + 0x108) = 0;
    return IOS_IoctlAsync(__fsFd_80557268, 7, request, 64, 0, 0, _isfsFuncCb, request);
}

int ISFS_GetUsage(char* path, void* usedBlocks, void* freeBlocks)
{
    char* alloc = 0;
    char* in;
    char* out;
    int sub = 4;
    int len;
    int result;
    if (path == 0 || __fsFd_80557268 < 0 || usedBlocks == 0 || freeBlocks == 0) {
        result = -101;
        goto out;
    }
    len = strnlen(path, 0x40);
    if (len == 0x40) {
        result = -101;
        goto out;
    }
    alloc = iosAllocAligned(hId_80558304, 0x140, 0x20);
    if (alloc == 0) {
        result = -22;
        goto out;
    }
    in = (char*)(((unsigned int)alloc + 0x37) & ~31U);
    memcpy(in, path, len + 1);
    *(char**)(alloc + 0) = in;
    *(int*)(alloc + 4) = 0x40;
    *(char**)(alloc + 8) = in;
    out = (char*)(((unsigned int)in + 0x5f) & ~31U);
    *(int*)(alloc + 0xc) = sub;
    *(char**)(alloc + 0x10) = out;
    *(int*)(alloc + 0x14) = sub;
    result = IOS_Ioctlv(__fsFd_80557268, 0xc, 2, 1, alloc);
    if (result == 0) {
        *(unsigned int*)usedBlocks = *(unsigned int*)in;
        *(unsigned int*)freeBlocks = *(unsigned int*)out;
    }
out:
    if (alloc)
        iosFree(hId_80558304, alloc);
    return result;
}

int fn_803E0370(int path, int* out1, int* out2, void (*callback)(void), int* context)
{
    char* request;
    unsigned long len;
    void* vec;
    int* args;

    if (path == 0)
        goto invalid;
    if (__fsFd_80557268 < 0)
        goto invalid;
    if (out1 == 0)
        goto invalid;
    if (out2 == 0)
        goto invalid;
    len = strnlen((const char*)path, 64);
    if (len == 64) {
    invalid:
        return -101;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (!request)
        return -118;
    *(void (**)(void))(request + 0x100) = callback;
    *(int**)(request + 0x104) = context;
    *(int*)(request + 0x108) = 4;
    *(int**)(request + 0x10c) = out1;
    *(int**)(request + 0x110) = out2;
    vec = (void*)(((unsigned int)request + 0x37) & ~31);
    memcpy(vec, (const char*)path, len + 1);
    *(void**)request = vec;
    *(int*)(request + 4) = 0x40;
    args = (int*)(((unsigned int)vec + 0x5f) & ~31);
    *(int**)(request + 8) = args;
    *(int*)(request + 0xc) = 4;
    *(int*)(request + 0x10) = (int)(((unsigned int)args + 0x23) & ~31);
    *(int*)(request + 0x14) = 4;
    return IOS_IoctlvAsync(__fsFd_80557268, 0xc, 1, 2, request, _isfsFuncCb, request);
}

int ISFS_CreateFile(const char *path, unsigned attr, unsigned ownerPerm, unsigned groupPerm, unsigned otherPerm)
{
    int result;
    char *request = 0;

    if (!path || __fsFd_80557268 < 0 || (result = strnlen(path, 64)) == 64U)
        result = -101;
    else {
        request = iosAllocAligned(hId_80558304, 0x140, 32);
        if (!request)
            result = -22;
        else {
            memcpy(request + 6, path, result + 1);
            request[0x49] = attr;
            request[0x46] = ownerPerm;
            request[0x47] = groupPerm;
            request[0x48] = otherPerm;
            result = IOS_Ioctl(__fsFd_80557268, 9, request, 0x4c, 0, 0);
        }
    }
    if (request)
        if (request)
            iosFree(hId_80558304, request);
    return result;
}

int ISFS_CreateFileAsync(const char* path, unsigned char attr, unsigned char owner, unsigned char group, unsigned char other, void (*callback)(int, void*), void* context)
{
    char* request;
    unsigned long len;

    if (!path || __fsFd_80557268 < 0)
        goto invalid;
    len = strnlen(path, 64);
    if (len == 64) {
    invalid:
        return -101;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (!request)
        return -118;
    *(void (**)(int, void*))(request + 0x100) = callback;
    *(void**)(request + 0x104) = context;
    *(int*)(request + 0x108) = 0;
    memcpy(request + 6, path, len + 1);
    request[0x49] = attr;
    request[0x46] = owner;
    request[0x47] = group;
    request[0x48] = other;
    return IOS_IoctlAsync(__fsFd_80557268, 9, request, 0x4c, 0, 0, _isfsFuncCb, request);
}

#pragma pop

#pragma global_optimizer off
int ISFS_Open(const char *path, int mode)
{
    int result = 0;
    char *request = 0;
    unsigned long length;

    if (path != 0) {
        length = strnlen(path, 64);
        if (length != 64) {
            request = iosAllocAligned(hId_80558304, 0x140, 32);
            if (request == 0) {
                result = -118;
            } else {
                memcpy(request, path, length + 1);
                result = IOS_Open(request, mode);
            }
        } else {
            result = -101;
        }
    } else {
        result = -101;
    }
    if (request != 0)
        iosFree(hId_80558304, request);
    return result;
}
#pragma global_optimizer reset
extern void *memcpy(void *, const void *, unsigned long);
int ISFS_OpenAsync(const char *path, int mode, void (*callback)(int, void *), void *arg)
{
    unsigned long length;
    char *request;

    if (!path || (length = strnlen(path, 64)) == 64)
        return -101;
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    memcpy(request, path, length + 1);
    return IOS_OpenAsync(request, mode, (int (*)(int, void *))_isfsFuncCb, request);
}

#pragma global_optimizer off
extern int IOS_Ioctl(int, int, void*, int, void*, int);
extern int iosFree(int, void*);
int ISFS_GetFileStats(int fd, void *buf)
{
    int result = 0;
    char *request = 0;

    if (!buf || ((unsigned)buf & 31))
        result = -101;
    else {
        request = iosAllocAligned(hId_80558304, 0x140, 32);
        if (request == 0)
            result = -22;
        else {
            result = IOS_Ioctl(fd, 0xb, 0, 0, request, 8);
            if (result == 0)
                memcpy(buf, request, 8);
        }
    }
    if (request != 0)
        if (request != 0)
            iosFree(hId_80558304, request);
    return result;
}
#pragma global_optimizer reset

int ISFS_Seek(int fd)
{
    return IOS_Seek(fd);
}

int ISFS_SeekAsync(int fd, void *buf, int size, void (*callback)(int, void *), void *arg)
{
    char *request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return IOS_SeekAsync(fd, buf, size, (int (*)(int, void *))_isfsFuncCb, request);
}

int ISFS_ReadAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg)
{
    char *request;
    if (buf == 0 || ((unsigned)buf & 31))
        return -101;
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return IOS_ReadAsync(fd, buf, (int)size, _isfsFuncCb, request);
}

extern int IOS_WriteAsync(int, void*, int, void (*)(int, void*), void*);
int ISFS_WriteAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg)
{
    char *request;
    if (buf == 0 || ((unsigned)buf & 31))
        return -101;
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return IOS_WriteAsync(fd, buf, (int)size, _isfsFuncCb, request);
}

extern int IOS_Close(void *);
extern int IOS_CloseAsync(void *, int (*)(int, void *), void *);
int ISFS_Close(void *usage)
{
    return IOS_Close(usage);
}

int ISFS_CloseAsync(void *usage, void (*callback)(int, void *), void *arg)
{
    char *request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return IOS_CloseAsync(usage, (int (*)(int, void *))_isfsFuncCb, request);
}

int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg)
{
    char *request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (__fsFd_80557268 < 0)
        return -101;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return IOS_IoctlAsync(__fsFd_80557268, 0xd, 0, 0, 0, 0, _isfsFuncCb, request);
}

extern unsigned char lbl_80558308;
extern unsigned long IPCBufferHi, IPCBufferLo, IPCCurrentBufferHi, IPCCurrentBufferLo;
extern unsigned long fn_803A3954(void);
extern unsigned long fn_803A395C(void);
#pragma dont_inline on
void IPCInit(void)
{
    if (!lbl_80558308) {
        unsigned long end;
        IPCBufferHi = fn_803A3954();
        end = fn_803A395C();
        IPCBufferLo = end;
        IPCCurrentBufferHi = IPCBufferHi;
        IPCCurrentBufferLo = end;
        lbl_80558308 = 1;
    }
}
#pragma dont_inline reset

void IPCReInit(void)
{
    unsigned long end;
    lbl_80558308 = 0;
    IPCBufferHi = fn_803A3954();
    end = fn_803A395C();
    IPCBufferLo = end;
    IPCCurrentBufferHi = IPCBufferHi;
    IPCCurrentBufferLo = end;
    lbl_80558308 = 1;
}

#pragma peephole off
extern int fn_803E1900(int, void *, unsigned long);
#pragma dont_inline on
unsigned int IPCReadReg(int reg)
{
    return ((volatile unsigned int*)0xCD000000)[reg];
}
#pragma dont_inline reset

#pragma peephole off
#pragma dont_inline on
volatile unsigned int IPC_PPC_HW_REGS[] : 0xCD000000;
void IPCWriteReg(int index, unsigned int value)
{
    IPC_PPC_HW_REGS[index] = value;
}
#pragma dont_inline reset
#pragma peephole reset

#pragma peephole reset
extern unsigned long IPCCurrentBufferHi;
#pragma dont_inline on
unsigned long IPCGetBufferHi(void)
{
    return IPCCurrentBufferHi;
}

extern unsigned long IPCCurrentBufferLo;
unsigned long IPCGetBufferLo(void)
{
    return IPCCurrentBufferLo;
}

void IPCSetBufferLo(int arg0) {
    IPCCurrentBufferLo = arg0;
}
#pragma dont_inline reset

unsigned long strnlen(const char *str, unsigned long maxlen)
{
    const char *end = str;
    while (*(const unsigned char *)end && maxlen--) {
        ++end;
    }
    return end - str;
}

extern void *__relnchRpcSave_80558328;
extern void IPCiProfReply(void *, int);
void IpcReplyHandler(int intr, int ctx)
{
    OSContext c;
    unsigned int *req;
    unsigned int r;
    unsigned int i;
    unsigned int v;
    r = IPCReadReg(2);
    if (r == 0) {
        return;
    }
    req = (unsigned int *)(r + 0x80000000);
    IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 4);
    *(volatile unsigned *)0xCD000030 = 0x40000000;
    DCInvalidateRange(req, 0x20);
    switch (req[2]) {
    case 3:
        if (req[3] != 0) {
            v = req[3] + 0x80000000;
        } else {
            v = 0;
        }
        req[3] = v;
        if ((int)req[1] > 0) {
            DCInvalidateRange((void *)req[3], req[1]);
        }
        break;
    case 6:
        if (req[6] != 0) {
            v = req[6] + 0x80000000;
        } else {
            v = 0;
        }
        req[6] = v;
        DCInvalidateRange((void *)req[4], req[5]);
        DCInvalidateRange((void *)req[6], req[7]);
        break;
    case 7:
        if (req[6] != 0) {
            r = req[6] + 0x80000000;
        } else {
            r = 0;
        }
        req[6] = r;
        DCInvalidateRange((void *)req[4], (req[4] + req[5]) * 8);
        for (i = 0; i < req[4] + req[5]; i++) {
            unsigned int *e = (unsigned int *)req[6];
            if (e[i * 2] != 0) {
                v = e[i * 2] + 0x80000000;
            } else {
                v = 0;
            }
            e = (unsigned int *)req[6];
            e[i * 2] = v;
            e = (unsigned int *)req[6];
            DCInvalidateRange((void *)e[i * 2], e[i * 2 + 1]);
        }
        break;
    }
    if (__relnchFl_80558320 != 0 && (void *)__relnchRpcSave_80558328 == (void *)req) {
        int ack = __mailboxAck_80557278;
        __relnchFl_80558320 = 0;
        if (ack < 1) {
            __mailboxAck_80557278 = ack + 1;
        }
    }
    if (req[8] != 0) {
        OSClearContext(&c);
        OSSetCurrentContext(&c);
        ((void (*)(int, int))req[8])(req[1], req[9]);
        OSClearContext(&c);
        OSSetCurrentContext((OSContext *)ctx);
        iosFree(hid_8055727C, req);
    } else {
        OSWakeupThread(req + 0xb);
    }
    IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 8);
    IPCiProfReply(req, req[2]);
}

void IPCInterruptHandler(int intr, void *ctx)
{
    int ack;
    if ((IPCReadReg(1) & 0x14) == 0x14)
        IpcReplyHandler(intr, (int)ctx);
    if ((IPCReadReg(1) & 0x22) == 0x22) {
        IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 2);
        *(volatile unsigned *)0xCD000030 = 0x40000000;
        ack = __mailboxAck_80557278;
        if (ack < 1) {
            ack++;
            __mailboxAck_80557278 = ack;
            IPCiProfAck();
        }
        if (ack > 0) {
            if (__relnchFl_80558320) {
                __relnchRpc_80558324->f4 = 0;
                __relnchFl_80558320 = 0;
                OSWakeupThread(__relnchRpc_80558324->thr);
                IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 8);
            }
            if (!IpcRespEmpty_(&__responses_8050FCA0)) {
                IpcReq_t *req = __responses_8050FCA0.arr[__responses_8050FCA0.idx];
                if (req) {
                    if (req->ack)
                        __mailboxAck_80557278--;
                    IPCWriteReg(0, (unsigned)req + 0x80000000);
                    __mailboxAck_80557278--;
                    __responses_8050FCA0.a++;
                    __responses_8050FCA0.idx = (__responses_8050FCA0.idx + 1) & 0xf;
                    IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 1);
                }
            }
        }
    }
}

extern void IPCInit(void);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern int iosCreateHeap(void *, unsigned int);
extern void IPCSetBufferLo(int);
extern void IPCInterruptHandler(int, void *);
extern void IPCiProfInit(void);
extern int hid_8055727C;
#pragma push
#pragma inline off
int IPCCltInit(void)
{
    static int initialized;
    unsigned long next;
    int result = 0;
    if (!initialized) {
        unsigned long low;
        initialized = 1;
        IPCInit();
        low = IPCGetBufferLo();
        next = low + 0x1000;
        if (next > IPCGetBufferHi()) {
            result = -22;
        } else {
            hid_8055727C = iosCreateHeap((void *)low, 0x1000);
            IPCSetBufferLo(next);
            __OSSetInterruptHandler(0x1b, IPCInterruptHandler);
            __OSUnmaskInterrupts(0x10);
            IPCWriteReg(1, 0x38);
            IPCiProfInit();
        }
    }
    return result;
}

int IPCCltReInit(void)
{
    unsigned long end;
    int result = 0;
    unsigned long lo = IPCGetBufferLo();
    end = lo + 0x800;
    if (end > IPCGetBufferHi()) {
        result = -22;
    } else {
        hid_8055727C = iosCreateHeap((void *)lo, 0x800);
        IPCSetBufferLo(end);
    }
    return result;
}

int __ios_Ipc2(void *request, int (*callback)(int, void *))
{
    IpcReq2_t *req = (IpcReq2_t *)request;
    int async = (int)callback;
    int ret;
    int intr;

    if (req == 0) {
        ret = -4;
    } else {
        if (async == 0)
            OSInitThreadQueue(req->thr);
        DCFlushRange(req, 0x20);
        intr = OSDisableInterrupts();
        ret = 0;
        if (IpcRespFull_(&__responses_8050FCA0)) {
            ret = -8;
        } else {
            __responses_8050FCA0.arr[__responses_8050FCA0.pad] = (IpcReq_t *)req;
            __responses_8050FCA0.pad = (__responses_8050FCA0.pad + 1) & 0xf;
            __responses_8050FCA0.b++;
            IPCiProfQueueReq(req, req->fd);
        }
        if (ret != 0) {
            OSRestoreInterrupts(intr);
            if (async != 0)
                iosFree(hid_8055727C, req);
        } else {
            if (__mailboxAck_80557278 > 0 && !IpcRespEmpty_(&__responses_8050FCA0)) {
                IpcReq_t *r = __responses_8050FCA0.arr[__responses_8050FCA0.idx];
                if (r != 0) {
                    if (r->ack)
                        __mailboxAck_80557278--;
                    IPCWriteReg(0, (unsigned)r + 0x80000000);
                    __mailboxAck_80557278--;
                    __responses_8050FCA0.a++;
                    __responses_8050FCA0.idx = (__responses_8050FCA0.idx + 1) & 0xf;
                    IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 1);
                }
            }
            if (async == 0)
                OSSleepThread(req->thr);
            OSRestoreInterrupts(intr);
            if (async == 0)
                ret = req->ret;
        }
    }
    if (req != 0 && async == 0)
        iosFree(hid_8055727C, req);
    return ret;
}

int IOS_OpenAsync(const char *path, int mode, int (*callback)(int, void *), void *context)
{
    unsigned int *packet;
    unsigned int **out = &packet;
    int result = 0;
    if ((unsigned int)out == 0) {
        result = -4;
    } else {
        *out = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!*out) {
            result = -22;
        } else {
            unsigned int *p = *out;
            p[8] = (unsigned int)callback;
            (*out)[9] = (unsigned int)context;
            (*out)[10] = 0;
            p[0] = 1;
            p[2] = 0;
        }
    }
    if (!result) {
        unsigned int *p = packet;
        result = 0;
        if (!p)
            result = -4;
        else {
            const unsigned char *s = (const unsigned char *)path;
            int n = 0x40;
            while (*s != 0 && n-- != 0)
                s++;
            DCFlushRange((void *)path, (unsigned long)(s - (const unsigned char *)path) + 1);
            p[3] = (unsigned int)path + 0x80000000;
            p[4] = (unsigned int)mode;
        }
        if (!result)
            result = __ios_Ipc2(packet, callback);
    }
    return result;
}

int IOS_Open(const char *path, int mode)
{
    unsigned int *packet;
    unsigned int **out = &packet;
    int result = 0;
    if ((unsigned int)out == 0) {
        result = -4;
    } else {
        *out = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!*out) {
            result = -22;
        } else {
            unsigned int *p = *out;
            p[8] = 0;
            (*out)[9] = 0;
            (*out)[10] = 0;
            p[0] = 1;
            p[2] = 0;
        }
    }
    if (!result) {
        unsigned int *p = packet;
        result = 0;
        if (!p)
            result = -4;
        else {
            const unsigned char *s = (const unsigned char *)path;
            int n = 0x40;
            while (*s != 0 && n-- != 0)
                s++;
            DCFlushRange((void *)path, (unsigned long)(s - (const unsigned char *)path) + 1);
            p[3] = (unsigned int)path + 0x80000000;
            p[4] = (unsigned int)mode;
        }
        if (!result)
            result = __ios_Ipc2(packet, 0);
    }
    return result;
}

#pragma auto_inline off
int IOS_CloseAsync(void *fd, int (*callback)(int, void *), void *context)
{
    unsigned int *request;
    unsigned int **volatile out = &request;
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = (unsigned int)callback;
            packet[9] = (unsigned int)context;
            packet[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    if (!result)
        result = __ios_Ipc2(request, callback);
    return result;
}

#pragma auto_inline off
int IOS_Close(void *fd)
{
    unsigned int *request;
    unsigned int *volatile *out = &request;
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            int zero = 0;
            packet[8] = zero;
            *(*out + 9) = zero;
            *(*out + 10) = zero;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    if (!result)
        result = __ios_Ipc2(*out, 0);
    return result;
}

int IOS_ReadAsync(int fd, void *buffer, int size, void (*callback)(int, void *), void *context)
{
    unsigned int *packet;
    unsigned int **out = &packet;
    int result = 0;
    if ((unsigned int)out == 0) {
        result = -4;
    } else {
        *out = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!*out) {
            result = -22;
        } else {
            unsigned int *p = *out;
            p[8] = (unsigned int)callback;
            (*out)[9] = (unsigned int)context;
            (*out)[10] = 0;
            p[0] = 3;
            p[2] = (unsigned int)fd;
        }
    }
    if (!result) {
        result = 0;
        if (!packet)
            result = -4;
        else {
            unsigned int *p = packet;
            DCInvalidateRange(buffer, size);
            p[3] = buffer ? (unsigned int)((unsigned char *)buffer + 0x80000000) : 0;
            p[4] = (unsigned int)size;
        }
        if (!result)
            result = __ios_Ipc2(packet, (int (*)(int, void *))callback);
    }
    return result;
}

int IOS_Read(int fd, void *buffer, int size)
{
    unsigned int *volatile request;
    unsigned int *packet;
    int result = 0;
    if (!(unsigned int)&request) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        request = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (request)[9] = 0;
            (request)[10] = 0;
            packet[0] = 3;
            packet[2] = fd;
        }
    }
    if (!result) {
        packet = request;
        result = 0;
        if (!packet) {
            result = -4;
        } else {
            DCInvalidateRange(buffer, size);
            packet[3] = buffer ? (unsigned int)((unsigned char *)buffer + 0x80000000) : 0;
            packet[4] = size;
        }
        if (!result)
            result = __ios_Ipc2(request, 0);
    }
    return result;
}

#pragma auto_inline off
int IOS_WriteAsync(int fd, void *buf, int size, void (*callback)(int, void *), void *context)
{
    unsigned int *packet;
    unsigned int **out = &packet;
    int result = 0;
    if ((unsigned int)out == 0) {
        result = -4;
    } else {
        *out = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!*out) {
            result = -22;
        } else {
            unsigned int *p = *out;
            p[8] = (unsigned int)callback;
            (*out)[9] = (unsigned int)context;
            (*out)[10] = 0;
            p[0] = 4;
            p[2] = (unsigned int)fd;
        }
    }
    if (!result) {
        result = 0;
        if (!packet)
            result = -4;
        else {
            unsigned int *p = packet;
            p[3] = buf ? (unsigned int)((unsigned char *)buf + 0x80000000) : 0;
            p[4] = (unsigned int)size;
            DCFlushRange(buf, size);
        }
        if (!result)
            result = __ios_Ipc2(packet, (int (*)(int, void *))callback);
    }
    return result;
}

int IOS_Write(int fd, void *buf, unsigned int len)
{
    unsigned int *volatile request;
    int result = 0;
    if (!(unsigned int)&request) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        request = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (request)[9] = 0;
            (request)[10] = 0;
            packet[0] = 4;
            packet[2] = fd;
        }
    }
    if (!result) {
        unsigned int *packet = request;
        result = 0;
        if (!packet) {
            result = -4;
        } else {
            packet[3] = buf ? (unsigned int)buf - 0x80000000 : 0;
            packet[4] = len;
            DCFlushRange(buf, len);
        }
        if (!result)
            result = __ios_Ipc2(request, 0);
    }
    return result;
}

#pragma auto_inline off
int IOS_SeekAsync(int fd, void *a, int b, int (*callback)(int, void *), void *context)
{
    unsigned int *packet;
    unsigned int **out = &packet;
    int result = 0;
    if ((unsigned int)out == 0) {
        result = -4;
    } else {
        *out = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!*out) {
            result = -22;
        } else {
            unsigned int *p = *out;
            p[8] = (unsigned int)callback;
            (*out)[9] = (unsigned int)context;
            (*out)[10] = 0;
            p[0] = 5;
            p[2] = (unsigned int)fd;
        }
    }
    if (!result) {
        result = 0;
        if (!packet)
            result = -4;
        else {
            unsigned int *p = packet;
            p[3] = (unsigned int)a;
            p[4] = (unsigned int)b;
        }
        if (!result)
            result = __ios_Ipc2(packet, callback);
    }
    return result;
}

int IOS_Seek(int fd, int offset, int whence)
{
    unsigned int *volatile request;
    int result = 0;
    if (!(unsigned int)&request) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        request = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (request)[9] = 0;
            (request)[10] = 0;
            packet[0] = 5;
            packet[2] = fd;
        }
    }
    if (!result) {
        unsigned int *packet = request;
        result = 0;
        if (!packet) {
            result = -4;
        } else {
            packet[3] = offset;
            packet[4] = whence;
        }
        if (!result)
            result = __ios_Ipc2(request, 0);
    }
    return result;
}

int IOS_IoctlAsync(int fd, int type, void *in, int inSize, void *out, int outSize, void (*callback)(int, void *), void *context)
{
    unsigned int *packet;
    unsigned int **outp = &packet;
    int result = 0;

    if ((unsigned int)outp == 0) {
        result = -4;
    } else {
        *outp = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!*outp) {
            result = -22;
        } else {
            unsigned int *p = *outp;
            p[8] = (unsigned int)callback;
            (*outp)[9] = (unsigned int)context;
            (*outp)[10] = 0;
            p[0] = 6;
            p[2] = (unsigned int)fd;
        }
    }
    if (!result) {
        result = 0;
        if (!packet)
            result = -4;
        else {
            unsigned int *p = packet;
            p[3] = (unsigned int)type;
            p[6] = in ? (unsigned int)((unsigned char *)in + 0x80000000) : 0;
            p[7] = (unsigned int)outSize;
            p[4] = out ? (unsigned int)((unsigned char *)out + 0x80000000) : 0;
            p[5] = (unsigned int)inSize;
            DCFlushRange(in, inSize);
            DCFlushRange(out, outSize);
        }
        if (!result)
            result = __ios_Ipc2(packet, (int (*)(int, void *))callback);
    }
    return result;
}

int IOS_Ioctl(int fd, int type, void *in, int inSize, void *out, int outSize)
{
    unsigned int *packet;
    unsigned int **outp = &packet;
    int result = 0;

    if (outp == 0) {
        result = -4;
    } else {
        *outp = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (*outp == 0) {
            result = -22;
        } else {
            unsigned int *p = *outp;
            p[8] = 0;
            p[9] = 0;
            p[10] = 0;
            p[0] = 6;
            p[2] = (unsigned int)fd;
        }
    }
    if (!result) {
        unsigned int *p = packet;
        result = 0;
        if (p == 0) {
            result = -4;
        } else {
            p[3] = (unsigned int)type;
            p[6] = out ? (unsigned int)((unsigned char *)out + 0x80000000) : 0;
            p[7] = (unsigned int)outSize;
            p[4] = in ? (unsigned int)((unsigned char *)in + 0x80000000) : 0;
            p[5] = (unsigned int)inSize;
            DCFlushRange(in, inSize);
            DCFlushRange(out, outSize);
        }
    }
    if (!result)
        result = __ios_Ipc2(packet, 0);
    return result;
}

typedef struct IoctlvVec { unsigned int *addr; unsigned int len; } IoctlvVec;
typedef struct IoctlvReq { unsigned int f[3]; unsigned int cmd; unsigned int numIn; unsigned int numOut; IoctlvVec *vector; } IoctlvReq;
#pragma push
#pragma optimize_for_size on
int __ios_Ioctlv(void *request, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector)
{
    IoctlvReq *req = request;
    int result = 0;
    unsigned int i;

    if (!req) {
        result = -4;
    } else {
        req->cmd = cmd;
        req->numIn = numIn;
        req->numOut = numOut;
        req->vector = (IoctlvVec *)vector;
        for (i = 0; i < req->numOut; i++) {
            DCFlushRange((void *)req->vector[i].addr, req->vector[i].len);
            if (req->vector[i].addr)
                req->vector[i].addr = (unsigned int *)((unsigned char *)req->vector[i].addr + 0x80000000);
            else
                req->vector[i].addr = 0;
        }
        for (i = 0; i < req->numIn; i++) {
            DCFlushRange((void *)req->vector[i].addr, req->vector[i].len);
            if (req->vector[i].addr)
                req->vector[i].addr = (unsigned int *)((unsigned char *)req->vector[i].addr + 0x80000000);
            else
                req->vector[i].addr = 0;
        }
        DCFlushRange((void *)req->vector, (req->numIn + req->numOut) * 8);
        if (vector)
            req->vector = (IoctlvVec *)((unsigned char *)vector + 0x80000000);
        else
            req->vector = 0;
    }
    return result;
}
#pragma pop
int fn_803E217C(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector, int (*callback)(int, void *), void *context)
{
    unsigned int *request;
    unsigned int *volatile *out = &request;
    register int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -0x16;
        } else {
            packet[8] = (unsigned int)callback;
            (*out)[9] = (unsigned int)context;
            (*out)[10] = 0;
            packet[0] = 7;
            packet[2] = fd;
        }
    }
    if (!result) {
        result = __ios_Ioctlv(request, cmd, numIn, numOut, vector);
        if (!result)
            result = __ios_Ipc2(request, callback);
    }
    return result;
}

extern int __ios_Ioctlv(void *, int, unsigned int, unsigned int, unsigned int *);
extern void *iosAllocAligned(int, unsigned int, unsigned int);
int IOS_Ioctlv(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector)
{
    unsigned int *packet;
    int result = 0;

    if (*&packet != 0) {
        result = -4;
    } else {
        packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!packet) {
            result = -0x16;
        } else {
            packet[8] = 0;
            packet[9] = 0;
            packet[10] = 0;
            packet[0] = 7;
            *(&packet + 1) = (unsigned int *)fd;
        }
    }
    if (!result)
        result = __ios_Ioctlv(packet, cmd, numIn, numOut, vector);
    if (!result)
        result = __ios_Ipc2(packet, 0);
    return result;
}

typedef struct HeapNode { unsigned int magic; unsigned int size; struct HeapNode *prev; struct HeapNode *next; } HeapNode;
typedef struct HeapInfo { HeapNode *first; unsigned int unknown; unsigned int size; HeapNode *last; } HeapInfo;
extern HeapInfo __heaps_8050FD40[8];
#pragma push
#pragma optimize_for_size on
int iosCreateHeap(void *base, unsigned int size)
{
    int id;
    int enabled;
    unsigned int *cell;

    enabled = OSDisableInterrupts();
    if ((unsigned int)base % 32 != 0) {
        goto bad_base;
    }
    for (id = 0; id < 8; id++) {
        if (__heaps_8050FD40[id].first == 0) {
            goto found;
        }
    }
    id = -5;
    goto out;
found: {
    unsigned int *heap = (unsigned int *)&__heaps_8050FD40[id];

    heap[0] = (unsigned int)base;
    heap[2] = size;
    heap[3] = (unsigned int)base;
    *(unsigned int *)base = 0xbabe;
    cell = (unsigned int *)heap[3];
    cell[1] = (unsigned int)base + (size - 0x10);
    cell = (unsigned int *)heap[3];
    cell[2] = 0;
    cell = (unsigned int *)heap[3];
    cell[3] = 0;
}
out:
    OSRestoreInterrupts(enabled);
    return id;
bad_base:
    id = -4;
    goto out;
}

#pragma auto_inline reset

#pragma auto_inline reset

#pragma auto_inline reset

#pragma pop
static HeapNode *searchBest(HeapNode *, unsigned int, unsigned int);
static HeapNode *searchBest(HeapNode *list, unsigned int size, unsigned int alignment)
{
    HeapNode *cur;
    HeapNode *best = 0;
    unsigned int mask = alignment - 1;

    for (cur = list; cur != 0; cur = cur->next) {
        unsigned int offset = ((unsigned int)cur + 0x10) & mask;
        if (cur->size == size ||
            (((alignment - offset) & mask) == 0 && cur->size == size + offset)) {
            best = cur;
            break;
        }
        if (cur->size >= size + offset) {
            unsigned int extra = (alignment - offset) & mask;
            if (cur->size >= size + offset + extra) {
                if (best != 0 && cur->size >= best->size)
                    break;
                best = cur;
            }
        }
    }
    return best;
}
void *iosAllocAligned(int heap, unsigned size, unsigned alignment)
{
    return __iosAlloc(heap, size, alignment);
}

extern HeapInfo *__heaps_8050FD40_h;
int iosFree(int heap, void *ptr)
{
    HeapInfo *info;
    HeapNode *node;
    HeapNode *cur;
    unsigned int child;
    int enabled;
    int result = -4;

    enabled = OSDisableInterrupts();
    if (ptr == 0)
        goto out;
    if (heap < 0 || heap >= 8)
        goto out;
    info = &__heaps_8050FD40[heap];
    if (info->first == 0) {
        result = -4;
        goto out;
    }
    if ((unsigned int)ptr < (unsigned int)info->first + 0x10)
        goto out;
    if ((unsigned int)ptr > (unsigned int)info->first + info->size)
        goto out;
    node = (HeapNode *)ptr - 1;
    if (node->magic == 0x45420000 + 2) {
        node = (HeapNode *)node->prev;
        if (node->magic != 0x45420000 + 1)
            goto out;
        node->magic = 0xbabe;
    }
    cur = info->last;
    while (cur != 0) {
        if (cur->next == 0)
            break;
        if ((unsigned int)cur->next > (unsigned int)node)
            break;
        cur = cur->next;
    }
    if (cur != 0 && (unsigned int)node > (unsigned int)cur) {
        node->prev = cur;
        node->next = cur->next;
        cur->next = node;
        child = (unsigned int)cur->next->next;
        if (child != 0)
            cur->next->next->prev = node;
    } else {
        node->next = info->last;
        info->last = node;
        node->prev = 0;
        child = (unsigned int)node->next;
        if (child != 0)
            node->next->prev = node;
    }
    if ((unsigned int)node == 0)
        goto done;
    child = (unsigned int)node->next;
    if (child == 0)
        goto merge_prev;
    if (child == (unsigned int)node + node->size + 0x10) {
        node->size += node->next->size + 0x10;
        node->next = node->next->next;
        child = (unsigned int)node->next;
        if (child != 0)
            node->next->prev = node;
    }
merge_prev:
    child = (unsigned int)node->prev;
    if (child == 0)
        goto done;
    if (child == (unsigned int)node - node->prev->size - 0x10) {
        node->prev->size += node->size + 0x10;
        node->prev->next = node->next;
        child = (unsigned int)node->prev->next;
        if (child != 0)
            node->prev->next->prev = node->prev;
    }
done:
    result = 0;
out:
    OSRestoreInterrupts(enabled);
    return result;
}

void IPCiProfInit(void)
{
    int i;
    IpcNumUnIssuedReqs_80558334 = IpcNumPendingReqs_80558330 = 0;
    for (i = 0; i < 32; i++) {
        IpcReqPtrArray_8050FE40[i] = 0;
        IpcFdArray_8050FDC0[i] = -1;
    }
}

void IPCiProfQueueReq(void *request, int fd)
{
    int i = 0;
    void **requests = IpcReqPtrArray_8050FE40;
    int *fds = IpcFdArray_8050FDC0;
    IpcNumPendingReqs_80558330++;
    IpcNumUnIssuedReqs_80558334++;
    for (; i < 32; ++requests, ++fds, ++i) {
        if (*requests == 0 && *fds == -1) {
            IpcReqPtrArray_8050FE40[i] = request;
            IpcFdArray_8050FDC0[i] = fd;
            return;
        }
    }
}
#pragma align_loops reset
void IPCiProfAck(void)
{
    --IpcNumUnIssuedReqs_80558334;
}

void IPCiProfReply(void* req, int fd)
{
    int i;
    --IpcNumPendingReqs_80558330;
    for (i = 0; i < 32; i++) {
        if (req == IpcReqPtrArray_8050FE40[i] && IpcFdArray_8050FDC0[i] == fd) {
            IpcReqPtrArray_8050FE40[i] = 0;
            IpcFdArray_8050FDC0[i] = -1;
            return;
        }
    }
}

int NANDCreate(void* path, void* out, void* count)
{
    if (nandIsInitialized())
        return nandConvertErrorCode(nandCreate(path, out, count, 0, 0, 0));
    return -128;
}

int NANDPrivateCreate(void* path, void* out, void* count)
{
    if (nandIsInitialized())
        return nandConvertErrorCode(nandCreate(path, out, count, 0, 0, 1));
    return -128;
}

extern int nandCreate(void* a, void* b, void* c, int* d, int e, int f);
#pragma push
#pragma optimize_for_size on
int NANDCreateAsync(void* a, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(nandCreate(a, b, c, block, 1, 0));
}

int NANDPrivateCreateAsync(void* a, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(nandCreate(a, b, c, block, 1, 1));
}

int NANDDelete(const char* path)
{
    unsigned int absPath[16];
    int result;
    if (!nandIsInitialized()) {
        return -128;
    }
    absPath[0] = 0;
    absPath[1] = 0;
    absPath[2] = 0;
    absPath[3] = 0;
    absPath[4] = 0;
    absPath[5] = 0;
    absPath[6] = 0;
    absPath[7] = 0;
    absPath[8] = 0;
    absPath[9] = 0;
    absPath[10] = 0;
    absPath[11] = 0;
    absPath[12] = 0;
    absPath[13] = 0;
    absPath[14] = 0;
    absPath[15] = 0;
    nandGenerateAbsPath((char*)absPath, path);
    if (nandIsPrivatePath((char*)absPath)) {
        result = -102;
    } else {
        result = ISFS_Delete((char*)absPath);
    }
    return nandConvertErrorCode(result);
}

typedef struct { unsigned int w[16]; } NandAbsPath;
#pragma always_inline on
static inline int fn_803E1758_alloc(void *fd, unsigned int *volatile *out)
{
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (*out)[9] = 0;
            (*out)[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    return result;
}
#pragma always_inline reset
int NANDPrivateDelete(const char* path)
{
    unsigned int absPath[16];
    if (!nandIsInitialized()) {
        return -128;
    }
    absPath[0] = 0;
    absPath[1] = 0;
    absPath[2] = 0;
    absPath[3] = 0;
    absPath[4] = 0;
    absPath[5] = 0;
    absPath[6] = 0;
    absPath[7] = 0;
    absPath[8] = 0;
    absPath[9] = 0;
    absPath[10] = 0;
    absPath[11] = 0;
    absPath[12] = 0;
    absPath[13] = 0;
    absPath[14] = 0;
    absPath[15] = 0;
    nandGenerateAbsPath((char*)absPath, path);
    return nandConvertErrorCode(ISFS_Delete((char*)absPath));
}

extern void nandGenerateAbsPath(char *, const char *);
extern int nandIsPrivatePath(const char *);
#pragma optimize_for_size on
int fn_803E3168(const char* path, int callback, int* block)
{
    extern void nandCallback(int, void *);
    typedef struct { int a, b, c, d; } V;
    V v;
    int i;
    if (!nandIsInitialized())
        return -128;
    else {
        unsigned int absPath[16];
        block[1] = callback;
        for (i = 0; i < 16; i++)
            absPath[i] = 0;
        nandGenerateAbsPath((char *)absPath, path);
        if (nandIsPrivatePath((char *)absPath))
            return -102;
        return nandConvertErrorCode(ISFS_DeleteAsync((char *)absPath, nandCallback, block));
    }
}
extern void nandCallback(int, void *);
#pragma optimize_for_size off
int NANDPrivateDeleteAsync(const char *path, int callback, int *block)
{
    if (!nandIsInitialized())
        return -128;
    else {
        unsigned int absPath[16];
        block[1] = callback;
        absPath[0] = 0;
        absPath[1] = 0;
        absPath[2] = 0;
        absPath[3] = 0;
        absPath[4] = 0;
        absPath[5] = 0;
        absPath[6] = 0;
        absPath[7] = 0;
        absPath[8] = 0;
        absPath[9] = 0;
        absPath[10] = 0;
        absPath[11] = 0;
        absPath[12] = 0;
        absPath[13] = 0;
        absPath[14] = 0;
        absPath[15] = 0;
        nandGenerateAbsPath((char *)absPath, path);
        return nandConvertErrorCode(ISFS_DeleteAsync((char *)absPath, nandCallback, block));
    }
}

extern int nandIsInitialized(void);
extern int nandConvertErrorCode(int);
extern int ISFS_Read(int, long, unsigned long);
int NANDRead(int* ctx, void* buf, unsigned long len) {
    if (nandIsInitialized()) {
        return nandConvertErrorCode(ISFS_Read(*ctx, (long)buf, len));
    }
    return -0x80;
}

extern void nandCallback(int, void*);
extern int ISFS_ReadAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDReadAsync(int* ctx, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(ISFS_ReadAsync(*ctx, b, c, nandCallback, block));
}
#pragma pop

extern int ISFS_Write(int, void *, unsigned long);
int NANDWrite(int* ctx, void* buf, unsigned long len) {
    if (nandIsInitialized()) {
        return nandConvertErrorCode(ISFS_Write(*ctx, buf, len));
    }
    return -0x80;
}

extern int ISFS_WriteAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDWriteAsync(int* ctx, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(ISFS_WriteAsync(*ctx, b, c, nandCallback, block));
}
#pragma pop
extern int ISFS_DeleteAsync(char *, void (*)(int, void *), void *);
#pragma global_optimizer off
int NANDSeek(int *ctx, int offset, int whence)
{
    int fd, mode;
    if (!nandIsInitialized())
        return -128;
    fd = *ctx;
    mode = -1;
    if (whence == 1)
        goto middle;
    if (whence >= 1)
        goto upper;
    if (whence >= 0)
        goto lower;
    goto done;
upper:
    if (whence >= 3)
        goto done;
    goto last;
lower:
    mode = 0;
    goto done;
middle:
    mode = 1;
    goto done;
last:
    mode = 2;
done:
    return nandConvertErrorCode(((int (*)(int, int, int))ISFS_Seek)(fd, offset, mode));
}
#pragma global_optimizer reset
int NANDSeekAsync(int *ctx, void *offset, int whence, int callback, int *block)
{
    int fd, mode;
    if (!nandIsInitialized())
        return -128;
    block[1] = callback;
    mode = -1;
    fd = *ctx;
    switch (whence) {
    case 0: mode = 0; break;
    case 2: mode = 2; break;
    case 1: mode = 1; break;
    case 3: break;
    }
    return nandConvertErrorCode(((int (*)(int, void *, int, void (*)(int, void *), void *))ISFS_SeekAsync)(fd, offset, mode, nandCallback, block));
}

extern int nandCreateDir(void* a, void* b, void* c, int* d, int e, int f);
int NANDCreateDirAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateDirAsync(void* a, void* b, void* c, int d, int* block);

#pragma inline off
int fn_803E390C(unsigned int* blocks, unsigned int* inodes, void (*callback)(int, void*), void* block);
#pragma inline reset
void fn_803E3988(int result, void* block);

void fn_803E3988(int, void*);
extern int ISFS_GetFileStats(int, void*);
#pragma optimize_for_size on
int NANDGetLength(int* file, unsigned int* length);
#pragma optimize_for_size reset
void nandComposePerm(unsigned char *perm, unsigned int owner, unsigned int group, unsigned int other);

void nandSplitPerm_803E3ADC(unsigned int perm, volatile unsigned int *owner, volatile unsigned int *group, volatile unsigned int *other);

#pragma inline_depth 0
void nandGetStatusCallback(int result, void *block);
#pragma inline_depth reset
extern int nandGetStatus(void*, void*, void**, int, int);
#pragma push
#pragma optimize_for_size on
int NANDGetStatus(void* path, void* status);

int NANDPrivateGetStatus(void* path, void* status);

#pragma push
#pragma optimize_for_size off
int NANDPrivateGetStatusAsync(void* path, void* status, void* callback, void** block);
#pragma pop

void NANDSetUserData(int* arg0, int arg1);

void* NANDGetUserData(void* p);

extern int nandOpen(const char*, unsigned char, void*, int, int);
#pragma push
#pragma optimize_for_size off
int NANDOpen(const char* path, int* info, unsigned char accType);

#pragma push
#pragma optimize_for_size off
int NANDPrivateOpen(const char* path, int* info, unsigned char accType);

int NANDOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

int NANDPrivateOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

void nandOpenCallback(int result, void** block);

void nandCloseCallback(int, void*);

int NANDClose(void** info);

#pragma push
#pragma auto_inline off
int NANDCloseAsync(void* file, void (*callback)(int, void*), void* block);
#pragma pop
void nandCloseCallback(int result, void* block);

extern int strlen(const char *);
extern char* strcpy(char *, const char *);
extern void strncpy(void *, const void *, int);
void nandRemoveTailToken(char *dst, const char *src);

void nandGetHeadToken(char *arg0, char *arg1, char *arg2);

void nandCloseCallback(int, void*);
extern int strncmp(const void*, const void*, unsigned int);
extern const char lbl_804C8A90[];
int nandIsPrivatePath(const char* path);

int nandIsUnderPrivatePath(const char *path);

extern const char lbl_804C8A9C[];
extern int s_libState_80558338;
int nandIsInitialized(void);

void nandReportErrorCode(void);

void nandGenerateAbsPath(char *absPath, const char *path);

extern long long OSGetTime(void);
extern int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);
extern unsigned int __div2i(unsigned int a, unsigned int b, int c, unsigned int d);
void nandShutdownCallback(int result, int *done);
int nandOnShutdown_803E4A4C(int chan, unsigned int flags);
#pragma optimize_for_size reset
void nandShutdownCallback(int result, int *done);

extern int fn_803E4B24(int *, int *, int, int);
int fn_803E4DB8(int *info);

int fn_803E4DFC(int *info, int callback, int *block);

extern char s_currentDir_804C8A40[];
void fn_803E4E44(int result, void* block);

int NANDGetCurrentDir(char* path);

extern char s_homeDir_8050FEC0[];
#pragma push
#pragma opt_branch off
int NANDGetHomeDir(char* path);
#pragma pop
void nandCallback(int result, void* block);

extern int nandGetType(void*, void*, int*, int, int);
int NANDPrivateGetTypeAsync(void* path, void* type, int callback, int* block);

void nandGetTypeCallback(int result, void* block);

extern int ISFS_GetUsage(char*, void*, void*);
int NANDSecretGetUsage(const char* path, void* a, void* b);

int nandCalcUsage(int* a, int* b, int* list);

extern char* nandGetHomeDir(void);
int fn_803E56C4(int a, int b, int c, int d, int* blk);

int reserveFileDescriptor(void);

extern unsigned char Initialized_8055835E;
extern unsigned char BgJobStatus_80558348;
extern unsigned char IsDevKit_8055835C;
extern const char *__SCVersion;
extern void OSInitThreadQueue(void *);
extern int NANDInit(void);
extern int SCReloadConfFileAsync(unsigned char *, unsigned int, void *);
void SCInit(void);

extern void ReadCallbackFromReload(void);
#pragma push
int NANDReadAsync(int *, void *, void *, int, int *);
void OpenCallbackFromReload(int result, void *block);
#pragma pop
void CloseCallbackFromReload(int p);

extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
void CloseCallbackFromReloadError(void);

#pragma pop

#pragma pop

extern unsigned char ConfBuf_805103A0[];
extern unsigned int ItemIDMaxPlus1, ItemIDOffsetTblOffset_80558358;

int SCFindByteArrayItem(void* dst, unsigned int len, unsigned int id);

extern int UnpackItem(void*, void*);
extern void* memcpy(void*, const void*, unsigned long);
int SCFindU8Item(void* dst, unsigned int id);

#pragma optimize_for_size on
int SCFindU32Item(void* dst, unsigned int id);
#pragma optimize_for_size reset
#pragma dont_inline on
int SCReplaceU8Item(int c, int x);
#pragma dont_inline reset

extern char Control_80510200[];
void OSWakeupThread(void *p);
void __SCFlushSyncCallback(void);

unsigned char SCGetAspectRatio(void);

int SCFindS8Item(void* dst, unsigned int id);
int SCGetDisplayOffsetH(void);

int SCGetIdleMode(void* p);

extern signed char SCGetProductArea(void);
unsigned char SCGetLanguage(void);

unsigned char SCGetScreenSaverMode(void);

#pragma global_optimizer off
unsigned char SCGetSoundMode(void);
#pragma global_optimizer reset
unsigned int SCGetCounterBias(void);

extern int SCFindByteArrayItem(void *, unsigned int, unsigned int);
int SCGetBtDeviceInfoArray(void *data);

extern int SCReplaceByteArrayItem(void *, unsigned int, unsigned int);
int SCSetBtDeviceInfoArray(void *data);

void SCGetBtCmpDevInfoArray(void *a);

int SCSetBtCmpDevInfoArray(void *a);

unsigned int SCGetBtDpdSensibility(void);

unsigned char SCGetWpadMotorMode(void);

void SCSetWpadMotorMode(int p);

unsigned char SCGetWpadSensorBarPosition(void);

unsigned char SCGetWpadSpeakerVolume(void);

int SCSetWpadSpeakerVolume(int a);

signed char SCGetProductArea(void);

signed char SCGetProductGameRegion(void);

void GKI_init_q(int* p);

unsigned short GKI_get_buf_size(int p);

int* GKI_read_mbox(unsigned int n);

void* GKI_dequeue(int* p);

void* GKI_remove_from_queue(int* p, int node);

void* GKI_getfirst(void* p);

int* GKI_getnext(int* p);

unsigned char GKI_queue_is_empty(int p);

void gki_timers_init(void);

unsigned int GKI_get_tick_count(void);

#pragma global_optimizer off
void GKI_stop_timer(int type);
#pragma global_optimizer reset
void GKI_init_timer_list(unsigned int *p);

int GKI_update_timer_list(LHead* h, int n);

void GKI_init(void);

void GKI_shutdown(void);

void GKI_run(void);

#pragma dont_inline on
void GKI_sched_lock(void);

void GKI_sched_unlock(void);
#pragma dont_inline reset

int SCFindU32Item(void *dst, unsigned int id);
void GKI_delay(void);

int GKI_send_event(unsigned int a, unsigned short b);

#pragma dont_inline on
int GKI_get_taskid(void);
#pragma dont_inline reset

void GKI_enable(void);

void GKI_disable(void);

extern int SCReplaceU8Item(int, int);
extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
void GKI_exception(void);

int GKI_os_malloc(void);

extern void App_MEMfree();
void GKI_os_free(void);

void hcisu_h2_usb_cback(int a, signed char b);

void hcisu_h2_init(unsigned char a, unsigned char b, unsigned short c);

int hcisu_h2_open(unsigned short *p);

void hcisu_h2_close(void);

int hcisu_h2_send(int a);

int hcisu_h2_handle_event(int a);

int __ntd_get_allocated_mem_size(void);

void uusb_CloseDeviceCB(char a);

int UUSB_WriteBuf(void);

void UUSB_Unregister(void);

void bte_hcisu_task(void);

void bte_hcisu_close(void);

void bta_ci_hci_msg_handler(int a);

void LogMsg(const char *a, ...);

void LogMsg_0(int type, const char *fmt);

void LogMsg_1(const char* fmt);

void LogMsg_2(const char* fmt);

void LogMsg_3(const char* fmt);

void LogMsg_4(const char* fmt);

void LogMsg_5(const char* fmt);

void LogMsg_6(const char* fmt);

void BTUInterruptHandler(void);

void BTA_CleanUp(int a);

void btu_task_init(void);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void btu_start_timer(void* p, short a, int b);
#pragma pop
#pragma dont_inline on
void btu_stop_timer(int value);
#pragma dont_inline reset

#pragma dont_inline on
void bdcpy(unsigned char* dst, const unsigned char* src);
#pragma dont_inline reset

#pragma global_optimizer off
int bdcmp(unsigned char* a, unsigned char* b);
#pragma global_optimizer reset
void bta_sys_rm_register(unsigned int v);

void bta_sys_compress_register(unsigned int v);

void bta_sys_pm_register(unsigned int v);

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void bta_sys_conn_open(int a, int b, int c);

#pragma use_lmw_stmw on
void bta_sys_conn_close(int a, int b, int c);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
void bta_sys_sco_close(int a, int b, int c);

void bta_sys_idle(int a, int b, int c);

void bta_sys_busy(int a, int b, int c);

void bta_sys_init(void);

void bta_sys_timer_update(void);

#pragma dont_inline on
void bta_sys_register(unsigned char idx, int value);
#pragma dont_inline reset

#pragma dont_inline on
void* bta_sys_sendmsg(void* a);
#pragma dont_inline reset

void bta_sys_start_timer(int a, int b, int c);

#pragma dont_inline on
void bta_sys_stop_timer(int value);
#pragma dont_inline reset

void bta_sys_disable(void);
#pragma pop
extern unsigned char appl_trace_level;
void bta_sys_set_trace_level(unsigned char a);

#pragma dont_inline on
void ptim_init(void* p, int a, unsigned char b);
#pragma dont_inline reset
#pragma pop
void* GKI_freebuf(void*);
extern void* GKI_getbuf(int n);
extern void strncpy(void*, const void*, int);
#pragma dont_inline on
void fn_803EBD30(void** p);
#pragma dont_inline reset

void bta_dm_disable(void);

void bta_dm_disable_timer_cback(void);

extern int BTM_SetLocalDeviceName(void *self);
void bta_dm_set_dev_name(void *self);

void bta_dm_set_visibility(unsigned char *p);

void bta_dm_bond(unsigned char* p);

void bta_dm_pin_reply(unsigned char* p);

void bta_dm_auth_reply(unsigned char* p);

void bta_dm_search_start(unsigned char* p);

void bta_dm_search_cancel(void);

void bta_dm_disc_rmt_name(unsigned char* p);

void bta_dm_search_cmpl(void);

void bta_dm_disc_result(unsigned char* self);

void bta_dm_search_result(unsigned char* self);

void bta_dm_search_timer_cback(void);

void bta_dm_free_sdp_db(void);

void bta_dm_queue_search(void* src);

void bta_dm_queue_disc(void* src);

void bta_dm_search_clear_queue(void);

void bta_dm_search_cancel_cmpl(void);

void bta_dm_search_cancel_transac_cmpl(void);

void bta_dm_search_cancel_notify(void);

extern int BTM_InqDbNext(int);
int BTM_IsAclConnectionUp(unsigned char*);
int BTM_SecAddRmtNameNotifyCallback(unsigned int);
void bdcpy(unsigned char*, const unsigned char*);
void bta_dm_find_services(void*);
void* GKI_getbuf(int);
void* bta_sys_sendmsg(void*);
void bta_dm_service_search_remname_cback(int, int, void*);
void bta_dm_discover_next_device(void);

void bta_dm_sdp_callback(short a);

void bta_dm_inq_results_cb(unsigned char* self);

void bta_dm_inq_cmpl_cb(unsigned char* self);

void bta_dm_service_search_remname_cback(int a, int b, void* c);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void bta_dm_remname_cback(unsigned char* a);
extern void strncpy(void*, const void*, int);
void bta_dm_disc_remname_cback(unsigned char* a);
#pragma pop
void bta_dm_cancel_rmt_name(void);

extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];
extern void bdcpy(unsigned char*, const unsigned char*);
int bta_dm_authorize_cback_803ED27C(unsigned char* a, int b, const void* c, int d);

void bta_dm_pinname_cback(unsigned short* a);

int bta_dm_link_key_request_cback_803ED534(void);

int bta_dm_new_link_key_cback_803ED53C(unsigned char* a, int b, unsigned char* c, unsigned char* d);

int bta_dm_authentication_complete_cback_803ED5D8(unsigned char* a, int b, unsigned char* c, int d);

void bta_dm_local_addr_cback(void* a);

extern void bta_dm_signal_strength_timer_cback(int a);
void bta_dm_signal_strength(unsigned char* self);

void bta_dm_acl_change_cback(unsigned char* a, int b, int c, int e, unsigned char d);

void bta_dm_disable_conn_down_timer_cback(void);

#pragma global_optimizer off
void bta_dm_rssi_cback(unsigned char* self);

void bta_dm_link_quality_cback(unsigned char* self);

extern unsigned char bta_dm_compress_srvcs[];
extern char lbl_804C9114[];
extern int bdcmp(unsigned char*, unsigned char*);
extern int bta_dm_co_get_compress_memory();
#pragma dont_inline on
int bta_dm_l2cap_server_compress_cback(unsigned char* a, int b, int c);
#pragma dont_inline reset
void bta_dm_keep_acl(unsigned char* self);

void bta_dm_immediate_disable(void);
void bta_dm_immediate_disable(void);

#pragma global_optimizer reset
void bta_dm_reset_complete(void);

void bta_dm_send_hci_reset(void);

int BTA_EnableBluetooth(int a);

void BTA_DisableBluetooth(void);

int BTA_DmIsDeviceUp(void);

void BTA_DmSetDeviceName(void* src);

void BTA_DmSetVisibility(unsigned char a, unsigned char b);

void BTA_DmSearch(void* src, int a, int b);

void BTA_DmSearchCancel(void);

void BTA_DmPinReply(unsigned char* a, int b, unsigned int c, void* d);

#pragma dont_inline on
unsigned char BTA_DmRemoveDevice(void* a);
#pragma dont_inline reset
void BTA_DmSendHciReset(void);

int bta_dm_sm_execute(unsigned short* p);

extern unsigned char *bta_dm_search_st_tbl[];
extern void (*bta_dm_search_action[])(unsigned short *);
int bta_dm_search_sm_execute(unsigned short *p);

#pragma dont_inline on
void bta_dm_init_pm(void);
#pragma dont_inline reset
void bta_dm_disable_pm(void);

void bta_dm_pm_btm_cback(unsigned char* a, unsigned char b, unsigned short c, unsigned char d);

void bta_dm_pm_timer(unsigned char* p);

void bta_hh_disc_cmpl(void);

void bta_hh_api_disc_act(unsigned char* self, unsigned short* o);

#pragma global_optimizer off
void bta_hh_open_act(unsigned char* self, unsigned short* o);
#pragma global_optimizer reset
void bta_hh_data_act(unsigned char* a, unsigned char* b);

void bta_hh_get_dscp_act(int a);

void BTA_HhEnable(unsigned char a, int b);

void BTA_HhDisable(void);

#pragma peephole off
void BTA_HhClose(unsigned short a);
#pragma peephole reset
void BTA_HhOpen(unsigned char* src, unsigned char a, unsigned char b);
#pragma global_optimizer reset
void BTA_HhSendData(unsigned short a, int b);

#pragma peephole off
void BTA_HhAddDev(unsigned char* a, unsigned short b, unsigned char c, unsigned char d, void* e);
#pragma peephole reset
void BTA_HhRemoveDev(unsigned short a);

extern void* GKI_getbuf(int);
extern void* bta_sys_sendmsg(void*);
extern unsigned char lbl_804C9738[];
extern void fn_803EBD30(void**);
void bta_hh_clean_up_kdev(unsigned char* p);

void bta_hh_add_device_to_list(void* obj, unsigned char a1, unsigned short a2, unsigned char* a3, unsigned int a4, unsigned char a5);

int bta_hh_tod_spt(unsigned char* obj, unsigned int id);

extern char lbl_804C9A18[];
void bta_hh_trace_dev_db(void);

#pragma optimize_for_size off
#pragma dont_inline on
void btm_acl_init(void);
#pragma dont_inline reset

unsigned int btm_handle_to_acl_index(unsigned int id);

void btm_acl_removed(void* key);

#pragma dont_inline on
void btm_acl_device_down(void);
#pragma dont_inline reset

void BTM_SetDefaultLinkPolicy(unsigned short v);

#pragma optimize_for_size on
void btm_read_remote_version_complete(unsigned char *p);
#pragma optimize_for_size reset
extern unsigned char btsnd_hcic_disconnect(unsigned short, int);
extern void BTM_DeleteStoredLinkKey(void*, int);
void BTM_SetDefaultLinkSuperTout(unsigned short v);

extern unsigned char lbl_804C9EB8[];
int BTM_IsAclConnectionUp(unsigned char* p);

unsigned short BTM_GetNumAclLinks(void);

unsigned char btm_get_acl_disc_reason_code(void);

unsigned short BTM_GetHCIConnHandle(void* key);

void btm_process_clk_off_comp_evt(unsigned int id, unsigned short v);

void btm_acl_timeout(P80544C58* p);

int BTM_AclRegisterForChanges(int v);

extern void btu_stop_timer(int);
extern unsigned char lbl_804C9F5C[];
void btm_qos_setup_complete(signed char a, short b, unsigned char *p);

int btm_remove_acl(void* key);

int BTM_SecDeleteDevice(void* key);

int BTM_SecReadDevName(void *key);

#pragma dont_inline on
unsigned char* btm_find_dev_by_handle(unsigned int id);

unsigned char* btm_find_dev(void* key);

void btm_dev_init(void);

void btm_db_reset(void);

void BTM_DeviceReset(unsigned int a);

void BTM_SendHciReset(void (*a)(void));

#pragma dont_inline on
int BTM_IsDeviceUp(void);
#pragma dont_inline reset

#pragma global_optimizer off
void btm_read_local_version_complete(unsigned char* p);
#pragma global_optimizer reset
int BTM_SetLocalDeviceName(void* p);

#pragma dont_inline reset
void btm_read_local_name_complete(unsigned char* self);
#pragma global_optimizer reset
#pragma dont_inline reset
int BTM_ReadLocalDeviceAddr(void (*cb)(void*));

void btm_read_local_addr_complete(unsigned char* p);

int BTM_ReadLocalVersion(unsigned short* p);

int BTM_SetDeviceClass(void* p);

void *BTM_ReadDeviceClass(void);

unsigned char* BTM_ReadLocalFeatures(void);

int BTM_RegisterForDeviceStatusNotif(int v);

void btm_vsc_complete(void* src, short a, unsigned long n);

int BTM_RegisterForVSEvents(int v);

void btm_vendor_specific_evt(void* a, void* b);

int BTM_WritePageTimeout(int n);

extern unsigned char lbl_804CA2C8[];
extern unsigned char lbl_804CA2F4[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void btsnd_hcic_write_stored_key(void*, unsigned int, int, int);
int BTM_WriteStoredLinkKey(unsigned int mode, int arg, int flags, void (*callback)(void*));

extern char lbl_804CA320[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void LogMsg_1(const char *);
extern int btsnd_hcic_delete_stored_key(unsigned char *, unsigned char);
void BTM_DeleteStoredLinkKey(void *pv, int flag);

void btm_read_stored_link_key_complete(unsigned char* p);

void btm_write_stored_link_key_complete(unsigned char* p);

void btm_delete_stored_link_key_complete(unsigned char* p);

void btm_report_device_status(void* a);

void btm_discovery_db_init(void);

void btm_discovery_db_reset(void);

void btm_discovery_timeout(void);

int BTM_SetInquiryScanType(int a);

int BTM_SetPageScanType(int n);

int BTM_SetInquiryMode(int n);

#pragma dont_inline on
int BTM_IsInquiryActive(void);

int BTM_CancelRemoteDeviceName(void);

int BTM_IsAclConnectionUp(unsigned char* p);
unsigned char* BTM_InqDbRead(unsigned char* p);

#pragma opt_propagation off
unsigned char* BTM_InqDbFirst(void);
#pragma opt_propagation reset

#pragma dont_inline on
void btm_inq_db_init(void);

int btm_inq_find_bdaddr(unsigned char *key);

#pragma dont_inline reset

void btm_inq_rmt_name_failed(void);

void btm_init(void);

int BTM_PmRegister(int flags, void *idxp, void *cbp);

void fn_803F6E70_tmp(int flags, void *idxp, void *cbp) {
    unsigned char *idx = idxp;
    int i;
    unsigned char *p;
    if (flags & 4) {
        if (*idx >= 2) return;
        btm_cb[*idx * 8 + 0x558] = 0;
        return;
    }
    p = btm_cb;
    for (i = 0; i < 2; i++, p += 8) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cbp == 0) return;
                *(void**)(btm_cb + i * 8 + 0x554) = cbp;
            }
            btm_cb[i * 8 + 0x558] = flags;
            *idx = i;
            return;
        }
    }
}

int BTM_ReadPowerMode(void *key, unsigned char *out);

void btm_pm_reset(void);

void btm_pm_sm_alloc(int i);

void btm_pm_proc_cmd_status(int a);

void btm_sco_init(void);

extern void BTM_ChangeEScoLinkParms(unsigned int, unsigned char *, unsigned short, unsigned short);
void btm_sco_connected(unsigned char kind, unsigned char *key, unsigned short id, unsigned char *out);

#pragma global_optimizer reset
int BTM_RemoveSco(unsigned int i);

void btm_remove_sco_links(void *k);

void btm_sco_acl_removed(void *key);

void* btm_route_sco_data(void* p);

int btm_is_sco_active(unsigned int a);

#pragma global_optimizer off
int btm_num_sco_links_active(void);
#pragma global_optimizer reset
int btm_is_sco_active_by_bdaddr(void* mac);

#pragma optimize_for_size on
int BTM_SecRegister(unsigned int* s);
#pragma optimize_for_size reset

#pragma optimize_for_size on
int BTM_SecAddRmtNameNotifyCallback(unsigned int v);
#pragma optimize_for_size reset
extern unsigned char lbl_804CA940[];
extern int btsnd_hcic_write_pin_type(int);
extern int btsnd_hcic_write_auth_enable(unsigned char);
extern int btsnd_hcic_write_encr_mode(int);
#pragma optimize_for_size on
int BTM_SecDeleteRmtNameNotifyCallback(unsigned int id);
#pragma optimize_for_size reset
void BTM_SetPinType(int a, void *b, int c);

void BTM_PINCodeReply(void* self, int b, int c, void* d, void* e);

void btm_sec_init(int v);

void btm_sec_dev_reset(void);

void btm_sec_abort_access_req(unsigned int id);

int btm_sec_is_bonding(unsigned int id);

int btm_sec_disconnect(unsigned int id, int arg);

void btm_sec_pin_code_request_timeout(void);

void btm_sec_update_clock_offset(unsigned int id, unsigned short v);

extern unsigned char btm_sec_execute_procedure(unsigned char *);
extern unsigned char lbl_804CB29C[];
extern void LogMsg_0(int, const char *);
unsigned char btm_sec_collision_timeout(void);

void* btm_read_trusted_mask(void* key);

void btu_hcif_connection_comp_evt(unsigned char *p);

#pragma global_optimizer off
void btu_hcif_connection_request_evt(unsigned char* p);

void btu_hcif_link_key_notification_evt(unsigned char *p);

#pragma global_optimizer reset
void BTE_Init(void);

extern unsigned short SDP_GetLocalDiRecord(unsigned short *, int *);
extern unsigned short SDP_SetLocalDiRecord(unsigned char *, int *);
extern void SDP_AddUuidSequence(unsigned int, unsigned short, int, unsigned short *);
extern int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
int WBT_ExtCreateRecord(void);

extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
void GAP_Init(void);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
#pragma optimize_for_size on
void GAP_Init(void);
#pragma optimize_for_size reset

#pragma push
#pragma optimization_level 2
void gap_conn_init(void);
#pragma pop

extern void btm_cback_803FD850(int, int);
void gap_btm_cback0(int a);

int gap_convert_btm_status(unsigned int param_1);

int btsnd_hcic_inquiry(unsigned char *param_1, unsigned char param_2, unsigned char param_3);

int btsnd_hcic_inq_cancel(void);

#pragma optimize_for_size on
int btsnd_hcic_per_inq_mode(int a, unsigned short b, const unsigned char *c, unsigned char d, unsigned char e);

unsigned char btsnd_hcic_create_conn(unsigned char *k, int a, int b, int c, int d, int e);

unsigned char btsnd_hcic_disconnect(unsigned short a, int b);
#pragma optimize_for_size reset
int btsnd_hcic_add_SCO_conn(int a, unsigned short b);
#pragma scheduling reset
void btsnd_hcic_accept_conn(unsigned char *p, unsigned char *k, unsigned char c);

void btsnd_hcic_reject_conn(unsigned char *p, unsigned char *k, unsigned char c);

int btsnd_hcic_link_key_neg_reply(unsigned char *k);

int btsnd_hcic_pin_code_neg_reply(unsigned char *s);

int btsnd_hcic_change_conn_type(unsigned short a, unsigned short b);

int btsnd_hcic_auth_request(unsigned short a);
#pragma optimize_for_size on
int btsnd_hcic_set_conn_encrypt(unsigned short a, unsigned char b);

int btsnd_hcic_rmt_name_req(unsigned char* k, unsigned char a, unsigned char b, unsigned short c);

#pragma optimize_for_size on
unsigned char btsnd_hcic_rmt_name_req_cancel(void *addr);
#pragma optimize_for_size reset
int btsnd_hcic_rmt_features_req(unsigned short a);
#pragma global_optimizer reset
int btsnd_hcic_rmt_ver_req(unsigned short v);
#pragma optimize_for_size reset
int btsnd_hcic_read_rmt_clk_offset(unsigned short v);

void btsnd_hcic_reject_esco_conn(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_hold_mode(unsigned char *p, int a, int b, unsigned short c);

#pragma schedule on
int btsnd_hcic_sniff_mode(unsigned char *p, int a, int b, int c, int d, unsigned short e);

#pragma global_optimizer reset
int btsnd_hcic_exit_sniff_mode(unsigned char *p, unsigned int value);

int btsnd_hcic_park_mode(unsigned char *p, int a, int b, unsigned int value);

int btsnd_hcic_exit_park_mode(unsigned char *p, unsigned int value);
#pragma global_optimizer off
int btsnd_hcic_switch_role(unsigned char *addr, unsigned char mode);
#pragma global_optimizer reset
int btsnd_hcic_write_policy_set(int first, unsigned short second);

#pragma global_optimizer off
int btsnd_hcic_reset(void);

int btsnd_hcic_write_pin_type(int a);

#pragma global_optimizer reset
void btsnd_hcic_read_stored_key(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_delete_stored_key(unsigned char* k, unsigned char c);
#pragma global_optimizer reset
void btsnd_hcic_write_page_tout(void *buffer, int value);

void btsnd_hcic_write_scan_enable(void *buffer, int value);

void btsnd_hcic_write_pagescan_cfg(unsigned char *p, unsigned int value, unsigned int second);

void btsnd_hcic_write_inqscan_cfg(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_write_auth_enable(unsigned char c);

#pragma optimize_for_size on
int btsnd_hcic_write_encr_mode(int value);
#pragma optimize_for_size reset
void btsnd_hcic_write_dev_class(void *packet, void *data);

void btsnd_hcic_write_auto_flush_tout(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_set_host_buf_size(int a, int b, int c, unsigned int e);

int btsnd_hcic_write_link_super_tout(int a, unsigned int b);

#pragma optimize_for_size on
void btsnd_hcic_write_cur_iac_lap(unsigned char *p, int count, unsigned char *data);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_ver(void);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_features(void);
#pragma schedule reset

#pragma schedule reset
void btsnd_hcic_read_buffer_size(unsigned char *p);

#pragma optimize_for_size on
int btsnd_hcic_read_bd_addr(void);
#pragma optimize_for_size reset
int btsnd_hcic_get_link_quality(unsigned short a);
int btsnd_hcic_read_rssi(unsigned short a);

void btsnd_hcic_write_inqscan_type(void *buffer, int value);

void btsnd_hcic_write_inquiry_mode(void *buffer, int value);

void btsnd_hcic_write_pagescan_type(void *buffer, int value);

extern void rfc_mx_sm_execute(void *, int, unsigned short *);
extern unsigned char hd_cb[];
extern unsigned char hh_cb[];
extern void SDP_InitDiscoveryDb(void *, int, int, void *, int, int);
extern int SDP_ServiceSearchRequest(int, int, int (*)(int, int));
extern void hidd_proc_repage_timeout(void);
void HID_DevInit(void);

int hidd_conn_initiate(void);

void hidd_proc_repage_timeout(void);

void hidd_pm_inact_timeout(void);

extern const char lbl_804CB708[], lbl_804CB720[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char hh_cb[];
void HID_HostInit(void);

extern unsigned int hidh_conn_reg(void);
unsigned int HID_HostRegister(int callback);

extern void btu_stop_timer(int value);
extern unsigned char hidh_conn_disconnect(unsigned int index);
#pragma optimize_for_size on
unsigned char HID_HostRemoveDev(unsigned int id);
#pragma optimize_for_size reset
extern int hidh_conn_initiate(unsigned int);
int HID_HostOpenDev(unsigned int id);

extern unsigned char hidh_conn_disconnect(unsigned int);
#pragma optimize_for_size on
unsigned char HID_HostCloseDev(unsigned int id);

unsigned char hidh_conn_disconnect(unsigned int index);

extern const char lbl_804CBBB8[], lbl_804CBBF0[];
void hidh_l2cif_cong_ind_80402F60(unsigned int id, int on);

#pragma optimize_for_size reset

extern void L2CA_Deregister(int);
void hidh_conn_dereg(void);

extern void l2cu_release_rcb(unsigned char *);
void L2CA_Deregister(int handle);

#pragma global_optimizer off
int L2CA_ConfigReq(void *handle, unsigned char *data);

extern char lbl_804CBFFC[];
extern char lbl_804CC028[];
int L2CA_ConfigRsp(void *arg, unsigned short *data);

#pragma global_optimizer reset
extern unsigned char lbl_804CC054[], lbl_804CC078[];
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
int L2CA_DisconnectReq(void *arg);

extern unsigned char lbl_804CC0A4[], lbl_804CC0C8[];
int L2CA_DisconnectRsp(void *arg);

int L2CA_SetIdleTimeout(int arg, int value, int flag);

unsigned char L2CA_SetTraceLevel(unsigned int v);

int App_MEMalloc();
void L2CA_RegisterCompression(void);

extern void l2c_csm_closed_804044CC(void *, int, void *);
extern void l2c_csm_orig_w4_sec_comp_80404760(void *, int, void *);
extern void l2c_csm_term_w4_sec_comp_804048D0(void *, int, void *);
extern void l2c_csm_w4_l2cap_connect_rsp_80404A38(void *, int, void *);
extern void l2c_csm_w4_l2ca_connect_rsp_80404C7C(void *, int, void *);
extern void l2c_csm_config_80404E54(void *, int, void *);
extern void l2c_csm_open_8040521C(void *, int, void *);
extern void l2c_csm_w4_l2cap_disconnect_rsp_80405478(void *, int, void *);
extern void l2c_csm_w4_l2ca_disconnect_rsp_8040565C(void *, int, void *);
void l2c_csm_execute(void *entry, int event, void *data);

#pragma opt_loop_invariants off
void l2c_link_sec_comp(void *address, int unused, unsigned int enabled);
int l2c_link_hci_disc_comp(unsigned short id, int reason);

int l2c_link_hci_qos_violation(unsigned short id);

void l2c_link_processs_num_bufs(unsigned short v);

#pragma global_optimizer off
int l2cap_link_chk_pkt_end(void);
#pragma global_optimizer reset
void l2c_link_role_changed(void *id, unsigned char value);

void l2c_link_role_change_failed(void);

void l2c_pin_code_request(void *key);

extern void l2c_link_timeout(void *);
extern void l2c_process_held_packets(int);
#pragma global_optimizer off
void l2c_process_timeout(void *message);

extern void l2c_link_adjust_allocation(int, void *);
void *l2cu_allocate_lcb(void *id);

char *l2cu_find_lcb_by_bd_addr(void *key);

char *l2cu_find_lcb_by_handle(unsigned short id);

#pragma global_optimizer reset

unsigned char l2cu_get_conn_role(void);

unsigned char *l2cu_build_header(unsigned short a, int b, int c, int d);

void l2cu_send_peer_connect_req(int param_1);

void l2cu_send_peer_connect_rsp(unsigned char *p, unsigned short a, unsigned short b);

void l2cu_reject_connection(unsigned char *p, int a, int b, unsigned short c);

void WPADControlMotor(int, int);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void GKI_enqueue(void *, void *);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void l2cu_send_peer_disc_rsp(unsigned char *p, int a, int b, unsigned short c);

void l2cu_send_peer_info_rsp(void *self, int flags, unsigned short value);

void *l2cu_find_ccb_by_cid(int owner, void *arg);

#pragma optimize_for_size on
unsigned char *l2cu_allocate_rcb(unsigned short value);
#pragma optimize_for_size reset

void l2cu_release_rcb(unsigned char* p);

extern char lbl_804CDEE8[];
extern char lbl_804CDEF8[];
#pragma global_optimizer off
#pragma optimize_for_size on
unsigned char *l2cu_find_rcb_by_psm(int handle);
#pragma optimize_for_size reset
#pragma global_optimizer reset
void l2cu_process_peer_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_process_our_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_device_reset(void);

extern unsigned char* BTM_ReadLocalFeatures(void);
extern unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btsnd_hcic_create_conn(unsigned char*, int, int, int, int, int);
extern void LogMsg_0(int, const char*);
extern void btu_start_timer(void*, short, int);
extern void l2cu_release_lcb(void*);
extern char lbl_804CD250[];
void l2cu_create_conn_after_switch(void *self);

int l2cu_find_lcb_by_state(int id);

void RFCOMM_Init(void);

void PORT_StartInd(void *self);

#pragma global_optimizer off
void PORT_ControlCnf(unsigned char *self);

void PORT_LineStatusInd(unsigned char *self, unsigned int param_2, unsigned int param_3);

#pragma global_optimizer reset
void PORT_DlcReleaseInd(unsigned char *self, unsigned int index);

void PORT_CloseInd(unsigned int id);

void Port_TimeOutCloseMux(unsigned int id);

extern const char lbl_804CD6A8[];
extern void rfc_check_mcb_active(unsigned char *);
void port_release_port(unsigned char *self);

#pragma global_optimizer off
unsigned char *port_find_mcb_dlci_port(unsigned char *p, unsigned int index);
#pragma global_optimizer reset
unsigned char *port_find_dlci_port(unsigned int id);
#pragma optimize_for_size reset
int port_flow_control_user(unsigned char *entry);

unsigned int port_get_signal_changes(unsigned char *entry, unsigned int old, unsigned int value);

extern void L2CA_Register(int);
extern void RFCOMM_ConnectInd(int, int, unsigned int, unsigned char);
extern void RFCOMM_ConnectCnf(void);
extern void RFCOMM_ConfigInd(void);
extern void RFCOMM_ConfigCnf(void);
extern void RFCOMM_DisconnectInd(void);
extern void RFCOMM_QoSViolationInd(void);
extern void RFCOMM_BufDataInd(void);
extern void RFCOMM_CongestionStatusInd(void);
#pragma global_optimizer off
void rfcomm_l2cap_if_init(void);

void RFCOMM_ConnectInd(int a, int b, unsigned int c, unsigned char d);

#pragma global_optimizer reset
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
void RFCOMM_QoSViolationInd(void);

extern unsigned char rfc_cb[];
extern char lbl_804CA8A8[];
void rfc_save_lcid_mcb(unsigned int v, int i);

void rfc_mx_sm_execute(void* self, int event, unsigned short* data);

extern int _initialized;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern void rfc_mx_sm_execute(void*, int, unsigned short*);
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
void rfc_port_sm_execute(int self, int event, int data);
#pragma global_optimizer reset
void rfc_process_rls(unsigned char *p, int status, unsigned char *event);
#pragma global_optimizer reset
void rfc_process_nsc(void);

void rfc_process_test_rsp(int a, void* b);

void rfc_process_fcon(unsigned char *p, int status);

void rfc_process_fcoff(unsigned char *p, int status);

void rfc_process_l2cap_congestion(unsigned char *p, int mode);

void rfc_set_port_state(unsigned char *out, unsigned char *in);

void RFCOMM_StartRsp(void *self, unsigned short value);

void RFCOMM_DlcEstablishReq(unsigned char *p, unsigned int index);

void RFCOMM_DlcEstablishRsp(unsigned char *self, unsigned int index, int unused, unsigned short status);

extern void rfc_send_pn(char *, int, int, int, int, int);
void RFCOMM_ParNegRsp(char *self, int a, int b, int c, int e);

void RFCOMM_PortNegReq(unsigned char *self, unsigned int index, int mode);

void RFCOMM_PortNegRsp(char *self, int a, int b, int c);

void RFCOMM_ControlReq(unsigned char *self, unsigned int index, int mode);

#pragma global_optimizer off
void RFCOMM_FlowReq(unsigned char *p, unsigned int index, int enabled);
#pragma global_optimizer reset
void RFCOMM_LineStatusReq(unsigned char *p, unsigned int index, unsigned int arg);

extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
void RFCOMM_DlcReleaseReq(unsigned char *p, unsigned int index);

void RFCOMM_DataReq(unsigned char *p, unsigned int index, int event);

#pragma optimize_for_size on
void rfc_send_sabme(unsigned char *entry, unsigned char channel);

#pragma global_optimizer off
void rfc_send_ua(unsigned char *self, unsigned char channel);

void rfc_send_dm(unsigned char *self, unsigned int flag, int level);

#pragma global_optimizer reset
void rfc_send_disc(unsigned char *self, unsigned char channel);

void rfc_send_pn(char *self, int a, int flag, int b, int c, int d);

#pragma optimize_for_size reset
void rfc_send_fcon(unsigned char *self, int flag);

void rfc_send_fcoff(unsigned char *p, int flag);

void rfc_send_rls(unsigned char *p, unsigned int size, int flag, unsigned int config);

void rfc_send_test(unsigned char *p, int flag, unsigned char *packet);

extern const unsigned char rfc_crctable[];
unsigned char rfc_calc_fcs(unsigned short count, const unsigned char *p);

unsigned char rfc_check_fcs(unsigned short count, const unsigned char *p, unsigned char value);

void rfc_release_multiplexer_channel(void *self);

void rfc_timer_start(void *self, int arg);

void rfc_timer_stop(int self);

void rfc_port_timer_start(unsigned char *entry, int ticks);

extern const char lbl_804CDF18[];
extern const char lbl_804CDF3C[];
void rfc_port_timer_stop(unsigned char *entry);

void rfc_check_mcb_active(unsigned char *self);

void rfcomm_process_timeout(unsigned char *timer);

#pragma global_optimizer off
void rfc_sec_check_complete(void* unused, unsigned char* self, unsigned char v);
#pragma global_optimizer reset
void rfc_inc_credit(unsigned char* self, unsigned short v);
#pragma global_optimizer reset
void rfc_dec_credit(unsigned char* self);

void rfc_check_send_cmd(unsigned char *self, int packet);

int SDP_ServiceSearchRequest(int a, int b, int (*c)(int, int));

int SDP_ServiceSearchAttributeRequest(int a, int b, int c);

char *SDP_FindAttributeInRec(char *p, unsigned int id);

#pragma optimize_for_size on
void *SDP_FindServiceInDb(void *self, unsigned id, void *after);
#pragma optimize_for_size reset
extern unsigned char sdp_cb[];
unsigned char SDP_SetTraceLevel(unsigned int v);

unsigned int* sdp_db_find_record(unsigned int key);

unsigned char* sdp_db_find_attr_in_rec(unsigned char* p, unsigned int lo, unsigned int hi);

int SDP_CreateRecord(void);

extern const char lbl_804CE004[];
int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
void SDP_AddUuidSequence(unsigned int a0, unsigned short a1, int count, unsigned short *src);

#pragma global_optimizer off
void sdp_disc_connected(unsigned char *p);

void* add_record(unsigned char* self, void* data);

extern char *sdpu_allocate_ccb();
extern int L2CA_ConfigReq(void *, unsigned char *);
extern char lbl_804CE238[];
void sdp_connect_ind(unsigned char *src, unsigned short id, int a3, void *a4);

void sdp_data_ind(int id, int arg);

extern char lbl_804CE37C[];
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern char lbl_804CE498[];
extern char lbl_804CE4C8[];
extern char lbl_804CE4F0[];
extern void sdpu_release_ccb(unsigned char *);
extern char *sdpu_find_ccb_by_cid(unsigned int);
void sdp_disconnect(unsigned char *self, unsigned short status);

void sdp_disconnect_cfm(int id);

void sdp_conn_timeout(unsigned char *self);

char *sdpu_find_ccb_by_cid(unsigned int id);

#pragma optimize_for_size on
#pragma opt_lifetimes off
char *sdpu_allocate_ccb(void);
#pragma opt_lifetimes reset
#pragma optimize_for_size reset
void sdpu_release_ccb(unsigned char *self);

#pragma global_optimizer off
unsigned char find_uuid_in_seq(unsigned char *p, int size, int a, int b, int depth);
unsigned char sdpu_compare_uuid_arrays(const void *a, unsigned alen, const void *b, unsigned blen);

const unsigned char *sdpu_get_len_from_type(const unsigned char *p, unsigned flags, unsigned *out);

extern const unsigned char sdp_base_uuid[];
int sdpu_is_base_uuid(const unsigned char *arg0);

#pragma global_optimizer reset

unsigned char sdpu_compare_uuid_with_attr(unsigned char *key, unsigned char *entry);

void sdpu_sort_attr_list(unsigned int count, unsigned char *data);

#pragma push
#pragma optimize_for_size on
void USB_LOG(const char *fmt, ...);
#pragma pop
void USB_ERR(const char *fmt, ...);

#pragma global_optimizer reset
int IUSB_CloseLib(void);

void IUSB_WriteIntrMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

#pragma push
#pragma optimize_for_size on
void IUSB_ReadBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

extern void DCFlushRange(void *addr, unsigned long len);
void IUSB_WriteBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

void IUSB_WriteCtrlMsgAsync(int a, int b, int c, int d, int e, unsigned long len, void *buf, int h, int i);

#pragma pop

extern void DEBUGPrint(const char *fmt, ...);
extern const char lbl_804CED34[];
int noAlloc(void);

extern const char lbl_804CED50[];
int noFree(void);

int WPADiManageHandler0(void *arg0, void *arg1);

void WPADInit(void);

void WPADStartFastSimpleSync(void);

void WPADStopSimpleSync(void);

extern int WUDSetSyncSimpleCallback(int);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
void WPADSetSimpleSyncCallback(int value);

void WPADRegisterAllocator(void);

void WPADGetWorkMemorySize(void);

int WUDGetStatus(void);
int WPADGetStatus(void);

unsigned char fn_80418770(int index);

unsigned char WPADGetSensorBarPosition(void);

extern unsigned int _WUDGetDevAddr(unsigned int index);
void setupCallback(int index, int channel);

void WPADiRecvCallback(int index);

void WPADGetAccGravityUnit(int index, int type, unsigned short *out);

extern unsigned char *_wpdcb[];
void DisconnectCallback(int index, int channel);

extern unsigned char _scArray[];
extern unsigned char _scFlush;
extern void WPADControlLed(int, int, void (*)(int, int));
void DisconnectCallback(int, int);
void WPADDisconnect(int index);

int WPADProbe(int index, int* out);

extern char lbl_804CEF6C[];
extern char lbl_804CEF88[];
extern char lbl_804CEFA4[];
int WPADSetSamplingCallback(int idx, int value);

int WPADSetConnectCallback(int idx, int value);

int WPADSetExtensionCallback(int idx, int value);

int WPADGetDataFormat(int index);

int fn_8041D6B8(void *, unsigned int, unsigned char, int);
int fn_80419C34(int index, unsigned int value);

void __infoCallback(int index, int status);

void WPADControlMotor(int index, int enabled);

void WPADEnableMotor(int enable);

extern unsigned int _rumble;
unsigned int WPADIsMotorEnabled(void);

#pragma global_optimizer off
int WPADSaveConfig(void (*callback)(int));
#pragma global_optimizer reset
unsigned int WPADGetLatestIndexInBuf(int index);

void WPADiExcludeButton(void *a);

int WPADIsSpeakerEnabled(int index);

unsigned char WPADGetSpeakerVolume(void);

#pragma global_optimizer off
extern unsigned char _speakerVolume;
void WPADSetSpeakerVolume(unsigned int value);

int IsBusyStream(int index);
int WPADCanSendStreamData(int index);

#pragma global_optimizer reset

extern unsigned char _dpdSensitivity;
unsigned char WPADGetDpdSensitivity(void);

int WPADIsDpdEnabled(int index);

char *l2cu_find_lcb_by_bd_addr(void *);
void l2cu_create_conn_after_switch(void *);
void __dpdCb(int index);

void WPADiClearQueue(unsigned char *p);

#pragma global_optimizer off
int WPADiHIDParser(void *p, unsigned char *event);
#pragma global_optimizer reset
void __a1_3d_data_type(void);

void __a1_unused_report(void);

void DEBUGPrint(const char *fmt, ...);

int App_MEMalloc(void *p);

void App_MEMfree(int a);

void SyncFlushCallback(int a);

void DeleteFlushCallback(int a);

void ShutFlushCallback(int a);

void InitFlushCallback(int a);

extern unsigned char __WUDHandlerStack[];
extern void SyncHandler(void);
int SyncHandler0(void *arg0, void *arg1);

int WUDiTerminateDevice(void);

extern void WUDiRemoveDevice(void *);
int WUDiDeleteDevice(void);

extern void DeleteAllHandler_80425478(void);
int DeleteAllHandler0(void *arg0, void *arg1);

extern void EnableStackHandler(void);
int EnableStackHandler0(void *arg0, void *arg1);

extern void InitHandler(void);
int InitHandler0(void *arg0, void *arg1);

extern unsigned int _readNand;
extern int SCSetBtCmpDevInfoArray(void *);
void ShutdownHandler(void);

extern void ShutdownHandler(void);
int ShutdownHandler0(void *arg0, void *arg1);

void WUDRegisterAllocator(int a, int b);

#pragma dont_inline on
void WUDGetAllocatedMemSize(void);

extern char lbl_804CE37C[], lbl_804CE498[], lbl_804CE4C8[], lbl_804CE4F0[];
int WUDGetStatus(void);

unsigned char WUDGetBufferStatus(void);

#pragma global_optimizer off
void WUDSetSniffMode(int channel, int size);
#pragma global_optimizer reset
int WUDSetSyncSimpleCallback(int value);

extern char lbl_804D0D3C[];
extern char lbl_804D09D4[];
extern char lbl_804D09E4[];
extern char lbl_804D0A08[];
extern void StartSyncDevice(int, int, int, int);
void WUDStartFastSyncSimple(void);

extern const char lbl_804D0D70[];
extern int _abortSync;
extern void BTA_DmSearchCancel(void);
#pragma global_optimizer off
int WUDCancelSyncDevice(void);

#pragma global_optimizer off
int WUDStopSyncSimple(void);
#pragma global_optimizer reset
void *WUDSetHidRecvCallback(void *callback);

void *WUDSetHidConnCallback(void *callback);

void WUDSetVisibility(unsigned char a, unsigned char b);

#pragma global_optimizer reset
void reset_again_cb(void);

extern void BTM_DeviceReset(unsigned int);
extern void BTM_VendorSpecificCommand(unsigned short, unsigned char, unsigned char *, void (*)(int));
extern void reset_again_cb(void);
extern unsigned char patch_install[];
extern unsigned char install_num;
extern unsigned char patch_num;
void install_patch_cb(int a);

void* WUDiGetDevInfo(void* key);

extern int fn_80434B9C(void*, void*);
extern const char lbl_804D1074[];
void* WUDiGetNewDevInfo(void);

int WUDIsBusy(void);

void CleanupCallback(int a);

extern char lbl_804D14A8[];
extern char lbl_804D14C4[];
extern unsigned int _dev_handle_to_bda[];
void WUDDeviceStatusCallback(unsigned int status);

unsigned int _WUDGetDevAddr(unsigned int index);

#pragma global_optimizer off
int _WUDGetQueuedSize(signed char chan);

extern unsigned short _dev_handle_notack_num[];
int _WUDGetNotAckedSize(signed char chan);

#pragma global_optimizer reset
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
unsigned char _WUDGetLinkNumber(void);

#pragma global_optimizer off
void bta_hh_co_data(int event, void *data, int length, int a, int b, int status);

void bta_hh_co_open(void);

void bta_hh_co_close(void);

#pragma global_optimizer reset
int bta_dm_co_get_compress_memory(void);

void WUD_DEBUGPrint(const char *fmt, ...);

extern unsigned char lbl_805526E8[];
extern void fn_804293FC(int, void*, int);
void fn_804293EC(int a);

#pragma fp_contract off
void fn_8042957C(int index, float x, float y);
#pragma fp_contract reset
void fn_8042960C(int i, float a, float b);

extern unsigned char lbl_80552988[];
void fn_80429628(int i, float a, float b);

void fn_80429644(int i, float a, float b);

void fn_80429660(int idx, float a, float b);

#pragma fp_contract off
void fn_804299E4(unsigned char *self, float *value, float target);
#pragma fp_contract reset
extern float lbl_805574C0;
extern float kp_err_dist_min;
extern float kp_dist_vv1;
void fn_8042C2F8(void);

#pragma fp_contract reset

void fn_8042C398(int param_1);

void fn_8042C3B4(int i);

void fn_8042C6A8(int index, int result);

int TPLGet(unsigned char* p, unsigned int idx);

extern float lbl_805574C0, kp_err_dist_min, kp_dist_vv1;
extern const float lbl_8055F7CC;
extern const char lbl_80557520[];
extern const char lbl_804D1B08[];
extern const char lbl_80557520[8];
int ARCInitHandle(unsigned int *data, unsigned int *archive);

int ARCFastOpen(unsigned int *archive, int index, unsigned int *entry);

int ARCGetStartAddrInMem(unsigned int* p);

unsigned int ARCGetLength(const unsigned int *words);

int ARCClose(void);

int ARCChangeDir(unsigned char* p);

int ARCOpenDir(unsigned char *p, int a2, int *out);

int ARCReadDir(int* p, int* out);

int ARCCloseDir(void);

int THPInit(void);

void init__Q210homebutton15FrameControllerFifff(unsigned char *p, int mode, float a, float b, float c);

void initFrame__Q210homebutton15FrameControllerFv(unsigned char *self);

extern char __vt__Q210homebutton18GroupAnmController[];
void __ct__Q210homebutton18GroupAnmControllerFv(void **o);

void *__dt__Q210homebutton18GroupAnmControllerFv(void *p, int f);

void do_calc__Q210homebutton18GroupAnmControllerFv(char* self);

int isVisible__Q310homebutton3gui9ComponentFv(void);

extern unsigned char* lbl_80557408;
extern unsigned char lbl_804C9A9C[];
unsigned char isPointed__Q310homebutton3gui9ComponentFi(unsigned char* p, int n);

void onMove__Q310homebutton3gui9ComponentFff(void);

#pragma global_optimizer off
void onEvent__Q310homebutton3gui7ManagerFUlUlPv(void *self);
void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void);

int getID__Q310homebutton3gui9ComponentFv(char* p);

void setPointed__Q310homebutton3gui9ComponentFib(int param_1, int param_2, unsigned char param_3);

extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb();
extern void bta_dm_inq_cmpl_cb();
void onPoint__Q310homebutton3gui9ComponentFv(void);

void offPoint__Q310homebutton3gui9ComponentFv(void);

void *__dt__Q310homebutton3gui7ManagerFv(unsigned char *p, int flag);

#pragma optimize_for_size on
void init__Q310homebutton3gui7ManagerFv(unsigned char *p);
#pragma optimize_for_size reset
void init__Q310homebutton3gui9ComponentFv(unsigned char *p);

extern void *fn_800733C4(int);
extern void fn_80449F84(void *, void *);
void addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(char *self, char *obj);

void setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager(void* self, unsigned int v);

void fn_804317F8(unsigned char *p, void *obj);

unsigned int getComponent__Q310homebutton3gui7ManagerFUl(unsigned char *p, int index);

unsigned char isTriggerTarger__Q310homebutton3gui9ComponentFv(unsigned char* p);

void onTrig__Q310homebutton3gui9ComponentFUlR3Vec(void *state, unsigned int mask, float *position);

void calc__Q310homebutton3gui7ManagerFv(unsigned char* self);
#pragma frame_pointer reset
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
void calc__Q310homebutton3gui9InterfaceFv(void);

void draw__Q310homebutton3gui7ManagerFv(unsigned char *p);

extern void bta_dm_discover_next_device(void);
extern unsigned char lbl_804C90A0[];
void draw__Q310homebutton3gui9InterfaceFv(void);

void setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb(unsigned char *p, void *arg);
#pragma global_optimizer reset
#pragma optimize_for_size reset
void setTriggerTarget__Q310homebutton3gui9ComponentFb(unsigned char* p, unsigned char v);

void *__dt__Q310homebutton3gui13PaneComponentFv(void *p, int f);

void *__dt__Q310homebutton3gui9ComponentFv(void *p, int f);

extern unsigned int lbl_80553FF0;
void fn_80431DCC(void *self, unsigned char *arg);

void fn_80431DF0(void **o, unsigned char *a);

void fn_80432098(int a, int b);

extern char lbl_80554208[];
void *fn_804320A0(void);

extern unsigned int btm_esco_defaults[];
void fn_804320AC(int **o, unsigned char *a);

#pragma frame_pointer off
unsigned int fn_804321E0(unsigned char *self, unsigned int key);

#pragma global_optimizer off
void setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb(unsigned char *self, int arg);
#pragma global_optimizer reset

int getDrawInfo__Q310homebutton3gui11PaneManagerFv(char* p);

unsigned char fn_804326FC(void *);
int fn_80432708(int *);
int fn_804325FC(void *arg0);

unsigned char fn_804326FC(void* p);

int fn_80432708(int* p);

int isVisible__Q310homebutton3gui13PaneComponentFv(int param_1);

void draw__Q310homebutton3gui9InterfaceFRA3_A4_f(void);

void create__Q310homebutton3gui9InterfaceFv(void);

int update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv(void);

void setDraggingButton__Q310homebutton3gui9ComponentFUl(void* self, int value);

void onDrag__Q310homebutton3gui9ComponentFff(void);

int getPane__Q310homebutton3gui13PaneComponentFv(char *p);

#pragma global_optimizer off
void setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler(void **self, void ***obj);
#pragma global_optimizer reset
void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(int* p, int v);

int update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv(void);

void fn_80432844(void *self, void *arg);

void soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext(void);

#pragma global_optimizer off
unsigned char *fn_80432ADC(unsigned char *self, int index, int value);
#pragma global_optimizer reset
void clrKpadButton__Q210homebutton10ControllerFv(unsigned char* p);

void setInValidPos__Q210homebutton10ControllerFv(unsigned char* p);

void fn_80432E3C(void *self);


void fn_80432E4C(void);

void fn_80432E50(void* p, float f);

void fn_804341B8(void *, int, int);
void fn_8043284C(void);
void fn_80432960(void);
extern const float lbl_804959D8;
void Play__Q210homebutton9RemoteSpkFliSc(int, int, int, int);
long long OSGetTime(void);
void fn_80432E58(unsigned char *self, int value);

extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(void *);
extern void fn_80442CF4(void *, void *);
int fn_80432EF4(int *self, int arg);

void fn_80432F54(unsigned char* p);

extern int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);
void fn_8043319C(void *self);

void getController__Q210homebutton10ControllerFv(void);

void fn_804331B0(char *p);

#pragma global_optimizer off
void stopMotor__Q210homebutton10ControllerFv(unsigned char *p);

int fn_80433244(int *self, int arg);
#pragma optimize_for_size reset

#pragma global_optimizer reset
void ControllerCallback__Q210homebutton10ControllerFll(int i, int status);

int getBatteryFlag__Q210homebutton10ControllerCFv(int* p);

void clrBatteryFlag__Q210homebutton10ControllerFv(int* p);

extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
void fn_80433598(int *p);

extern void fn_80433330(void);
extern unsigned int OS_BUS_CLOCK;
void fn_80433724(unsigned char *p, int arg);

void fn_804337F8(unsigned char *p);

extern void OSGetAlarmUserData(void);
extern void fn_8043387C(int, int);
extern void fn_8043398C(void);
extern char *spInstance__Q210homebutton9RemoteSpk;
extern void WPADControlSpeaker(void *, int, void (*)(void));
void DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

extern void fn_8043398C(void);
void DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char* base, int i);

int isPlayingId__Q210homebutton9RemoteSpkCFli(void *self, int index, int value);

int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);

extern char *lbl_80554198;
extern char *spInstance__Q210homebutton9RemoteSpk;
extern char __vt__Q210homebutton9RemoteSpk[];
extern void OSSendMessage(void *, int, int);
extern int ARCInitHandle(unsigned int *, unsigned int *);
void fn_80433DB8(void);

extern int BTM_IsDeviceUp(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
void fn_80434398(void);

extern void fn_8044CEA0(void (*callback)(void));
void fn_8043469C(void (*cb)(void));

int MEMAllocFromAllocator(void *, int);
int MEMAllocFromAllocator(void *p, int value);
int fn_804346A0(int value);

void fn_804347E8(void);

void fn_80434818(void *p);

unsigned char *fn_80434D60(void);
void fn_80438080(void);
void fn_80434854(void);
int fn_8043C6CC();
void fn_80434878(void);

extern void* fn_8043C6E8(void* self, void* id);
void fn_8043489C(void* arg0);

void fn_8043C8CC(void);
void fn_804348D0(void);

unsigned char fn_804348F4(void);

void fn_80434918(unsigned char a, unsigned char b, unsigned char c);

void fn_8043496C(void *self, int a, int b);

void fn_8043CAD4();
void fn_804349C0(void);

void *fn_80434CA8(char *self, int flag);

void fn_80434D14(void* a);

unsigned char *fn_80434D60(void);

void fn_80435724(unsigned char *p);

void OSGetAlarmUserData(void);
void stopMotor__Q210homebutton10ControllerFv(unsigned char *);
void fn_804382BC(void);

extern void OSSetAlarmUserData(void *, int);
extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
extern void WPADStartFastSimpleSync(void);
extern void WPADStopSimpleSync(void);
#pragma opt_common_subs off
void fn_804382E0(void *alarm, void *context);
#pragma opt_common_subs reset
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_804383AC(int a);

int fn_8043C61C(unsigned char *p, const char *record);

int fn_8043C6CC(void* self);

void fn_80439890(void *, int, unsigned int *);
void fn_8043A6C0(void *, int);
void fn_8043B180(void *, int);
void fn_8043C80C(void **self, int unused, int event, unsigned int *flags);

void fn_8043CAC4(unsigned char* p, unsigned char a, unsigned char b, unsigned char c);

void fn_8043CAD4(unsigned char* p);

unsigned short fn_8043CDD8(const char *self);

extern float lbl_80495D90[];
extern unsigned char lbl_804D2F50[];
#pragma global_optimizer off
void fn_8043CDE4(unsigned char* p);

#pragma global_optimizer reset
#pragma global_optimizer reset
int *fn_8043CE1C(int *self, int flag);

void fn_8043D0F0(char *self, char *arg);

#pragma global_optimizer reset
void *fn_8043D68C(unsigned char *p, unsigned int key);

int strcasecmp(const signed char *left, const signed char *right);
int ARCChangeDir(unsigned char *p);
int ARCOpenDir(unsigned char *p, int a2, int *out);
int ARCReadDir(int *p, int *out);
int ARCCloseDir(void);
extern unsigned char lbl_804D2FD0[];
extern unsigned char lbl_804D2FD4[];
int fn_8043D6C0(unsigned char *self, int id);

void *fn_8043D8E4(int *self);

#pragma global_optimizer off
int fn_8043D940(char *self, unsigned int *handle, const char *name);
#pragma global_optimizer reset
extern void fn_8043D79C(void*, void*, int, int, int);
void fn_8043D9BC(unsigned char* self, int a, int b, int c);

extern int strcmp(const char *, const char *);
int fn_8043D9DC(char *self, char *name);

extern void* fn_80442E8C(void*);
extern char lbl_804D3050[];
void* fn_8043DA4C(void** p);

extern void fn_80442FB4(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_8043DA88(void *p, int flag);

extern long long fn_80443CE8(void *);
extern void DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(long long *, void *, int *);
void fn_8043DAE0(void ***self, char *other);

void *fn_8043DB50(void *self, int deleting);

extern char lbl_805541D0[];
void *fn_8043DB90(void);

char* nandGetHomeDir(void);

extern void wcsncpy(unsigned short *, const unsigned short *, int);
extern int wcscmp(const unsigned short *, const unsigned short *);
extern unsigned short lbl_805572A4[];
extern unsigned char lbl_805572A0[];
void NANDInitBanner(void *arg0, int arg1, const unsigned short *arg2, const unsigned short *arg3);

#pragma pop
// --- auto/text_8042C858.c
typedef struct { unsigned int unk0; unsigned int unk4; } WUObj_8042C858;
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    float unk1C;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
} WUEntry_8042C858;
extern void GXInitTexObj(unsigned int *, unsigned int, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, int);
extern void GXInitTexObjLOD(unsigned int *, unsigned int, unsigned int, float, unsigned int, unsigned int, float, float, float);