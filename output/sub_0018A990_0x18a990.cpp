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

// Function: sub_0018A990
// Address: 0x18a990 - 0x18aa00
void sub_0018A990_0x18a990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A990_0x18a990");
#endif

    switch (ctx->pc) {
        case 0x18a9acu: goto label_18a9ac;
        case 0x18a9e4u: goto label_18a9e4;
        default: break;
    }

    ctx->pc = 0x18a990u;

    // 0x18a990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18a990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18a994: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18a994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18a998: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18a998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18a99c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18a99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18a9a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18a9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a9a4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18A9A4u;
    SET_GPR_U32(ctx, 31, 0x18A9ACu);
    ctx->pc = 0x18A9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A9A4u;
    // 0x18a9a8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18A9A4u, 0x18A9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A9ACu;
label_18a9ac:
    // 0x18a9ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a9b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x18a9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a9b4: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x18a9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x18a9b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18a9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a9bc: 0x860300f2  lh          $v1, 0xF2($s0)
    ctx->pc = 0x18a9bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 242)));
    // 0x18a9c0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x18a9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18a9c4: 0x260700d0  addiu       $a3, $s0, 0xD0
    ctx->pc = 0x18a9c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x18a9c8: 0x260800e0  addiu       $t0, $s0, 0xE0
    ctx->pc = 0x18a9c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x18a9cc: 0x260a0010  addiu       $t2, $s0, 0x10
    ctx->pc = 0x18a9ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18a9d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x18a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a9d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x18a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x18a9d8: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x18a9d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18a9dc: 0xc064330  jal         func_190CC0
    ctx->pc = 0x18A9DCu;
    SET_GPR_U32(ctx, 31, 0x18A9E4u);
    ctx->pc = 0x18A9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A9DCu;
    // 0x18a9e0: 0x260b0050  addiu       $t3, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CC0u, 0x18A9DCu, 0x18A9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A9E4u;
label_18a9e4:
    // 0x18a9e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18a9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a9e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18a9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a9ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18a9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x18A9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A9F0u;
        // 0x18a9f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A9F8u;
    // 0x18a9f8: 0x0  nop
    ctx->pc = 0x18a9f8u;
    // NOP
    // 0x18a9fc: 0x0  nop
    ctx->pc = 0x18a9fcu;
    // NOP
    ctx->pc = 0x18aa00u;
}
