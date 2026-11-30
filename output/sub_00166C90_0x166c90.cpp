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

// Function: sub_00166C90
// Address: 0x166c90 - 0x166d20
void sub_00166C90_0x166c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166C90_0x166c90");
#endif

    switch (ctx->pc) {
        case 0x166ca8u: goto label_166ca8;
        case 0x166cc8u: goto label_166cc8;
        case 0x166cd0u: goto label_166cd0;
        case 0x166ce4u: goto label_166ce4;
        default: break;
    }

    ctx->pc = 0x166c90u;

    // 0x166c90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x166c94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x166c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x166c98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x166c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x166c9c: 0x8f8491c4  lw          $a0, -0x6E3C($gp)
    ctx->pc = 0x166c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939076)));
    // 0x166ca0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x166CA0u;
    {
        const bool branch_taken_0x166ca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x166ca0) {
            ctx->pc = 0x166CD8u;
            goto label_166cd8;
        }
    }
    ctx->pc = 0x166CA8u;
label_166ca8:
    // 0x166ca8: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x166ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x166cac: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x166CACu;
    {
        const bool branch_taken_0x166cac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x166CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166CACu;
        // 0x166cb0: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166cac) {
            ctx->pc = 0x166CD0u;
            goto label_166cd0;
        }
    }
    ctx->pc = 0x166CB4u;
    // 0x166cb4: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x166cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x166cb8: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x166CB8u;
    {
        const bool branch_taken_0x166cb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x166cb8) {
            ctx->pc = 0x166CD0u;
            goto label_166cd0;
        }
    }
    ctx->pc = 0x166CC0u;
    // 0x166cc0: 0xc059904  jal         func_166410
    ctx->pc = 0x166CC0u;
    SET_GPR_U32(ctx, 31, 0x166CC8u);
    ctx->pc = 0x166410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166410u, 0x166CC0u, 0x166CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166CC8u;
label_166cc8:
    // 0x166cc8: 0xc05994c  jal         func_166530
    ctx->pc = 0x166CC8u;
    SET_GPR_U32(ctx, 31, 0x166CD0u);
    ctx->pc = 0x166530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166530u, 0x166CC8u, 0x166CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166CD0u;
label_166cd0:
    // 0x166cd0: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x166CD0u;
    {
        const bool branch_taken_0x166cd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x166CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166CD0u;
        // 0x166cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166cd0) {
            ctx->pc = 0x166CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166ca8;
        }
    }
    ctx->pc = 0x166CD8u;
label_166cd8:
    // 0x166cd8: 0x8f8591c0  lw          $a1, -0x6E40($gp)
    ctx->pc = 0x166cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939072)));
    // 0x166cdc: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x166CDCu;
    {
        const bool branch_taken_0x166cdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x166CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166CDCu;
        // 0x166ce0: 0x24030040  addiu       $v1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166cdc) {
            ctx->pc = 0x166D0Cu;
            goto label_166d0c;
        }
    }
    ctx->pc = 0x166CE4u;
label_166ce4:
    // 0x166ce4: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x166ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x166ce8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x166CE8u;
    {
        const bool branch_taken_0x166ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x166ce8) {
            ctx->pc = 0x166CFCu;
            goto label_166cfc;
        }
    }
    ctx->pc = 0x166CF0u;
    // 0x166cf0: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x166CF0u;
    {
        const bool branch_taken_0x166cf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x166cf0) {
            ctx->pc = 0x166CFCu;
            goto label_166cfc;
        }
    }
    ctx->pc = 0x166CF8u;
    // 0x166cf8: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x166cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
label_166cfc:
    // 0x166cfc: 0x0  nop
    ctx->pc = 0x166cfcu;
    // NOP
    // 0x166d00: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x166d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x166d04: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x166D04u;
    {
        const bool branch_taken_0x166d04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x166d04) {
            ctx->pc = 0x166CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166ce4;
        }
    }
    ctx->pc = 0x166D0Cu;
label_166d0c:
    // 0x166d0c: 0x0  nop
    ctx->pc = 0x166d0cu;
    // NOP
    // 0x166d10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x166d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166d14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x166d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166d18: 0x3e00008  jr          $ra
    ctx->pc = 0x166D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D18u;
        // 0x166d1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166D20u;
}
