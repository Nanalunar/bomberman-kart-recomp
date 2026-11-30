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

// Function: sub_00123AD0
// Address: 0x123ad0 - 0x123b40
void sub_00123AD0_0x123ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123AD0_0x123ad0");
#endif

    switch (ctx->pc) {
        case 0x123ae4u: goto label_123ae4;
        case 0x123b0cu: goto label_123b0c;
        case 0x123b14u: goto label_123b14;
        case 0x123b1cu: goto label_123b1c;
        case 0x123b28u: goto label_123b28;
        default: break;
    }

    ctx->pc = 0x123ad0u;

    // 0x123ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123ad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x123ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x123ad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123adc: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x123ADCu;
    SET_GPR_U32(ctx, 31, 0x123AE4u);
    ctx->pc = 0x123AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123ADCu;
    // 0x123ae0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x123ADCu, 0x123AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123AE4u;
label_123ae4:
    // 0x123ae4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x123AE4u;
    {
        const bool branch_taken_0x123ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x123AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123AE4u;
        // 0x123ae8: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ae4) {
            ctx->pc = 0x123B28u;
            goto label_123b28;
        }
    }
    ctx->pc = 0x123AECu;
    // 0x123aec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x123aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123af0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123af0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123af4: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x123af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x123af8: 0xac23fa80  sw          $v1, -0x580($at)
    ctx->pc = 0x123af8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965888), GPR_U32(ctx, 3));
    // 0x123afc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123afcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123b00: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123b00u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123b04: 0xc06cc9c  jal         func_1B3270
    ctx->pc = 0x123B04u;
    SET_GPR_U32(ctx, 31, 0x123B0Cu);
    ctx->pc = 0x123B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123B04u;
    // 0x123b08: 0xac22fa74  sw          $v0, -0x58C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965876), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3270u, 0x123B04u, 0x123B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123B0Cu;
label_123b0c:
    // 0x123b0c: 0xc053ce8  jal         func_14F3A0
    ctx->pc = 0x123B0Cu;
    SET_GPR_U32(ctx, 31, 0x123B14u);
    ctx->pc = 0x14F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3A0u, 0x123B0Cu, 0x123B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123B14u;
label_123b14:
    // 0x123b14: 0xc079bb8  jal         func_1E6EE0
    ctx->pc = 0x123B14u;
    SET_GPR_U32(ctx, 31, 0x123B1Cu);
    ctx->pc = 0x1E6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6EE0u, 0x123B14u, 0x123B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123B1Cu;
label_123b1c:
    // 0x123b1c: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123b20: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x123B20u;
    SET_GPR_U32(ctx, 31, 0x123B28u);
    ctx->pc = 0x123B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123B20u;
    // 0x123b24: 0x24843b40  addiu       $a0, $a0, 0x3B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x123B20u, 0x123B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123B28u;
label_123b28:
    // 0x123b28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x123b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123b2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123b30: 0x3e00008  jr          $ra
    ctx->pc = 0x123B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B30u;
        // 0x123b34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123B38u;
    // 0x123b38: 0x0  nop
    ctx->pc = 0x123b38u;
    // NOP
    // 0x123b3c: 0x0  nop
    ctx->pc = 0x123b3cu;
    // NOP
    ctx->pc = 0x123b40u;
}
