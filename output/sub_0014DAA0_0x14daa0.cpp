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

// Function: sub_0014DAA0
// Address: 0x14daa0 - 0x14dbb0
void sub_0014DAA0_0x14daa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DAA0_0x14daa0");
#endif

    switch (ctx->pc) {
        case 0x14dac0u: goto label_14dac0;
        case 0x14dac8u: goto label_14dac8;
        case 0x14dad8u: goto label_14dad8;
        case 0x14dae8u: goto label_14dae8;
        case 0x14db28u: goto label_14db28;
        case 0x14db30u: goto label_14db30;
        case 0x14db40u: goto label_14db40;
        case 0x14db50u: goto label_14db50;
        default: break;
    }

    ctx->pc = 0x14daa0u;

    // 0x14daa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14daa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14daa4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14daa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14daa8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14daac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14daacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14dab0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14dab0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dab4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14dab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14dab8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14dab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14dabc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14dabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14dac0:
    // 0x14dac0: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14DAC0u;
    SET_GPR_U32(ctx, 31, 0x14DAC8u);
    ctx->pc = 0x14DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DAC0u;
    // 0x14dac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14DAC0u, 0x14DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DAC8u;
label_14dac8:
    // 0x14dac8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14DAC8u;
    {
        const bool branch_taken_0x14dac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DAC8u;
        // 0x14dacc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dac8) {
            ctx->pc = 0x14DB0Cu;
            goto label_14db0c;
        }
    }
    ctx->pc = 0x14DAD0u;
    // 0x14dad0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14DAD0u;
    {
        const bool branch_taken_0x14dad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DAD0u;
        // 0x14dad4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dad0) {
            ctx->pc = 0x14DAF0u;
            goto label_14daf0;
        }
    }
    ctx->pc = 0x14DAD8u;
label_14dad8:
    // 0x14dad8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14dadc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x14dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x14dae0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x14DAE0u;
    SET_GPR_U32(ctx, 31, 0x14DAE8u);
    ctx->pc = 0x14DAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DAE0u;
    // 0x14dae4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x14DAE0u, 0x14DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DAE8u;
label_14dae8:
    // 0x14dae8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x14dae8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x14daec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14daecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14daf0:
    // 0x14daf0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14daf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14daf4: 0x2442cb60  addiu       $v0, $v0, -0x34A0
    ctx->pc = 0x14daf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953824));
    // 0x14daf8: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x14daf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14dafc: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14dafcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14db00: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x14db00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14db04: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x14DB04u;
    {
        const bool branch_taken_0x14db04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14db04) {
            ctx->pc = 0x14DAD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dad8;
        }
    }
    ctx->pc = 0x14DB0Cu;
label_14db0c:
    // 0x14db0c: 0x0  nop
    ctx->pc = 0x14db0cu;
    // NOP
    // 0x14db10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14db10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14db14: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x14db14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14db18: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14DB18u;
    {
        const bool branch_taken_0x14db18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB18u;
        // 0x14db1c: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14db18) {
            ctx->pc = 0x14DAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dac0;
        }
    }
    ctx->pc = 0x14DB20u;
    // 0x14db20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14db20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14db24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14db24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14db28:
    // 0x14db28: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14DB28u;
    SET_GPR_U32(ctx, 31, 0x14DB30u);
    ctx->pc = 0x14DB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DB28u;
    // 0x14db2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14DB28u, 0x14DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DB30u;
label_14db30:
    // 0x14db30: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14DB30u;
    {
        const bool branch_taken_0x14db30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB30u;
        // 0x14db34: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14db30) {
            ctx->pc = 0x14DB74u;
            goto label_14db74;
        }
    }
    ctx->pc = 0x14DB38u;
    // 0x14db38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14DB38u;
    {
        const bool branch_taken_0x14db38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB38u;
        // 0x14db3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14db38) {
            ctx->pc = 0x14DB58u;
            goto label_14db58;
        }
    }
    ctx->pc = 0x14DB40u;
label_14db40:
    // 0x14db40: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14db40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14db44: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14db44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14db48: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x14DB48u;
    SET_GPR_U32(ctx, 31, 0x14DB50u);
    ctx->pc = 0x14DB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DB48u;
    // 0x14db4c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x14DB48u, 0x14DB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DB50u;
label_14db50:
    // 0x14db50: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14db50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14db54: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14db54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_14db58:
    // 0x14db58: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14db58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14db5c: 0x2463cb30  addiu       $v1, $v1, -0x34D0
    ctx->pc = 0x14db5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953776));
    // 0x14db60: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x14db60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x14db64: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14db64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14db68: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x14db68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14db6c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x14DB6Cu;
    {
        const bool branch_taken_0x14db6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14db6c) {
            ctx->pc = 0x14DB40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14db40;
        }
    }
    ctx->pc = 0x14DB74u;
label_14db74:
    // 0x14db74: 0x0  nop
    ctx->pc = 0x14db74u;
    // NOP
    // 0x14db78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14db78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14db7c: 0x2a430006  slti        $v1, $s2, 0x6
    ctx->pc = 0x14db7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14db80: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14DB80u;
    {
        const bool branch_taken_0x14db80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB80u;
        // 0x14db84: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14db80) {
            ctx->pc = 0x14DB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14db28;
        }
    }
    ctx->pc = 0x14DB88u;
    // 0x14db88: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14db88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14db8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14db8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14db90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14db90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14db94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14db94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14db98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14db98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14db9c: 0x3e00008  jr          $ra
    ctx->pc = 0x14DB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB9Cu;
        // 0x14dba0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DBA4u;
    // 0x14dba4: 0x0  nop
    ctx->pc = 0x14dba4u;
    // NOP
    // 0x14dba8: 0x0  nop
    ctx->pc = 0x14dba8u;
    // NOP
    // 0x14dbac: 0x0  nop
    ctx->pc = 0x14dbacu;
    // NOP
    ctx->pc = 0x14dbb0u;
}
