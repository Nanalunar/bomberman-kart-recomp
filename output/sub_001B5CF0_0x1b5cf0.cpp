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

// Function: sub_001B5CF0
// Address: 0x1b5cf0 - 0x1b5db0
void sub_001B5CF0_0x1b5cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5CF0_0x1b5cf0");
#endif

    switch (ctx->pc) {
        case 0x1b5d10u: goto label_1b5d10;
        case 0x1b5d38u: goto label_1b5d38;
        case 0x1b5d48u: goto label_1b5d48;
        case 0x1b5d50u: goto label_1b5d50;
        case 0x1b5d78u: goto label_1b5d78;
        case 0x1b5d80u: goto label_1b5d80;
        case 0x1b5d90u: goto label_1b5d90;
        default: break;
    }

    ctx->pc = 0x1b5cf0u;

    // 0x1b5cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5cf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5cf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5cfc: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x1b5cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1b5d00: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5D00u;
    {
        const bool branch_taken_0x1b5d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D00u;
        // 0x1b5d04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d00) {
            ctx->pc = 0x1B5D24u;
            goto label_1b5d24;
        }
    }
    ctx->pc = 0x1B5D08u;
    // 0x1b5d08: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5D08u;
    SET_GPR_U32(ctx, 31, 0x1B5D10u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5D08u, 0x1B5D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D10u;
label_1b5d10:
    // 0x1b5d10: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b5d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b5d14: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1b5d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1b5d18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5d1c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1b5d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x1b5d20: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1b5d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1b5d24:
    // 0x1b5d24: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b5d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b5d28: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5D28u;
    {
        const bool branch_taken_0x1b5d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D28u;
        // 0x1b5d2c: 0x24040076  addiu       $a0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d28) {
            ctx->pc = 0x1B5D48u;
            goto label_1b5d48;
        }
    }
    ctx->pc = 0x1B5D30u;
    // 0x1b5d30: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5D30u;
    SET_GPR_U32(ctx, 31, 0x1B5D38u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5D30u, 0x1B5D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D38u;
label_1b5d38:
    // 0x1b5d38: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b5d3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5d40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5D40u;
    {
        const bool branch_taken_0x1b5d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D40u;
        // 0x1b5d44: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d40) {
            ctx->pc = 0x1B5D54u;
            goto label_1b5d54;
        }
    }
    ctx->pc = 0x1B5D48u;
label_1b5d48:
    // 0x1b5d48: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B5D48u;
    SET_GPR_U32(ctx, 31, 0x1B5D50u);
    ctx->pc = 0x1B5D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D48u;
    // 0x1b5d4c: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B5D48u, 0x1B5D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D50u;
label_1b5d50:
    // 0x1b5d50: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_1b5d54:
    // 0x1b5d54: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x1b5d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b5d58: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5D58u;
    {
        const bool branch_taken_0x1b5d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5d58) {
            ctx->pc = 0x1B5D64u;
            goto label_1b5d64;
        }
    }
    ctx->pc = 0x1B5D60u;
    // 0x1b5d60: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b5d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b5d64:
    // 0x1b5d64: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1b5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b5d68: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B5D68u;
    {
        const bool branch_taken_0x1b5d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D68u;
        // 0x1b5d6c: 0x2404007b  addiu       $a0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d68) {
            ctx->pc = 0x1B5D90u;
            goto label_1b5d90;
        }
    }
    ctx->pc = 0x1B5D70u;
    // 0x1b5d70: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5D70u;
    SET_GPR_U32(ctx, 31, 0x1B5D78u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5D70u, 0x1B5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D78u;
label_1b5d78:
    // 0x1b5d78: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5D78u;
    SET_GPR_U32(ctx, 31, 0x1B5D80u);
    ctx->pc = 0x1B5D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D78u;
    // 0x1b5d7c: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5D78u, 0x1B5D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D80u;
label_1b5d80:
    // 0x1b5d80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b5d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b5d84: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1b5d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1b5d88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5D88u;
    {
        const bool branch_taken_0x1b5d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D88u;
        // 0x1b5d8c: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d88) {
            ctx->pc = 0x1B5D98u;
            goto label_1b5d98;
        }
    }
    ctx->pc = 0x1B5D90u;
label_1b5d90:
    // 0x1b5d90: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5d94: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1b5d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_1b5d98:
    // 0x1b5d98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5d9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5da0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DA0u;
        // 0x1b5da4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5DA8u;
    // 0x1b5da8: 0x0  nop
    ctx->pc = 0x1b5da8u;
    // NOP
    // 0x1b5dac: 0x0  nop
    ctx->pc = 0x1b5dacu;
    // NOP
    ctx->pc = 0x1b5db0u;
}
