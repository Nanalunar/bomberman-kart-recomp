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

// Function: sub_00111260
// Address: 0x111260 - 0x1112b8
void sub_00111260_0x111260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111260_0x111260");
#endif

    switch (ctx->pc) {
        case 0x111278u: goto label_111278;
        case 0x1112a8u: goto label_1112a8;
        default: break;
    }

    ctx->pc = 0x111260u;

    // 0x111260: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x111260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x111264: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x111264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x111268: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x111268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11126c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11126cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x111270: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x111270u;
    SET_GPR_U32(ctx, 31, 0x111278u);
    ctx->pc = 0x111274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111270u;
    // 0x111274: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x111270u, 0x111278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111278u;
label_111278:
    // 0x111278: 0x3c053fff  lui         $a1, 0x3FFF
    ctx->pc = 0x111278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16383 << 16));
    // 0x11127c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x11127cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x111280: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x111280u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111284: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x111284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111288: 0x218b8  dsll        $v1, $v0, 2
    ctx->pc = 0x111288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 2);
    // 0x11128c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11128cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x111290: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x111290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x111294: 0x34670001  ori         $a3, $v1, 0x1
    ctx->pc = 0x111294u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x111298: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x111298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11129c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x11129cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1112a0: 0xc04419e  jal         func_110678
    ctx->pc = 0x1112A0u;
    SET_GPR_U32(ctx, 31, 0x1112A8u);
    ctx->pc = 0x1112A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1112A0u;
    // 0x1112a4: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110678u, 0x1112A0u, 0x1112A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112A8u;
label_1112a8:
    // 0x1112a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1112a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1112ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1112ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1112B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112ACu;
        // 0x1112b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1112ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1112B4u;
    // 0x1112b4: 0x0  nop
    ctx->pc = 0x1112b4u;
    // NOP
    ctx->pc = 0x1112b8u;
}
