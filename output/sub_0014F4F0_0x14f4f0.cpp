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

// Function: sub_0014F4F0
// Address: 0x14f4f0 - 0x14f560
void sub_0014F4F0_0x14f4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F4F0_0x14f4f0");
#endif

    switch (ctx->pc) {
        case 0x14f500u: goto label_14f500;
        default: break;
    }

    ctx->pc = 0x14f4f0u;

    // 0x14f4f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14f4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f4f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14f4f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f4f8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x14f4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x14f4fc: 0x24848630  addiu       $a0, $a0, -0x79D0
    ctx->pc = 0x14f4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936112));
label_14f500:
    // 0x14f500: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x14f500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x14f504: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x14f504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x14f508: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x14f508u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f50c: 0x28a30005  slti        $v1, $a1, 0x5
    ctx->pc = 0x14f50cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14f510: 0xa0e00001  sb          $zero, 0x1($a3)
    ctx->pc = 0x14f510u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f514: 0x24c6000e  addiu       $a2, $a2, 0xE
    ctx->pc = 0x14f514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14));
    // 0x14f518: 0xa0e00002  sb          $zero, 0x2($a3)
    ctx->pc = 0x14f518u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f51c: 0xa0e00003  sb          $zero, 0x3($a3)
    ctx->pc = 0x14f51cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f520: 0xa0e00004  sb          $zero, 0x4($a3)
    ctx->pc = 0x14f520u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f524: 0xa0e00005  sb          $zero, 0x5($a3)
    ctx->pc = 0x14f524u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f528: 0xa0e00006  sb          $zero, 0x6($a3)
    ctx->pc = 0x14f528u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f52c: 0xa0e00007  sb          $zero, 0x7($a3)
    ctx->pc = 0x14f52cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f530: 0xa0e00008  sb          $zero, 0x8($a3)
    ctx->pc = 0x14f530u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f534: 0xa0e00009  sb          $zero, 0x9($a3)
    ctx->pc = 0x14f534u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f538: 0xa0e0000a  sb          $zero, 0xA($a3)
    ctx->pc = 0x14f538u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f53c: 0xa0e0000b  sb          $zero, 0xB($a3)
    ctx->pc = 0x14f53cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f540: 0xa0e0000c  sb          $zero, 0xC($a3)
    ctx->pc = 0x14f540u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f544: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14F544u;
    {
        const bool branch_taken_0x14f544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F544u;
        // 0x14f548: 0xa0e0000d  sb          $zero, 0xD($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 13), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f544) {
            ctx->pc = 0x14F500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f500;
        }
    }
    ctx->pc = 0x14F54Cu;
    // 0x14f54c: 0x3e00008  jr          $ra
    ctx->pc = 0x14F54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F554u;
    // 0x14f554: 0x0  nop
    ctx->pc = 0x14f554u;
    // NOP
    // 0x14f558: 0x0  nop
    ctx->pc = 0x14f558u;
    // NOP
    // 0x14f55c: 0x0  nop
    ctx->pc = 0x14f55cu;
    // NOP
    ctx->pc = 0x14f560u;
}
