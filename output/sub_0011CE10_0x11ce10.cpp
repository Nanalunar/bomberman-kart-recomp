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

// Function: sub_0011CE10
// Address: 0x11ce10 - 0x11ce60
void sub_0011CE10_0x11ce10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CE10_0x11ce10");
#endif

    ctx->pc = 0x11ce10u;

    // 0x11ce10: 0x78830000  lq          $v1, 0x0($a0)
    ctx->pc = 0x11ce10u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11ce14: 0x3c0a002a  lui         $t2, 0x2A
    ctx->pc = 0x11ce14u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)42 << 16));
    // 0x11ce18: 0x254aeb90  addiu       $t2, $t2, -0x1470
    ctx->pc = 0x11ce18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294962064));
    // 0x11ce1c: 0x3c09002a  lui         $t1, 0x2A
    ctx->pc = 0x11ce1cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)42 << 16));
    // 0x11ce20: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x11ce20u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
    // 0x11ce24: 0x2529eba0  addiu       $t1, $t1, -0x1460
    ctx->pc = 0x11ce24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294962080));
    // 0x11ce28: 0x2508ebb0  addiu       $t0, $t0, -0x1450
    ctx->pc = 0x11ce28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962096));
    // 0x11ce2c: 0x7d430000  sq          $v1, 0x0($t2)
    ctx->pc = 0x11ce2cu;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x29EB90u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x29EB90u, _value); } while (0);
    // 0x11ce30: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11ce30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11ce34: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x11ce34u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11ce38: 0x2484ebc0  addiu       $a0, $a0, -0x1440
    ctx->pc = 0x11ce38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962112));
    // 0x11ce3c: 0x7d230000  sq          $v1, 0x0($t1)
    ctx->pc = 0x11ce3cu;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x29EBA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x29EBA0u, _value); } while (0);
    // 0x11ce40: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x11ce40u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x11ce44: 0x7d030000  sq          $v1, 0x0($t0)
    ctx->pc = 0x11ce44u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x29EBB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x29EBB0u, _value); } while (0);
    // 0x11ce48: 0x78e30000  lq          $v1, 0x0($a3)
    ctx->pc = 0x11ce48u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11ce4c: 0x3e00008  jr          $ra
    ctx->pc = 0x11CE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE4Cu;
        // 0x11ce50: 0x7c830000  sq          $v1, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CE54u;
    // 0x11ce54: 0x0  nop
    ctx->pc = 0x11ce54u;
    // NOP
    // 0x11ce58: 0x0  nop
    ctx->pc = 0x11ce58u;
    // NOP
    // 0x11ce5c: 0x0  nop
    ctx->pc = 0x11ce5cu;
    // NOP
    ctx->pc = 0x11ce60u;
}
