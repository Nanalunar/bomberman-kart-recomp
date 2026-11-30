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

// Function: sub_001A1B90
// Address: 0x1a1b90 - 0x1a1c40
void sub_001A1B90_0x1a1b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1B90_0x1a1b90");
#endif

    switch (ctx->pc) {
        case 0x1a1ba8u: goto label_1a1ba8;
        case 0x1a1bb8u: goto label_1a1bb8;
        case 0x1a1be0u: goto label_1a1be0;
        case 0x1a1c0cu: goto label_1a1c0c;
        case 0x1a1c18u: goto label_1a1c18;
        case 0x1a1c20u: goto label_1a1c20;
        case 0x1a1c28u: goto label_1a1c28;
        default: break;
    }

    ctx->pc = 0x1a1b90u;

    // 0x1a1b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1b94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1b98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1b9c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a1b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a1ba0: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A1BA0u;
    SET_GPR_U32(ctx, 31, 0x1A1BA8u);
    ctx->pc = 0x1A1BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1BA0u;
    // 0x1a1ba4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A1BA0u, 0x1A1BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1BA8u;
label_1a1ba8:
    // 0x1a1ba8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A1BA8u;
    {
        const bool branch_taken_0x1a1ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1ba8) {
            ctx->pc = 0x1A1C28u;
            goto label_1a1c28;
        }
    }
    ctx->pc = 0x1A1BB0u;
    // 0x1a1bb0: 0xc068120  jal         func_1A0480
    ctx->pc = 0x1A1BB0u;
    SET_GPR_U32(ctx, 31, 0x1A1BB8u);
    ctx->pc = 0x1A1BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1BB0u;
    // 0x1a1bb4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x1A1BB0u, 0x1A1BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1BB8u;
label_1a1bb8:
    // 0x1a1bb8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a1bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a1bbc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a1bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a1bc0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A1BC0u;
    {
        const bool branch_taken_0x1a1bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1bc0) {
            ctx->pc = 0x1A1BE0u;
            goto label_1a1be0;
        }
    }
    ctx->pc = 0x1A1BC8u;
    // 0x1a1bc8: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x1a1bc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1a1bcc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A1BCCu;
    {
        const bool branch_taken_0x1a1bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BCCu;
        // 0x1a1bd0: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1bcc) {
            ctx->pc = 0x1A1C04u;
            goto label_1a1c04;
        }
    }
    ctx->pc = 0x1A1BD4u;
    // 0x1a1bd4: 0x24420970  addiu       $v0, $v0, 0x970
    ctx->pc = 0x1a1bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2416));
    // 0x1a1bd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A1BD8u;
    {
        const bool branch_taken_0x1a1bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BD8u;
        // 0x1a1bdc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1bd8) {
            ctx->pc = 0x1A1C04u;
            goto label_1a1c04;
        }
    }
    ctx->pc = 0x1A1BE0u;
label_1a1be0:
    // 0x1a1be0: 0x86030026  lh          $v1, 0x26($s0)
    ctx->pc = 0x1a1be0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x1a1be4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a1be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1be8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1BE8u;
    {
        const bool branch_taken_0x1a1be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a1be8) {
            ctx->pc = 0x1A1BF8u;
            goto label_1a1bf8;
        }
    }
    ctx->pc = 0x1A1BF0u;
    // 0x1a1bf0: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1a1bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1a1bf4: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x1a1bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
label_1a1bf8:
    // 0x1a1bf8: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a1bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a1bfc: 0x244202f0  addiu       $v0, $v0, 0x2F0
    ctx->pc = 0x1a1bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 752));
    // 0x1a1c00: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a1c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1a1c04:
    // 0x1a1c04: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1A1C04u;
    SET_GPR_U32(ctx, 31, 0x1A1C0Cu);
    ctx->pc = 0x1A1C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1C04u;
    // 0x1a1c08: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1A1C04u, 0x1A1C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C0Cu;
label_1a1c0c:
    // 0x1a1c0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a1c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a1c10: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A1C10u;
    SET_GPR_U32(ctx, 31, 0x1A1C18u);
    ctx->pc = 0x1A1C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1C10u;
    // 0x1a1c14: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A1C10u, 0x1A1C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C18u;
label_1a1c18:
    // 0x1a1c18: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1C18u;
    SET_GPR_U32(ctx, 31, 0x1A1C20u);
    ctx->pc = 0x1A1C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1C18u;
    // 0x1a1c1c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1C18u, 0x1A1C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C20u;
label_1a1c20:
    // 0x1a1c20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A1C20u;
    {
        const bool branch_taken_0x1a1c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C20u;
        // 0x1a1c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c20) {
            ctx->pc = 0x1A1C2Cu;
            goto label_1a1c2c;
        }
    }
    ctx->pc = 0x1A1C28u;
label_1a1c28:
    // 0x1a1c28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1c2c:
    // 0x1a1c2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1c30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1c34: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C34u;
        // 0x1a1c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1C3Cu;
    // 0x1a1c3c: 0x0  nop
    ctx->pc = 0x1a1c3cu;
    // NOP
    ctx->pc = 0x1a1c40u;
}
