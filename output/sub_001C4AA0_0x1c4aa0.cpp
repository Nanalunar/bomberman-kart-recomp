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

// Function: sub_001C4AA0
// Address: 0x1c4aa0 - 0x1c4b30
void sub_001C4AA0_0x1c4aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4AA0_0x1c4aa0");
#endif

    switch (ctx->pc) {
        case 0x1c4ac8u: goto label_1c4ac8;
        case 0x1c4adcu: goto label_1c4adc;
        case 0x1c4aecu: goto label_1c4aec;
        case 0x1c4b0cu: goto label_1c4b0c;
        case 0x1c4b1cu: goto label_1c4b1c;
        default: break;
    }

    ctx->pc = 0x1c4aa0u;

    // 0x1c4aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c4aa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c4aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c4aa8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c4aac: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c4aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c4ab0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C4AB0u;
    {
        const bool branch_taken_0x1c4ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4AB0u;
        // 0x1c4ab4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ab0) {
            ctx->pc = 0x1C4AECu;
            goto label_1c4aec;
        }
    }
    ctx->pc = 0x1C4AB8u;
    // 0x1c4ab8: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1c4ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1c4abc: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1c4abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c4ac0: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1C4AC0u;
    SET_GPR_U32(ctx, 31, 0x1C4AC8u);
    ctx->pc = 0x1C4AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4AC0u;
    // 0x1c4ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1C4AC0u, 0x1C4AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4AC8u;
label_1c4ac8:
    // 0x1c4ac8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c4ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4acc: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C4ACCu;
    {
        const bool branch_taken_0x1c4acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c4acc) {
            ctx->pc = 0x1C4B0Cu;
            goto label_1c4b0c;
        }
    }
    ctx->pc = 0x1C4AD4u;
    // 0x1c4ad4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C4AD4u;
    SET_GPR_U32(ctx, 31, 0x1C4ADCu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C4AD4u, 0x1C4ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4ADCu;
label_1c4adc:
    // 0x1c4adc: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1c4adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1c4ae0: 0x244201ff  addiu       $v0, $v0, 0x1FF
    ctx->pc = 0x1c4ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 511));
    // 0x1c4ae4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C4AE4u;
    {
        const bool branch_taken_0x1c4ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4AE4u;
        // 0x1c4ae8: 0xae0202e8  sw          $v0, 0x2E8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ae4) {
            ctx->pc = 0x1C4B0Cu;
            goto label_1c4b0c;
        }
    }
    ctx->pc = 0x1C4AECu;
label_1c4aec:
    // 0x1c4aec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c4aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c4af0: 0xae0202e8  sw          $v0, 0x2E8($s0)
    ctx->pc = 0x1c4af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
    // 0x1c4af4: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1c4af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c4af8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4AF8u;
    {
        const bool branch_taken_0x1c4af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4af8) {
            ctx->pc = 0x1C4B0Cu;
            goto label_1c4b0c;
        }
    }
    ctx->pc = 0x1C4B00u;
    // 0x1c4b00: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1c4b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1c4b04: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1C4B04u;
    SET_GPR_U32(ctx, 31, 0x1C4B0Cu);
    ctx->pc = 0x1C4B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4B04u;
    // 0x1c4b08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1C4B04u, 0x1C4B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4B0Cu;
label_1c4b0c:
    // 0x1c4b0c: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1c4b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1c4b10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c4b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b14: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C4B14u;
    SET_GPR_U32(ctx, 31, 0x1C4B1Cu);
    ctx->pc = 0x1C4B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4B14u;
    // 0x1c4b18: 0x248475a0  addiu       $a0, $a0, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C4B14u, 0x1C4B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4B1Cu;
label_1c4b1c:
    // 0x1c4b1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c4b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4b20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c4b20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c4b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4b28: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4B28u;
        // 0x1c4b2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4B30u;
}
