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

// Function: sub_00111CA8
// Address: 0x111ca8 - 0x111d28
void sub_00111CA8_0x111ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111CA8_0x111ca8");
#endif

    ctx->pc = 0x111ca8u;

    // 0x111ca8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x111ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111cac: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x111cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x111cb0: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x111cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x111cb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x111CB4u;
    {
        const bool branch_taken_0x111cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111CB4u;
        // 0x111cb8: 0xc21823  subu        $v1, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111cb4) {
            ctx->pc = 0x111CC4u;
            goto label_111cc4;
        }
    }
    ctx->pc = 0x111CBCu;
    // 0x111cbc: 0x24660040  addiu       $a2, $v1, 0x40
    ctx->pc = 0x111cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x111cc0: 0x2485ffc0  addiu       $a1, $a0, -0x40
    ctx->pc = 0x111cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
label_111cc4:
    // 0x111cc4: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x111cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x111cc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111cc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111ccc: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x111cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x111cd0: 0x2ca30080  sltiu       $v1, $a1, 0x80
    ctx->pc = 0x111cd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x111cd4: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x111CD4u;
    {
        const bool branch_taken_0x111cd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x111CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111CD4u;
        // 0x111cd8: 0x24a7ffc0  addiu       $a3, $a1, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111cd4) {
            ctx->pc = 0x111D1Cu;
            goto label_111d1c;
        }
    }
    ctx->pc = 0x111CDCu;
    // 0x111cdc: 0x24c30040  addiu       $v1, $a2, 0x40
    ctx->pc = 0x111cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x111ce0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x111ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x111ce4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x111ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x111ce8: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x111ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x111cec: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x111cecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x111cf0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x111cf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111cf4: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x111cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x111cf8: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x111cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x111cfc: 0xacc40010  sw          $a0, 0x10($a2)
    ctx->pc = 0x111cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 4));
    // 0x111d00: 0xacc50014  sw          $a1, 0x14($a2)
    ctx->pc = 0x111d00u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
    // 0x111d04: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x111d04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x111d08: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x111d08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x111d0c: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x111d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x111d10: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x111d10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x111d14: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x111d14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x111d18: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x111d18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_111d1c:
    // 0x111d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x111D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111D24u;
    // 0x111d24: 0x0  nop
    ctx->pc = 0x111d24u;
    // NOP
    ctx->pc = 0x111d28u;
}
