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

// Function: sub_00151110
// Address: 0x151110 - 0x151200
void sub_00151110_0x151110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151110_0x151110");
#endif

    switch (ctx->pc) {
        case 0x151130u: goto label_151130;
        case 0x15113cu: goto label_15113c;
        case 0x151150u: goto label_151150;
        case 0x15118cu: goto label_15118c;
        case 0x151198u: goto label_151198;
        case 0x1511a8u: goto label_1511a8;
        default: break;
    }

    ctx->pc = 0x151110u;

    // 0x151110: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x151110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x151114: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x151114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x151118: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x151118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15111c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15111cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x151120: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x151120u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151124: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151128: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x151128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15112c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15112cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151130:
    // 0x151130: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x151130u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151134: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x151134u;
    {
        const bool branch_taken_0x151134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151134u;
        // 0x151138: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151134) {
            ctx->pc = 0x151158u;
            goto label_151158;
        }
    }
    ctx->pc = 0x15113Cu;
label_15113c:
    // 0x15113c: 0x0  nop
    ctx->pc = 0x15113cu;
    // NOP
    // 0x151140: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x151140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x151144: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x151144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x151148: 0xc04ed70  jal         func_13B5C0
    ctx->pc = 0x151148u;
    SET_GPR_U32(ctx, 31, 0x151150u);
    ctx->pc = 0x15114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151148u;
    // 0x15114c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B5C0u, 0x151148u, 0x151150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151150u;
label_151150:
    // 0x151150: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x151150u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x151154: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x151154u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_151158:
    // 0x151158: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x151158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15115c: 0x2463d300  addiu       $v1, $v1, -0x2D00
    ctx->pc = 0x15115cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955776));
    // 0x151160: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x151160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x151164: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x151164u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x151168: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x151168u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15116c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x15116Cu;
    {
        const bool branch_taken_0x15116c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15116c) {
            ctx->pc = 0x15113Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15113c;
        }
    }
    ctx->pc = 0x151174u;
    // 0x151174: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x151174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x151178: 0x2a030007  slti        $v1, $s0, 0x7
    ctx->pc = 0x151178u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x15117c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x15117Cu;
    {
        const bool branch_taken_0x15117c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x151180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15117Cu;
        // 0x151180: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15117c) {
            ctx->pc = 0x151130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151130;
        }
    }
    ctx->pc = 0x151184u;
    // 0x151184: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x151184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151188: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x151188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15118c:
    // 0x15118c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x15118cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151190: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x151190u;
    {
        const bool branch_taken_0x151190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151190u;
        // 0x151194: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151190) {
            ctx->pc = 0x1511B0u;
            goto label_1511b0;
        }
    }
    ctx->pc = 0x151198u;
label_151198:
    // 0x151198: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x151198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15119c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15119cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1511a0: 0xc04ed70  jal         func_13B5C0
    ctx->pc = 0x1511A0u;
    SET_GPR_U32(ctx, 31, 0x1511A8u);
    ctx->pc = 0x1511A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1511A0u;
    // 0x1511a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B5C0u, 0x1511A0u, 0x1511A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1511A8u;
label_1511a8:
    // 0x1511a8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1511a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1511ac: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1511acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1511b0:
    // 0x1511b0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1511b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1511b4: 0x2463d2c0  addiu       $v1, $v1, -0x2D40
    ctx->pc = 0x1511b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955712));
    // 0x1511b8: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x1511b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1511bc: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x1511bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1511c0: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x1511c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1511c4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1511C4u;
    {
        const bool branch_taken_0x1511c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1511c4) {
            ctx->pc = 0x151198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151198;
        }
    }
    ctx->pc = 0x1511CCu;
    // 0x1511cc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1511ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1511d0: 0x2a430007  slti        $v1, $s2, 0x7
    ctx->pc = 0x1511d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1511d4: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1511D4u;
    {
        const bool branch_taken_0x1511d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1511D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511D4u;
        // 0x1511d8: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1511d4) {
            ctx->pc = 0x15118Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15118c;
        }
    }
    ctx->pc = 0x1511DCu;
    // 0x1511dc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1511dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1511e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1511e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1511e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1511e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1511e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1511e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1511ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1511ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1511f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1511F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1511F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511F0u;
        // 0x1511f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1511F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1511F8u;
    // 0x1511f8: 0x0  nop
    ctx->pc = 0x1511f8u;
    // NOP
    // 0x1511fc: 0x0  nop
    ctx->pc = 0x1511fcu;
    // NOP
    ctx->pc = 0x151200u;
}
