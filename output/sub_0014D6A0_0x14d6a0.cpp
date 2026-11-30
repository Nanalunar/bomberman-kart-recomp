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

// Function: sub_0014D6A0
// Address: 0x14d6a0 - 0x14d760
void sub_0014D6A0_0x14d6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D6A0_0x14d6a0");
#endif

    switch (ctx->pc) {
        case 0x14d6c8u: goto label_14d6c8;
        case 0x14d6d8u: goto label_14d6d8;
        case 0x14d70cu: goto label_14d70c;
        case 0x14d71cu: goto label_14d71c;
        default: break;
    }

    ctx->pc = 0x14d6a0u;

    // 0x14d6a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14d6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14d6a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14d6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14d6a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14d6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14d6ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14d6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14d6b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x14d6b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d6b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d6b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14d6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14d6bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d6bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d6c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14D6C0u;
    {
        const bool branch_taken_0x14d6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D6C0u;
        // 0x14d6c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d6c0) {
            ctx->pc = 0x14D6E0u;
            goto label_14d6e0;
        }
    }
    ctx->pc = 0x14D6C8u;
label_14d6c8:
    // 0x14d6c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14d6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d6cc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x14d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14d6d0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x14D6D0u;
    SET_GPR_U32(ctx, 31, 0x14D6D8u);
    ctx->pc = 0x14D6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D6D0u;
    // 0x14d6d4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x14D6D0u, 0x14D6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D6D8u;
label_14d6d8:
    // 0x14d6d8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x14d6d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x14d6dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14d6dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_14d6e0:
    // 0x14d6e0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14d6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14d6e4: 0x1390c0  sll         $s2, $s3, 3
    ctx->pc = 0x14d6e4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x14d6e8: 0x2463cb60  addiu       $v1, $v1, -0x34A0
    ctx->pc = 0x14d6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953824));
    // 0x14d6ec: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x14d6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x14d6f0: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14d6f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14d6f4: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x14d6f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14d6f8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x14D6F8u;
    {
        const bool branch_taken_0x14d6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d6f8) {
            ctx->pc = 0x14D6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d6c8;
        }
    }
    ctx->pc = 0x14D700u;
    // 0x14d700: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d704: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14D704u;
    {
        const bool branch_taken_0x14d704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D704u;
        // 0x14d708: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d704) {
            ctx->pc = 0x14D724u;
            goto label_14d724;
        }
    }
    ctx->pc = 0x14D70Cu;
label_14d70c:
    // 0x14d70c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d710: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14d710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14d714: 0xc059914  jal         func_166450
    ctx->pc = 0x14D714u;
    SET_GPR_U32(ctx, 31, 0x14D71Cu);
    ctx->pc = 0x14D718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D714u;
    // 0x14d718: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x14D714u, 0x14D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D71Cu;
label_14d71c:
    // 0x14d71c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14d71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14d720: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d720u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14d724:
    // 0x14d724: 0x0  nop
    ctx->pc = 0x14d724u;
    // NOP
    // 0x14d728: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14d728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14d72c: 0x2463cb30  addiu       $v1, $v1, -0x34D0
    ctx->pc = 0x14d72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953776));
    // 0x14d730: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x14d730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x14d734: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14d734u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14d738: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x14d738u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14d73c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x14D73Cu;
    {
        const bool branch_taken_0x14d73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d73c) {
            ctx->pc = 0x14D70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d70c;
        }
    }
    ctx->pc = 0x14D744u;
    // 0x14d744: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14d744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d748: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14d748u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d74c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14d74cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d750: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14d750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d754: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d758: 0x3e00008  jr          $ra
    ctx->pc = 0x14D758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D758u;
        // 0x14d75c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D760u;
}
