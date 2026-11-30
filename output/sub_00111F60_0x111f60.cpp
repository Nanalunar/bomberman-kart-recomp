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

// Function: sub_00111F60
// Address: 0x111f60 - 0x112008
void sub_00111F60_0x111f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111F60_0x111f60");
#endif

    switch (ctx->pc) {
        case 0x111fbcu: goto label_111fbc;
        case 0x111fd0u: goto label_111fd0;
        case 0x111fe0u: goto label_111fe0;
        default: break;
    }

    ctx->pc = 0x111f60u;

    // 0x111f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x111f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x111f64: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x111f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x111f68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x111f6c: 0x24b0ffc0  addiu       $s0, $a1, -0x40
    ctx->pc = 0x111f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967232));
    // 0x111f70: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x111f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x111f74: 0x24c6007f  addiu       $a2, $a2, 0x7F
    ctx->pc = 0x111f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 127));
    // 0x111f78: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x111f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x111f7c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x111f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x111f80: 0x2063821  addu        $a3, $s0, $a2
    ctx->pc = 0x111f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x111f84: 0x24e50040  addiu       $a1, $a3, 0x40
    ctx->pc = 0x111f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x111f88: 0xc2182b  sltu        $v1, $a2, $v0
    ctx->pc = 0x111f88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x111f8c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x111F8Cu;
    {
        const bool branch_taken_0x111f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x111F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F8Cu;
        // 0x111f90: 0x464023  subu        $t0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111f8c) {
            ctx->pc = 0x111FC0u;
            goto label_111fc0;
        }
    }
    ctx->pc = 0x111F94u;
    // 0x111f94: 0xacf00000  sw          $s0, 0x0($a3)
    ctx->pc = 0x111f94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 16));
    // 0x111f98: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x111f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x111f9c: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x111f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x111fa0: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x111fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
    // 0x111fa4: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x111fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x111fa8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x111FA8u;
    {
        const bool branch_taken_0x111fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111fa8) {
            ctx->pc = 0x111FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111FA8u;
            // 0x111fac: 0xac470000  sw          $a3, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111FB0u;
            goto label_111fb0;
        }
    }
    ctx->pc = 0x111FB0u;
label_111fb0:
    // 0x111fb0: 0xace80010  sw          $t0, 0x10($a3)
    ctx->pc = 0x111fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 8));
    // 0x111fb4: 0xc0447a4  jal         func_111E90
    ctx->pc = 0x111FB4u;
    SET_GPR_U32(ctx, 31, 0x111FBCu);
    ctx->pc = 0x111FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111FB4u;
    // 0x111fb8: 0xae060010  sw          $a2, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111E90u, 0x111FB4u, 0x111FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111FBCu;
label_111fbc:
    // 0x111fbc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x111fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_111fc0:
    // 0x111fc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111fc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111fc4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x111fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x111fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x111FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111FC8u;
        // 0x111fcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111FD0u;
label_111fd0:
    // 0x111fd0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x111fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x111fd4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x111FD4u;
    {
        const bool branch_taken_0x111fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x111FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111FD4u;
        // 0x111fd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111fd4) {
            ctx->pc = 0x111FFCu;
            goto label_111ffc;
        }
    }
    ctx->pc = 0x111FDCu;
    // 0x111fdc: 0x0  nop
    ctx->pc = 0x111fdcu;
    // NOP
label_111fe0:
    // 0x111fe0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x111fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x111fe4: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x111fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x111fe8: 0x0  nop
    ctx->pc = 0x111fe8u;
    // NOP
    // 0x111fec: 0x0  nop
    ctx->pc = 0x111fecu;
    // NOP
    // 0x111ff0: 0x0  nop
    ctx->pc = 0x111ff0u;
    // NOP
    // 0x111ff4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x111FF4u;
    {
        const bool branch_taken_0x111ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x111FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111FF4u;
        // 0x111ff8: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ff4) {
            ctx->pc = 0x111FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111fe0;
        }
    }
    ctx->pc = 0x111FFCu;
label_111ffc:
    // 0x111ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x111FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111FFCu;
        // 0x112000: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112004u;
    // 0x112004: 0x0  nop
    ctx->pc = 0x112004u;
    // NOP
    ctx->pc = 0x112008u;
}
