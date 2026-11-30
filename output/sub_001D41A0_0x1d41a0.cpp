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

// Function: sub_001D41A0
// Address: 0x1d41a0 - 0x1d4200
void sub_001D41A0_0x1d41a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D41A0_0x1d41a0");
#endif

    switch (ctx->pc) {
        case 0x1d41bcu: goto label_1d41bc;
        case 0x1d41d0u: goto label_1d41d0;
        default: break;
    }

    ctx->pc = 0x1d41a0u;

    // 0x1d41a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d41a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d41a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d41a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d41a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d41a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d41ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d41acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d41b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d41b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d41b4: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D41B4u;
    SET_GPR_U32(ctx, 31, 0x1D41BCu);
    ctx->pc = 0x1D41B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D41B4u;
    // 0x1d41b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D41B4u, 0x1D41BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D41BCu;
label_1d41bc:
    // 0x1d41bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D41BCu;
    {
        const bool branch_taken_0x1d41bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D41C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41BCu;
        // 0x1d41c0: 0x112040  sll         $a0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41bc) {
            ctx->pc = 0x1D41D0u;
            goto label_1d41d0;
        }
    }
    ctx->pc = 0x1D41C4u;
    // 0x1d41c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d41c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d41c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D41C8u;
    {
        const bool branch_taken_0x1d41c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41C8u;
        // 0x1d41cc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41c8) {
            ctx->pc = 0x1D41F0u;
            goto label_1d41f0;
        }
    }
    ctx->pc = 0x1D41D0u;
label_1d41d0:
    // 0x1d41d0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1d41d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d41d4: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1d41d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1d41d8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1d41d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d41dc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d41dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d41e0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d41e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d41e4: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1d41e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d41e8: 0x0  nop
    ctx->pc = 0x1d41e8u;
    // NOP
    // 0x1d41ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d41ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d41f0:
    // 0x1d41f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d41f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d41f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d41f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d41f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D41F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D41FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41F8u;
        // 0x1d41fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D41F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4200u;
}
