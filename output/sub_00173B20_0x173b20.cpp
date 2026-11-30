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

// Function: sub_00173B20
// Address: 0x173b20 - 0x173c40
void sub_00173B20_0x173b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173B20_0x173b20");
#endif

    switch (ctx->pc) {
        case 0x173b40u: goto label_173b40;
        case 0x173b6cu: goto label_173b6c;
        default: break;
    }

    ctx->pc = 0x173b20u;

    // 0x173b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x173b24: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x173b24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x173b28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173b2c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x173b2cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x173b30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x173b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x173b34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173b38: 0xc05c654  jal         func_171950
    ctx->pc = 0x173B38u;
    SET_GPR_U32(ctx, 31, 0x173B40u);
    ctx->pc = 0x173B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173B38u;
    // 0x173b3c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171950u, 0x173B38u, 0x173B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173B40u;
label_173b40:
    // 0x173b40: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x173B40u;
    {
        const bool branch_taken_0x173b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173b40) {
            ctx->pc = 0x173C28u;
            goto label_173c28;
        }
    }
    ctx->pc = 0x173B48u;
    // 0x173b48: 0xac500304  sw          $s0, 0x304($v0)
    ctx->pc = 0x173b48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 772), GPR_U32(ctx, 16));
    // 0x173b4c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x173b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x173b50: 0xa4430358  sh          $v1, 0x358($v0)
    ctx->pc = 0x173b50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 856), (uint16_t)GPR_U32(ctx, 3));
    // 0x173b54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x173b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173b58: 0xa443035a  sh          $v1, 0x35A($v0)
    ctx->pc = 0x173b58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 858), (uint16_t)GPR_U32(ctx, 3));
    // 0x173b5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x173b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173b60: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x173b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x173b64: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x173B64u;
    {
        const bool branch_taken_0x173b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B64u;
        // 0x173b68: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b64) {
            ctx->pc = 0x173C10u;
            goto label_173c10;
        }
    }
    ctx->pc = 0x173B6Cu;
label_173b6c:
    // 0x173b6c: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173b70: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x173b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x173b74: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x173b74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x173b78: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x173b78u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x173b7c: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x173b80: 0xace00088  sw          $zero, 0x88($a3)
    ctx->pc = 0x173b80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 136), GPR_U32(ctx, 0));
    // 0x173b84: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173b84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173b88: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173b88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x173b8c: 0xa4e40084  sh          $a0, 0x84($a3)
    ctx->pc = 0x173b8cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 132), (uint16_t)GPR_U32(ctx, 4));
    // 0x173b90: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173b90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173b94: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173b94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x173b98: 0xace0008c  sw          $zero, 0x8C($a3)
    ctx->pc = 0x173b98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 140), GPR_U32(ctx, 0));
    // 0x173b9c: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173ba0: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x173ba4: 0xa0e30115  sb          $v1, 0x115($a3)
    ctx->pc = 0x173ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 277), (uint8_t)GPR_U32(ctx, 3));
    // 0x173ba8: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173bac: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x173bb0: 0xa0e3011a  sb          $v1, 0x11A($a3)
    ctx->pc = 0x173bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 282), (uint8_t)GPR_U32(ctx, 3));
    // 0x173bb4: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173bb8: 0x86080010  lh          $t0, 0x10($s0)
    ctx->pc = 0x173bb8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x173bbc: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x173bc0: 0xa4e800d4  sh          $t0, 0xD4($a3)
    ctx->pc = 0x173bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 212), (uint16_t)GPR_U32(ctx, 8));
    // 0x173bc4: 0x8c480300  lw          $t0, 0x300($v0)
    ctx->pc = 0x173bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173bc8: 0x7a070000  lq          $a3, 0x0($s0)
    ctx->pc = 0x173bc8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173bcc: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x173bccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x173bd0: 0x7d0700a0  sq          $a3, 0xA0($t0)
    ctx->pc = 0x173bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 160), GPR_VEC(ctx, 7));
    // 0x173bd4: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173bd8: 0x86080014  lh          $t0, 0x14($s0)
    ctx->pc = 0x173bd8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x173bdc: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x173be0: 0xa4e80086  sh          $t0, 0x86($a3)
    ctx->pc = 0x173be0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 134), (uint16_t)GPR_U32(ctx, 8));
    // 0x173be4: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x173be4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x173be8: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173be8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173bec: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x173becu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x173bf0: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x173bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x173bf4: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x173bf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x173bf8: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x173bfc: 0xace800d8  sw          $t0, 0xD8($a3)
    ctx->pc = 0x173bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 216), GPR_U32(ctx, 8));
    // 0x173c00: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173c00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173c04: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173c04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x173c08: 0xace000dc  sw          $zero, 0xDC($a3)
    ctx->pc = 0x173c08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 220), GPR_U32(ctx, 0));
    // 0x173c0c: 0x24c60130  addiu       $a2, $a2, 0x130
    ctx->pc = 0x173c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 304));
label_173c10:
    // 0x173c10: 0x8c470308  lw          $a3, 0x308($v0)
    ctx->pc = 0x173c10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 776)));
    // 0x173c14: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x173c14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x173c18: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x173c18u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x173c1c: 0x107382a  slt         $a3, $t0, $a3
    ctx->pc = 0x173c1cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x173c20: 0x14e0ffd2  bnez        $a3, . + 4 + (-0x2E << 2)
    ctx->pc = 0x173C20u;
    {
        const bool branch_taken_0x173c20 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x173c20) {
            ctx->pc = 0x173B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173b6c;
        }
    }
    ctx->pc = 0x173C28u;
label_173c28:
    // 0x173c28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173c2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x173c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173c30: 0x3e00008  jr          $ra
    ctx->pc = 0x173C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C30u;
        // 0x173c34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173C38u;
    // 0x173c38: 0x0  nop
    ctx->pc = 0x173c38u;
    // NOP
    // 0x173c3c: 0x0  nop
    ctx->pc = 0x173c3cu;
    // NOP
    ctx->pc = 0x173c40u;
}
