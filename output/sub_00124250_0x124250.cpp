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

// Function: sub_00124250
// Address: 0x124250 - 0x1242c0
void sub_00124250_0x124250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124250_0x124250");
#endif

    switch (ctx->pc) {
        case 0x124268u: goto label_124268;
        case 0x124278u: goto label_124278;
        case 0x124280u: goto label_124280;
        case 0x124288u: goto label_124288;
        case 0x124290u: goto label_124290;
        case 0x124298u: goto label_124298;
        case 0x1242a0u: goto label_1242a0;
        case 0x1242acu: goto label_1242ac;
        default: break;
    }

    ctx->pc = 0x124250u;

    // 0x124250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x124254: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x124258: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12425c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12425cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124260: 0xc050f84  jal         func_143E10
    ctx->pc = 0x124260u;
    SET_GPR_U32(ctx, 31, 0x124268u);
    ctx->pc = 0x124264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124260u;
    // 0x124264: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x124260u, 0x124268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124268u;
label_124268:
    // 0x124268: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x124268u;
    {
        const bool branch_taken_0x124268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124268u;
        // 0x12426c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124268) {
            ctx->pc = 0x124280u;
            goto label_124280;
        }
    }
    ctx->pc = 0x124270u;
    // 0x124270: 0xc0480f4  jal         func_1203D0
    ctx->pc = 0x124270u;
    SET_GPR_U32(ctx, 31, 0x124278u);
    ctx->pc = 0x1203D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1203D0u, 0x124270u, 0x124278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124278u;
label_124278:
    // 0x124278: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x124278u;
    {
        const bool branch_taken_0x124278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124278u;
        // 0x12427c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124278) {
            ctx->pc = 0x1242B0u;
            goto label_1242b0;
        }
    }
    ctx->pc = 0x124280u;
label_124280:
    // 0x124280: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x124280u;
    SET_GPR_U32(ctx, 31, 0x124288u);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x124280u, 0x124288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124288u;
label_124288:
    // 0x124288: 0xc05713c  jal         func_15C4F0
    ctx->pc = 0x124288u;
    SET_GPR_U32(ctx, 31, 0x124290u);
    ctx->pc = 0x15C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C4F0u, 0x124288u, 0x124290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124290u;
label_124290:
    // 0x124290: 0xc04d8dc  jal         func_136370
    ctx->pc = 0x124290u;
    SET_GPR_U32(ctx, 31, 0x124298u);
    ctx->pc = 0x136370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136370u, 0x124290u, 0x124298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124298u;
label_124298:
    // 0x124298: 0xc04d820  jal         func_136080
    ctx->pc = 0x124298u;
    SET_GPR_U32(ctx, 31, 0x1242A0u);
    ctx->pc = 0x136080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136080u, 0x124298u, 0x1242A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1242A0u;
label_1242a0:
    // 0x1242a0: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1242a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1242a4: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1242A4u;
    SET_GPR_U32(ctx, 31, 0x1242ACu);
    ctx->pc = 0x1242A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1242A4u;
    // 0x1242a8: 0x248442c0  addiu       $a0, $a0, 0x42C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1242A4u, 0x1242ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1242ACu;
label_1242ac:
    // 0x1242ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1242acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1242b0:
    // 0x1242b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1242b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1242b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1242B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1242B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242B4u;
        // 0x1242b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1242B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1242BCu;
    // 0x1242bc: 0x0  nop
    ctx->pc = 0x1242bcu;
    // NOP
    ctx->pc = 0x1242c0u;
}
