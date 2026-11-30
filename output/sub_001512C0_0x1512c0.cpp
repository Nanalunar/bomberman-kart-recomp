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

// Function: sub_001512C0
// Address: 0x1512c0 - 0x1513f0
void sub_001512C0_0x1512c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001512C0_0x1512c0");
#endif

    switch (ctx->pc) {
        case 0x1512e8u: goto label_1512e8;
        case 0x1512f0u: goto label_1512f0;
        case 0x151300u: goto label_151300;
        case 0x151310u: goto label_151310;
        case 0x151358u: goto label_151358;
        case 0x151360u: goto label_151360;
        case 0x151370u: goto label_151370;
        case 0x151380u: goto label_151380;
        default: break;
    }

    ctx->pc = 0x1512c0u;

    // 0x1512c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1512c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1512c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1512c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1512c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1512c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1512cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1512ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1512d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1512d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1512d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1512d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1512d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1512d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1512dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1512dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1512e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1512e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1512e4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1512e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1512e8:
    // 0x1512e8: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x1512E8u;
    SET_GPR_U32(ctx, 31, 0x1512F0u);
    ctx->pc = 0x1512ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1512E8u;
    // 0x1512ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x1512E8u, 0x1512F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1512F0u;
label_1512f0:
    // 0x1512f0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1512F0u;
    {
        const bool branch_taken_0x1512f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1512F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512F0u;
        // 0x1512f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1512f0) {
            ctx->pc = 0x15133Cu;
            goto label_15133c;
        }
    }
    ctx->pc = 0x1512F8u;
    // 0x1512f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1512F8u;
    {
        const bool branch_taken_0x1512f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1512FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512F8u;
        // 0x1512fc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1512f8) {
            ctx->pc = 0x15131Cu;
            goto label_15131c;
        }
    }
    ctx->pc = 0x151300u;
label_151300:
    // 0x151300: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x151300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x151304: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x151304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x151308: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x151308u;
    SET_GPR_U32(ctx, 31, 0x151310u);
    ctx->pc = 0x15130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151308u;
    // 0x15130c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x151308u, 0x151310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151310u;
label_151310:
    // 0x151310: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x151310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x151314: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x151314u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x151318: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x151318u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_15131c:
    // 0x15131c: 0x0  nop
    ctx->pc = 0x15131cu;
    // NOP
    // 0x151320: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x151320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x151324: 0x2442d300  addiu       $v0, $v0, -0x2D00
    ctx->pc = 0x151324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955776));
    // 0x151328: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x151328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x15132c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x15132cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x151330: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x151330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x151334: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x151334u;
    {
        const bool branch_taken_0x151334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151334) {
            ctx->pc = 0x151300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151300;
        }
    }
    ctx->pc = 0x15133Cu;
label_15133c:
    // 0x15133c: 0x0  nop
    ctx->pc = 0x15133cu;
    // NOP
    // 0x151340: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x151340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x151344: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x151344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x151348: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x151348u;
    {
        const bool branch_taken_0x151348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151348u;
        // 0x15134c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151348) {
            ctx->pc = 0x1512E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1512e8;
        }
    }
    ctx->pc = 0x151350u;
    // 0x151350: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x151350u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151354: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x151354u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151358:
    // 0x151358: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x151358u;
    SET_GPR_U32(ctx, 31, 0x151360u);
    ctx->pc = 0x15135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151358u;
    // 0x15135c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x151358u, 0x151360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151360u;
label_151360:
    // 0x151360: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x151360u;
    {
        const bool branch_taken_0x151360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151360u;
        // 0x151364: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151360) {
            ctx->pc = 0x1513ACu;
            goto label_1513ac;
        }
    }
    ctx->pc = 0x151368u;
    // 0x151368: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x151368u;
    {
        const bool branch_taken_0x151368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151368u;
        // 0x15136c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151368) {
            ctx->pc = 0x15138Cu;
            goto label_15138c;
        }
    }
    ctx->pc = 0x151370u;
label_151370:
    // 0x151370: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x151370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x151374: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x151374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x151378: 0xc0599a4  jal         func_166690
    ctx->pc = 0x151378u;
    SET_GPR_U32(ctx, 31, 0x151380u);
    ctx->pc = 0x15137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151378u;
    // 0x15137c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x151378u, 0x151380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151380u;
label_151380:
    // 0x151380: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x151380u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x151384: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x151384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x151388: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x151388u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_15138c:
    // 0x15138c: 0x0  nop
    ctx->pc = 0x15138cu;
    // NOP
    // 0x151390: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x151390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x151394: 0x2442d2c0  addiu       $v0, $v0, -0x2D40
    ctx->pc = 0x151394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955712));
    // 0x151398: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x151398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x15139c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x15139cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1513a0: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1513a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1513a4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1513A4u;
    {
        const bool branch_taken_0x1513a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1513a4) {
            ctx->pc = 0x151370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151370;
        }
    }
    ctx->pc = 0x1513ACu;
label_1513ac:
    // 0x1513ac: 0x0  nop
    ctx->pc = 0x1513acu;
    // NOP
    // 0x1513b0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1513b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1513b4: 0x2a620007  slti        $v0, $s3, 0x7
    ctx->pc = 0x1513b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1513b8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1513B8u;
    {
        const bool branch_taken_0x1513b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1513BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513B8u;
        // 0x1513bc: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1513b8) {
            ctx->pc = 0x151358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151358;
        }
    }
    ctx->pc = 0x1513C0u;
    // 0x1513c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1513c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1513c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1513c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1513c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1513c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1513cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1513ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1513d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1513d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1513d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1513d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1513d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1513d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1513dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1513DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1513E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513DCu;
        // 0x1513e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1513DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1513E4u;
    // 0x1513e4: 0x0  nop
    ctx->pc = 0x1513e4u;
    // NOP
    // 0x1513e8: 0x0  nop
    ctx->pc = 0x1513e8u;
    // NOP
    // 0x1513ec: 0x0  nop
    ctx->pc = 0x1513ecu;
    // NOP
    ctx->pc = 0x1513f0u;
}
