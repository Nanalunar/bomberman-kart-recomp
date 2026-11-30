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

// Function: sub_0013E120
// Address: 0x13e120 - 0x13e1b0
void sub_0013E120_0x13e120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E120_0x13e120");
#endif

    switch (ctx->pc) {
        case 0x13e150u: goto label_13e150;
        case 0x13e160u: goto label_13e160;
        case 0x13e168u: goto label_13e168;
        case 0x13e170u: goto label_13e170;
        case 0x13e188u: goto label_13e188;
        case 0x13e190u: goto label_13e190;
        case 0x13e198u: goto label_13e198;
        case 0x13e1a4u: goto label_13e1a4;
        default: break;
    }

    ctx->pc = 0x13e120u;

    // 0x13e120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e128: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x13e128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x13e12c: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x13e12cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x13e130: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x13E130u;
    {
        const bool branch_taken_0x13e130 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E130u;
        // 0x13e134: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e130) {
            ctx->pc = 0x13E170u;
            goto label_13e170;
        }
    }
    ctx->pc = 0x13E138u;
    // 0x13e138: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13e138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13e13c: 0x246327a0  addiu       $v1, $v1, 0x27A0
    ctx->pc = 0x13e13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10144));
    // 0x13e140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e144: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13e144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13e148: 0x400008  jr          $v0
    ctx->pc = 0x13E148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13E150u: goto label_13e150;
            case 0x13E170u: goto label_13e170;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E148u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13E150u;
label_13e150:
    // 0x13e150: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x13e150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x13e154: 0x2442e520  addiu       $v0, $v0, -0x1AE0
    ctx->pc = 0x13e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960416));
    // 0x13e158: 0xc05580c  jal         func_156030
    ctx->pc = 0x13E158u;
    SET_GPR_U32(ctx, 31, 0x13E160u);
    ctx->pc = 0x13E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E158u;
    // 0x13e15c: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156030u, 0x13E158u, 0x13E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E160u;
label_13e160:
    // 0x13e160: 0xc0557e8  jal         func_155FA0
    ctx->pc = 0x13E160u;
    SET_GPR_U32(ctx, 31, 0x13E168u);
    ctx->pc = 0x155FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155FA0u, 0x13E160u, 0x13E168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E168u;
label_13e168:
    // 0x13e168: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x13E168u;
    {
        const bool branch_taken_0x13e168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e168) {
            ctx->pc = 0x13E198u;
            goto label_13e198;
        }
    }
    ctx->pc = 0x13E170u;
label_13e170:
    // 0x13e170: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x13e170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x13e174: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E174u;
    {
        const bool branch_taken_0x13e174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E174u;
        // 0x13e178: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e174) {
            ctx->pc = 0x13E190u;
            goto label_13e190;
        }
    }
    ctx->pc = 0x13E17Cu;
    // 0x13e17c: 0x2442e640  addiu       $v0, $v0, -0x19C0
    ctx->pc = 0x13e17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960704));
    // 0x13e180: 0xc055040  jal         func_154100
    ctx->pc = 0x13E180u;
    SET_GPR_U32(ctx, 31, 0x13E188u);
    ctx->pc = 0x13E184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E180u;
    // 0x13e184: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154100u, 0x13E180u, 0x13E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E188u;
label_13e188:
    // 0x13e188: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13E188u;
    {
        const bool branch_taken_0x13e188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e188) {
            ctx->pc = 0x13E198u;
            goto label_13e198;
        }
    }
    ctx->pc = 0x13E190u;
label_13e190:
    // 0x13e190: 0xc04f7b8  jal         func_13DEE0
    ctx->pc = 0x13E190u;
    SET_GPR_U32(ctx, 31, 0x13E198u);
    ctx->pc = 0x13DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DEE0u, 0x13E190u, 0x13E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E198u;
label_13e198:
    // 0x13e198: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e19c: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E19Cu;
    SET_GPR_U32(ctx, 31, 0x13E1A4u);
    ctx->pc = 0x13E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E19Cu;
    // 0x13e1a0: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E19Cu, 0x13E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E1A4u;
label_13e1a4:
    // 0x13e1a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x13E1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E1A8u;
        // 0x13e1ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E1B0u;
}
