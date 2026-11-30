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

// Function: sub_0020EA50
// Address: 0x20ea50 - 0x20ead0
void sub_0020EA50_0x20ea50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EA50_0x20ea50");
#endif

    switch (ctx->pc) {
        case 0x20ea64u: goto label_20ea64;
        case 0x20ea80u: goto label_20ea80;
        case 0x20ea8cu: goto label_20ea8c;
        case 0x20eab8u: goto label_20eab8;
        default: break;
    }

    ctx->pc = 0x20ea50u;

    // 0x20ea50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20ea50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20ea54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20ea54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20ea58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ea58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20ea5c: 0xc083ab4  jal         func_20EAD0
    ctx->pc = 0x20EA5Cu;
    SET_GPR_U32(ctx, 31, 0x20EA64u);
    ctx->pc = 0x20EAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EAD0u, 0x20EA5Cu, 0x20EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EA64u;
label_20ea64:
    // 0x20ea64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20ea64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ea68: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ea68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ea6c: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20EA6Cu;
    {
        const bool branch_taken_0x20ea6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ea6c) {
            ctx->pc = 0x20EAB8u;
            goto label_20eab8;
        }
    }
    ctx->pc = 0x20EA74u;
    // 0x20ea74: 0xa3808600  sb          $zero, -0x7A00($gp)
    ctx->pc = 0x20ea74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936064), (uint8_t)GPR_U32(ctx, 0));
    // 0x20ea78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20EA78u;
    {
        const bool branch_taken_0x20ea78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ea78) {
            ctx->pc = 0x20EA8Cu;
            goto label_20ea8c;
        }
    }
    ctx->pc = 0x20EA80u;
label_20ea80:
    // 0x20ea80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20ea80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ea84: 0xc0821d8  jal         func_208760
    ctx->pc = 0x20EA84u;
    SET_GPR_U32(ctx, 31, 0x20EA8Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x20EA84u, 0x20EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EA8Cu;
label_20ea8c:
    // 0x20ea8c: 0x0  nop
    ctx->pc = 0x20ea8cu;
    // NOP
    // 0x20ea90: 0x878293c4  lh          $v0, -0x6C3C($gp)
    ctx->pc = 0x20ea90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
    // 0x20ea94: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20ea94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20ea98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20ea98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20ea9c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x20EA9Cu;
    {
        const bool branch_taken_0x20ea9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ea9c) {
            ctx->pc = 0x20EA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ea80;
        }
    }
    ctx->pc = 0x20EAA4u;
    // 0x20eaa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20eaa8: 0xa3828600  sb          $v0, -0x7A00($gp)
    ctx->pc = 0x20eaa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936064), (uint8_t)GPR_U32(ctx, 2));
    // 0x20eaac: 0x860203b6  lh          $v0, 0x3B6($s0)
    ctx->pc = 0x20eaacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 950)));
    // 0x20eab0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20EAB0u;
    {
        const bool branch_taken_0x20eab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eab0) {
            ctx->pc = 0x20EABCu;
            goto label_20eabc;
        }
    }
    ctx->pc = 0x20EAB8u;
label_20eab8:
    // 0x20eab8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20eab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20eabc:
    // 0x20eabc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20eabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20eac0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20eac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20eac4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20eac4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20eac8: 0x3e00008  jr          $ra
    ctx->pc = 0x20EAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EAD0u;
}
