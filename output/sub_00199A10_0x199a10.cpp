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

// Function: sub_00199A10
// Address: 0x199a10 - 0x199ae0
void sub_00199A10_0x199a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199A10_0x199a10");
#endif

    switch (ctx->pc) {
        case 0x199a30u: goto label_199a30;
        case 0x199a3cu: goto label_199a3c;
        case 0x199a4cu: goto label_199a4c;
        case 0x199a80u: goto label_199a80;
        case 0x199a8cu: goto label_199a8c;
        case 0x199abcu: goto label_199abc;
        default: break;
    }

    ctx->pc = 0x199a10u;

    // 0x199a10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x199a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x199a14: 0x3c04009b  lui         $a0, 0x9B
    ctx->pc = 0x199a14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)155 << 16));
    // 0x199a18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x199a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x199a1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x199a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x199a20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x199a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199a24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x199a24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a28: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x199A28u;
    SET_GPR_U32(ctx, 31, 0x199A30u);
    ctx->pc = 0x199A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A28u;
    // 0x199a2c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x199A28u, 0x199A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199A30u;
label_199a30:
    // 0x199a30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x199a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a34: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x199A34u;
    {
        const bool branch_taken_0x199a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A34u;
        // 0x199a38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a34) {
            ctx->pc = 0x199A5Cu;
            goto label_199a5c;
        }
    }
    ctx->pc = 0x199A3Cu;
label_199a3c:
    // 0x199a3c: 0x24420990  addiu       $v0, $v0, 0x990
    ctx->pc = 0x199a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
    // 0x199a40: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x199a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x199a44: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x199A44u;
    SET_GPR_U32(ctx, 31, 0x199A4Cu);
    ctx->pc = 0x199A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A44u;
    // 0x199a48: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x199A44u, 0x199A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199A4Cu;
label_199a4c:
    // 0x199a4c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x199a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x199a50: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x199a50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x199a54: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x199a54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199a58: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x199a58u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_199a5c:
    // 0x199a5c: 0x0  nop
    ctx->pc = 0x199a5cu;
    // NOP
    // 0x199a60: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x199a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x199a64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x199a64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x199a68: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x199a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x199a6c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x199A6Cu;
    {
        const bool branch_taken_0x199a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A6Cu;
        // 0x199a70: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a6c) {
            ctx->pc = 0x199A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199a3c;
        }
    }
    ctx->pc = 0x199A74u;
    // 0x199a74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199a74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x199A78u;
    {
        const bool branch_taken_0x199a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A78u;
        // 0x199a7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a78) {
            ctx->pc = 0x199A9Cu;
            goto label_199a9c;
        }
    }
    ctx->pc = 0x199A80u;
label_199a80:
    // 0x199a80: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x199a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x199a84: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x199A84u;
    SET_GPR_U32(ctx, 31, 0x199A8Cu);
    ctx->pc = 0x199A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A84u;
    // 0x199a88: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x199A84u, 0x199A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199A8Cu;
label_199a8c:
    // 0x199a8c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x199a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199a90: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x199a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x199a94: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x199a94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199a98: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x199a98u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_199a9c:
    // 0x199a9c: 0x0  nop
    ctx->pc = 0x199a9cu;
    // NOP
    // 0x199aa0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x199aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x199aa4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x199aa4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x199aa8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x199aa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x199aac: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x199AACu;
    {
        const bool branch_taken_0x199aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199AACu;
        // 0x199ab0: 0x27828288  addiu       $v0, $gp, -0x7D78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199aac) {
            ctx->pc = 0x199A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199a80;
        }
    }
    ctx->pc = 0x199AB4u;
    // 0x199ab4: 0xc0500e0  jal         func_140380
    ctx->pc = 0x199AB4u;
    SET_GPR_U32(ctx, 31, 0x199ABCu);
    ctx->pc = 0x199AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199AB4u;
    // 0x199ab8: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x199AB4u, 0x199ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199ABCu;
label_199abc:
    // 0x199abc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x199abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x199ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x199ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199ac4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x199ac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199ac8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x199ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199acc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x199AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199AD0u;
        // 0x199ad4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199AD8u;
    // 0x199ad8: 0x0  nop
    ctx->pc = 0x199ad8u;
    // NOP
    // 0x199adc: 0x0  nop
    ctx->pc = 0x199adcu;
    // NOP
    ctx->pc = 0x199ae0u;
}
