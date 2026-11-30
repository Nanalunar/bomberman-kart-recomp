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

// Function: sub_0011FDA0
// Address: 0x11fda0 - 0x11fe30
void sub_0011FDA0_0x11fda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FDA0_0x11fda0");
#endif

    switch (ctx->pc) {
        case 0x11fdc8u: goto label_11fdc8;
        case 0x11fddcu: goto label_11fddc;
        case 0x11fde8u: goto label_11fde8;
        default: break;
    }

    ctx->pc = 0x11fda0u;

    // 0x11fda0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11fda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11fda4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x11fda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x11fda8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11fda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11fdac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11fdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11fdb0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x11fdb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fdb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11fdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11fdb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11fdb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fdbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11fdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11fdc0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x11fdc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fdc4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11fdc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11fdc8:
    // 0x11fdc8: 0x2511024  and         $v0, $s2, $s1
    ctx->pc = 0x11fdc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 17));
    // 0x11fdcc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11FDCCu;
    {
        const bool branch_taken_0x11fdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FDCCu;
        // 0x11fdd0: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fdcc) {
            ctx->pc = 0x11FDF8u;
            goto label_11fdf8;
        }
    }
    ctx->pc = 0x11FDD4u;
    // 0x11fdd4: 0xc046718  jal         func_119C60
    ctx->pc = 0x11FDD4u;
    SET_GPR_U32(ctx, 31, 0x11FDDCu);
    ctx->pc = 0x119C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C60u, 0x11FDD4u, 0x11FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FDDCu;
label_11fddc:
    // 0x11fddc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11fddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fde0: 0xc047f24  jal         func_11FC90
    ctx->pc = 0x11FDE0u;
    SET_GPR_U32(ctx, 31, 0x11FDE8u);
    ctx->pc = 0x11FDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FDE0u;
    // 0x11fde4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC90u, 0x11FDE0u, 0x11FDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FDE8u;
label_11fde8:
    // 0x11fde8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11FDE8u;
    {
        const bool branch_taken_0x11fde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11fde8) {
            ctx->pc = 0x11FDF8u;
            goto label_11fdf8;
        }
    }
    ctx->pc = 0x11FDF0u;
    // 0x11fdf0: 0x2201027  not         $v0, $s1
    ctx->pc = 0x11fdf0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 17) | GPR_U64(ctx, 0)));
    // 0x11fdf4: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x11fdf4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
label_11fdf8:
    // 0x11fdf8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11fdf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11fdfc: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x11fdfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11fe00: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x11FE00u;
    {
        const bool branch_taken_0x11fe00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE00u;
        // 0x11fe04: 0x118840  sll         $s1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe00) {
            ctx->pc = 0x11FDC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fdc8;
        }
    }
    ctx->pc = 0x11FE08u;
    // 0x11fe08: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x11fe08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fe0c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x11fe0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11fe10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11fe10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11fe14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11fe14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fe18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11fe18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fe1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11fe1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fe20: 0x3e00008  jr          $ra
    ctx->pc = 0x11FE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE20u;
        // 0x11fe24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FE28u;
    // 0x11fe28: 0x0  nop
    ctx->pc = 0x11fe28u;
    // NOP
    // 0x11fe2c: 0x0  nop
    ctx->pc = 0x11fe2cu;
    // NOP
    ctx->pc = 0x11fe30u;
}
