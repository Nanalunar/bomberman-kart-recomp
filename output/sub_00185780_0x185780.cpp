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

// Function: sub_00185780
// Address: 0x185780 - 0x1857f0
void sub_00185780_0x185780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185780_0x185780");
#endif

    switch (ctx->pc) {
        case 0x1857b8u: goto label_1857b8;
        default: break;
    }

    ctx->pc = 0x185780u;

    // 0x185780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x185780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x185784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x185784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x185788: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18578c: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x18578cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x185790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185794: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x185794u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185798: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x185798u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x18579c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x18579cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1857a0: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x1857a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x1857a4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1857a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1857a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1857a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1857ac: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x1857acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1857b0: 0xc04e144  jal         func_138510
    ctx->pc = 0x1857B0u;
    SET_GPR_U32(ctx, 31, 0x1857B8u);
    ctx->pc = 0x138510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138510u, 0x1857B0u, 0x1857B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1857B8u;
label_1857b8:
    // 0x1857b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1857B8u;
    {
        const bool branch_taken_0x1857b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1857b8) {
            ctx->pc = 0x1857CCu;
            goto label_1857cc;
        }
    }
    ctx->pc = 0x1857C0u;
    // 0x1857c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1857c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1857c4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1857c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1857c8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1857c8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1857cc:
    // 0x1857cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1857ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1857d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1857d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1857d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1857d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1857d8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1857d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1857dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1857DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1857DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1857E4u;
    // 0x1857e4: 0x0  nop
    ctx->pc = 0x1857e4u;
    // NOP
    // 0x1857e8: 0x0  nop
    ctx->pc = 0x1857e8u;
    // NOP
    // 0x1857ec: 0x0  nop
    ctx->pc = 0x1857ecu;
    // NOP
    ctx->pc = 0x1857f0u;
}
