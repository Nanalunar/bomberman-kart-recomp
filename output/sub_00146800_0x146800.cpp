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

// Function: sub_00146800
// Address: 0x146800 - 0x146870
void sub_00146800_0x146800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146800_0x146800");
#endif

    switch (ctx->pc) {
        case 0x146830u: goto label_146830;
        case 0x14683cu: goto label_14683c;
        default: break;
    }

    ctx->pc = 0x146800u;

    // 0x146800: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x146800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x146804: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x146804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x146808: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x146808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14680c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14680cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x146810: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x146810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x146814: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x146814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14681c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x14681cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146820: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x146820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146824: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x146824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146828: 0xc044820  jal         func_112080
    ctx->pc = 0x146828u;
    SET_GPR_U32(ctx, 31, 0x146830u);
    ctx->pc = 0x14682Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146828u;
    // 0x14682c: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112080u, 0x146828u, 0x146830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146830u;
label_146830:
    // 0x146830: 0x122b00  sll         $a1, $s2, 12
    ctx->pc = 0x146830u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 12));
    // 0x146834: 0xc04484e  jal         func_112138
    ctx->pc = 0x146834u;
    SET_GPR_U32(ctx, 31, 0x14683Cu);
    ctx->pc = 0x146838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146834u;
    // 0x146838: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112138u, 0x146834u, 0x14683Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14683Cu;
label_14683c:
    // 0x14683c: 0x111b00  sll         $v1, $s1, 12
    ctx->pc = 0x14683cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 12));
    // 0x146840: 0xae600054  sw          $zero, 0x54($s3)
    ctx->pc = 0x146840u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 0));
    // 0x146844: 0xae630058  sw          $v1, 0x58($s3)
    ctx->pc = 0x146844u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 3));
    // 0x146848: 0xae700048  sw          $s0, 0x48($s3)
    ctx->pc = 0x146848u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 16));
    // 0x14684c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14684cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x146850: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x146850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146854: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x146854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146858: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14685c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14685cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146860: 0x3e00008  jr          $ra
    ctx->pc = 0x146860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146860u;
        // 0x146864: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146868u;
    // 0x146868: 0x0  nop
    ctx->pc = 0x146868u;
    // NOP
    // 0x14686c: 0x0  nop
    ctx->pc = 0x14686cu;
    // NOP
    ctx->pc = 0x146870u;
}
