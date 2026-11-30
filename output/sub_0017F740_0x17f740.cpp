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

// Function: sub_0017F740
// Address: 0x17f740 - 0x17f760
void sub_0017F740_0x17f740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F740_0x17f740");
#endif

    ctx->pc = 0x17f740u;

    // 0x17f740: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f744: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17f744u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f748: 0x0  nop
    ctx->pc = 0x17f748u;
    // NOP
    // 0x17f74c: 0x805fdb0  j           func_17F6C0
    ctx->pc = 0x17F74Cu;
    ctx->pc = 0x17F750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F74Cu;
    // 0x17f750: 0x84a60048  lh          $a2, 0x48($a1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F6C0u;
    sub_0017F6C0_0x17f6c0(rdram, ctx, runtime); return;
    ctx->pc = 0x17F754u;
    // 0x17f754: 0x0  nop
    ctx->pc = 0x17f754u;
    // NOP
    // 0x17f758: 0x0  nop
    ctx->pc = 0x17f758u;
    // NOP
    // 0x17f75c: 0x0  nop
    ctx->pc = 0x17f75cu;
    // NOP
    ctx->pc = 0x17f760u;
}
