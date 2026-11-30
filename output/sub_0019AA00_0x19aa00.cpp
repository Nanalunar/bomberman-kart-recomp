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

// Function: sub_0019AA00
// Address: 0x19aa00 - 0x19aad0
void sub_0019AA00_0x19aa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AA00_0x19aa00");
#endif

    switch (ctx->pc) {
        case 0x19aa20u: goto label_19aa20;
        case 0x19aa2cu: goto label_19aa2c;
        case 0x19aa3cu: goto label_19aa3c;
        case 0x19aa70u: goto label_19aa70;
        case 0x19aa7cu: goto label_19aa7c;
        case 0x19aaacu: goto label_19aaac;
        default: break;
    }

    ctx->pc = 0x19aa00u;

    // 0x19aa00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19aa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19aa04: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x19aa04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x19aa08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19aa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19aa0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19aa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19aa10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19aa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19aa14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19aa14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa18: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x19AA18u;
    SET_GPR_U32(ctx, 31, 0x19AA20u);
    ctx->pc = 0x19AA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA18u;
    // 0x19aa1c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x19AA18u, 0x19AA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA20u;
label_19aa20:
    // 0x19aa20: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19aa20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19AA24u;
    {
        const bool branch_taken_0x19aa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA24u;
        // 0x19aa28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa24) {
            ctx->pc = 0x19AA4Cu;
            goto label_19aa4c;
        }
    }
    ctx->pc = 0x19AA2Cu;
label_19aa2c:
    // 0x19aa2c: 0x244209a0  addiu       $v0, $v0, 0x9A0
    ctx->pc = 0x19aa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2464));
    // 0x19aa30: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19aa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x19aa34: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x19AA34u;
    SET_GPR_U32(ctx, 31, 0x19AA3Cu);
    ctx->pc = 0x19AA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA34u;
    // 0x19aa38: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x19AA34u, 0x19AA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA3Cu;
label_19aa3c:
    // 0x19aa3c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x19aa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19aa40: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x19aa40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x19aa44: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x19aa44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19aa48: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19aa48u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19aa4c:
    // 0x19aa4c: 0x0  nop
    ctx->pc = 0x19aa4cu;
    // NOP
    // 0x19aa50: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x19aa50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19aa54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19aa54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19aa58: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x19aa58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19aa5c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x19AA5Cu;
    {
        const bool branch_taken_0x19aa5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA5Cu;
        // 0x19aa60: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa5c) {
            ctx->pc = 0x19AA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19aa2c;
        }
    }
    ctx->pc = 0x19AA64u;
    // 0x19aa64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19aa64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19AA68u;
    {
        const bool branch_taken_0x19aa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA68u;
        // 0x19aa6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa68) {
            ctx->pc = 0x19AA8Cu;
            goto label_19aa8c;
        }
    }
    ctx->pc = 0x19AA70u;
label_19aa70:
    // 0x19aa70: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19aa70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19aa74: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x19AA74u;
    SET_GPR_U32(ctx, 31, 0x19AA7Cu);
    ctx->pc = 0x19AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA74u;
    // 0x19aa78: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x19AA74u, 0x19AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA7Cu;
label_19aa7c:
    // 0x19aa7c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19aa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19aa80: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x19aa80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19aa84: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19aa84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19aa88: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19aa88u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19aa8c:
    // 0x19aa8c: 0x0  nop
    ctx->pc = 0x19aa8cu;
    // NOP
    // 0x19aa90: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x19aa90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19aa94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19aa94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19aa98: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x19aa98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19aa9c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x19AA9Cu;
    {
        const bool branch_taken_0x19aa9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA9Cu;
        // 0x19aaa0: 0x27828290  addiu       $v0, $gp, -0x7D70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa9c) {
            ctx->pc = 0x19AA70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19aa70;
        }
    }
    ctx->pc = 0x19AAA4u;
    // 0x19aaa4: 0xc0500e0  jal         func_140380
    ctx->pc = 0x19AAA4u;
    SET_GPR_U32(ctx, 31, 0x19AAACu);
    ctx->pc = 0x19AAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AAA4u;
    // 0x19aaa8: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x19AAA4u, 0x19AAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAACu;
label_19aaac:
    // 0x19aaac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19aaacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19aab0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19aab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19aab4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19aab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19aab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19aab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19aabc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19aabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19aac0: 0x3e00008  jr          $ra
    ctx->pc = 0x19AAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAC0u;
        // 0x19aac4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AAC8u;
    // 0x19aac8: 0x0  nop
    ctx->pc = 0x19aac8u;
    // NOP
    // 0x19aacc: 0x0  nop
    ctx->pc = 0x19aaccu;
    // NOP
    ctx->pc = 0x19aad0u;
}
