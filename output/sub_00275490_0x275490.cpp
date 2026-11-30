#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00275490
// Address: 0x275490 - 0x275498
void sub_00275490_0x275490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275490_0x275490");
#endif

    switch (ctx->pc) {
        case 0x275494u: goto label_275494;
        default: break;
    }

    ctx->pc = 0x275490u;

    // 0x275490: 0x253d3259  addiu       $sp, $t1, 0x3259
    ctx->pc = 0x275490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 9), 12889));
label_275494:
    // 0x275494: 0x66  .word       0x00000066                   # xor         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275494u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
    ctx->pc = 0x275498u;
}
