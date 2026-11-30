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

// Function: sub_00203320
// Address: 0x203320 - 0x2033b0
void sub_00203320_0x203320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203320_0x203320");
#endif

    switch (ctx->pc) {
        case 0x203338u: goto label_203338;
        case 0x203340u: goto label_203340;
        case 0x20334cu: goto label_20334c;
        case 0x203354u: goto label_203354;
        case 0x20335cu: goto label_20335c;
        case 0x203364u: goto label_203364;
        case 0x203378u: goto label_203378;
        case 0x203380u: goto label_203380;
        case 0x203388u: goto label_203388;
        case 0x203394u: goto label_203394;
        case 0x20339cu: goto label_20339c;
        default: break;
    }

    ctx->pc = 0x203320u;

    // 0x203320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x203320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x203324: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x203324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x203328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x203328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20332c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20332cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203330: 0xc047f8c  jal         func_11FE30
    ctx->pc = 0x203330u;
    SET_GPR_U32(ctx, 31, 0x203338u);
    ctx->pc = 0x11FE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FE30u, 0x203330u, 0x203338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203338u;
label_203338:
    // 0x203338: 0xc044bc6  jal         func_112F18
    ctx->pc = 0x203338u;
    SET_GPR_U32(ctx, 31, 0x203340u);
    ctx->pc = 0x112F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F18u, 0x203338u, 0x203340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203340u;
label_203340:
    // 0x203340: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203344: 0xc04b8c8  jal         func_12E320
    ctx->pc = 0x203344u;
    SET_GPR_U32(ctx, 31, 0x20334Cu);
    ctx->pc = 0x12E320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E320u, 0x203344u, 0x20334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20334Cu;
label_20334c:
    // 0x20334c: 0xc059a74  jal         func_1669D0
    ctx->pc = 0x20334Cu;
    SET_GPR_U32(ctx, 31, 0x203354u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x20334Cu, 0x203354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203354u;
label_203354:
    // 0x203354: 0xc04ecbc  jal         func_13B2F0
    ctx->pc = 0x203354u;
    SET_GPR_U32(ctx, 31, 0x20335Cu);
    ctx->pc = 0x13B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B2F0u, 0x203354u, 0x20335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20335Cu;
label_20335c:
    // 0x20335c: 0xc048038  jal         func_1200E0
    ctx->pc = 0x20335Cu;
    SET_GPR_U32(ctx, 31, 0x203364u);
    ctx->pc = 0x1200E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200E0u, 0x20335Cu, 0x203364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203364u;
label_203364:
    // 0x203364: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x203364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x203368: 0x248431a0  addiu       $a0, $a0, 0x31A0
    ctx->pc = 0x203368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12704));
    // 0x20336c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20336cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203370: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x203370u;
    SET_GPR_U32(ctx, 31, 0x203378u);
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x203370u, 0x203378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203378u;
label_203378:
    // 0x203378: 0xc081a00  jal         func_206800
    ctx->pc = 0x203378u;
    SET_GPR_U32(ctx, 31, 0x203380u);
    ctx->pc = 0x206800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206800u, 0x203378u, 0x203380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203380u;
label_203380:
    // 0x203380: 0xc0819f4  jal         func_2067D0
    ctx->pc = 0x203380u;
    SET_GPR_U32(ctx, 31, 0x203388u);
    ctx->pc = 0x2067D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2067D0u, 0x203380u, 0x203388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203388u;
label_203388:
    // 0x203388: 0x26040002  addiu       $a0, $s0, 0x2
    ctx->pc = 0x203388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20338c: 0xc046d6c  jal         func_11B5B0
    ctx->pc = 0x20338Cu;
    SET_GPR_U32(ctx, 31, 0x203394u);
    ctx->pc = 0x11B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B5B0u, 0x20338Cu, 0x203394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203394u;
label_203394:
    // 0x203394: 0xc0821b4  jal         func_2086D0
    ctx->pc = 0x203394u;
    SET_GPR_U32(ctx, 31, 0x20339Cu);
    ctx->pc = 0x2086D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086D0u, 0x203394u, 0x20339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20339Cu;
label_20339c:
    // 0x20339c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20339cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2033a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2033a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2033a4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2033a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2033a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2033A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2033A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2033B0u;
}
