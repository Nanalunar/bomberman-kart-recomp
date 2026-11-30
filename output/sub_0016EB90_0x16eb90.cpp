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

// Function: sub_0016EB90
// Address: 0x16eb90 - 0x16ec40
void sub_0016EB90_0x16eb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EB90_0x16eb90");
#endif

    switch (ctx->pc) {
        case 0x16ebacu: goto label_16ebac;
        case 0x16ebc0u: goto label_16ebc0;
        case 0x16ebc8u: goto label_16ebc8;
        case 0x16ebe0u: goto label_16ebe0;
        case 0x16ebfcu: goto label_16ebfc;
        default: break;
    }

    ctx->pc = 0x16eb90u;

    // 0x16eb90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16eb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16eb94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16eb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16eb98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16eb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16eb9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16eb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16eba0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16eba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eba4: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x16EBA4u;
    SET_GPR_U32(ctx, 31, 0x16EBACu);
    ctx->pc = 0x16EBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EBA4u;
    // 0x16eba8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x16EBA4u, 0x16EBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EBACu;
label_16ebac:
    // 0x16ebac: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x16ebacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x16ebb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16ebb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ebb4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x16ebb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x16ebb8: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x16EBB8u;
    SET_GPR_U32(ctx, 31, 0x16EBC0u);
    ctx->pc = 0x16EBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EBB8u;
    // 0x16ebbc: 0x24a53c08  addiu       $a1, $a1, 0x3C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x16EBB8u, 0x16EBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EBC0u;
label_16ebc0:
    // 0x16ebc0: 0xc07f7ec  jal         func_1FDFB0
    ctx->pc = 0x16EBC0u;
    SET_GPR_U32(ctx, 31, 0x16EBC8u);
    ctx->pc = 0x16EBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EBC0u;
    // 0x16ebc4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDFB0u, 0x16EBC0u, 0x16EBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EBC8u;
label_16ebc8:
    // 0x16ebc8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16ebc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16ebcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16ebccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ebd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16ebd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16ebd4: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x16ebd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x16ebd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16EBD8u;
    {
        const bool branch_taken_0x16ebd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBD8u;
        // 0x16ebdc: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ebd8) {
            ctx->pc = 0x16EC04u;
            goto label_16ec04;
        }
    }
    ctx->pc = 0x16EBE0u;
label_16ebe0:
    // 0x16ebe0: 0x90420030  lbu         $v0, 0x30($v0)
    ctx->pc = 0x16ebe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x16ebe4: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16EBE4u;
    {
        const bool branch_taken_0x16ebe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x16EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBE4u;
        // 0x16ebe8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ebe4) {
            ctx->pc = 0x16EBFCu;
            goto label_16ebfc;
        }
    }
    ctx->pc = 0x16EBECu;
    // 0x16ebec: 0xd11021  addu        $v0, $a2, $s1
    ctx->pc = 0x16ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x16ebf0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x16ebf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16ebf4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16EBF4u;
    {
        const bool branch_taken_0x16ebf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBF4u;
        // 0x16ebf8: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ebf4) {
            ctx->pc = 0x16EC1Cu;
            goto label_16ec1c;
        }
    }
    ctx->pc = 0x16EBFCu;
label_16ebfc:
    // 0x16ebfc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x16ebfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16ec00: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16ec00u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_16ec04:
    // 0x16ec04: 0x0  nop
    ctx->pc = 0x16ec04u;
    // NOP
    // 0x16ec08: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x16ec08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16ec0c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16ec0cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16ec10: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x16ec10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x16ec14: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x16EC14u;
    {
        const bool branch_taken_0x16ec14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC14u;
        // 0x16ec18: 0xdd1021  addu        $v0, $a2, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ec14) {
            ctx->pc = 0x16EBE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ebe0;
        }
    }
    ctx->pc = 0x16EC1Cu;
label_16ec1c:
    // 0x16ec1c: 0x0  nop
    ctx->pc = 0x16ec1cu;
    // NOP
    // 0x16ec20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16ec20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ec24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ec28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16ec28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ec2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16ec2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ec30: 0x3e00008  jr          $ra
    ctx->pc = 0x16EC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC30u;
        // 0x16ec34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EC38u;
    // 0x16ec38: 0x0  nop
    ctx->pc = 0x16ec38u;
    // NOP
    // 0x16ec3c: 0x0  nop
    ctx->pc = 0x16ec3cu;
    // NOP
    ctx->pc = 0x16ec40u;
}
