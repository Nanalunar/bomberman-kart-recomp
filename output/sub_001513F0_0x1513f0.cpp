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

// Function: sub_001513F0
// Address: 0x1513f0 - 0x1514d0
void sub_001513F0_0x1513f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001513F0_0x1513f0");
#endif

    switch (ctx->pc) {
        case 0x151410u: goto label_151410;
        case 0x151420u: goto label_151420;
        case 0x151430u: goto label_151430;
        case 0x151460u: goto label_151460;
        case 0x151470u: goto label_151470;
        case 0x151480u: goto label_151480;
        default: break;
    }

    ctx->pc = 0x1513f0u;

    // 0x1513f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1513f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1513f4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1513f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1513f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1513f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1513fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1513fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x151400: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151404: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x151404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x151408: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x151408u;
    SET_GPR_U32(ctx, 31, 0x151410u);
    ctx->pc = 0x15140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151408u;
    // 0x15140c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x151408u, 0x151410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151410u;
label_151410:
    // 0x151410: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x151410u;
    {
        const bool branch_taken_0x151410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151410u;
        // 0x151414: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151410) {
            ctx->pc = 0x151454u;
            goto label_151454;
        }
    }
    ctx->pc = 0x151418u;
    // 0x151418: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x151418u;
    {
        const bool branch_taken_0x151418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151418u;
        // 0x15141c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151418) {
            ctx->pc = 0x15143Cu;
            goto label_15143c;
        }
    }
    ctx->pc = 0x151420u;
label_151420:
    // 0x151420: 0x8c22d338  lw          $v0, -0x2CC8($at)
    ctx->pc = 0x151420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955832)));
    // 0x151424: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x151424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x151428: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x151428u;
    SET_GPR_U32(ctx, 31, 0x151430u);
    ctx->pc = 0x15142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151428u;
    // 0x15142c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x151428u, 0x151430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151430u;
label_151430:
    // 0x151430: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x151430u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x151434: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x151434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x151438: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x151438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_15143c:
    // 0x15143c: 0x0  nop
    ctx->pc = 0x15143cu;
    // NOP
    // 0x151440: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x151440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x151444: 0x9422d33c  lhu         $v0, -0x2CC4($at)
    ctx->pc = 0x151444u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x25D33Cu));
    // 0x151448: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x151448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15144c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x15144Cu;
    {
        const bool branch_taken_0x15144c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15144Cu;
        // 0x151450: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15144c) {
            ctx->pc = 0x151420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151420;
        }
    }
    ctx->pc = 0x151454u;
label_151454:
    // 0x151454: 0x0  nop
    ctx->pc = 0x151454u;
    // NOP
    // 0x151458: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x151458u;
    SET_GPR_U32(ctx, 31, 0x151460u);
    ctx->pc = 0x15145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151458u;
    // 0x15145c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x151458u, 0x151460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151460u;
label_151460:
    // 0x151460: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x151460u;
    {
        const bool branch_taken_0x151460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151460u;
        // 0x151464: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151460) {
            ctx->pc = 0x1514A4u;
            goto label_1514a4;
        }
    }
    ctx->pc = 0x151468u;
    // 0x151468: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x151468u;
    {
        const bool branch_taken_0x151468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151468u;
        // 0x15146c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151468) {
            ctx->pc = 0x15148Cu;
            goto label_15148c;
        }
    }
    ctx->pc = 0x151470u;
label_151470:
    // 0x151470: 0x8c22d2f8  lw          $v0, -0x2D08($at)
    ctx->pc = 0x151470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955768)));
    // 0x151474: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x151474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x151478: 0xc0599a4  jal         func_166690
    ctx->pc = 0x151478u;
    SET_GPR_U32(ctx, 31, 0x151480u);
    ctx->pc = 0x15147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151478u;
    // 0x15147c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x151478u, 0x151480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151480u;
label_151480:
    // 0x151480: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x151480u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x151484: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x151484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x151488: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x151488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_15148c:
    // 0x15148c: 0x0  nop
    ctx->pc = 0x15148cu;
    // NOP
    // 0x151490: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x151490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x151494: 0x9422d2fc  lhu         $v0, -0x2D04($at)
    ctx->pc = 0x151494u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x25D2FCu));
    // 0x151498: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x151498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15149c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x15149Cu;
    {
        const bool branch_taken_0x15149c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1514A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15149Cu;
        // 0x1514a0: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15149c) {
            ctx->pc = 0x151470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151470;
        }
    }
    ctx->pc = 0x1514A4u;
label_1514a4:
    // 0x1514a4: 0x0  nop
    ctx->pc = 0x1514a4u;
    // NOP
    // 0x1514a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1514a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1514ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1514acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1514b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1514b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1514b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1514b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1514b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1514b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1514bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1514BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1514C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1514BCu;
        // 0x1514c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1514BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1514C4u;
    // 0x1514c4: 0x0  nop
    ctx->pc = 0x1514c4u;
    // NOP
    // 0x1514c8: 0x0  nop
    ctx->pc = 0x1514c8u;
    // NOP
    // 0x1514cc: 0x0  nop
    ctx->pc = 0x1514ccu;
    // NOP
    ctx->pc = 0x1514d0u;
}
