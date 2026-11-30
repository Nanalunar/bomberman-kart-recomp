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

// Function: sub_00236FA0
// Address: 0x236fa0 - 0x237030
void sub_00236FA0_0x236fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236FA0_0x236fa0");
#endif

    switch (ctx->pc) {
        case 0x236fc4u: goto label_236fc4;
        case 0x236ffcu: goto label_236ffc;
        case 0x237004u: goto label_237004;
        case 0x237018u: goto label_237018;
        default: break;
    }

    ctx->pc = 0x236fa0u;

    // 0x236fa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x236fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x236fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236fa8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x236fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x236fac: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x236facu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x236fb0: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x236fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x236fb4: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x236fb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236fb8: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x236fb8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236fbc: 0xc08e430  jal         func_2390C0
    ctx->pc = 0x236FBCu;
    SET_GPR_U32(ctx, 31, 0x236FC4u);
    ctx->pc = 0x2390C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390C0u, 0x236FBCu, 0x236FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FC4u;
label_236fc4:
    // 0x236fc4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x236fc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x236fc8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x236fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x236fcc: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x236FCCu;
    {
        const bool branch_taken_0x236fcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236fcc) {
            ctx->pc = 0x237018u;
            goto label_237018;
        }
    }
    ctx->pc = 0x236FD4u;
    // 0x236fd4: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x236fd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x236fd8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x236fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236fdc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x236fdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x236fe0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x236FE0u;
    {
        const bool branch_taken_0x236fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236fe0) {
            ctx->pc = 0x237004u;
            goto label_237004;
        }
    }
    ctx->pc = 0x236FE8u;
    // 0x236fe8: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x236fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236fec: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x236fecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236ff0: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x236ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x236ff4: 0xc08675c  jal         func_219D70
    ctx->pc = 0x236FF4u;
    SET_GPR_U32(ctx, 31, 0x236FFCu);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x236FF4u, 0x236FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FFCu;
label_236ffc:
    // 0x236ffc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x236FFCu;
    {
        const bool branch_taken_0x236ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236ffc) {
            ctx->pc = 0x237018u;
            goto label_237018;
        }
    }
    ctx->pc = 0x237004u;
label_237004:
    // 0x237004: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x237004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237008: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x237008u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23700c: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x23700cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x237010: 0xc08671c  jal         func_219C70
    ctx->pc = 0x237010u;
    SET_GPR_U32(ctx, 31, 0x237018u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x237010u, 0x237018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237018u;
label_237018:
    // 0x237018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23701c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23701cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x237020: 0x3e00008  jr          $ra
    ctx->pc = 0x237020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237028u;
    // 0x237028: 0x0  nop
    ctx->pc = 0x237028u;
    // NOP
    // 0x23702c: 0x0  nop
    ctx->pc = 0x23702cu;
    // NOP
    ctx->pc = 0x237030u;
}
