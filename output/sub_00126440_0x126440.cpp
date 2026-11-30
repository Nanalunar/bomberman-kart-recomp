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

// Function: sub_00126440
// Address: 0x126440 - 0x126460
void sub_00126440_0x126440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126440_0x126440");
#endif

    ctx->pc = 0x126440u;

    // 0x126440: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x126440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126444: 0xc44c0138  lwc1        $f12, 0x138($v0)
    ctx->pc = 0x126444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x126448: 0x24440080  addiu       $a0, $v0, 0x80
    ctx->pc = 0x126448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x12644c: 0x804608c  j           func_118230
    ctx->pc = 0x12644Cu;
    ctx->pc = 0x126450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12644Cu;
    // 0x126450: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    sub_00118230_0x118230(rdram, ctx, runtime); return;
    ctx->pc = 0x126454u;
    // 0x126454: 0x0  nop
    ctx->pc = 0x126454u;
    // NOP
    // 0x126458: 0x0  nop
    ctx->pc = 0x126458u;
    // NOP
    // 0x12645c: 0x0  nop
    ctx->pc = 0x12645cu;
    // NOP
    ctx->pc = 0x126460u;
}
