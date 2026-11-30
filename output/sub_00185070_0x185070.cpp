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

// Function: sub_00185070
// Address: 0x185070 - 0x185280
void sub_00185070_0x185070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185070_0x185070");
#endif

    switch (ctx->pc) {
        case 0x18509cu: goto label_18509c;
        case 0x1850c8u: goto label_1850c8;
        case 0x1850d4u: goto label_1850d4;
        case 0x185114u: goto label_185114;
        case 0x185148u: goto label_185148;
        case 0x185158u: goto label_185158;
        case 0x185168u: goto label_185168;
        case 0x185178u: goto label_185178;
        case 0x185188u: goto label_185188;
        case 0x185198u: goto label_185198;
        case 0x1851a8u: goto label_1851a8;
        case 0x1851b8u: goto label_1851b8;
        case 0x1851f8u: goto label_1851f8;
        case 0x185208u: goto label_185208;
        case 0x185218u: goto label_185218;
        case 0x185228u: goto label_185228;
        case 0x185238u: goto label_185238;
        case 0x185248u: goto label_185248;
        case 0x185258u: goto label_185258;
        default: break;
    }

    ctx->pc = 0x185070u;

    // 0x185070: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x185070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x185074: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x185074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x185078: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x185078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18507c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18507cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x185080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x185080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x185084: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x185088: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x185088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x18508c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x18508cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x185090: 0xa7a60070  sh          $a2, 0x70($sp)
    ctx->pc = 0x185090u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 6));
    // 0x185094: 0xc051a90  jal         func_146A40
    ctx->pc = 0x185094u;
    SET_GPR_U32(ctx, 31, 0x18509Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x185094u, 0x18509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18509Cu;
label_18509c:
    // 0x18509c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x18509cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1850a0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1850a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1850a4: 0x1642001b  bne         $s2, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1850A4u;
    {
        const bool branch_taken_0x1850a4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1850a4) {
            ctx->pc = 0x185114u;
            goto label_185114;
        }
    }
    ctx->pc = 0x1850ACu;
    // 0x1850ac: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1850acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1850b0: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x1850b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x1850b4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1850b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1850b8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1850b8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1850bc: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1850bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1850c0: 0xc049200  jal         func_124800
    ctx->pc = 0x1850C0u;
    SET_GPR_U32(ctx, 31, 0x1850C8u);
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1850C0u, 0x1850C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1850C8u;
label_1850c8:
    // 0x1850c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1850c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1850cc: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1850CCu;
    SET_GPR_U32(ctx, 31, 0x1850D4u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1850CCu, 0x1850D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1850D4u;
label_1850d4:
    // 0x1850d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1850d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1850d8: 0x2a210007  slti        $at, $s1, 0x7
    ctx->pc = 0x1850d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1850dc: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1850DCu;
    {
        const bool branch_taken_0x1850dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1850dc) {
            ctx->pc = 0x185114u;
            goto label_185114;
        }
    }
    ctx->pc = 0x1850E4u;
    // 0x1850e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1850e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1850e8: 0x111043  sra         $v0, $s1, 1
    ctx->pc = 0x1850e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 1));
    // 0x1850ec: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1850ECu;
    {
        const bool branch_taken_0x1850ec = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1850ec) {
            ctx->pc = 0x1850FCu;
            goto label_1850fc;
        }
    }
    ctx->pc = 0x1850F4u;
    // 0x1850f4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1850f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1850f8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1850f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1850fc:
    // 0x1850fc: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1850fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x185100: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185100u;
    {
        const bool branch_taken_0x185100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185100) {
            ctx->pc = 0x185114u;
            goto label_185114;
        }
    }
    ctx->pc = 0x185108u;
    // 0x185108: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18510c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x18510Cu;
    {
        const bool branch_taken_0x18510c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18510c) {
            ctx->pc = 0x185260u;
            goto label_185260;
        }
    }
    ctx->pc = 0x185114u;
label_185114:
    // 0x185114: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x185114u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x185118: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x185118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18511c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18511cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x185120: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x185120u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x185124: 0x1020004c  beqz        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x185124u;
    {
        const bool branch_taken_0x185124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185124) {
            ctx->pc = 0x185258u;
            goto label_185258;
        }
    }
    ctx->pc = 0x18512Cu;
    // 0x18512c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x18512cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x185130: 0x24633ce0  addiu       $v1, $v1, 0x3CE0
    ctx->pc = 0x185130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15584));
    // 0x185134: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x185134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x185138: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x185138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18513c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x18513cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x185140: 0x400008  jr          $v0
    ctx->pc = 0x185140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x185148u: goto label_185148;
            case 0x185168u: goto label_185168;
            case 0x185188u: goto label_185188;
            case 0x1851A8u: goto label_1851a8;
            case 0x1851F8u: goto label_1851f8;
            case 0x185218u: goto label_185218;
            case 0x185238u: goto label_185238;
            case 0x185258u: goto label_185258;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185140u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x185148u;
label_185148:
    // 0x185148: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x185148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18514c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x18514cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185150: 0xc0614a0  jal         func_185280
    ctx->pc = 0x185150u;
    SET_GPR_U32(ctx, 31, 0x185158u);
    ctx->pc = 0x185280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185280u, 0x185150u, 0x185158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185158u;
label_185158:
    // 0x185158: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x185158u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18515c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x18515cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x185160: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x185160u;
    {
        const bool branch_taken_0x185160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185160) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x185168u;
label_185168:
    // 0x185168: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x185168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18516c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x18516cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185170: 0xc06154c  jal         func_185530
    ctx->pc = 0x185170u;
    SET_GPR_U32(ctx, 31, 0x185178u);
    ctx->pc = 0x185530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185530u, 0x185170u, 0x185178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185178u;
label_185178:
    // 0x185178: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x185178u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18517c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x18517cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x185180: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x185180u;
    {
        const bool branch_taken_0x185180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185180) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x185188u;
label_185188:
    // 0x185188: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x185188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18518c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x18518cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185190: 0xc0615e0  jal         func_185780
    ctx->pc = 0x185190u;
    SET_GPR_U32(ctx, 31, 0x185198u);
    ctx->pc = 0x185780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185780u, 0x185190u, 0x185198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185198u;
label_185198:
    // 0x185198: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x185198u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18519c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x18519cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1851a0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1851A0u;
    {
        const bool branch_taken_0x1851a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1851a0) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x1851A8u;
label_1851a8:
    // 0x1851a8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1851a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1851ac: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x1851acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1851b0: 0xc0615fc  jal         func_1857F0
    ctx->pc = 0x1851B0u;
    SET_GPR_U32(ctx, 31, 0x1851B8u);
    ctx->pc = 0x1857F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1857F0u, 0x1851B0u, 0x1851B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1851B8u;
label_1851b8:
    // 0x1851b8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1851b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1851bc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1851bcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1851c0: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x1851c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1851c4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1851c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1851c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1851c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1851cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1851ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1851d0: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1851D0u;
    {
        const bool branch_taken_0x1851d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1851d0) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x1851D8u;
    // 0x1851d8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1851d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1851dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1851dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1851e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1851e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1851e4: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1851E4u;
    {
        const bool branch_taken_0x1851e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1851e4) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x1851ECu;
    // 0x1851ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1851ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1851f0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1851F0u;
    {
        const bool branch_taken_0x1851f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1851f0) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x1851F8u;
label_1851f8:
    // 0x1851f8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1851f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1851fc: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x1851fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185200: 0xc06164c  jal         func_185930
    ctx->pc = 0x185200u;
    SET_GPR_U32(ctx, 31, 0x185208u);
    ctx->pc = 0x185930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185930u, 0x185200u, 0x185208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185208u;
label_185208:
    // 0x185208: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x185208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18520c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x18520cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x185210: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x185210u;
    {
        const bool branch_taken_0x185210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185210) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x185218u;
label_185218:
    // 0x185218: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x185218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18521c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x18521cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185220: 0xc0616e4  jal         func_185B90
    ctx->pc = 0x185220u;
    SET_GPR_U32(ctx, 31, 0x185228u);
    ctx->pc = 0x185B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185B90u, 0x185220u, 0x185228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185228u;
label_185228:
    // 0x185228: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x185228u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18522c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x18522cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x185230: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x185230u;
    {
        const bool branch_taken_0x185230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185230) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x185238u;
label_185238:
    // 0x185238: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x185238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18523c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x18523cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185240: 0xc061710  jal         func_185C40
    ctx->pc = 0x185240u;
    SET_GPR_U32(ctx, 31, 0x185248u);
    ctx->pc = 0x185C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185C40u, 0x185240u, 0x185248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185248u;
label_185248:
    // 0x185248: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x185248u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18524c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x18524cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x185250: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x185250u;
    {
        const bool branch_taken_0x185250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185250) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x185258u;
label_185258:
    // 0x185258: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x185258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18525c:
    // 0x18525c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18525cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_185260:
    // 0x185260: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x185260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x185264: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x185264u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185268: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185268u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18526c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18526cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185270: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185274: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x185274u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x185278: 0x3e00008  jr          $ra
    ctx->pc = 0x185278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185280u;
}
