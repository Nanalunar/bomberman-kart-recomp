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

// Function: sub_00207340
// Address: 0x207340 - 0x207450
void sub_00207340_0x207340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207340_0x207340");
#endif

    switch (ctx->pc) {
        case 0x20736cu: goto label_20736c;
        case 0x207378u: goto label_207378;
        case 0x207394u: goto label_207394;
        case 0x207434u: goto label_207434;
        default: break;
    }

    ctx->pc = 0x207340u;

    // 0x207340: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x207340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x207344: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x207344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x207348: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x207348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20734c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20734cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x207350: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207354: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x207354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x207358: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x207358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20735c: 0x8c510010  lw          $s1, 0x10($v0)
    ctx->pc = 0x20735cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x207360: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x207360u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207364: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x207364u;
    {
        const bool branch_taken_0x207364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207364) {
            ctx->pc = 0x2073D0u;
            goto label_2073d0;
        }
    }
    ctx->pc = 0x20736Cu;
label_20736c:
    // 0x20736c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20736cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207370: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x207370u;
    {
        const bool branch_taken_0x207370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207370) {
            ctx->pc = 0x2073A4u;
            goto label_2073a4;
        }
    }
    ctx->pc = 0x207378u;
label_207378:
    // 0x207378: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x207378u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x20737c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x20737cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x207380: 0x12343c  dsll32      $a2, $s2, 16
    ctx->pc = 0x207380u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 16));
    // 0x207384: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x207384u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x207388: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x207388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20738c: 0xc081d14  jal         func_207450
    ctx->pc = 0x20738Cu;
    SET_GPR_U32(ctx, 31, 0x207394u);
    ctx->pc = 0x207450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207450u, 0x20738Cu, 0x207394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207394u;
label_207394:
    // 0x207394: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x207394u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x207398: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x207398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x20739c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x20739cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2073a0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2073a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2073a4:
    // 0x2073a4: 0x0  nop
    ctx->pc = 0x2073a4u;
    // NOP
    // 0x2073a8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x2073a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2073ac: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2073acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2073b0: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x2073b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2073b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2073b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2073b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2073b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2073bc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2073bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2073c0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2073C0u;
    {
        const bool branch_taken_0x2073c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2073c0) {
            ctx->pc = 0x207378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207378;
        }
    }
    ctx->pc = 0x2073C8u;
    // 0x2073c8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2073c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2073cc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2073ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2073d0:
    // 0x2073d0: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x2073d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2073d4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2073d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2073d8: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x2073d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2073dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2073dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2073e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2073e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2073e4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2073e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2073e8: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2073E8u;
    {
        const bool branch_taken_0x2073e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2073e8) {
            ctx->pc = 0x20736Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20736c;
        }
    }
    ctx->pc = 0x2073F0u;
    // 0x2073f0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2073f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2073f4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2073f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2073f8: 0xa7a20048  sh          $v0, 0x48($sp)
    ctx->pc = 0x2073f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x2073fc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2073fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x207400: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x207400u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x207404: 0xa7a2004a  sh          $v0, 0x4A($sp)
    ctx->pc = 0x207404u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x207408: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x207408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20740c: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x20740cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x207410: 0xa7a2004c  sh          $v0, 0x4C($sp)
    ctx->pc = 0x207410u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 2));
    // 0x207414: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x207414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x207418: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x207418u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x20741c: 0xa7a2004e  sh          $v0, 0x4E($sp)
    ctx->pc = 0x20741cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 2));
    // 0x207420: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x207420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x207424: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x207424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x207428: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x207428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x20742c: 0xc082188  jal         func_208620
    ctx->pc = 0x20742Cu;
    SET_GPR_U32(ctx, 31, 0x207434u);
    ctx->pc = 0x208620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208620u, 0x20742Cu, 0x207434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207434u;
label_207434:
    // 0x207434: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x207434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207438: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x207438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20743c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20743cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207440: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207444: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x207444u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x207448: 0x3e00008  jr          $ra
    ctx->pc = 0x207448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207450u;
}
