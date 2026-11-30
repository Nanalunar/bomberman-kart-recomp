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

// Function: sub_00174080
// Address: 0x174080 - 0x1740f0
void sub_00174080_0x174080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174080_0x174080");
#endif

    switch (ctx->pc) {
        case 0x1740e0u: goto label_1740e0;
        default: break;
    }

    ctx->pc = 0x174080u;

    // 0x174080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174088: 0x8f8791f4  lw          $a3, -0x6E0C($gp)
    ctx->pc = 0x174088u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x17408c: 0x10e00014  beqz        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x17408Cu;
    {
        const bool branch_taken_0x17408c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x174090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17408Cu;
        // 0x174090: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17408c) {
            ctx->pc = 0x1740E0u;
            goto label_1740e0;
        }
    }
    ctx->pc = 0x174094u;
    // 0x174094: 0x8ce60300  lw          $a2, 0x300($a3)
    ctx->pc = 0x174094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 768)));
    // 0x174098: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x174098u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17409c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x17409cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1740a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1740a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1740a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1740a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1740a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1740a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1740ac: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1740acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1740b0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1740b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1740b4: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x1740b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1740b8: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x1740b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x1740bc: 0x8ce20300  lw          $v0, 0x300($a3)
    ctx->pc = 0x1740bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 768)));
    // 0x1740c0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1740c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1740c4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1740c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1740c8: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x1740c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x1740cc: 0x8ce20300  lw          $v0, 0x300($a3)
    ctx->pc = 0x1740ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 768)));
    // 0x1740d0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1740d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1740d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1740d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1740d8: 0xc05cfb4  jal         func_173ED0
    ctx->pc = 0x1740D8u;
    SET_GPR_U32(ctx, 31, 0x1740E0u);
    ctx->pc = 0x1740DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1740D8u;
    // 0x1740dc: 0xe4400038  swc1        $f0, 0x38($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x173ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173ED0u, 0x1740D8u, 0x1740E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1740E0u;
label_1740e0:
    // 0x1740e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1740e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1740e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1740E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1740E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740E4u;
        // 0x1740e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1740E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1740ECu;
    // 0x1740ec: 0x0  nop
    ctx->pc = 0x1740ecu;
    // NOP
    ctx->pc = 0x1740f0u;
}
