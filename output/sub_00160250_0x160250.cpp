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

// Function: sub_00160250
// Address: 0x160250 - 0x1602c0
void sub_00160250_0x160250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160250_0x160250");
#endif

    switch (ctx->pc) {
        case 0x160288u: goto label_160288;
        case 0x1602a0u: goto label_1602a0;
        default: break;
    }

    ctx->pc = 0x160250u;

    // 0x160250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160254: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x160254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x160258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x160258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16025c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16025cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160260: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x160260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160264: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x160264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160268: 0xacb11804  sw          $s1, 0x1804($a1)
    ctx->pc = 0x160268u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6148), GPR_U32(ctx, 17));
    // 0x16026c: 0x8e021834  lw          $v0, 0x1834($s0)
    ctx->pc = 0x16026cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6196)));
    // 0x160270: 0x26041904  addiu       $a0, $s0, 0x1904
    ctx->pc = 0x160270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6404));
    // 0x160274: 0x8ca51804  lw          $a1, 0x1804($a1)
    ctx->pc = 0x160274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6148)));
    // 0x160278: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x160278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16027c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x16027cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x160280: 0xc051a20  jal         func_146880
    ctx->pc = 0x160280u;
    SET_GPR_U32(ctx, 31, 0x160288u);
    ctx->pc = 0x160284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160280u;
    // 0x160284: 0xa28821  addu        $s1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x160280u, 0x160288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160288u;
label_160288:
    // 0x160288: 0x8e070b18  lw          $a3, 0xB18($s0)
    ctx->pc = 0x160288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2840)));
    // 0x16028c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16028cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160290: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x160290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x160294: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x160294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x160298: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x160298u;
    SET_GPR_U32(ctx, 31, 0x1602A0u);
    ctx->pc = 0x16029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160298u;
    // 0x16029c: 0x26081804  addiu       $t0, $s0, 0x1804 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 6148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x160298u, 0x1602A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1602A0u;
label_1602a0:
    // 0x1602a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1602a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1602a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1602a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1602a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1602a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1602ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1602ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1602B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1602ACu;
        // 0x1602b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1602ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1602B4u;
    // 0x1602b4: 0x0  nop
    ctx->pc = 0x1602b4u;
    // NOP
    // 0x1602b8: 0x0  nop
    ctx->pc = 0x1602b8u;
    // NOP
    // 0x1602bc: 0x0  nop
    ctx->pc = 0x1602bcu;
    // NOP
    ctx->pc = 0x1602c0u;
}
