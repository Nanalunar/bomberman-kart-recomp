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

// Function: sub_001A3CB0
// Address: 0x1a3cb0 - 0x1a3d30
void sub_001A3CB0_0x1a3cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3CB0_0x1a3cb0");
#endif

    switch (ctx->pc) {
        case 0x1a3cdcu: goto label_1a3cdc;
        case 0x1a3cf8u: goto label_1a3cf8;
        case 0x1a3d10u: goto label_1a3d10;
        default: break;
    }

    ctx->pc = 0x1a3cb0u;

    // 0x1a3cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a3cb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a3cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a3cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3cbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a3cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a3cc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a3cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3cc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1a3cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3cc8: 0x962715b0  lhu         $a3, 0x15B0($s1)
    ctx->pc = 0x1a3cc8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 5552)));
    // 0x1a3ccc: 0x8e2613d4  lw          $a2, 0x13D4($s1)
    ctx->pc = 0x1a3cccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5076)));
    // 0x1a3cd0: 0x26241008  addiu       $a0, $s1, 0x1008
    ctx->pc = 0x1a3cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4104));
    // 0x1a3cd4: 0xc068fc4  jal         func_1A3F10
    ctx->pc = 0x1A3CD4u;
    SET_GPR_U32(ctx, 31, 0x1A3CDCu);
    ctx->pc = 0x1A3CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3CD4u;
    // 0x1a3cd8: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3F10u, 0x1A3CD4u, 0x1A3CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3CDCu;
label_1a3cdc:
    // 0x1a3cdc: 0xae2213d4  sw          $v0, 0x13D4($s1)
    ctx->pc = 0x1a3cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5076), GPR_U32(ctx, 2));
    // 0x1a3ce0: 0x26241438  addiu       $a0, $s1, 0x1438
    ctx->pc = 0x1a3ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5176));
    // 0x1a3ce4: 0x8e2615a0  lw          $a2, 0x15A0($s1)
    ctx->pc = 0x1a3ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5536)));
    // 0x1a3ce8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1a3ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a3cec: 0x962715b0  lhu         $a3, 0x15B0($s1)
    ctx->pc = 0x1a3cecu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 5552)));
    // 0x1a3cf0: 0xc0691bc  jal         func_1A46F0
    ctx->pc = 0x1A3CF0u;
    SET_GPR_U32(ctx, 31, 0x1A3CF8u);
    ctx->pc = 0x1A3CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3CF0u;
    // 0x1a3cf4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A46F0u, 0x1A3CF0u, 0x1A3CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3CF8u;
label_1a3cf8:
    // 0x1a3cf8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3CF8u;
    {
        const bool branch_taken_0x1a3cf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CF8u;
        // 0x1a3cfc: 0xae2215a0  sw          $v0, 0x15A0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 5536), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3cf8) {
            ctx->pc = 0x1A3D10u;
            goto label_1a3d10;
        }
    }
    ctx->pc = 0x1A3D00u;
    // 0x1a3d00: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a3d00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a3d04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a3d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d08: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A3D08u;
    SET_GPR_U32(ctx, 31, 0x1A3D10u);
    ctx->pc = 0x1A3D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D08u;
    // 0x1a3d0c: 0x24843d30  addiu       $a0, $a0, 0x3D30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A3D08u, 0x1A3D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D10u;
label_1a3d10:
    // 0x1a3d10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a3d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3d14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3d18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D1Cu;
        // 0x1a3d20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3D24u;
    // 0x1a3d24: 0x0  nop
    ctx->pc = 0x1a3d24u;
    // NOP
    // 0x1a3d28: 0x0  nop
    ctx->pc = 0x1a3d28u;
    // NOP
    // 0x1a3d2c: 0x0  nop
    ctx->pc = 0x1a3d2cu;
    // NOP
    ctx->pc = 0x1a3d30u;
}
