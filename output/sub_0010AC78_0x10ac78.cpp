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

// Function: sub_0010AC78
// Address: 0x10ac78 - 0x10ad28
void sub_0010AC78_0x10ac78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AC78_0x10ac78");
#endif

    switch (ctx->pc) {
        case 0x10ac90u: goto label_10ac90;
        case 0x10acb0u: goto label_10acb0;
        case 0x10acc8u: goto label_10acc8;
        case 0x10acd0u: goto label_10acd0;
        case 0x10acd8u: goto label_10acd8;
        case 0x10ace4u: goto label_10ace4;
        case 0x10ace8u: goto label_10ace8;
        case 0x10acf0u: goto label_10acf0;
        case 0x10ad00u: goto label_10ad00;
        default: break;
    }

    ctx->pc = 0x10ac78u;

    // 0x10ac78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10ac78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10ac7c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10ac7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10ac80: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10ac80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10ac84: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10ac84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10ac88: 0xc042b04  jal         func_10AC10
    ctx->pc = 0x10AC88u;
    SET_GPR_U32(ctx, 31, 0x10AC90u);
    ctx->pc = 0x10AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC88u;
    // 0x10ac8c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AC10u, 0x10AC88u, 0x10AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC90u;
label_10ac90:
    // 0x10ac90: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x10AC90u;
    {
        const bool branch_taken_0x10ac90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC90u;
        // 0x10ac94: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ac90) {
            ctx->pc = 0x10AD0Cu;
            goto label_10ad0c;
        }
    }
    ctx->pc = 0x10AC98u;
    // 0x10ac98: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x10ac98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10ac9c: 0x24506df8  addiu       $s0, $v0, 0x6DF8
    ctx->pc = 0x10ac9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 28152));
    // 0x10aca0: 0x8c446df8  lw          $a0, 0x6DF8($v0)
    ctx->pc = 0x10aca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28152)));
    // 0x10aca4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x10aca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10aca8: 0xc042aea  jal         func_10ABA8
    ctx->pc = 0x10ACA8u;
    SET_GPR_U32(ctx, 31, 0x10ACB0u);
    ctx->pc = 0x10ACACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ACA8u;
    // 0x10acac: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ABA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ABA8u, 0x10ACA8u, 0x10ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ACB0u;
label_10acb0:
    // 0x10acb0: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x10acb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x10acb4: 0x3c048007  lui         $a0, 0x8007
    ctx->pc = 0x10acb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
    // 0x10acb8: 0x240607a8  addiu       $a2, $zero, 0x7A8
    ctx->pc = 0x10acb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1960));
    // 0x10acbc: 0x24a56650  addiu       $a1, $a1, 0x6650
    ctx->pc = 0x10acbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26192));
    // 0x10acc0: 0xc042aee  jal         func_10ABB8
    ctx->pc = 0x10ACC0u;
    SET_GPR_U32(ctx, 31, 0x10ACC8u);
    ctx->pc = 0x10ACC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ACC0u;
    // 0x10acc4: 0x34844000  ori         $a0, $a0, 0x4000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ABB8u, 0x10ACC0u, 0x10ACC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ACC8u;
label_10acc8:
    // 0x10acc8: 0xc0407c8  jal         func_101F20
    ctx->pc = 0x10ACC8u;
    SET_GPR_U32(ctx, 31, 0x10ACD0u);
    ctx->pc = 0x10ACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ACC8u;
    // 0x10accc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F20u, 0x10ACC8u, 0x10ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ACD0u;
label_10acd0:
    // 0x10acd0: 0xc0407c8  jal         func_101F20
    ctx->pc = 0x10ACD0u;
    SET_GPR_U32(ctx, 31, 0x10ACD8u);
    ctx->pc = 0x10ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ACD0u;
    // 0x10acd4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F20u, 0x10ACD0u, 0x10ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ACD8u;
label_10acd8:
    // 0x10acd8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x10acd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10acdc: 0xc042aea  jal         func_10ABA8
    ctx->pc = 0x10ACDCu;
    SET_GPR_U32(ctx, 31, 0x10ACE4u);
    ctx->pc = 0x10ACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ACDCu;
    // 0x10ace0: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ABA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ABA8u, 0x10ACDCu, 0x10ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ACE4u;
label_10ace4:
    // 0x10ace4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10ace4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_10ace8:
    // 0x10ace8: 0xc042b00  jal         func_10AC00
    ctx->pc = 0x10ACE8u;
    SET_GPR_U32(ctx, 31, 0x10ACF0u);
    ctx->pc = 0x10ACECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ACE8u;
    // 0x10acec: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AC00u, 0x10ACE8u, 0x10ACF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ACF0u;
label_10acf0:
    // 0x10acf0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10acf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10acf4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10acf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10acf8: 0xc042aea  jal         func_10ABA8
    ctx->pc = 0x10ACF8u;
    SET_GPR_U32(ctx, 31, 0x10AD00u);
    ctx->pc = 0x10ACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ACF8u;
    // 0x10acfc: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ABA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ABA8u, 0x10ACF8u, 0x10AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AD00u;
label_10ad00:
    // 0x10ad00: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x10ad00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x10ad04: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10AD04u;
    {
        const bool branch_taken_0x10ad04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ad04) {
            ctx->pc = 0x10AD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AD04u;
            // 0x10ad08: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10ACE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ace8;
        }
    }
    ctx->pc = 0x10AD0Cu;
label_10ad0c:
    // 0x10ad0c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10ad0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10ad10: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10ad10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ad14: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10ad14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ad18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ad18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ad1c: 0x3e00008  jr          $ra
    ctx->pc = 0x10AD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD1Cu;
        // 0x10ad20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AD24u;
    // 0x10ad24: 0x0  nop
    ctx->pc = 0x10ad24u;
    // NOP
    ctx->pc = 0x10ad28u;
}
