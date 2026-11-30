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

// Function: sub_001EF940
// Address: 0x1ef940 - 0x1efa80
void sub_001EF940_0x1ef940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF940_0x1ef940");
#endif

    switch (ctx->pc) {
        case 0x1ef964u: goto label_1ef964;
        case 0x1efa68u: goto label_1efa68;
        default: break;
    }

    ctx->pc = 0x1ef940u;

    // 0x1ef940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef944: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ef944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ef948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ef94c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ef94cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef950: 0x8ca702e8  lw          $a3, 0x2E8($a1)
    ctx->pc = 0x1ef950u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1ef954: 0x8ca302ec  lw          $v1, 0x2EC($a1)
    ctx->pc = 0x1ef954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ef958: 0x8ca402f0  lw          $a0, 0x2F0($a1)
    ctx->pc = 0x1ef958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1ef95c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1ef95cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1ef960: 0xaca702e8  sw          $a3, 0x2E8($a1)
    ctx->pc = 0x1ef960u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 7));
label_1ef964:
    // 0x1ef964: 0x864021  addu        $t0, $a0, $a2
    ctx->pc = 0x1ef964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1ef968: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x1ef968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1ef96c: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x1ef96cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ef970: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1ef970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1ef974: 0x8d0a0000  lw          $t2, 0x0($t0)
    ctx->pc = 0x1ef974u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ef978: 0x28490010  slti        $t1, $v0, 0x10
    ctx->pc = 0x1ef978u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ef97c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1ef97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1ef980: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1ef980u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1ef984: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x1ef984u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x1ef988: 0x8cea0000  lw          $t2, 0x0($a3)
    ctx->pc = 0x1ef988u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ef98c: 0x314a0fff  andi        $t2, $t2, 0xFFF
    ctx->pc = 0x1ef98cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)4095);
    // 0x1ef990: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x1ef990u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x1ef994: 0x8ceb0004  lw          $t3, 0x4($a3)
    ctx->pc = 0x1ef994u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1ef998: 0x8d0a0004  lw          $t2, 0x4($t0)
    ctx->pc = 0x1ef998u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1ef99c: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1ef99cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1ef9a0: 0xacea0004  sw          $t2, 0x4($a3)
    ctx->pc = 0x1ef9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 10));
    // 0x1ef9a4: 0x8cea0004  lw          $t2, 0x4($a3)
    ctx->pc = 0x1ef9a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1ef9a8: 0x314a0fff  andi        $t2, $t2, 0xFFF
    ctx->pc = 0x1ef9a8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)4095);
    // 0x1ef9ac: 0xacea0004  sw          $t2, 0x4($a3)
    ctx->pc = 0x1ef9acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 10));
    // 0x1ef9b0: 0x8ceb0008  lw          $t3, 0x8($a3)
    ctx->pc = 0x1ef9b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ef9b4: 0x8d0a0008  lw          $t2, 0x8($t0)
    ctx->pc = 0x1ef9b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1ef9b8: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1ef9b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1ef9bc: 0xacea0008  sw          $t2, 0x8($a3)
    ctx->pc = 0x1ef9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 10));
    // 0x1ef9c0: 0x8cea0008  lw          $t2, 0x8($a3)
    ctx->pc = 0x1ef9c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ef9c4: 0x314a0fff  andi        $t2, $t2, 0xFFF
    ctx->pc = 0x1ef9c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)4095);
    // 0x1ef9c8: 0xacea0008  sw          $t2, 0x8($a3)
    ctx->pc = 0x1ef9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 10));
    // 0x1ef9cc: 0x8ceb000c  lw          $t3, 0xC($a3)
    ctx->pc = 0x1ef9ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1ef9d0: 0x8d0a000c  lw          $t2, 0xC($t0)
    ctx->pc = 0x1ef9d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x1ef9d4: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1ef9d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1ef9d8: 0xacea000c  sw          $t2, 0xC($a3)
    ctx->pc = 0x1ef9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 10));
    // 0x1ef9dc: 0x8cea000c  lw          $t2, 0xC($a3)
    ctx->pc = 0x1ef9dcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1ef9e0: 0x314a0fff  andi        $t2, $t2, 0xFFF
    ctx->pc = 0x1ef9e0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)4095);
    // 0x1ef9e4: 0xacea000c  sw          $t2, 0xC($a3)
    ctx->pc = 0x1ef9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 10));
    // 0x1ef9e8: 0x8ceb0010  lw          $t3, 0x10($a3)
    ctx->pc = 0x1ef9e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1ef9ec: 0x8d0a0010  lw          $t2, 0x10($t0)
    ctx->pc = 0x1ef9ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1ef9f0: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1ef9f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1ef9f4: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x1ef9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x1ef9f8: 0x8cea0010  lw          $t2, 0x10($a3)
    ctx->pc = 0x1ef9f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1ef9fc: 0x314a0fff  andi        $t2, $t2, 0xFFF
    ctx->pc = 0x1ef9fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)4095);
    // 0x1efa00: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x1efa00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x1efa04: 0x8ceb0014  lw          $t3, 0x14($a3)
    ctx->pc = 0x1efa04u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x1efa08: 0x8d0a0014  lw          $t2, 0x14($t0)
    ctx->pc = 0x1efa08u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x1efa0c: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1efa0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1efa10: 0xacea0014  sw          $t2, 0x14($a3)
    ctx->pc = 0x1efa10u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 10));
    // 0x1efa14: 0x8cea0014  lw          $t2, 0x14($a3)
    ctx->pc = 0x1efa14u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x1efa18: 0x314a0fff  andi        $t2, $t2, 0xFFF
    ctx->pc = 0x1efa18u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)4095);
    // 0x1efa1c: 0xacea0014  sw          $t2, 0x14($a3)
    ctx->pc = 0x1efa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 10));
    // 0x1efa20: 0x8ceb0018  lw          $t3, 0x18($a3)
    ctx->pc = 0x1efa20u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1efa24: 0x8d0a0018  lw          $t2, 0x18($t0)
    ctx->pc = 0x1efa24u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x1efa28: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1efa28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1efa2c: 0xacea0018  sw          $t2, 0x18($a3)
    ctx->pc = 0x1efa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 10));
    // 0x1efa30: 0x8cea0018  lw          $t2, 0x18($a3)
    ctx->pc = 0x1efa30u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1efa34: 0x314a0fff  andi        $t2, $t2, 0xFFF
    ctx->pc = 0x1efa34u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)4095);
    // 0x1efa38: 0xacea0018  sw          $t2, 0x18($a3)
    ctx->pc = 0x1efa38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 10));
    // 0x1efa3c: 0x8d08001c  lw          $t0, 0x1C($t0)
    ctx->pc = 0x1efa3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x1efa40: 0x8cea001c  lw          $t2, 0x1C($a3)
    ctx->pc = 0x1efa40u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x1efa44: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x1efa44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x1efa48: 0xace8001c  sw          $t0, 0x1C($a3)
    ctx->pc = 0x1efa48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 8));
    // 0x1efa4c: 0x8ce8001c  lw          $t0, 0x1C($a3)
    ctx->pc = 0x1efa4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x1efa50: 0x31080fff  andi        $t0, $t0, 0xFFF
    ctx->pc = 0x1efa50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)4095);
    // 0x1efa54: 0x1520ffc3  bnez        $t1, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1EFA54u;
    {
        const bool branch_taken_0x1efa54 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFA54u;
        // 0x1efa58: 0xace8001c  sw          $t0, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efa54) {
            ctx->pc = 0x1EF964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef964;
        }
    }
    ctx->pc = 0x1EFA5Cu;
    // 0x1efa5c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1efa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1efa60: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1EFA60u;
    SET_GPR_U32(ctx, 31, 0x1EFA68u);
    ctx->pc = 0x1EFA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFA60u;
    // 0x1efa64: 0x2484f6e0  addiu       $a0, $a0, -0x920 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1EFA60u, 0x1EFA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA68u;
label_1efa68:
    // 0x1efa68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1efa68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1efa6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1efa6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa70: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFA70u;
        // 0x1efa74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFA78u;
    // 0x1efa78: 0x0  nop
    ctx->pc = 0x1efa78u;
    // NOP
    // 0x1efa7c: 0x0  nop
    ctx->pc = 0x1efa7cu;
    // NOP
    ctx->pc = 0x1efa80u;
}
