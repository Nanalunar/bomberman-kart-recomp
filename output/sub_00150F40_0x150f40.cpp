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

// Function: sub_00150F40
// Address: 0x150f40 - 0x151050
void sub_00150F40_0x150f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150F40_0x150f40");
#endif

    switch (ctx->pc) {
        case 0x150f60u: goto label_150f60;
        case 0x150f68u: goto label_150f68;
        case 0x150f78u: goto label_150f78;
        case 0x150f88u: goto label_150f88;
        case 0x150fc8u: goto label_150fc8;
        case 0x150fd0u: goto label_150fd0;
        case 0x150fe0u: goto label_150fe0;
        case 0x150ff0u: goto label_150ff0;
        default: break;
    }

    ctx->pc = 0x150f40u;

    // 0x150f40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x150f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x150f44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x150f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x150f48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x150f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x150f4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x150f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x150f50: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x150f50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150f54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x150f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x150f58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x150f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x150f5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x150f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150f60:
    // 0x150f60: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x150F60u;
    SET_GPR_U32(ctx, 31, 0x150F68u);
    ctx->pc = 0x150F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F60u;
    // 0x150f64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x150F60u, 0x150F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F68u;
label_150f68:
    // 0x150f68: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x150F68u;
    {
        const bool branch_taken_0x150f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F68u;
        // 0x150f6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150f68) {
            ctx->pc = 0x150FACu;
            goto label_150fac;
        }
    }
    ctx->pc = 0x150F70u;
    // 0x150f70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x150F70u;
    {
        const bool branch_taken_0x150f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F70u;
        // 0x150f74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150f70) {
            ctx->pc = 0x150F90u;
            goto label_150f90;
        }
    }
    ctx->pc = 0x150F78u;
label_150f78:
    // 0x150f78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x150f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150f7c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x150f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x150f80: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x150F80u;
    SET_GPR_U32(ctx, 31, 0x150F88u);
    ctx->pc = 0x150F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F80u;
    // 0x150f84: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x150F80u, 0x150F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F88u;
label_150f88:
    // 0x150f88: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x150f88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x150f8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x150f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_150f90:
    // 0x150f90: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x150f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x150f94: 0x2442d300  addiu       $v0, $v0, -0x2D00
    ctx->pc = 0x150f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955776));
    // 0x150f98: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x150f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150f9c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x150f9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x150fa0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x150fa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x150fa4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x150FA4u;
    {
        const bool branch_taken_0x150fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x150fa4) {
            ctx->pc = 0x150F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150f78;
        }
    }
    ctx->pc = 0x150FACu;
label_150fac:
    // 0x150fac: 0x0  nop
    ctx->pc = 0x150facu;
    // NOP
    // 0x150fb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x150fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x150fb4: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x150fb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x150fb8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x150FB8u;
    {
        const bool branch_taken_0x150fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x150FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150FB8u;
        // 0x150fbc: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150fb8) {
            ctx->pc = 0x150F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150f60;
        }
    }
    ctx->pc = 0x150FC0u;
    // 0x150fc0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x150fc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150fc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x150fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150fc8:
    // 0x150fc8: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x150FC8u;
    SET_GPR_U32(ctx, 31, 0x150FD0u);
    ctx->pc = 0x150FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150FC8u;
    // 0x150fcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x150FC8u, 0x150FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FD0u;
label_150fd0:
    // 0x150fd0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x150FD0u;
    {
        const bool branch_taken_0x150fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150FD0u;
        // 0x150fd4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150fd0) {
            ctx->pc = 0x151014u;
            goto label_151014;
        }
    }
    ctx->pc = 0x150FD8u;
    // 0x150fd8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x150FD8u;
    {
        const bool branch_taken_0x150fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150FD8u;
        // 0x150fdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150fd8) {
            ctx->pc = 0x150FF8u;
            goto label_150ff8;
        }
    }
    ctx->pc = 0x150FE0u;
label_150fe0:
    // 0x150fe0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x150fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x150fe4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x150fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x150fe8: 0xc059914  jal         func_166450
    ctx->pc = 0x150FE8u;
    SET_GPR_U32(ctx, 31, 0x150FF0u);
    ctx->pc = 0x150FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150FE8u;
    // 0x150fec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x150FE8u, 0x150FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FF0u;
label_150ff0:
    // 0x150ff0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x150ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x150ff4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x150ff4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_150ff8:
    // 0x150ff8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x150ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x150ffc: 0x2463d2c0  addiu       $v1, $v1, -0x2D40
    ctx->pc = 0x150ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955712));
    // 0x151000: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x151000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x151004: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x151004u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x151008: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x151008u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15100c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x15100Cu;
    {
        const bool branch_taken_0x15100c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15100c) {
            ctx->pc = 0x150FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150fe0;
        }
    }
    ctx->pc = 0x151014u;
label_151014:
    // 0x151014: 0x0  nop
    ctx->pc = 0x151014u;
    // NOP
    // 0x151018: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x151018u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x15101c: 0x2a430007  slti        $v1, $s2, 0x7
    ctx->pc = 0x15101cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x151020: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x151020u;
    {
        const bool branch_taken_0x151020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x151024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151020u;
        // 0x151024: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151020) {
            ctx->pc = 0x150FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150fc8;
        }
    }
    ctx->pc = 0x151028u;
    // 0x151028: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x151028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15102c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15102cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x151030: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x151030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151034: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x151038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15103c: 0x3e00008  jr          $ra
    ctx->pc = 0x15103Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15103Cu;
        // 0x151040: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15103Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151044u;
    // 0x151044: 0x0  nop
    ctx->pc = 0x151044u;
    // NOP
    // 0x151048: 0x0  nop
    ctx->pc = 0x151048u;
    // NOP
    // 0x15104c: 0x0  nop
    ctx->pc = 0x15104cu;
    // NOP
    ctx->pc = 0x151050u;
}
