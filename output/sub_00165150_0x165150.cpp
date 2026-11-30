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

// Function: sub_00165150
// Address: 0x165150 - 0x1651c0
void sub_00165150_0x165150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165150_0x165150");
#endif

    switch (ctx->pc) {
        case 0x165168u: goto label_165168;
        case 0x165170u: goto label_165170;
        case 0x165178u: goto label_165178;
        case 0x165180u: goto label_165180;
        case 0x165188u: goto label_165188;
        case 0x165194u: goto label_165194;
        case 0x1651a0u: goto label_1651a0;
        default: break;
    }

    ctx->pc = 0x165150u;

    // 0x165150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x165154: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x165154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x165158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x165158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16515c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x16515cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x165160: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x165160u;
    SET_GPR_U32(ctx, 31, 0x165168u);
    ctx->pc = 0x165164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165160u;
    // 0x165164: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x165160u, 0x165168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165168u;
label_165168:
    // 0x165168: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x165168u;
    SET_GPR_U32(ctx, 31, 0x165170u);
    ctx->pc = 0x16516Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165168u;
    // 0x16516c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x165168u, 0x165170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165170u;
label_165170:
    // 0x165170: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x165170u;
    SET_GPR_U32(ctx, 31, 0x165178u);
    ctx->pc = 0x165174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165170u;
    // 0x165174: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x165170u, 0x165178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165178u;
label_165178:
    // 0x165178: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x165178u;
    SET_GPR_U32(ctx, 31, 0x165180u);
    ctx->pc = 0x16517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165178u;
    // 0x16517c: 0x3c041089  lui         $a0, 0x1089 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4233 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x165178u, 0x165180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165180u;
label_165180:
    // 0x165180: 0xc0500e0  jal         func_140380
    ctx->pc = 0x165180u;
    SET_GPR_U32(ctx, 31, 0x165188u);
    ctx->pc = 0x165184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165180u;
    // 0x165184: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x165180u, 0x165188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165188u;
label_165188:
    // 0x165188: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x165188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x16518c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x16518Cu;
    SET_GPR_U32(ctx, 31, 0x165194u);
    ctx->pc = 0x165190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16518Cu;
    // 0x165190: 0x8e040c18  lw          $a0, 0xC18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3096)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x16518Cu, 0x165194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165194u;
label_165194:
    // 0x165194: 0xae020c18  sw          $v0, 0xC18($s0)
    ctx->pc = 0x165194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3096), GPR_U32(ctx, 2));
    // 0x165198: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x165198u;
    SET_GPR_U32(ctx, 31, 0x1651A0u);
    ctx->pc = 0x16519Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165198u;
    // 0x16519c: 0x8e0414f4  lw          $a0, 0x14F4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5364)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x165198u, 0x1651A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1651A0u;
label_1651a0:
    // 0x1651a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1651a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1651a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1651a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1651a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1651a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1651ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1651ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1651B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1651ACu;
        // 0x1651b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1651ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1651B4u;
    // 0x1651b4: 0x0  nop
    ctx->pc = 0x1651b4u;
    // NOP
    // 0x1651b8: 0x0  nop
    ctx->pc = 0x1651b8u;
    // NOP
    // 0x1651bc: 0x0  nop
    ctx->pc = 0x1651bcu;
    // NOP
    ctx->pc = 0x1651c0u;
}
