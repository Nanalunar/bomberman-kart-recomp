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

// Function: sub_00112C88
// Address: 0x112c88 - 0x112d68
void sub_00112C88_0x112c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112C88_0x112c88");
#endif

    switch (ctx->pc) {
        case 0x112cb4u: goto label_112cb4;
        case 0x112cc8u: goto label_112cc8;
        case 0x112cd0u: goto label_112cd0;
        case 0x112cd8u: goto label_112cd8;
        case 0x112ce8u: goto label_112ce8;
        case 0x112d3cu: goto label_112d3c;
        case 0x112d48u: goto label_112d48;
        default: break;
    }

    ctx->pc = 0x112c88u;

    // 0x112c88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x112c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x112c8c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x112c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x112c90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112c94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x112c94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112c98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x112c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x112c9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x112c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ca0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x112ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x112ca4: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x112CA4u;
    {
        const bool branch_taken_0x112ca4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x112CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CA4u;
        // 0x112ca8: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ca4) {
            ctx->pc = 0x112CC8u;
            goto label_112cc8;
        }
    }
    ctx->pc = 0x112CACu;
    // 0x112cac: 0xc04073c  jal         func_101CF0
    ctx->pc = 0x112CACu;
    SET_GPR_U32(ctx, 31, 0x112CB4u);
    ctx->pc = 0x112CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CACu;
    // 0x112cb0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CF0u, 0x112CACu, 0x112CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CB4u;
label_112cb4:
    // 0x112cb4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x112cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x112cb8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x112CB8u;
    {
        const bool branch_taken_0x112cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x112CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CB8u;
        // 0x112cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112cb8) {
            ctx->pc = 0x112CD0u;
            goto label_112cd0;
        }
    }
    ctx->pc = 0x112CC0u;
    // 0x112cc0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x112CC0u;
    {
        const bool branch_taken_0x112cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CC0u;
        // 0x112cc4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112cc0) {
            ctx->pc = 0x112D50u;
            goto label_112d50;
        }
    }
    ctx->pc = 0x112CC8u;
label_112cc8:
    // 0x112cc8: 0xc040738  jal         func_101CE0
    ctx->pc = 0x112CC8u;
    SET_GPR_U32(ctx, 31, 0x112CD0u);
    ctx->pc = 0x112CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CC8u;
    // 0x112ccc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x112CC8u, 0x112CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CD0u;
label_112cd0:
    // 0x112cd0: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x112CD0u;
    SET_GPR_U32(ctx, 31, 0x112CD8u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x112CD0u, 0x112CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CD8u;
label_112cd8:
    // 0x112cd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x112cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112cdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x112cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ce0: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x112CE0u;
    SET_GPR_U32(ctx, 31, 0x112CE8u);
    ctx->pc = 0x112CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CE0u;
    // 0x112ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x112CE0u, 0x112CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CE8u;
label_112ce8:
    // 0x112ce8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x112ce8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112cec: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x112cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x112cf0: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x112cf0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x112cf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x112cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x112cf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x112cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x112cfc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x112cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x112d00: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x112d00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x112d04: 0x9603000e  lhu         $v1, 0xE($s0)
    ctx->pc = 0x112d04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x112d08: 0x96040010  lhu         $a0, 0x10($s0)
    ctx->pc = 0x112d08u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x112d0c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x112d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x112d10: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x112d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x112d14: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x112d14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x112d18: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x112D18u;
    {
        const bool branch_taken_0x112d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D18u;
        // 0x112d1c: 0xa603000e  sh          $v1, 0xE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d18) {
            ctx->pc = 0x112D24u;
            goto label_112d24;
        }
    }
    ctx->pc = 0x112D20u;
    // 0x112d20: 0xa600000e  sh          $zero, 0xE($s0)
    ctx->pc = 0x112d20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
label_112d24:
    // 0x112d24: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x112d24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x112d28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x112D28u;
    {
        const bool branch_taken_0x112d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D28u;
        // 0x112d2c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d28) {
            ctx->pc = 0x112D3Cu;
            goto label_112d3c;
        }
    }
    ctx->pc = 0x112D30u;
    // 0x112d30: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x112d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x112d34: 0xc040730  jal         func_101CC0
    ctx->pc = 0x112D34u;
    SET_GPR_U32(ctx, 31, 0x112D3Cu);
    ctx->pc = 0x112D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112D34u;
    // 0x112d38: 0xa6020012  sh          $v0, 0x12($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x112D34u, 0x112D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112D3Cu;
label_112d3c:
    // 0x112d3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112d40: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x112D40u;
    SET_GPR_U32(ctx, 31, 0x112D48u);
    ctx->pc = 0x112D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112D40u;
    // 0x112d44: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x112D40u, 0x112D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112D48u;
label_112d48:
    // 0x112d48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x112d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112d4c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x112d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_112d50:
    // 0x112d50: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x112d50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x112d54: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x112d54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112d58: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x112d58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112d5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112d5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112d60: 0x3e00008  jr          $ra
    ctx->pc = 0x112D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D60u;
        // 0x112d64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112D68u;
}
