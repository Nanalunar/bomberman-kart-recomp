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

// Function: sub_0014BED0
// Address: 0x14bed0 - 0x14bf80
void sub_0014BED0_0x14bed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BED0_0x14bed0");
#endif

    switch (ctx->pc) {
        case 0x14bee8u: goto label_14bee8;
        case 0x14bef4u: goto label_14bef4;
        case 0x14bf04u: goto label_14bf04;
        case 0x14bf0cu: goto label_14bf0c;
        case 0x14bf28u: goto label_14bf28;
        case 0x14bf40u: goto label_14bf40;
        case 0x14bf4cu: goto label_14bf4c;
        case 0x14bf60u: goto label_14bf60;
        default: break;
    }

    ctx->pc = 0x14bed0u;

    // 0x14bed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14bed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14bed4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14bed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14bed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14bed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14bedc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14bedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bee0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x14BEE0u;
    SET_GPR_U32(ctx, 31, 0x14BEE8u);
    ctx->pc = 0x14BEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BEE0u;
    // 0x14bee4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x14BEE0u, 0x14BEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BEE8u;
label_14bee8:
    // 0x14bee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14bee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14beec: 0xc047600  jal         func_11D800
    ctx->pc = 0x14BEECu;
    SET_GPR_U32(ctx, 31, 0x14BEF4u);
    ctx->pc = 0x14BEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BEECu;
    // 0x14bef0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x14BEECu, 0x14BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BEF4u;
label_14bef4:
    // 0x14bef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14bef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bef8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x14bef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x14befc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x14BEFCu;
    SET_GPR_U32(ctx, 31, 0x14BF04u);
    ctx->pc = 0x14BF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BEFCu;
    // 0x14bf00: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x14BEFCu, 0x14BF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF04u;
label_14bf04:
    // 0x14bf04: 0xc046650  jal         func_119940
    ctx->pc = 0x14BF04u;
    SET_GPR_U32(ctx, 31, 0x14BF0Cu);
    ctx->pc = 0x14BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF04u;
    // 0x14bf08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x14BF04u, 0x14BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF0Cu;
label_14bf0c:
    // 0x14bf0c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x14bf0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bf10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14bf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14bf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bf18: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x14bf18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x14bf1c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14bf1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bf20: 0xc047618  jal         func_11D860
    ctx->pc = 0x14BF20u;
    SET_GPR_U32(ctx, 31, 0x14BF28u);
    ctx->pc = 0x14BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF20u;
    // 0x14bf24: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x14BF20u, 0x14BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF28u;
label_14bf28:
    // 0x14bf28: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x14bf28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x14bf2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14bf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf30: 0x8e280024  lw          $t0, 0x24($s1)
    ctx->pc = 0x14bf30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x14bf34: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x14bf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x14bf38: 0xc050d50  jal         func_143540
    ctx->pc = 0x14BF38u;
    SET_GPR_U32(ctx, 31, 0x14BF40u);
    ctx->pc = 0x14BF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF38u;
    // 0x14bf3c: 0x26270328  addiu       $a3, $s1, 0x328 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x14BF38u, 0x14BF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF40u;
label_14bf40:
    // 0x14bf40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14bf40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf44: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x14BF44u;
    SET_GPR_U32(ctx, 31, 0x14BF4Cu);
    ctx->pc = 0x14BF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF44u;
    // 0x14bf48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x14BF44u, 0x14BF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF4Cu;
label_14bf4c:
    // 0x14bf4c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x14bf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x14bf50: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x14bf50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14bf54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x14bf54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf58: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x14BF58u;
    SET_GPR_U32(ctx, 31, 0x14BF60u);
    ctx->pc = 0x14BF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF58u;
    // 0x14bf5c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x14BF58u, 0x14BF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF60u;
label_14bf60:
    // 0x14bf60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x14bf60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14bf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14bf68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14bf68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14bf6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14bf6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14bf70: 0x3e00008  jr          $ra
    ctx->pc = 0x14BF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14BF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BF70u;
        // 0x14bf74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BF78u;
    // 0x14bf78: 0x0  nop
    ctx->pc = 0x14bf78u;
    // NOP
    // 0x14bf7c: 0x0  nop
    ctx->pc = 0x14bf7cu;
    // NOP
    ctx->pc = 0x14bf80u;
}
