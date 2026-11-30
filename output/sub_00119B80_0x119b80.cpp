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

// Function: sub_00119B80
// Address: 0x119b80 - 0x119bd0
void sub_00119B80_0x119b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119B80_0x119b80");
#endif

    switch (ctx->pc) {
        case 0x119ba8u: goto label_119ba8;
        default: break;
    }

    ctx->pc = 0x119b80u;

    // 0x119b80: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119b84: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x119b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x119b88: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119b8c: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119b8cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119b90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119b94: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x119B94u;
    {
        const bool branch_taken_0x119b94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x119B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B94u;
        // 0x119b98: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b94) {
            ctx->pc = 0x119BA8u;
            goto label_119ba8;
        }
    }
    ctx->pc = 0x119B9Cu;
    // 0x119b9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x119b9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119ba0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x119BA0u;
    {
        const bool branch_taken_0x119ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x119ba0) {
            ctx->pc = 0x119BC4u;
            goto label_119bc4;
        }
    }
    ctx->pc = 0x119BA8u;
label_119ba8:
    // 0x119ba8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119bac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119bb0: 0x2442ee84  addiu       $v0, $v0, -0x117C
    ctx->pc = 0x119bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962820));
    // 0x119bb4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x119bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x119bb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119bbc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x119bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119bc0: 0x0  nop
    ctx->pc = 0x119bc0u;
    // NOP
label_119bc4:
    // 0x119bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x119BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119BCCu;
    // 0x119bcc: 0x0  nop
    ctx->pc = 0x119bccu;
    // NOP
    ctx->pc = 0x119bd0u;
}
