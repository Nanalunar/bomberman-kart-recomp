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

// Function: sub_00275478
// Address: 0x275478 - 0x275488
void sub_00275478_0x275478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275478_0x275478");
#endif

    ctx->pc = 0x275478u;

    // 0x275478: 0x4f2d4e4f  .word       0x4F2D4E4F                   # INVALID     $t9, $t5, 0x4E4F # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275478u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x275478 raw=0x4F2D4E4F");
    // 0x27547c: 0x253d4646  addiu       $sp, $t1, 0x4646
    ctx->pc = 0x27547cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 9), 17990));
    // 0x275480: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275480u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
    // 0x275484: 0x0  nop
    ctx->pc = 0x275484u;
    // NOP
    ctx->pc = 0x275488u;
}
