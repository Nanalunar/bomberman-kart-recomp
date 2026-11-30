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

// Function: sub_001A00C0
// Address: 0x1a00c0 - 0x1a0140
void sub_001A00C0_0x1a00c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A00C0_0x1a00c0");
#endif

    switch (ctx->pc) {
        case 0x1a00d8u: goto label_1a00d8;
        case 0x1a00e8u: goto label_1a00e8;
        case 0x1a00f0u: goto label_1a00f0;
        case 0x1a0108u: goto label_1a0108;
        case 0x1a0110u: goto label_1a0110;
        case 0x1a0118u: goto label_1a0118;
        case 0x1a0120u: goto label_1a0120;
        default: break;
    }

    ctx->pc = 0x1a00c0u;

    // 0x1a00c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a00c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a00c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a00c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a00c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a00c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a00cc: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a00ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a00d0: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A00D0u;
    SET_GPR_U32(ctx, 31, 0x1A00D8u);
    ctx->pc = 0x1A00D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A00D0u;
    // 0x1a00d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A00D0u, 0x1A00D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00D8u;
label_1a00d8:
    // 0x1a00d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A00D8u;
    {
        const bool branch_taken_0x1a00d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a00d8) {
            ctx->pc = 0x1A00E8u;
            goto label_1a00e8;
        }
    }
    ctx->pc = 0x1A00E0u;
    // 0x1a00e0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A00E0u;
    {
        const bool branch_taken_0x1a00e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00E0u;
        // 0x1a00e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00e0) {
            ctx->pc = 0x1A0124u;
            goto label_1a0124;
        }
    }
    ctx->pc = 0x1A00E8u;
label_1a00e8:
    // 0x1a00e8: 0xc068120  jal         func_1A0480
    ctx->pc = 0x1A00E8u;
    SET_GPR_U32(ctx, 31, 0x1A00F0u);
    ctx->pc = 0x1A00ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A00E8u;
    // 0x1a00ec: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x1A00E8u, 0x1A00F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00F0u;
label_1a00f0:
    // 0x1a00f0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a00f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a00f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a00f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a00f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A00F8u;
    {
        const bool branch_taken_0x1a00f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00F8u;
        // 0x1a00fc: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00f8) {
            ctx->pc = 0x1A0118u;
            goto label_1a0118;
        }
    }
    ctx->pc = 0x1A0100u;
    // 0x1a0100: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A0100u;
    SET_GPR_U32(ctx, 31, 0x1A0108u);
    ctx->pc = 0x1A0104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0100u;
    // 0x1a0104: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A0100u, 0x1A0108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0108u;
label_1a0108:
    // 0x1a0108: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0108u;
    SET_GPR_U32(ctx, 31, 0x1A0110u);
    ctx->pc = 0x1A010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0108u;
    // 0x1a010c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0108u, 0x1A0110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0110u;
label_1a0110:
    // 0x1a0110: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0110u;
    {
        const bool branch_taken_0x1a0110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0110u;
        // 0x1a0114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0110) {
            ctx->pc = 0x1A0124u;
            goto label_1a0124;
        }
    }
    ctx->pc = 0x1A0118u;
label_1a0118:
    // 0x1a0118: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0118u;
    SET_GPR_U32(ctx, 31, 0x1A0120u);
    ctx->pc = 0x1A011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0118u;
    // 0x1a011c: 0x24840140  addiu       $a0, $a0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0118u, 0x1A0120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0120u;
label_1a0120:
    // 0x1a0120: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a0124:
    // 0x1a0124: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a012c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A012Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A012Cu;
        // 0x1a0130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A012Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0134u;
    // 0x1a0134: 0x0  nop
    ctx->pc = 0x1a0134u;
    // NOP
    // 0x1a0138: 0x0  nop
    ctx->pc = 0x1a0138u;
    // NOP
    // 0x1a013c: 0x0  nop
    ctx->pc = 0x1a013cu;
    // NOP
    ctx->pc = 0x1a0140u;
}
