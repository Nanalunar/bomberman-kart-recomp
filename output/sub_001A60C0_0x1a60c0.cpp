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

// Function: sub_001A60C0
// Address: 0x1a60c0 - 0x1a61d0
void sub_001A60C0_0x1a60c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A60C0_0x1a60c0");
#endif

    switch (ctx->pc) {
        case 0x1a60f0u: goto label_1a60f0;
        case 0x1a6100u: goto label_1a6100;
        case 0x1a6108u: goto label_1a6108;
        case 0x1a6150u: goto label_1a6150;
        case 0x1a6160u: goto label_1a6160;
        case 0x1a6190u: goto label_1a6190;
        case 0x1a61a8u: goto label_1a61a8;
        default: break;
    }

    ctx->pc = 0x1a60c0u;

    // 0x1a60c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a60c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a60c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1a60c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1a60c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1a60c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1a60cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a60ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a60d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a60d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a60d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a60d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a60d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a60d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a60dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a60dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a60e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a60e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a60e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a60e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a60e8: 0xc044708  jal         func_111C20
    ctx->pc = 0x1A60E8u;
    SET_GPR_U32(ctx, 31, 0x1A60F0u);
    ctx->pc = 0x1A60ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A60E8u;
    // 0x1a60ec: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x1A60E8u, 0x1A60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A60F0u;
label_1a60f0:
    // 0x1a60f0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a60f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a60f4: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A60F4u;
    {
        const bool branch_taken_0x1a60f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a60f4) {
            ctx->pc = 0x1A616Cu;
            goto label_1a616c;
        }
    }
    ctx->pc = 0x1A60FCu;
    // 0x1a60fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a60fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a6100:
    // 0x1a6100: 0xc04471a  jal         func_111C68
    ctx->pc = 0x1A6100u;
    SET_GPR_U32(ctx, 31, 0x1A6108u);
    ctx->pc = 0x1A6104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6100u;
    // 0x1a6104: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x1A6100u, 0x1A6108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6108u;
label_1a6108:
    // 0x1a6108: 0x944b0008  lhu         $t3, 0x8($v0)
    ctx->pc = 0x1a6108u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a610c: 0x9444000a  lhu         $a0, 0xA($v0)
    ctx->pc = 0x1a610cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1a6110: 0xb1983  sra         $v1, $t3, 6
    ctx->pc = 0x1a6110u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), 6));
    // 0x1a6114: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x1a6114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x1a6118: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1a6118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1a611c: 0x1642018  mult        $a0, $t3, $a0
    ctx->pc = 0x1a611cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1a6120: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1a6120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a6124: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x1a6124u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a6128: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6128u;
    {
        const bool branch_taken_0x1a6128 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x1A612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6128u;
        // 0x1a612c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6128) {
            ctx->pc = 0x1A6138u;
            goto label_1a6138;
        }
    }
    ctx->pc = 0x1A6130u;
    // 0x1a6130: 0x2563003f  addiu       $v1, $t3, 0x3F
    ctx->pc = 0x1a6130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x1a6134: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x1a6134u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
label_1a6138:
    // 0x1a6138: 0x9447000e  lhu         $a3, 0xE($v0)
    ctx->pc = 0x1a6138u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1a613c: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1a613cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a6140: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a6140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6144: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a6144u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6148: 0xc0476c8  jal         func_11DB20
    ctx->pc = 0x1A6148u;
    SET_GPR_U32(ctx, 31, 0x1A6150u);
    ctx->pc = 0x1A614Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6148u;
    // 0x1a614c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DB20u, 0x1A6148u, 0x1A6150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6150u;
label_1a6150:
    // 0x1a6150: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a6150u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6154: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a6154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6158: 0xc044708  jal         func_111C20
    ctx->pc = 0x1A6158u;
    SET_GPR_U32(ctx, 31, 0x1A6160u);
    ctx->pc = 0x1A615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6158u;
    // 0x1a615c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x1A6158u, 0x1A6160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6160u;
label_1a6160:
    // 0x1a6160: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1a6160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a6164: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1A6164u;
    {
        const bool branch_taken_0x1a6164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6164u;
        // 0x1a6168: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6164) {
            ctx->pc = 0x1A6100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6100;
        }
    }
    ctx->pc = 0x1A616Cu;
label_1a616c:
    // 0x1a616c: 0x0  nop
    ctx->pc = 0x1a616cu;
    // NOP
    // 0x1a6170: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a6170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a6174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6178: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1a6178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a617c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a617cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6180: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a6180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6184: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a6184u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6188: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1A6188u;
    SET_GPR_U32(ctx, 31, 0x1A6190u);
    ctx->pc = 0x1A618Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6188u;
    // 0x1a618c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1A6188u, 0x1A6190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6190u;
label_1a6190:
    // 0x1a6190: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a6190u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6194: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a6194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6198: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1a6198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a619c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a619cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a61a0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A61A0u;
    SET_GPR_U32(ctx, 31, 0x1A61A8u);
    ctx->pc = 0x1A61A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A61A0u;
    // 0x1a61a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A61A0u, 0x1A61A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A61A8u;
label_1a61a8:
    // 0x1a61a8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1a61a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a61ac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1a61acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a61b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1a61b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a61b4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a61b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a61b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a61b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a61bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a61bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a61c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A61C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61C0u;
        // 0x1a61c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A61C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A61C8u;
    // 0x1a61c8: 0x0  nop
    ctx->pc = 0x1a61c8u;
    // NOP
    // 0x1a61cc: 0x0  nop
    ctx->pc = 0x1a61ccu;
    // NOP
    ctx->pc = 0x1a61d0u;
}
