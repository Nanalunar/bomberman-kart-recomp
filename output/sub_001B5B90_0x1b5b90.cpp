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

// Function: sub_001B5B90
// Address: 0x1b5b90 - 0x1b5c90
void sub_001B5B90_0x1b5b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5B90_0x1b5b90");
#endif

    switch (ctx->pc) {
        case 0x1b5bb0u: goto label_1b5bb0;
        case 0x1b5bc0u: goto label_1b5bc0;
        case 0x1b5be8u: goto label_1b5be8;
        case 0x1b5bf8u: goto label_1b5bf8;
        case 0x1b5c00u: goto label_1b5c00;
        case 0x1b5c28u: goto label_1b5c28;
        case 0x1b5c30u: goto label_1b5c30;
        case 0x1b5c50u: goto label_1b5c50;
        case 0x1b5c58u: goto label_1b5c58;
        default: break;
    }

    ctx->pc = 0x1b5b90u;

    // 0x1b5b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5b94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5b98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5b9c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x1b5b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1b5ba0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B5BA0u;
    {
        const bool branch_taken_0x1b5ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BA0u;
        // 0x1b5ba4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ba0) {
            ctx->pc = 0x1B5BD4u;
            goto label_1b5bd4;
        }
    }
    ctx->pc = 0x1B5BA8u;
    // 0x1b5ba8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5BA8u;
    SET_GPR_U32(ctx, 31, 0x1B5BB0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5BA8u, 0x1B5BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5BB0u;
label_1b5bb0:
    // 0x1b5bb0: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1b5bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b5bb4: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1b5bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1b5bb8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5BB8u;
    SET_GPR_U32(ctx, 31, 0x1B5BC0u);
    ctx->pc = 0x1B5BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5BB8u;
    // 0x1b5bbc: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5BB8u, 0x1B5BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5BC0u;
label_1b5bc0:
    // 0x1b5bc0: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b5bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b5bc4: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1b5bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1b5bc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5bcc: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5bccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x1b5bd0: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1b5bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1b5bd4:
    // 0x1b5bd4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b5bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b5bd8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5BD8u;
    {
        const bool branch_taken_0x1b5bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BD8u;
        // 0x1b5bdc: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5bd8) {
            ctx->pc = 0x1B5BF8u;
            goto label_1b5bf8;
        }
    }
    ctx->pc = 0x1B5BE0u;
    // 0x1b5be0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5BE0u;
    SET_GPR_U32(ctx, 31, 0x1B5BE8u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5BE0u, 0x1B5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5BE8u;
label_1b5be8:
    // 0x1b5be8: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b5bec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5bf0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5BF0u;
    {
        const bool branch_taken_0x1b5bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BF0u;
        // 0x1b5bf4: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5bf0) {
            ctx->pc = 0x1B5C04u;
            goto label_1b5c04;
        }
    }
    ctx->pc = 0x1B5BF8u;
label_1b5bf8:
    // 0x1b5bf8: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B5BF8u;
    SET_GPR_U32(ctx, 31, 0x1B5C00u);
    ctx->pc = 0x1B5BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5BF8u;
    // 0x1b5bfc: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B5BF8u, 0x1B5C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C00u;
label_1b5c00:
    // 0x1b5c00: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_1b5c04:
    // 0x1b5c04: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x1b5c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b5c08: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5C08u;
    {
        const bool branch_taken_0x1b5c08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5c08) {
            ctx->pc = 0x1B5C14u;
            goto label_1b5c14;
        }
    }
    ctx->pc = 0x1B5C10u;
    // 0x1b5c10: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b5c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b5c14:
    // 0x1b5c14: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1b5c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b5c18: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5C18u;
    {
        const bool branch_taken_0x1b5c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C18u;
        // 0x1b5c1c: 0x2404007d  addiu       $a0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c18) {
            ctx->pc = 0x1B5C3Cu;
            goto label_1b5c3c;
        }
    }
    ctx->pc = 0x1B5C20u;
    // 0x1b5c20: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5C20u;
    SET_GPR_U32(ctx, 31, 0x1B5C28u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5C20u, 0x1B5C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C28u;
label_1b5c28:
    // 0x1b5c28: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5C28u;
    SET_GPR_U32(ctx, 31, 0x1B5C30u);
    ctx->pc = 0x1B5C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C28u;
    // 0x1b5c2c: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5C28u, 0x1B5C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C30u;
label_1b5c30:
    // 0x1b5c30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b5c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b5c34: 0x246300ff  addiu       $v1, $v1, 0xFF
    ctx->pc = 0x1b5c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 255));
    // 0x1b5c38: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1b5c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_1b5c3c:
    // 0x1b5c3c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1b5c40: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5C40u;
    {
        const bool branch_taken_0x1b5c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C40u;
        // 0x1b5c44: 0x2404007e  addiu       $a0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c40) {
            ctx->pc = 0x1B5C64u;
            goto label_1b5c64;
        }
    }
    ctx->pc = 0x1B5C48u;
    // 0x1b5c48: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5C48u;
    SET_GPR_U32(ctx, 31, 0x1B5C50u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5C48u, 0x1B5C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C50u;
label_1b5c50:
    // 0x1b5c50: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5C50u;
    SET_GPR_U32(ctx, 31, 0x1B5C58u);
    ctx->pc = 0x1B5C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C50u;
    // 0x1b5c54: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5C50u, 0x1B5C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C58u;
label_1b5c58:
    // 0x1b5c58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b5c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b5c5c: 0x246300ff  addiu       $v1, $v1, 0xFF
    ctx->pc = 0x1b5c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 255));
    // 0x1b5c60: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_1b5c64:
    // 0x1b5c64: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1b5c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b5c68: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5c6c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1b5c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x1b5c70: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1b5c74: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5c78: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x1b5c7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5c80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5c84: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C84u;
        // 0x1b5c88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5C8Cu;
    // 0x1b5c8c: 0x0  nop
    ctx->pc = 0x1b5c8cu;
    // NOP
    ctx->pc = 0x1b5c90u;
}
