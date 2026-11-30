#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void scePadGetPortMax_0x10c300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("scePadGetPortMax_0x10c300");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::scePadGetPortMax(rdram, ctx, runtime); 
}
