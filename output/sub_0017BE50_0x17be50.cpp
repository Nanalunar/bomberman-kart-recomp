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

// Function: sub_0017BE50
// Address: 0x17be50 - 0x17bed0
void sub_0017BE50_0x17be50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017BE50_0x17be50");
#endif

    switch (ctx->pc) {
        case 0x17be68u: goto label_17be68;
        case 0x17be78u: goto label_17be78;
        case 0x17be80u: goto label_17be80;
        case 0x17be9cu: goto label_17be9c;
        case 0x17bea4u: goto label_17bea4;
        case 0x17beacu: goto label_17beac;
        default: break;
    }

    ctx->pc = 0x17be50u;

    // 0x17be50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17be50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17be54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17be54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17be58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17be58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17be5c: 0x8ca405dc  lw          $a0, 0x5DC($a1)
    ctx->pc = 0x17be5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1500)));
    // 0x17be60: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17BE60u;
    SET_GPR_U32(ctx, 31, 0x17BE68u);
    ctx->pc = 0x17BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BE60u;
    // 0x17be64: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17BE60u, 0x17BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE68u;
label_17be68:
    // 0x17be68: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17BE68u;
    {
        const bool branch_taken_0x17be68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17be68) {
            ctx->pc = 0x17BE80u;
            goto label_17be80;
        }
    }
    ctx->pc = 0x17BE70u;
    // 0x17be70: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17BE70u;
    SET_GPR_U32(ctx, 31, 0x17BE78u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17BE70u, 0x17BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE78u;
label_17be78:
    // 0x17be78: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17BE78u;
    {
        const bool branch_taken_0x17be78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BE78u;
        // 0x17be7c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17be78) {
            ctx->pc = 0x17BEB8u;
            goto label_17beb8;
        }
    }
    ctx->pc = 0x17BE80u;
label_17be80:
    // 0x17be80: 0x8e0305e4  lw          $v1, 0x5E4($s0)
    ctx->pc = 0x17be80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1508)));
    // 0x17be84: 0x2861012d  slti        $at, $v1, 0x12D
    ctx->pc = 0x17be84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x17be88: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x17BE88u;
    {
        const bool branch_taken_0x17be88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17be88) {
            ctx->pc = 0x17BEACu;
            goto label_17beac;
        }
    }
    ctx->pc = 0x17BE90u;
    // 0x17be90: 0x8e0405dc  lw          $a0, 0x5DC($s0)
    ctx->pc = 0x17be90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1500)));
    // 0x17be94: 0xc04df70  jal         func_137DC0
    ctx->pc = 0x17BE94u;
    SET_GPR_U32(ctx, 31, 0x17BE9Cu);
    ctx->pc = 0x17BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BE94u;
    // 0x17be98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DC0u, 0x17BE94u, 0x17BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE9Cu;
label_17be9c:
    // 0x17be9c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17BE9Cu;
    SET_GPR_U32(ctx, 31, 0x17BEA4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17BE9Cu, 0x17BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BEA4u;
label_17bea4:
    // 0x17bea4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17BEA4u;
    {
        const bool branch_taken_0x17bea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bea4) {
            ctx->pc = 0x17BEB4u;
            goto label_17beb4;
        }
    }
    ctx->pc = 0x17BEACu;
label_17beac:
    // 0x17beac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17beacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17beb0: 0xae0305e4  sw          $v1, 0x5E4($s0)
    ctx->pc = 0x17beb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1508), GPR_U32(ctx, 3));
label_17beb4:
    // 0x17beb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17beb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_17beb8:
    // 0x17beb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17beb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17bebc: 0x3e00008  jr          $ra
    ctx->pc = 0x17BEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BEBCu;
        // 0x17bec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BEC4u;
    // 0x17bec4: 0x0  nop
    ctx->pc = 0x17bec4u;
    // NOP
    // 0x17bec8: 0x0  nop
    ctx->pc = 0x17bec8u;
    // NOP
    // 0x17becc: 0x0  nop
    ctx->pc = 0x17beccu;
    // NOP
    ctx->pc = 0x17bed0u;
}
