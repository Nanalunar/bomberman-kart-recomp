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

// Function: sub_0015DD50
// Address: 0x15dd50 - 0x15de50
void sub_0015DD50_0x15dd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DD50_0x15dd50");
#endif

    switch (ctx->pc) {
        case 0x15dd8cu: goto label_15dd8c;
        case 0x15dd9cu: goto label_15dd9c;
        case 0x15ddb4u: goto label_15ddb4;
        case 0x15de34u: goto label_15de34;
        default: break;
    }

    ctx->pc = 0x15dd50u;

    // 0x15dd50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x15dd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x15dd54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15dd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15dd58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15dd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15dd5c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x15dd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x15dd60: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x15dd60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x15dd64: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x15dd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x15dd68: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x15dd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x15dd6c: 0x8f909160  lw          $s0, -0x6EA0($gp)
    ctx->pc = 0x15dd6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
    // 0x15dd70: 0x8f839158  lw          $v1, -0x6EA8($gp)
    ctx->pc = 0x15dd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
    // 0x15dd74: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x15dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x15dd78: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15DD78u;
    {
        const bool branch_taken_0x15dd78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15dd78) {
            ctx->pc = 0x15DD8Cu;
            goto label_15dd8c;
        }
    }
    ctx->pc = 0x15DD80u;
    // 0x15dd80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15dd80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dd84: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x15DD84u;
    {
        const bool branch_taken_0x15dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dd84) {
            ctx->pc = 0x15DE38u;
            goto label_15de38;
        }
    }
    ctx->pc = 0x15DD8Cu;
label_15dd8c:
    // 0x15dd8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15dd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dd90: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x15dd90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15dd94: 0xc0576f4  jal         func_15DBD0
    ctx->pc = 0x15DD94u;
    SET_GPR_U32(ctx, 31, 0x15DD9Cu);
    ctx->pc = 0x15DBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DBD0u, 0x15DD94u, 0x15DD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DD9Cu;
label_15dd9c:
    // 0x15dd9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15dd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dda0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15dda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dda4: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x15dda4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15dda8: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x15dda8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15ddac: 0xc0576b0  jal         func_15DAC0
    ctx->pc = 0x15DDACu;
    SET_GPR_U32(ctx, 31, 0x15DDB4u);
    ctx->pc = 0x15DAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DAC0u, 0x15DDACu, 0x15DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DDB4u;
label_15ddb4:
    // 0x15ddb4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x15ddb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ddb8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15ddbc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15ddc0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ddc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ddc4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15ddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15ddc8: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15ddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15ddcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ddd0: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x15ddd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x15ddd4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x15ddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ddd8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dddc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15dddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dde0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15dde0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dde4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15dde8: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15ddec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ddecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ddf0: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x15ddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x15ddf4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x15ddf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15ddf8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15ddfc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15ddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15de00: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15de00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15de04: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15de04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15de08: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15de08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15de0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15de10: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x15de10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x15de14: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15de14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15de18: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15de18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15de1c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15de1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15de20: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15de20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15de24: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15de24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15de28: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15de28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15de2c: 0xc05727c  jal         func_15C9F0
    ctx->pc = 0x15DE2Cu;
    SET_GPR_U32(ctx, 31, 0x15DE34u);
    ctx->pc = 0x15C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C9F0u, 0x15DE2Cu, 0x15DE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DE34u;
label_15de34:
    // 0x15de34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15de34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15de38:
    // 0x15de38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15de38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15de3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15de3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15de40: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x15de40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x15de44: 0x3e00008  jr          $ra
    ctx->pc = 0x15DE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DE4Cu;
    // 0x15de4c: 0x0  nop
    ctx->pc = 0x15de4cu;
    // NOP
    ctx->pc = 0x15de50u;
}
