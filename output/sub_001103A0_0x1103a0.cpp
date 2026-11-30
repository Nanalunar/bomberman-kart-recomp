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

// Function: sub_001103A0
// Address: 0x1103a0 - 0x110448
void sub_001103A0_0x1103a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001103A0_0x1103a0");
#endif

    switch (ctx->pc) {
        case 0x1103c8u: goto label_1103c8;
        case 0x1103d8u: goto label_1103d8;
        case 0x1103e8u: goto label_1103e8;
        case 0x110408u: goto label_110408;
        case 0x110424u: goto label_110424;
        case 0x110434u: goto label_110434;
        default: break;
    }

    ctx->pc = 0x1103a0u;

    // 0x1103a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1103a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1103a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1103a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1103a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1103a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103ac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1103acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1103b0: 0x10203f  dsra32      $a0, $s0, 0
    ctx->pc = 0x1103b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1103b4: 0x341181e0  ori         $s1, $zero, 0x81E0
    ctx->pc = 0x1103b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33248);
    // 0x1103b8: 0x118bfc  dsll32      $s1, $s1, 15
    ctx->pc = 0x1103b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 15));
    // 0x1103bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1103bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1103c0: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1103C0u;
    SET_GPR_U32(ctx, 31, 0x1103C8u);
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1103C0u, 0x1103C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103C8u;
label_1103c8:
    // 0x1103c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1103c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1103ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103d0: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1103D0u;
    SET_GPR_U32(ctx, 31, 0x1103D8u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1103D0u, 0x1103D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103D8u;
label_1103d8:
    // 0x1103d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1103d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1103dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103e0: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1103E0u;
    SET_GPR_U32(ctx, 31, 0x1103E8u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1103E0u, 0x1103E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103E8u;
label_1103e8:
    // 0x1103e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1103e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1103ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1103f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1103f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1103f4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1103f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1103f8: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1103f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1103fc: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1103fcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x110400: 0xc044436  jal         func_1110D8
    ctx->pc = 0x110400u;
    SET_GPR_U32(ctx, 31, 0x110408u);
    ctx->pc = 0x110404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110400u;
    // 0x110404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x110400u, 0x110408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110408u;
label_110408:
    // 0x110408: 0x340583e0  ori         $a1, $zero, 0x83E0
    ctx->pc = 0x110408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760);
    // 0x11040c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11040cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x110410: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110410u;
    {
        const bool branch_taken_0x110410 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x110410) {
            ctx->pc = 0x110424u;
            goto label_110424;
        }
    }
    ctx->pc = 0x110418u;
    // 0x110418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11041c: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x11041Cu;
    SET_GPR_U32(ctx, 31, 0x110424u);
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x11041Cu, 0x110424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110424u;
label_110424:
    // 0x110424: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x110424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110428: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x110428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11042c: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x11042Cu;
    SET_GPR_U32(ctx, 31, 0x110434u);
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x11042Cu, 0x110434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110434u;
label_110434:
    // 0x110434: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110434u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110438: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x110438u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11043c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11043cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110440: 0x3e00008  jr          $ra
    ctx->pc = 0x110440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110440u;
        // 0x110444: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110448u;
}
