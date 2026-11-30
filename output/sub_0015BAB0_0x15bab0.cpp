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

// Function: sub_0015BAB0
// Address: 0x15bab0 - 0x15bbc0
void sub_0015BAB0_0x15bab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BAB0_0x15bab0");
#endif

    switch (ctx->pc) {
        case 0x15baccu: goto label_15bacc;
        case 0x15baf0u: goto label_15baf0;
        case 0x15bb1cu: goto label_15bb1c;
        case 0x15bb84u: goto label_15bb84;
        default: break;
    }

    ctx->pc = 0x15bab0u;

    // 0x15bab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15bab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15bab4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15bab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15bab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15bab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15babc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15babcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15bac0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15bac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bac4: 0xc0520a4  jal         func_148290
    ctx->pc = 0x15BAC4u;
    SET_GPR_U32(ctx, 31, 0x15BACCu);
    ctx->pc = 0x15BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BAC4u;
    // 0x15bac8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x15BAC4u, 0x15BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BACCu;
label_15bacc:
    // 0x15bacc: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x15BACCu;
    {
        const bool branch_taken_0x15bacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BACCu;
        // 0x15bad0: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bacc) {
            ctx->pc = 0x15BBA8u;
            goto label_15bba8;
        }
    }
    ctx->pc = 0x15BAD4u;
    // 0x15bad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15bad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bad8: 0x2484b8e0  addiu       $a0, $a0, -0x4720
    ctx->pc = 0x15bad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949088));
    // 0x15badc: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x15badcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x15bae0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15bae0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bae4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15bae4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bae8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x15BAE8u;
    SET_GPR_U32(ctx, 31, 0x15BAF0u);
    ctx->pc = 0x15BAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BAE8u;
    // 0x15baec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x15BAE8u, 0x15BAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BAF0u;
label_15baf0:
    // 0x15baf0: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x15BAF0u;
    {
        const bool branch_taken_0x15baf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15baf0) {
            ctx->pc = 0x15BBA4u;
            goto label_15bba4;
        }
    }
    ctx->pc = 0x15BAF8u;
    // 0x15baf8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x15baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x15bafc: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x15bafcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x15bb00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15bb00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bb04: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x15BB04u;
    {
        const bool branch_taken_0x15bb04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB04u;
        // 0x15bb08: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb04) {
            ctx->pc = 0x15BBA4u;
            goto label_15bba4;
        }
    }
    ctx->pc = 0x15BB0Cu;
    // 0x15bb0c: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x15bb0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x15bb10: 0x14200018  bnez        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x15BB10u;
    {
        const bool branch_taken_0x15bb10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB10u;
        // 0x15bb14: 0x2605fff8  addiu       $a1, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb10) {
            ctx->pc = 0x15BB74u;
            goto label_15bb74;
        }
    }
    ctx->pc = 0x15BB18u;
    // 0x15bb18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15bb18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15bb1c:
    // 0x15bb1c: 0x2274021  addu        $t0, $s1, $a3
    ctx->pc = 0x15bb1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x15bb20: 0x474821  addu        $t1, $v0, $a3
    ctx->pc = 0x15bb20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x15bb24: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x15bb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x15bb28: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x15bb28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x15bb2c: 0xc5182a  slt         $v1, $a2, $a1
    ctx->pc = 0x15bb2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x15bb30: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x15bb30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x15bb34: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x15bb34u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
    // 0x15bb38: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x15bb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x15bb3c: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x15bb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x15bb40: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x15bb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x15bb44: 0xad24000c  sw          $a0, 0xC($t1)
    ctx->pc = 0x15bb44u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 4));
    // 0x15bb48: 0x8d04000c  lw          $a0, 0xC($t0)
    ctx->pc = 0x15bb48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x15bb4c: 0xad240010  sw          $a0, 0x10($t1)
    ctx->pc = 0x15bb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 4));
    // 0x15bb50: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x15bb50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x15bb54: 0xad240014  sw          $a0, 0x14($t1)
    ctx->pc = 0x15bb54u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 4));
    // 0x15bb58: 0x8d040014  lw          $a0, 0x14($t0)
    ctx->pc = 0x15bb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x15bb5c: 0xad240018  sw          $a0, 0x18($t1)
    ctx->pc = 0x15bb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 4));
    // 0x15bb60: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x15bb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x15bb64: 0xad24001c  sw          $a0, 0x1C($t1)
    ctx->pc = 0x15bb64u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 4));
    // 0x15bb68: 0x8d04001c  lw          $a0, 0x1C($t0)
    ctx->pc = 0x15bb68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x15bb6c: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x15BB6Cu;
    {
        const bool branch_taken_0x15bb6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB6Cu;
        // 0x15bb70: 0xad240020  sw          $a0, 0x20($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb6c) {
            ctx->pc = 0x15BB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15bb1c;
        }
    }
    ctx->pc = 0x15BB74u;
label_15bb74:
    // 0x15bb74: 0x0  nop
    ctx->pc = 0x15bb74u;
    // NOP
    // 0x15bb78: 0xd0082a  slt         $at, $a2, $s0
    ctx->pc = 0x15bb78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x15bb7c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x15BB7Cu;
    {
        const bool branch_taken_0x15bb7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB7Cu;
        // 0x15bb80: 0x63880  sll         $a3, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb7c) {
            ctx->pc = 0x15BBA4u;
            goto label_15bba4;
        }
    }
    ctx->pc = 0x15BB84u;
label_15bb84:
    // 0x15bb84: 0x2271821  addu        $v1, $s1, $a3
    ctx->pc = 0x15bb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x15bb88: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x15bb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x15bb8c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x15bb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15bb90: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x15bb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x15bb94: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x15bb94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x15bb98: 0xd0182a  slt         $v1, $a2, $s0
    ctx->pc = 0x15bb98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x15bb9c: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15BB9Cu;
    {
        const bool branch_taken_0x15bb9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB9Cu;
        // 0x15bba0: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb9c) {
            ctx->pc = 0x15BB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15bb84;
        }
    }
    ctx->pc = 0x15BBA4u;
label_15bba4:
    // 0x15bba4: 0x0  nop
    ctx->pc = 0x15bba4u;
    // NOP
label_15bba8:
    // 0x15bba8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15bba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15bbac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15bbacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15bbb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15bbb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x15BBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BBB4u;
        // 0x15bbb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BBBCu;
    // 0x15bbbc: 0x0  nop
    ctx->pc = 0x15bbbcu;
    // NOP
    ctx->pc = 0x15bbc0u;
}
