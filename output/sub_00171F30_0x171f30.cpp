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

// Function: sub_00171F30
// Address: 0x171f30 - 0x171fd0
void sub_00171F30_0x171f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171F30_0x171f30");
#endif

    switch (ctx->pc) {
        case 0x171f44u: goto label_171f44;
        case 0x171f58u: goto label_171f58;
        default: break;
    }

    ctx->pc = 0x171f30u;

    // 0x171f30: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x171F30u;
    {
        const bool branch_taken_0x171f30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x171F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F30u;
        // 0x171f34: 0x3c090026  lui         $t1, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f30) {
            ctx->pc = 0x171F44u;
            goto label_171f44;
        }
    }
    ctx->pc = 0x171F38u;
    // 0x171f38: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x171f38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x171f3c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x171F3Cu;
    {
        const bool branch_taken_0x171f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F3Cu;
        // 0x171f40: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f3c) {
            ctx->pc = 0x171FC4u;
            goto label_171fc4;
        }
    }
    ctx->pc = 0x171F44u;
label_171f44:
    // 0x171f44: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x171f44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171f48: 0x2529dcf0  addiu       $t1, $t1, -0x2310
    ctx->pc = 0x171f48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958320));
    // 0x171f4c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x171f4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x171f50: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x171F50u;
    {
        const bool branch_taken_0x171f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F50u;
        // 0x171f54: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f50) {
            ctx->pc = 0x171FA8u;
            goto label_171fa8;
        }
    }
    ctx->pc = 0x171F58u;
label_171f58:
    // 0x171f58: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x171f58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x171f5c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x171F5Cu;
    {
        const bool branch_taken_0x171f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x171F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F5Cu;
        // 0x171f60: 0x12b1821  addu        $v1, $t1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f5c) {
            ctx->pc = 0x171F98u;
            goto label_171f98;
        }
    }
    ctx->pc = 0x171F64u;
    // 0x171f64: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x171f64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x171f68: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x171F68u;
    {
        const bool branch_taken_0x171f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x171f68) {
            ctx->pc = 0x171F78u;
            goto label_171f78;
        }
    }
    ctx->pc = 0x171F70u;
    // 0x171f70: 0x14680003  bne         $v1, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x171F70u;
    {
        const bool branch_taken_0x171f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x171f70) {
            ctx->pc = 0x171F80u;
            goto label_171f80;
        }
    }
    ctx->pc = 0x171F78u;
label_171f78:
    // 0x171f78: 0xa0aa0000  sb          $t2, 0x0($a1)
    ctx->pc = 0x171f78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x171f7c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x171f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_171f80:
    // 0x171f80: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x171F80u;
    {
        const bool branch_taken_0x171f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x171f80) {
            ctx->pc = 0x171F90u;
            goto label_171f90;
        }
    }
    ctx->pc = 0x171F88u;
    // 0x171f88: 0x14680003  bne         $v1, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x171F88u;
    {
        const bool branch_taken_0x171f88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x171f88) {
            ctx->pc = 0x171F98u;
            goto label_171f98;
        }
    }
    ctx->pc = 0x171F90u;
label_171f90:
    // 0x171f90: 0xa0ca0000  sb          $t2, 0x0($a2)
    ctx->pc = 0x171f90u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x171f94: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x171f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_171f98:
    // 0x171f98: 0x25430001  addiu       $v1, $t2, 0x1
    ctx->pc = 0x171f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x171f9c: 0x3543c  dsll32      $t2, $v1, 16
    ctx->pc = 0x171f9cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) << (32 + 16));
    // 0x171fa0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x171fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x171fa4: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x171fa4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
label_171fa8:
    // 0x171fa8: 0xa5c3c  dsll32      $t3, $t2, 16
    ctx->pc = 0x171fa8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) << (32 + 16));
    // 0x171fac: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x171facu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x171fb0: 0x2963000d  slti        $v1, $t3, 0xD
    ctx->pc = 0x171fb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x171fb4: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x171FB4u;
    {
        const bool branch_taken_0x171fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x171fb4) {
            ctx->pc = 0x171F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171f58;
        }
    }
    ctx->pc = 0x171FBCu;
    // 0x171fbc: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x171fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x171fc0: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x171fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
label_171fc4:
    // 0x171fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x171FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171FCCu;
    // 0x171fcc: 0x0  nop
    ctx->pc = 0x171fccu;
    // NOP
    ctx->pc = 0x171fd0u;
}
