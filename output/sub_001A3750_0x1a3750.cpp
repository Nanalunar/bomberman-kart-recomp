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

// Function: sub_001A3750
// Address: 0x1a3750 - 0x1a37e0
void sub_001A3750_0x1a3750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3750_0x1a3750");
#endif

    switch (ctx->pc) {
        case 0x1a3768u: goto label_1a3768;
        case 0x1a3774u: goto label_1a3774;
        case 0x1a379cu: goto label_1a379c;
        default: break;
    }

    ctx->pc = 0x1a3750u;

    // 0x1a3750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a3754: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x1a3754u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x1a3758: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a375c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a375cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3760: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1A3760u;
    SET_GPR_U32(ctx, 31, 0x1A3768u);
    ctx->pc = 0x1A3764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3760u;
    // 0x1a3764: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1A3760u, 0x1A3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3768u;
label_1a3768:
    // 0x1a3768: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a3768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a376c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A376Cu;
    {
        const bool branch_taken_0x1a376c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A376Cu;
        // 0x1a3770: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a376c) {
            ctx->pc = 0x1A37B0u;
            goto label_1a37b0;
        }
    }
    ctx->pc = 0x1A3774u;
label_1a3774:
    // 0x1a3774: 0x24631eb8  addiu       $v1, $v1, 0x1EB8
    ctx->pc = 0x1a3774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7864));
    // 0x1a3778: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a3778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a377c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1a377cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3780: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A3780u;
    {
        const bool branch_taken_0x1a3780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3780) {
            ctx->pc = 0x1A379Cu;
            goto label_1a379c;
        }
    }
    ctx->pc = 0x1A3788u;
    // 0x1a3788: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a3788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a378c: 0x24421130  addiu       $v0, $v0, 0x1130
    ctx->pc = 0x1a378cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4400));
    // 0x1a3790: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1a3790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a3794: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1A3794u;
    SET_GPR_U32(ctx, 31, 0x1A379Cu);
    ctx->pc = 0x1A3798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3794u;
    // 0x1a3798: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1A3794u, 0x1A379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A379Cu;
label_1a379c:
    // 0x1a379c: 0x0  nop
    ctx->pc = 0x1a379cu;
    // NOP
    // 0x1a37a0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a37a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a37a4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1a37a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a37a8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1a37a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1a37ac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1a37acu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1a37b0:
    // 0x1a37b0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1a37b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a37b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1a37b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1a37b8: 0x2883000f  slti        $v1, $a0, 0xF
    ctx->pc = 0x1a37b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a37bc: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1A37BCu;
    {
        const bool branch_taken_0x1a37bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A37BCu;
        // 0x1a37c0: 0x3c03002c  lui         $v1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a37bc) {
            ctx->pc = 0x1A3774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3774;
        }
    }
    ctx->pc = 0x1A37C4u;
    // 0x1a37c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a37c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a37c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a37c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a37cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a37ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a37d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A37D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A37D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A37D0u;
        // 0x1a37d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A37D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A37D8u;
    // 0x1a37d8: 0x0  nop
    ctx->pc = 0x1a37d8u;
    // NOP
    // 0x1a37dc: 0x0  nop
    ctx->pc = 0x1a37dcu;
    // NOP
    ctx->pc = 0x1a37e0u;
}
