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

// Function: sub_0019FB50
// Address: 0x19fb50 - 0x19fba0
void sub_0019FB50_0x19fb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FB50_0x19fb50");
#endif

    switch (ctx->pc) {
        case 0x19fb64u: goto label_19fb64;
        case 0x19fb8cu: goto label_19fb8c;
        default: break;
    }

    ctx->pc = 0x19fb50u;

    // 0x19fb50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19fb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19fb54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19fb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19fb58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19fb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19fb5c: 0xc05208c  jal         func_148230
    ctx->pc = 0x19FB5Cu;
    SET_GPR_U32(ctx, 31, 0x19FB64u);
    ctx->pc = 0x19FB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB5Cu;
    // 0x19fb60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x19FB5Cu, 0x19FB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB64u;
label_19fb64:
    // 0x19fb64: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FB64u;
    {
        const bool branch_taken_0x19fb64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB64u;
        // 0x19fb68: 0x102c3c  dsll32      $a1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb64) {
            ctx->pc = 0x19FB80u;
            goto label_19fb80;
        }
    }
    ctx->pc = 0x19FB6Cu;
    // 0x19fb6c: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x19fb6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x19fb70: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x19FB70u;
    {
        const bool branch_taken_0x19fb70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fb70) {
            ctx->pc = 0x19FB7Cu;
            goto label_19fb7c;
        }
    }
    ctx->pc = 0x19FB78u;
    // 0x19fb78: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x19fb78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_19fb7c:
    // 0x19fb7c: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x19fb7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
label_19fb80:
    // 0x19fb80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19fb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fb84: 0xc067c64  jal         func_19F190
    ctx->pc = 0x19FB84u;
    SET_GPR_U32(ctx, 31, 0x19FB8Cu);
    ctx->pc = 0x19FB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB84u;
    // 0x19fb88: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F190u, 0x19FB84u, 0x19FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB8Cu;
label_19fb8c:
    // 0x19fb8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19fb8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fb90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19fb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fb94: 0x3e00008  jr          $ra
    ctx->pc = 0x19FB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB94u;
        // 0x19fb98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FB9Cu;
    // 0x19fb9c: 0x0  nop
    ctx->pc = 0x19fb9cu;
    // NOP
    ctx->pc = 0x19fba0u;
}
