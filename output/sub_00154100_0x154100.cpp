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

// Function: sub_00154100
// Address: 0x154100 - 0x1541a0
void sub_00154100_0x154100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154100_0x154100");
#endif

    switch (ctx->pc) {
        case 0x154130u: goto label_154130;
        case 0x154144u: goto label_154144;
        case 0x154150u: goto label_154150;
        case 0x15415cu: goto label_15415c;
        default: break;
    }

    ctx->pc = 0x154100u;

    // 0x154100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x154100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x154104: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x154104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x154108: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x154108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x15410c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15410cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x154110: 0x248440d0  addiu       $a0, $a0, 0x40D0
    ctx->pc = 0x154110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16592));
    // 0x154114: 0x24a53ea0  addiu       $a1, $a1, 0x3EA0
    ctx->pc = 0x154114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16032));
    // 0x154118: 0x2406025c  addiu       $a2, $zero, 0x25C
    ctx->pc = 0x154118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 604));
    // 0x15411c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15411cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154120: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x154120u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154124: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x154124u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154128: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x154128u;
    SET_GPR_U32(ctx, 31, 0x154130u);
    ctx->pc = 0x15412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154128u;
    // 0x15412c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x154128u, 0x154130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154130u;
label_154130:
    // 0x154130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x154130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154134: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x154134u;
    {
        const bool branch_taken_0x154134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x154138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154134u;
        // 0x154138: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154134) {
            ctx->pc = 0x154188u;
            goto label_154188;
        }
    }
    ctx->pc = 0x15413Cu;
    // 0x15413c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x15413Cu;
    SET_GPR_U32(ctx, 31, 0x154144u);
    ctx->pc = 0x154140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15413Cu;
    // 0x154140: 0x8c24d340  lw          $a0, -0x2CC0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x15413Cu, 0x154144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154144u;
label_154144:
    // 0x154144: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x154144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x154148: 0xc059914  jal         func_166450
    ctx->pc = 0x154148u;
    SET_GPR_U32(ctx, 31, 0x154150u);
    ctx->pc = 0x15414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154148u;
    // 0x15414c: 0x8c24d344  lw          $a0, -0x2CBC($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x154148u, 0x154150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154150u;
label_154150:
    // 0x154150: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x154150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x154154: 0xc059914  jal         func_166450
    ctx->pc = 0x154154u;
    SET_GPR_U32(ctx, 31, 0x15415Cu);
    ctx->pc = 0x154158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154154u;
    // 0x154158: 0x8c24d348  lw          $a0, -0x2CB8($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x154154u, 0x15415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15415Cu;
label_15415c:
    // 0x15415c: 0xae000254  sw          $zero, 0x254($s0)
    ctx->pc = 0x15415cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 596), GPR_U32(ctx, 0));
    // 0x154160: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x154160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x154164: 0xae000258  sw          $zero, 0x258($s0)
    ctx->pc = 0x154164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 600), GPR_U32(ctx, 0));
    // 0x154168: 0x8c23d340  lw          $v1, -0x2CC0($at)
    ctx->pc = 0x154168u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x25D340u));
    // 0x15416c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x15416cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x154170: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x154170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x154174: 0x8c23d344  lw          $v1, -0x2CBC($at)
    ctx->pc = 0x154174u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x25D344u));
    // 0x154178: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x154178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x15417c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15417cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x154180: 0x8c23d348  lw          $v1, -0x2CB8($at)
    ctx->pc = 0x154180u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x25D348u));
    // 0x154184: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x154184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_154188:
    // 0x154188: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x154188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15418c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15418cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154190: 0x3e00008  jr          $ra
    ctx->pc = 0x154190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154190u;
        // 0x154194: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154198u;
    // 0x154198: 0x0  nop
    ctx->pc = 0x154198u;
    // NOP
    // 0x15419c: 0x0  nop
    ctx->pc = 0x15419cu;
    // NOP
    ctx->pc = 0x1541a0u;
}
