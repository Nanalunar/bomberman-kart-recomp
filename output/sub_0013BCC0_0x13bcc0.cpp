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

// Function: sub_0013BCC0
// Address: 0x13bcc0 - 0x13bd70
void sub_0013BCC0_0x13bcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BCC0_0x13bcc0");
#endif

    switch (ctx->pc) {
        case 0x13bcd8u: goto label_13bcd8;
        case 0x13bce4u: goto label_13bce4;
        case 0x13bcf4u: goto label_13bcf4;
        case 0x13bcfcu: goto label_13bcfc;
        case 0x13bd18u: goto label_13bd18;
        case 0x13bd30u: goto label_13bd30;
        case 0x13bd3cu: goto label_13bd3c;
        case 0x13bd50u: goto label_13bd50;
        default: break;
    }

    ctx->pc = 0x13bcc0u;

    // 0x13bcc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13bcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13bcc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13bcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13bcc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13bcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13bccc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x13bcccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bcd0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x13BCD0u;
    SET_GPR_U32(ctx, 31, 0x13BCD8u);
    ctx->pc = 0x13BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BCD0u;
    // 0x13bcd4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x13BCD0u, 0x13BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BCD8u;
label_13bcd8:
    // 0x13bcd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bcdc: 0xc047600  jal         func_11D800
    ctx->pc = 0x13BCDCu;
    SET_GPR_U32(ctx, 31, 0x13BCE4u);
    ctx->pc = 0x13BCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BCDCu;
    // 0x13bce0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x13BCDCu, 0x13BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BCE4u;
label_13bce4:
    // 0x13bce4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13bce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bce8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x13bce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13bcec: 0xc04760c  jal         func_11D830
    ctx->pc = 0x13BCECu;
    SET_GPR_U32(ctx, 31, 0x13BCF4u);
    ctx->pc = 0x13BCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BCECu;
    // 0x13bcf0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x13BCECu, 0x13BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BCF4u;
label_13bcf4:
    // 0x13bcf4: 0xc046650  jal         func_119940
    ctx->pc = 0x13BCF4u;
    SET_GPR_U32(ctx, 31, 0x13BCFCu);
    ctx->pc = 0x13BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BCF4u;
    // 0x13bcf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x13BCF4u, 0x13BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BCFCu;
label_13bcfc:
    // 0x13bcfc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13bcfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13bd00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13bd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13bd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13bd08: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13bd08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13bd0c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13bd0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13bd10: 0xc047618  jal         func_11D860
    ctx->pc = 0x13BD10u;
    SET_GPR_U32(ctx, 31, 0x13BD18u);
    ctx->pc = 0x13BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD10u;
    // 0x13bd14: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x13BD10u, 0x13BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD18u;
label_13bd18:
    // 0x13bd18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13bd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd1c: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x13bd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x13bd20: 0x26260710  addiu       $a2, $s1, 0x710
    ctx->pc = 0x13bd20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1808));
    // 0x13bd24: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x13bd24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13bd28: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x13BD28u;
    SET_GPR_U32(ctx, 31, 0x13BD30u);
    ctx->pc = 0x13BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD28u;
    // 0x13bd2c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x13BD28u, 0x13BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD30u;
label_13bd30:
    // 0x13bd30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13bd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd34: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x13BD34u;
    SET_GPR_U32(ctx, 31, 0x13BD3Cu);
    ctx->pc = 0x13BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD34u;
    // 0x13bd38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x13BD34u, 0x13BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD3Cu;
label_13bd3c:
    // 0x13bd3c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x13bd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13bd40: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x13bd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13bd44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13bd44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd48: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x13BD48u;
    SET_GPR_U32(ctx, 31, 0x13BD50u);
    ctx->pc = 0x13BD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD48u;
    // 0x13bd4c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x13BD48u, 0x13BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD50u;
label_13bd50:
    // 0x13bd50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x13bd50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13bd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13bd58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13bd58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bd5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13bd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bd60: 0x3e00008  jr          $ra
    ctx->pc = 0x13BD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BD60u;
        // 0x13bd64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BD68u;
    // 0x13bd68: 0x0  nop
    ctx->pc = 0x13bd68u;
    // NOP
    // 0x13bd6c: 0x0  nop
    ctx->pc = 0x13bd6cu;
    // NOP
    ctx->pc = 0x13bd70u;
}
