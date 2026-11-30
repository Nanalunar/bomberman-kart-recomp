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

// Function: sub_0015EA20
// Address: 0x15ea20 - 0x15ead0
void sub_0015EA20_0x15ea20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EA20_0x15ea20");
#endif

    switch (ctx->pc) {
        case 0x15ea38u: goto label_15ea38;
        case 0x15ea44u: goto label_15ea44;
        case 0x15ea54u: goto label_15ea54;
        case 0x15ea5cu: goto label_15ea5c;
        case 0x15ea78u: goto label_15ea78;
        case 0x15ea90u: goto label_15ea90;
        case 0x15ea9cu: goto label_15ea9c;
        case 0x15eab0u: goto label_15eab0;
        default: break;
    }

    ctx->pc = 0x15ea20u;

    // 0x15ea20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15ea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15ea24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15ea24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15ea28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15ea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15ea2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15ea2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea30: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x15EA30u;
    SET_GPR_U32(ctx, 31, 0x15EA38u);
    ctx->pc = 0x15EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA30u;
    // 0x15ea34: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x15EA30u, 0x15EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA38u;
label_15ea38:
    // 0x15ea38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15ea38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea3c: 0xc047600  jal         func_11D800
    ctx->pc = 0x15EA3Cu;
    SET_GPR_U32(ctx, 31, 0x15EA44u);
    ctx->pc = 0x15EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA3Cu;
    // 0x15ea40: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15EA3Cu, 0x15EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA44u;
label_15ea44:
    // 0x15ea44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15ea44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea48: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x15ea48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x15ea4c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x15EA4Cu;
    SET_GPR_U32(ctx, 31, 0x15EA54u);
    ctx->pc = 0x15EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA4Cu;
    // 0x15ea50: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x15EA4Cu, 0x15EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA54u;
label_15ea54:
    // 0x15ea54: 0xc046650  jal         func_119940
    ctx->pc = 0x15EA54u;
    SET_GPR_U32(ctx, 31, 0x15EA5Cu);
    ctx->pc = 0x15EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA54u;
    // 0x15ea58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x15EA54u, 0x15EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA5Cu;
label_15ea5c:
    // 0x15ea5c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x15ea5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x15ea60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ea60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15ea64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ea68: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x15ea68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x15ea6c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x15ea6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x15ea70: 0xc047618  jal         func_11D860
    ctx->pc = 0x15EA70u;
    SET_GPR_U32(ctx, 31, 0x15EA78u);
    ctx->pc = 0x15EA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA70u;
    // 0x15ea74: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x15EA70u, 0x15EA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA78u;
label_15ea78:
    // 0x15ea78: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x15ea78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x15ea7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15ea7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea80: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x15ea80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ea84: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x15ea84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x15ea88: 0xc050d50  jal         func_143540
    ctx->pc = 0x15EA88u;
    SET_GPR_U32(ctx, 31, 0x15EA90u);
    ctx->pc = 0x15EA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA88u;
    // 0x15ea8c: 0x262700d8  addiu       $a3, $s1, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x15EA88u, 0x15EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA90u;
label_15ea90:
    // 0x15ea90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15ea90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea94: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x15EA94u;
    SET_GPR_U32(ctx, 31, 0x15EA9Cu);
    ctx->pc = 0x15EA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA94u;
    // 0x15ea98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x15EA94u, 0x15EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA9Cu;
label_15ea9c:
    // 0x15ea9c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x15ea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x15eaa0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x15eaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15eaa4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x15eaa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eaa8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x15EAA8u;
    SET_GPR_U32(ctx, 31, 0x15EAB0u);
    ctx->pc = 0x15EAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EAA8u;
    // 0x15eaac: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x15EAA8u, 0x15EAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EAB0u;
label_15eab0:
    // 0x15eab0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15eab0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eab4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15eab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15eab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15eab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15eabc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15eabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15eac0: 0x3e00008  jr          $ra
    ctx->pc = 0x15EAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EAC0u;
        // 0x15eac4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EAC8u;
    // 0x15eac8: 0x0  nop
    ctx->pc = 0x15eac8u;
    // NOP
    // 0x15eacc: 0x0  nop
    ctx->pc = 0x15eaccu;
    // NOP
    ctx->pc = 0x15ead0u;
}
