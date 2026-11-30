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

// Function: sub_00136110
// Address: 0x136110 - 0x1361d0
void sub_00136110_0x136110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136110_0x136110");
#endif

    switch (ctx->pc) {
        case 0x136110u: goto label_136110;
        case 0x136114u: goto label_136114;
        case 0x136118u: goto label_136118;
        case 0x13611cu: goto label_13611c;
        case 0x136120u: goto label_136120;
        case 0x136124u: goto label_136124;
        case 0x136128u: goto label_136128;
        case 0x13612cu: goto label_13612c;
        case 0x136130u: goto label_136130;
        case 0x136134u: goto label_136134;
        case 0x136138u: goto label_136138;
        case 0x13613cu: goto label_13613c;
        case 0x136140u: goto label_136140;
        case 0x136144u: goto label_136144;
        case 0x136148u: goto label_136148;
        case 0x13614cu: goto label_13614c;
        case 0x136150u: goto label_136150;
        case 0x136154u: goto label_136154;
        case 0x136158u: goto label_136158;
        case 0x13615cu: goto label_13615c;
        case 0x136160u: goto label_136160;
        case 0x136164u: goto label_136164;
        case 0x136168u: goto label_136168;
        case 0x13616cu: goto label_13616c;
        case 0x136170u: goto label_136170;
        case 0x136174u: goto label_136174;
        case 0x136178u: goto label_136178;
        case 0x13617cu: goto label_13617c;
        case 0x136180u: goto label_136180;
        case 0x136184u: goto label_136184;
        case 0x136188u: goto label_136188;
        case 0x13618cu: goto label_13618c;
        case 0x136190u: goto label_136190;
        case 0x136194u: goto label_136194;
        case 0x136198u: goto label_136198;
        case 0x13619cu: goto label_13619c;
        case 0x1361a0u: goto label_1361a0;
        case 0x1361a4u: goto label_1361a4;
        case 0x1361a8u: goto label_1361a8;
        case 0x1361acu: goto label_1361ac;
        case 0x1361b0u: goto label_1361b0;
        case 0x1361b4u: goto label_1361b4;
        case 0x1361b8u: goto label_1361b8;
        case 0x1361bcu: goto label_1361bc;
        case 0x1361c0u: goto label_1361c0;
        case 0x1361c4u: goto label_1361c4;
        case 0x1361c8u: goto label_1361c8;
        case 0x1361ccu: goto label_1361cc;
        default: break;
    }

    ctx->pc = 0x136110u;

label_136110:
    // 0x136110: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x136110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_136114:
    // 0x136114: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x136114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_136118:
    // 0x136118: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x136118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_13611c:
    // 0x13611c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13611cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_136120:
    // 0x136120: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x136120u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_136124:
    // 0x136124: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x136124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_136128:
    // 0x136128: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x136128u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13612c:
    // 0x13612c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13612cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_136130:
    // 0x136130: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x136130u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_136134:
    // 0x136134: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x136134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_136138:
    // 0x136138: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x136138u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_13613c:
    // 0x13613c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13613cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_136140:
    // 0x136140: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x136140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_136144:
    // 0x136144: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x136144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_136148:
    // 0x136148: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x136148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13614c:
    // 0x13614c: 0x10000012  b           . + 4 + (0x12 << 2)
label_136150:
    if (ctx->pc == 0x136150u) {
        ctx->pc = 0x136150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13614Cu;
        // 0x136150: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136154u;
        goto label_136154;
    }
    ctx->pc = 0x13614Cu;
    {
        const bool branch_taken_0x13614c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13614Cu;
        // 0x136150: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13614c) {
            ctx->pc = 0x136198u;
            goto label_136198;
        }
    }
    ctx->pc = 0x136154u;
label_136154:
    // 0x136154: 0x8f8290a8  lw          $v0, -0x6F58($gp)
    ctx->pc = 0x136154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938792)));
label_136158:
    // 0x136158: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x136158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_13615c:
    // 0x13615c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x13615cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_136160:
    // 0x136160: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x136160u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_136164:
    // 0x136164: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x136164u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_136168:
    // 0x136168: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x136168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_13616c:
    // 0x13616c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x13616cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_136170:
    // 0x136170: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x136170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_136174:
    // 0x136174: 0x40f809  jalr        $v0
label_136178:
    if (ctx->pc == 0x136178u) {
        ctx->pc = 0x136178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136174u;
        // 0x136178: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13617Cu;
        goto label_13617c;
    }
    ctx->pc = 0x136174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13617Cu);
        ctx->pc = 0x136178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136174u;
        // 0x136178: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136174u, 0x13617Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13617Cu;
label_13617c:
    // 0x13617c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13617cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_136180:
    // 0x136180: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_136184:
    if (ctx->pc == 0x136184u) {
        ctx->pc = 0x136188u;
        goto label_136188;
    }
    ctx->pc = 0x136180u;
    {
        const bool branch_taken_0x136180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x136180) {
            ctx->pc = 0x136190u;
            goto label_136190;
        }
    }
    ctx->pc = 0x136188u;
label_136188:
    // 0x136188: 0x10000007  b           . + 4 + (0x7 << 2)
label_13618c:
    if (ctx->pc == 0x13618Cu) {
        ctx->pc = 0x13618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136188u;
        // 0x13618c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136190u;
        goto label_136190;
    }
    ctx->pc = 0x136188u;
    {
        const bool branch_taken_0x136188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136188u;
        // 0x13618c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136188) {
            ctx->pc = 0x1361A8u;
            goto label_1361a8;
        }
    }
    ctx->pc = 0x136190u;
label_136190:
    // 0x136190: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x136190u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_136194:
    // 0x136194: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x136194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_136198:
    // 0x136198: 0x8f8290ac  lw          $v0, -0x6F54($gp)
    ctx->pc = 0x136198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938796)));
label_13619c:
    // 0x13619c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x13619cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1361a0:
    // 0x1361a0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_1361a4:
    if (ctx->pc == 0x1361A4u) {
        ctx->pc = 0x1361A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1361A0u;
        // 0x1361a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1361A8u;
        goto label_1361a8;
    }
    ctx->pc = 0x1361A0u;
    {
        const bool branch_taken_0x1361a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1361A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1361A0u;
        // 0x1361a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1361a0) {
            ctx->pc = 0x136154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136154;
        }
    }
    ctx->pc = 0x1361A8u;
label_1361a8:
    // 0x1361a8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1361a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1361ac:
    // 0x1361ac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1361acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1361b0:
    // 0x1361b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1361b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1361b4:
    // 0x1361b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1361b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1361b8:
    // 0x1361b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1361b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1361bc:
    // 0x1361bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1361bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1361c0:
    // 0x1361c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1361c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1361c4:
    // 0x1361c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1361c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1361c8:
    // 0x1361c8: 0x3e00008  jr          $ra
label_1361cc:
    if (ctx->pc == 0x1361CCu) {
        ctx->pc = 0x1361CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1361C8u;
        // 0x1361cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1361D0u;
        goto label_fallthrough_0x1361c8;
    }
    ctx->pc = 0x1361C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1361CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1361C8u;
        // 0x1361cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1361C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1361c8:
    ctx->pc = 0x1361D0u;
}
