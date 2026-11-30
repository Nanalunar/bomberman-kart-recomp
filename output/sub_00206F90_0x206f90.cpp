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

// Function: sub_00206F90
// Address: 0x206f90 - 0x207000
void sub_00206F90_0x206f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206F90_0x206f90");
#endif

    switch (ctx->pc) {
        case 0x206fa4u: goto label_206fa4;
        case 0x206fe8u: goto label_206fe8;
        default: break;
    }

    ctx->pc = 0x206f90u;

    // 0x206f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x206f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x206f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x206f98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x206f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x206f9c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x206F9Cu;
    SET_GPR_U32(ctx, 31, 0x206FA4u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x206F9Cu, 0x206FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FA4u;
label_206fa4:
    // 0x206fa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206fa8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x206fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x206fac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x206facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x206fb0: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x206FB0u;
    {
        const bool branch_taken_0x206fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x206fb0) {
            ctx->pc = 0x206FE8u;
            goto label_206fe8;
        }
    }
    ctx->pc = 0x206FB8u;
    // 0x206fb8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x206fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x206fbc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x206fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x206fc0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x206FC0u;
    {
        const bool branch_taken_0x206fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x206fc0) {
            ctx->pc = 0x206FE8u;
            goto label_206fe8;
        }
    }
    ctx->pc = 0x206FC8u;
    // 0x206fc8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x206fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x206fcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x206fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x206fd0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x206fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x206fd4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x206fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x206fd8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x206fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x206fdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x206fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206fe0: 0xc081a60  jal         func_206980
    ctx->pc = 0x206FE0u;
    SET_GPR_U32(ctx, 31, 0x206FE8u);
    ctx->pc = 0x206980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206980u, 0x206FE0u, 0x206FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FE8u;
label_206fe8:
    // 0x206fe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x206fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206fec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206ff0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x206ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x206ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x206FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206FFCu;
    // 0x206ffc: 0x0  nop
    ctx->pc = 0x206ffcu;
    // NOP
    ctx->pc = 0x207000u;
}
