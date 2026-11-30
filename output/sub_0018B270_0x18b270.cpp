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

// Function: sub_0018B270
// Address: 0x18b270 - 0x18b340
void sub_0018B270_0x18b270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B270_0x18b270");
#endif

    switch (ctx->pc) {
        case 0x18b298u: goto label_18b298;
        case 0x18b2a4u: goto label_18b2a4;
        case 0x18b2c0u: goto label_18b2c0;
        case 0x18b2d8u: goto label_18b2d8;
        case 0x18b2f0u: goto label_18b2f0;
        case 0x18b308u: goto label_18b308;
        case 0x18b324u: goto label_18b324;
        default: break;
    }

    ctx->pc = 0x18b270u;

    // 0x18b270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18b270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18b274: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18b274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18b278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18b278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18b27c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b280: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18b280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b284: 0x8ca20188  lw          $v0, 0x188($a1)
    ctx->pc = 0x18b284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 392)));
    // 0x18b288: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18B288u;
    {
        const bool branch_taken_0x18b288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B288u;
        // 0x18b28c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b288) {
            ctx->pc = 0x18B298u;
            goto label_18b298;
        }
    }
    ctx->pc = 0x18B290u;
    // 0x18b290: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x18B290u;
    {
        const bool branch_taken_0x18b290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B290u;
        // 0x18b294: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b290) {
            ctx->pc = 0x18B324u;
            goto label_18b324;
        }
    }
    ctx->pc = 0x18B298u;
label_18b298:
    // 0x18b298: 0x26050100  addiu       $a1, $s0, 0x100
    ctx->pc = 0x18b298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x18b29c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x18B29Cu;
    SET_GPR_U32(ctx, 31, 0x18B2A4u);
    ctx->pc = 0x18B2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B29Cu;
    // 0x18b2a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x18B29Cu, 0x18B2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2A4u;
label_18b2a4:
    // 0x18b2a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18b2a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b2a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b2ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18b2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b2b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18b2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b2b4: 0x26070140  addiu       $a3, $s0, 0x140
    ctx->pc = 0x18b2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x18b2b8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18B2B8u;
    SET_GPR_U32(ctx, 31, 0x18B2C0u);
    ctx->pc = 0x18B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B2B8u;
    // 0x18b2bc: 0x26080160  addiu       $t0, $s0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18B2B8u, 0x18B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2C0u;
label_18b2c0:
    // 0x18b2c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18b2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b2c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b2c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18b2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b2cc: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x18b2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x18b2d0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18B2D0u;
    SET_GPR_U32(ctx, 31, 0x18B2D8u);
    ctx->pc = 0x18B2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B2D0u;
    // 0x18b2d4: 0x26080160  addiu       $t0, $s0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18B2D0u, 0x18B2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2D8u;
label_18b2d8:
    // 0x18b2d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18b2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b2dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18b2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18b2e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18b2e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b2e4: 0x26070150  addiu       $a3, $s0, 0x150
    ctx->pc = 0x18b2e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x18b2e8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18B2E8u;
    SET_GPR_U32(ctx, 31, 0x18B2F0u);
    ctx->pc = 0x18B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B2E8u;
    // 0x18b2ec: 0x26080160  addiu       $t0, $s0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18B2E8u, 0x18B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2F0u;
label_18b2f0:
    // 0x18b2f0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18b2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18b2f4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x18b2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18b2f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18b2f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b2fc: 0x26070158  addiu       $a3, $s0, 0x158
    ctx->pc = 0x18b2fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 344));
    // 0x18b300: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18B300u;
    SET_GPR_U32(ctx, 31, 0x18B308u);
    ctx->pc = 0x18B304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B300u;
    // 0x18b304: 0x26080160  addiu       $t0, $s0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18B300u, 0x18B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B308u;
label_18b308:
    // 0x18b308: 0x8e070188  lw          $a3, 0x188($s0)
    ctx->pc = 0x18b308u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
    // 0x18b30c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18b30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b310: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x18b310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18b314: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x18b314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18b318: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x18b318u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b31c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x18B31Cu;
    SET_GPR_U32(ctx, 31, 0x18B324u);
    ctx->pc = 0x18B320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B31Cu;
    // 0x18b320: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x18B31Cu, 0x18B324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B324u;
label_18b324:
    // 0x18b324: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18b324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18b328: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18b328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b32c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b330: 0x3e00008  jr          $ra
    ctx->pc = 0x18B330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B330u;
        // 0x18b334: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B338u;
    // 0x18b338: 0x0  nop
    ctx->pc = 0x18b338u;
    // NOP
    // 0x18b33c: 0x0  nop
    ctx->pc = 0x18b33cu;
    // NOP
    ctx->pc = 0x18b340u;
}
