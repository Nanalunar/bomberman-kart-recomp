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

// Function: sub_001A0590
// Address: 0x1a0590 - 0x1a0600
void sub_001A0590_0x1a0590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0590_0x1a0590");
#endif

    switch (ctx->pc) {
        case 0x1a05b8u: goto label_1a05b8;
        case 0x1a05ccu: goto label_1a05cc;
        case 0x1a05dcu: goto label_1a05dc;
        case 0x1a05e8u: goto label_1a05e8;
        default: break;
    }

    ctx->pc = 0x1a0590u;

    // 0x1a0590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0594: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a0594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a0598: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a059c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1a059cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1a05a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a05a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a05a4: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x1a05a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x1a05a8: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x1a05a8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a05ac: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x1a05acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1a05b0: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A05B0u;
    SET_GPR_U32(ctx, 31, 0x1A05B8u);
    ctx->pc = 0x1A05B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A05B0u;
    // 0x1a05b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A05B0u, 0x1A05B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05B8u;
label_1a05b8:
    // 0x1a05b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a05b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a05bc: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x1a05bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1a05c0: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x1a05c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1a05c4: 0xc06f93c  jal         func_1BE4F0
    ctx->pc = 0x1A05C4u;
    SET_GPR_U32(ctx, 31, 0x1A05CCu);
    ctx->pc = 0x1A05C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A05C4u;
    // 0x1a05c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE4F0u, 0x1A05C4u, 0x1A05CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05CCu;
label_1a05cc:
    // 0x1a05cc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a05ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a05d0: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a05d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a05d4: 0xc0682e4  jal         func_1A0B90
    ctx->pc = 0x1A05D4u;
    SET_GPR_U32(ctx, 31, 0x1A05DCu);
    ctx->pc = 0x1A05D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A05D4u;
    // 0x1a05d8: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B90u, 0x1A05D4u, 0x1A05DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05DCu;
label_1a05dc:
    // 0x1a05dc: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a05dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a05e0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A05E0u;
    SET_GPR_U32(ctx, 31, 0x1A05E8u);
    ctx->pc = 0x1A05E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A05E0u;
    // 0x1a05e4: 0x24840600  addiu       $a0, $a0, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A05E0u, 0x1A05E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05E8u;
label_1a05e8:
    // 0x1a05e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a05e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a05ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a05ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a05f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a05f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a05f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A05F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A05F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05F4u;
        // 0x1a05f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A05F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A05FCu;
    // 0x1a05fc: 0x0  nop
    ctx->pc = 0x1a05fcu;
    // NOP
    ctx->pc = 0x1a0600u;
}
