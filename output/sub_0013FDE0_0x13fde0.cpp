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

// Function: sub_0013FDE0
// Address: 0x13fde0 - 0x13fe90
void sub_0013FDE0_0x13fde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FDE0_0x13fde0");
#endif

    switch (ctx->pc) {
        case 0x13fdfcu: goto label_13fdfc;
        default: break;
    }

    ctx->pc = 0x13fde0u;

    // 0x13fde0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13fde0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13fde4: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x13fde4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
    // 0x13fde8: 0x8c295a94  lw          $t1, 0x5A94($at)
    ctx->pc = 0x13fde8u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x2A5A94u));
    // 0x13fdec: 0x25085a90  addiu       $t0, $t0, 0x5A90
    ctx->pc = 0x13fdecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 23184));
    // 0x13fdf0: 0x11280024  beq         $t1, $t0, . + 4 + (0x24 << 2)
    ctx->pc = 0x13FDF0u;
    {
        const bool branch_taken_0x13fdf0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        ctx->pc = 0x13FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FDF0u;
        // 0x13fdf4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fdf0) {
            ctx->pc = 0x13FE84u;
            goto label_13fe84;
        }
    }
    ctx->pc = 0x13FDF8u;
    // 0x13fdf8: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x13fdf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_13fdfc:
    // 0x13fdfc: 0x8d230040  lw          $v1, 0x40($t1)
    ctx->pc = 0x13fdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 64)));
    // 0x13fe00: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x13FE00u;
    {
        const bool branch_taken_0x13fe00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fe00) {
            ctx->pc = 0x13FE74u;
            goto label_13fe74;
        }
    }
    ctx->pc = 0x13FE08u;
    // 0x13fe08: 0x1465001a  bne         $v1, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x13FE08u;
    {
        const bool branch_taken_0x13fe08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x13fe08) {
            ctx->pc = 0x13FE74u;
            goto label_13fe74;
        }
    }
    ctx->pc = 0x13FE10u;
    // 0x13fe10: 0x8d2300cc  lw          $v1, 0xCC($t1)
    ctx->pc = 0x13fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 204)));
    // 0x13fe14: 0x10670017  beq         $v1, $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x13FE14u;
    {
        const bool branch_taken_0x13fe14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x13fe14) {
            ctx->pc = 0x13FE74u;
            goto label_13fe74;
        }
    }
    ctx->pc = 0x13FE1Cu;
    // 0x13fe1c: 0x8d2200c4  lw          $v0, 0xC4($t1)
    ctx->pc = 0x13fe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x13fe20: 0x14470002  bne         $v0, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x13FE20u;
    {
        const bool branch_taken_0x13fe20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x13fe20) {
            ctx->pc = 0x13FE2Cu;
            goto label_13fe2c;
        }
    }
    ctx->pc = 0x13FE28u;
    // 0x13fe28: 0xad2000c4  sw          $zero, 0xC4($t1)
    ctx->pc = 0x13fe28u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 196), GPR_U32(ctx, 0));
label_13fe2c:
    // 0x13fe2c: 0x0  nop
    ctx->pc = 0x13fe2cu;
    // NOP
    // 0x13fe30: 0x8d2300c4  lw          $v1, 0xC4($t1)
    ctx->pc = 0x13fe30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x13fe34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13fe34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fe38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13fe38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13fe3c: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x13fe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x13fe40: 0xac640044  sw          $a0, 0x44($v1)
    ctx->pc = 0x13fe40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 4));
    // 0x13fe44: 0x8f8690f8  lw          $a2, -0x6F08($gp)
    ctx->pc = 0x13fe44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13fe48: 0x8d2300c4  lw          $v1, 0xC4($t1)
    ctx->pc = 0x13fe48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x13fe4c: 0x8cc60040  lw          $a2, 0x40($a2)
    ctx->pc = 0x13fe4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x13fe50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13fe50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13fe54: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x13fe54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x13fe58: 0xac660084  sw          $a2, 0x84($v1)
    ctx->pc = 0x13fe58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 6));
    // 0x13fe5c: 0x8d2300c4  lw          $v1, 0xC4($t1)
    ctx->pc = 0x13fe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x13fe60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13fe60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13fe64: 0xad2300c4  sw          $v1, 0xC4($t1)
    ctx->pc = 0x13fe64u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 196), GPR_U32(ctx, 3));
    // 0x13fe68: 0x8d2300cc  lw          $v1, 0xCC($t1)
    ctx->pc = 0x13fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 204)));
    // 0x13fe6c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13fe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13fe70: 0xad2300cc  sw          $v1, 0xCC($t1)
    ctx->pc = 0x13fe70u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 204), GPR_U32(ctx, 3));
label_13fe74:
    // 0x13fe74: 0x0  nop
    ctx->pc = 0x13fe74u;
    // NOP
    // 0x13fe78: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x13fe78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x13fe7c: 0x1528ffdf  bne         $t1, $t0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x13FE7Cu;
    {
        const bool branch_taken_0x13fe7c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 8));
        if (branch_taken_0x13fe7c) {
            ctx->pc = 0x13FDFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fdfc;
        }
    }
    ctx->pc = 0x13FE84u;
label_13fe84:
    // 0x13fe84: 0x0  nop
    ctx->pc = 0x13fe84u;
    // NOP
    // 0x13fe88: 0x3e00008  jr          $ra
    ctx->pc = 0x13FE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FE90u;
}
