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

// Function: sub_00137F90
// Address: 0x137f90 - 0x138000
void sub_00137F90_0x137f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137F90_0x137f90");
#endif

    switch (ctx->pc) {
        case 0x137fa4u: goto label_137fa4;
        case 0x137fd4u: goto label_137fd4;
        case 0x137fdcu: goto label_137fdc;
        case 0x137fe4u: goto label_137fe4;
        case 0x137fecu: goto label_137fec;
        default: break;
    }

    ctx->pc = 0x137f90u;

    // 0x137f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x137f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x137f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x137f98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137f9c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137F9Cu;
    SET_GPR_U32(ctx, 31, 0x137FA4u);
    ctx->pc = 0x137FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137F9Cu;
    // 0x137fa0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137F9Cu, 0x137FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137FA4u;
label_137fa4:
    // 0x137fa4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x137fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x137fa8: 0x12030010  beq         $s0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x137FA8u;
    {
        const bool branch_taken_0x137fa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x137FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FA8u;
        // 0x137fac: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137fa8) {
            ctx->pc = 0x137FECu;
            goto label_137fec;
        }
    }
    ctx->pc = 0x137FB0u;
    // 0x137fb0: 0x1203000c  beq         $s0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x137FB0u;
    {
        const bool branch_taken_0x137fb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x137fb0) {
            ctx->pc = 0x137FE4u;
            goto label_137fe4;
        }
    }
    ctx->pc = 0x137FB8u;
    // 0x137fb8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x137fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x137fbc: 0x12030007  beq         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x137FBCu;
    {
        const bool branch_taken_0x137fbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x137FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FBCu;
        // 0x137fc0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137fbc) {
            ctx->pc = 0x137FDCu;
            goto label_137fdc;
        }
    }
    ctx->pc = 0x137FC4u;
    // 0x137fc4: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137FC4u;
    {
        const bool branch_taken_0x137fc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x137fc4) {
            ctx->pc = 0x137FD4u;
            goto label_137fd4;
        }
    }
    ctx->pc = 0x137FCCu;
    // 0x137fcc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x137FCCu;
    {
        const bool branch_taken_0x137fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FCCu;
        // 0x137fd0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137fcc) {
            ctx->pc = 0x137FF4u;
            goto label_137ff4;
        }
    }
    ctx->pc = 0x137FD4u;
label_137fd4:
    // 0x137fd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x137FD4u;
    {
        const bool branch_taken_0x137fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FD4u;
        // 0x137fd8: 0xa0400b51  sb          $zero, 0xB51($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2897), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137fd4) {
            ctx->pc = 0x137FF0u;
            goto label_137ff0;
        }
    }
    ctx->pc = 0x137FDCu;
label_137fdc:
    // 0x137fdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x137FDCu;
    {
        const bool branch_taken_0x137fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FDCu;
        // 0x137fe0: 0xa0400b52  sb          $zero, 0xB52($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2898), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137fdc) {
            ctx->pc = 0x137FF0u;
            goto label_137ff0;
        }
    }
    ctx->pc = 0x137FE4u;
label_137fe4:
    // 0x137fe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x137FE4u;
    {
        const bool branch_taken_0x137fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FE4u;
        // 0x137fe8: 0xa0400b53  sb          $zero, 0xB53($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2899), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137fe4) {
            ctx->pc = 0x137FF0u;
            goto label_137ff0;
        }
    }
    ctx->pc = 0x137FECu;
label_137fec:
    // 0x137fec: 0xa0400b54  sb          $zero, 0xB54($v0)
    ctx->pc = 0x137fecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2900), (uint8_t)GPR_U32(ctx, 0));
label_137ff0:
    // 0x137ff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x137ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_137ff4:
    // 0x137ff4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x137FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FF8u;
        // 0x137ffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138000u;
}
