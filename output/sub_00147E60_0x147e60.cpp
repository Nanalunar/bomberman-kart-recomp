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

// Function: sub_00147E60
// Address: 0x147e60 - 0x147f20
void sub_00147E60_0x147e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147E60_0x147e60");
#endif

    switch (ctx->pc) {
        case 0x147e90u: goto label_147e90;
        case 0x147ee8u: goto label_147ee8;
        default: break;
    }

    ctx->pc = 0x147e60u;

    // 0x147e60: 0x3c0c002b  lui         $t4, 0x2B
    ctx->pc = 0x147e60u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)43 << 16));
    // 0x147e64: 0x3403f1b8  ori         $v1, $zero, 0xF1B8
    ctx->pc = 0x147e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61880);
    // 0x147e68: 0x258c93b0  addiu       $t4, $t4, -0x6C50
    ctx->pc = 0x147e68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294939568));
    // 0x147e6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x147e6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147e70: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x147e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x147e74: 0x6c7023  subu        $t6, $v1, $t4
    ctx->pc = 0x147e74u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x147e78: 0xe082b  sltu        $at, $zero, $t6
    ctx->pc = 0x147e78u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x147e7c: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x147E7Cu;
    {
        const bool branch_taken_0x147e7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E7Cu;
        // 0x147e80: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e7c) {
            ctx->pc = 0x147F04u;
            goto label_147f04;
        }
    }
    ctx->pc = 0x147E84u;
    // 0x147e84: 0x2dc10009  sltiu       $at, $t6, 0x9
    ctx->pc = 0x147e84u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x147e88: 0x1420001a  bnez        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x147E88u;
    {
        const bool branch_taken_0x147e88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x147E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E88u;
        // 0x147e8c: 0x25cdfff8  addiu       $t5, $t6, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e88) {
            ctx->pc = 0x147EF4u;
            goto label_147ef4;
        }
    }
    ctx->pc = 0x147E90u;
label_147e90:
    // 0x147e90: 0x18a7821  addu        $t7, $t4, $t2
    ctx->pc = 0x147e90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x147e94: 0x91e50000  lbu         $a1, 0x0($t7)
    ctx->pc = 0x147e94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x147e98: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x147e98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x147e9c: 0x91e40001  lbu         $a0, 0x1($t7)
    ctx->pc = 0x147e9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x147ea0: 0x14d182b  sltu        $v1, $t2, $t5
    ctx->pc = 0x147ea0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x147ea4: 0x91e90002  lbu         $t1, 0x2($t7)
    ctx->pc = 0x147ea4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x147ea8: 0x91e80003  lbu         $t0, 0x3($t7)
    ctx->pc = 0x147ea8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 3)));
    // 0x147eac: 0x91e70004  lbu         $a3, 0x4($t7)
    ctx->pc = 0x147eacu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x147eb0: 0x91e60005  lbu         $a2, 0x5($t7)
    ctx->pc = 0x147eb0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5)));
    // 0x147eb4: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x147eb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x147eb8: 0x1645821  addu        $t3, $t3, $a0
    ctx->pc = 0x147eb8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x147ebc: 0x91e50006  lbu         $a1, 0x6($t7)
    ctx->pc = 0x147ebcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x147ec0: 0x91e40007  lbu         $a0, 0x7($t7)
    ctx->pc = 0x147ec0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 7)));
    // 0x147ec4: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x147ec4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x147ec8: 0x1685821  addu        $t3, $t3, $t0
    ctx->pc = 0x147ec8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
    // 0x147ecc: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x147eccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x147ed0: 0x1665821  addu        $t3, $t3, $a2
    ctx->pc = 0x147ed0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x147ed4: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x147ed4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x147ed8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x147ED8u;
    {
        const bool branch_taken_0x147ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x147EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147ED8u;
        // 0x147edc: 0x1645821  addu        $t3, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147ed8) {
            ctx->pc = 0x147E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147e90;
        }
    }
    ctx->pc = 0x147EE0u;
    // 0x147ee0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x147EE0u;
    {
        const bool branch_taken_0x147ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147ee0) {
            ctx->pc = 0x147EF4u;
            goto label_147ef4;
        }
    }
    ctx->pc = 0x147EE8u;
label_147ee8:
    // 0x147ee8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x147ee8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x147eec: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x147eecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x147ef0: 0x1635821  addu        $t3, $t3, $v1
    ctx->pc = 0x147ef0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_147ef4:
    // 0x147ef4: 0x0  nop
    ctx->pc = 0x147ef4u;
    // NOP
    // 0x147ef8: 0x14e182b  sltu        $v1, $t2, $t6
    ctx->pc = 0x147ef8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x147efc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x147EFCu;
    {
        const bool branch_taken_0x147efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x147F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147EFCu;
        // 0x147f00: 0x18a1821  addu        $v1, $t4, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147efc) {
            ctx->pc = 0x147EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147ee8;
        }
    }
    ctx->pc = 0x147F04u;
label_147f04:
    // 0x147f04: 0x0  nop
    ctx->pc = 0x147f04u;
    // NOP
    // 0x147f08: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x147f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x147F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147F0Cu;
        // 0x147f10: 0xac2b8568  sw          $t3, -0x7A98($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294935912), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147F14u;
    // 0x147f14: 0x0  nop
    ctx->pc = 0x147f14u;
    // NOP
    // 0x147f18: 0x0  nop
    ctx->pc = 0x147f18u;
    // NOP
    // 0x147f1c: 0x0  nop
    ctx->pc = 0x147f1cu;
    // NOP
    ctx->pc = 0x147f20u;
}
