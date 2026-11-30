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

// Function: sub_002167B0
// Address: 0x2167b0 - 0x216850
void sub_002167B0_0x2167b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002167B0_0x2167b0");
#endif

    switch (ctx->pc) {
        case 0x2167d0u: goto label_2167d0;
        case 0x216808u: goto label_216808;
        default: break;
    }

    ctx->pc = 0x2167b0u;

    // 0x2167b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2167b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2167b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2167b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2167b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2167b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2167bc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2167bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2167c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2167c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2167c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2167c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2167c8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2167C8u;
    {
        const bool branch_taken_0x2167c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2167c8) {
            ctx->pc = 0x21680Cu;
            goto label_21680c;
        }
    }
    ctx->pc = 0x2167D0u;
label_2167d0:
    // 0x2167d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2167d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2167d4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2167d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2167d8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2167d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2167dc: 0x2442eaf0  addiu       $v0, $v0, -0x1510
    ctx->pc = 0x2167dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961904));
    // 0x2167e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2167e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2167e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2167e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2167e8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2167E8u;
    {
        const bool branch_taken_0x2167e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2167e8) {
            ctx->pc = 0x216808u;
            goto label_216808;
        }
    }
    ctx->pc = 0x2167F0u;
    // 0x2167f0: 0x27828610  addiu       $v0, $gp, -0x79F0
    ctx->pc = 0x2167f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936080));
    // 0x2167f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2167f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2167f8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2167f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2167fc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2167fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216800: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x216800u;
    {
        const bool branch_taken_0x216800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216800) {
            ctx->pc = 0x216830u;
            goto label_216830;
        }
    }
    ctx->pc = 0x216808u;
label_216808:
    // 0x216808: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x216808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_21680c:
    // 0x21680c: 0x0  nop
    ctx->pc = 0x21680cu;
    // NOP
    // 0x216810: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x216810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x216814: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x216814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x216818: 0x2442eaf0  addiu       $v0, $v0, -0x1510
    ctx->pc = 0x216818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961904));
    // 0x21681c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21681cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216820: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x216820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x216824: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x216824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216828: 0x1462ffe9  bne         $v1, $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x216828u;
    {
        const bool branch_taken_0x216828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x216828) {
            ctx->pc = 0x2167D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2167d0;
        }
    }
    ctx->pc = 0x216830u;
label_216830:
    // 0x216830: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x216830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216838: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21683c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21683cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x216840: 0x3e00008  jr          $ra
    ctx->pc = 0x216840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216848u;
    // 0x216848: 0x0  nop
    ctx->pc = 0x216848u;
    // NOP
    // 0x21684c: 0x0  nop
    ctx->pc = 0x21684cu;
    // NOP
    ctx->pc = 0x216850u;
}
