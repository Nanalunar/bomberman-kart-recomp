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

// Function: sub_001DE590
// Address: 0x1de590 - 0x1de5d0
void sub_001DE590_0x1de590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE590_0x1de590");
#endif

    switch (ctx->pc) {
        case 0x1de5b0u: goto label_1de5b0;
        case 0x1de5bcu: goto label_1de5bc;
        default: break;
    }

    ctx->pc = 0x1de590u;

    // 0x1de590: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1de590u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de594: 0x3c02c1f0  lui         $v0, 0xC1F0
    ctx->pc = 0x1de594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49648 << 16));
    // 0x1de598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1de598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1de59c: 0x24a40290  addiu       $a0, $a1, 0x290
    ctx->pc = 0x1de59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 656));
    // 0x1de5a0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1de5a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1de5a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1de5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1de5a8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DE5A8u;
    SET_GPR_U32(ctx, 31, 0x1DE5B0u);
    ctx->pc = 0x1DE5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE5A8u;
    // 0x1de5ac: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DE5A8u, 0x1DE5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE5B0u;
label_1de5b0:
    // 0x1de5b0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1de5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1de5b4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DE5B4u;
    SET_GPR_U32(ctx, 31, 0x1DE5BCu);
    ctx->pc = 0x1DE5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE5B4u;
    // 0x1de5b8: 0x2484e5d0  addiu       $a0, $a0, -0x1A30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DE5B4u, 0x1DE5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE5BCu;
label_1de5bc:
    // 0x1de5bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1de5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de5c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1de5c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE5C4u;
        // 0x1de5c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE5CCu;
    // 0x1de5cc: 0x0  nop
    ctx->pc = 0x1de5ccu;
    // NOP
    ctx->pc = 0x1de5d0u;
}
