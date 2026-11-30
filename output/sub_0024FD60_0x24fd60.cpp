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

// Function: sub_0024FD60
// Address: 0x24fd60 - 0x24fe20
void sub_0024FD60_0x24fd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FD60_0x24fd60");
#endif

    switch (ctx->pc) {
        case 0x24fd78u: goto label_24fd78;
        case 0x24fda0u: goto label_24fda0;
        case 0x24fdacu: goto label_24fdac;
        case 0x24fdb8u: goto label_24fdb8;
        case 0x24fdd8u: goto label_24fdd8;
        case 0x24fdecu: goto label_24fdec;
        default: break;
    }

    ctx->pc = 0x24fd60u;

    // 0x24fd60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24fd64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24fd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24fd68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24fd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24fd6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24fd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24fd70: 0xc08d6f8  jal         func_235BE0
    ctx->pc = 0x24FD70u;
    SET_GPR_U32(ctx, 31, 0x24FD78u);
    ctx->pc = 0x235BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235BE0u, 0x24FD70u, 0x24FD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD78u;
label_24fd78:
    // 0x24fd78: 0x8f848e68  lw          $a0, -0x7198($gp)
    ctx->pc = 0x24fd78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938216)));
    // 0x24fd7c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fd80: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x24FD80u;
    {
        const bool branch_taken_0x24fd80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24fd80) {
            ctx->pc = 0x24FD98u;
            goto label_24fd98;
        }
    }
    ctx->pc = 0x24FD88u;
    // 0x24fd88: 0x8f848e6c  lw          $a0, -0x7194($gp)
    ctx->pc = 0x24fd88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938220)));
    // 0x24fd8c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fd90: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24FD90u;
    {
        const bool branch_taken_0x24fd90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24fd90) {
            ctx->pc = 0x24FDA0u;
            goto label_24fda0;
        }
    }
    ctx->pc = 0x24FD98u;
label_24fd98:
    // 0x24fd98: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x24FD98u;
    {
        const bool branch_taken_0x24fd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fd98) {
            ctx->pc = 0x24FE04u;
            goto label_24fe04;
        }
    }
    ctx->pc = 0x24FDA0u;
label_24fda0:
    // 0x24fda0: 0x8f908e68  lw          $s0, -0x7198($gp)
    ctx->pc = 0x24fda0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938216)));
    // 0x24fda4: 0xc091a30  jal         func_2468C0
    ctx->pc = 0x24FDA4u;
    SET_GPR_U32(ctx, 31, 0x24FDACu);
    ctx->pc = 0x2468C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2468C0u, 0x24FDA4u, 0x24FDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FDACu;
label_24fdac:
    // 0x24fdac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24fdacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fdb0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24FDB0u;
    {
        const bool branch_taken_0x24fdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fdb0) {
            ctx->pc = 0x24FDF4u;
            goto label_24fdf4;
        }
    }
    ctx->pc = 0x24FDB8u;
label_24fdb8:
    // 0x24fdb8: 0x92030011  lbu         $v1, 0x11($s0)
    ctx->pc = 0x24fdb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24fdbc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24fdbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24fdc0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x24fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24fdc4: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24FDC4u;
    {
        const bool branch_taken_0x24fdc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24fdc4) {
            ctx->pc = 0x24FDD8u;
            goto label_24fdd8;
        }
    }
    ctx->pc = 0x24FDCCu;
    // 0x24fdcc: 0x8e100030  lw          $s0, 0x30($s0)
    ctx->pc = 0x24fdccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x24fdd0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24FDD0u;
    {
        const bool branch_taken_0x24fdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fdd0) {
            ctx->pc = 0x24FDF4u;
            goto label_24fdf4;
        }
    }
    ctx->pc = 0x24FDD8u;
label_24fdd8:
    // 0x24fdd8: 0x11283c  dsll32      $a1, $s1, 0
    ctx->pc = 0x24fdd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 0));
    // 0x24fddc: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x24fddcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x24fde0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24fde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fde4: 0xc08d6ec  jal         func_235BB0
    ctx->pc = 0x24FDE4u;
    SET_GPR_U32(ctx, 31, 0x24FDECu);
    ctx->pc = 0x235BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235BB0u, 0x24FDE4u, 0x24FDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FDECu;
label_24fdec:
    // 0x24fdec: 0x8e100030  lw          $s0, 0x30($s0)
    ctx->pc = 0x24fdecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x24fdf0: 0x0  nop
    ctx->pc = 0x24fdf0u;
    // NOP
label_24fdf4:
    // 0x24fdf4: 0x0  nop
    ctx->pc = 0x24fdf4u;
    // NOP
    // 0x24fdf8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fdfc: 0x1603ffee  bne         $s0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x24FDFCu;
    {
        const bool branch_taken_0x24fdfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x24fdfc) {
            ctx->pc = 0x24FDB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fdb8;
        }
    }
    ctx->pc = 0x24FE04u;
label_24fe04:
    // 0x24fe04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24fe04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fe08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24fe08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fe0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24fe0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fe10: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x24fe10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24fe14: 0x3e00008  jr          $ra
    ctx->pc = 0x24FE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FE1Cu;
    // 0x24fe1c: 0x0  nop
    ctx->pc = 0x24fe1cu;
    // NOP
    ctx->pc = 0x24fe20u;
}
