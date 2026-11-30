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

// Function: sub_00151780
// Address: 0x151780 - 0x151840
void sub_00151780_0x151780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151780_0x151780");
#endif

    switch (ctx->pc) {
        case 0x1517a8u: goto label_1517a8;
        case 0x1517b8u: goto label_1517b8;
        case 0x1517ecu: goto label_1517ec;
        case 0x1517fcu: goto label_1517fc;
        default: break;
    }

    ctx->pc = 0x151780u;

    // 0x151780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x151780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x151784: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x151784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x151788: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x151788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15178c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15178cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x151790: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x151790u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151794: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151798: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x151798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15179c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15179cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1517a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1517A0u;
    {
        const bool branch_taken_0x1517a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1517A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517A0u;
        // 0x1517a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1517a0) {
            ctx->pc = 0x1517C0u;
            goto label_1517c0;
        }
    }
    ctx->pc = 0x1517A8u;
label_1517a8:
    // 0x1517a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1517a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1517ac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1517acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1517b0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1517B0u;
    SET_GPR_U32(ctx, 31, 0x1517B8u);
    ctx->pc = 0x1517B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1517B0u;
    // 0x1517b4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1517B0u, 0x1517B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1517B8u;
label_1517b8:
    // 0x1517b8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1517b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1517bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1517bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1517c0:
    // 0x1517c0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1517c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1517c4: 0x1390c0  sll         $s2, $s3, 3
    ctx->pc = 0x1517c4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1517c8: 0x2463d300  addiu       $v1, $v1, -0x2D00
    ctx->pc = 0x1517c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955776));
    // 0x1517cc: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x1517ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1517d0: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x1517d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1517d4: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x1517d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1517d8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1517D8u;
    {
        const bool branch_taken_0x1517d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1517d8) {
            ctx->pc = 0x1517A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1517a8;
        }
    }
    ctx->pc = 0x1517E0u;
    // 0x1517e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1517e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1517e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1517E4u;
    {
        const bool branch_taken_0x1517e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1517E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517E4u;
        // 0x1517e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1517e4) {
            ctx->pc = 0x151804u;
            goto label_151804;
        }
    }
    ctx->pc = 0x1517ECu;
label_1517ec:
    // 0x1517ec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1517ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1517f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1517f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1517f4: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1517F4u;
    SET_GPR_U32(ctx, 31, 0x1517FCu);
    ctx->pc = 0x1517F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1517F4u;
    // 0x1517f8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1517F4u, 0x1517FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1517FCu;
label_1517fc:
    // 0x1517fc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1517fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x151800: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x151800u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_151804:
    // 0x151804: 0x0  nop
    ctx->pc = 0x151804u;
    // NOP
    // 0x151808: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x151808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15180c: 0x2463d2c0  addiu       $v1, $v1, -0x2D40
    ctx->pc = 0x15180cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955712));
    // 0x151810: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x151810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x151814: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x151814u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x151818: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x151818u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15181c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x15181Cu;
    {
        const bool branch_taken_0x15181c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15181c) {
            ctx->pc = 0x1517ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1517ec;
        }
    }
    ctx->pc = 0x151824u;
    // 0x151824: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x151824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x151828: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x151828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15182c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15182cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151830: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151834: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x151834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151838: 0x3e00008  jr          $ra
    ctx->pc = 0x151838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151838u;
        // 0x15183c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151840u;
}
