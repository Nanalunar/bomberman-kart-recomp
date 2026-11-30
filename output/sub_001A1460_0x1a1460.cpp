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

// Function: sub_001A1460
// Address: 0x1a1460 - 0x1a14c0
void sub_001A1460_0x1a1460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1460_0x1a1460");
#endif

    switch (ctx->pc) {
        case 0x1a1480u: goto label_1a1480;
        case 0x1a1490u: goto label_1a1490;
        case 0x1a149cu: goto label_1a149c;
        case 0x1a14a8u: goto label_1a14a8;
        default: break;
    }

    ctx->pc = 0x1a1460u;

    // 0x1a1460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1464: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a146c: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x1a146cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1a1470: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a1470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1474: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x1a1474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1a1478: 0xc0682e4  jal         func_1A0B90
    ctx->pc = 0x1A1478u;
    SET_GPR_U32(ctx, 31, 0x1A1480u);
    ctx->pc = 0x1A147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1478u;
    // 0x1a147c: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B90u, 0x1A1478u, 0x1A1480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1480u;
label_1a1480:
    // 0x1a1480: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a1480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a1484: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a1484u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a1488: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A1488u;
    SET_GPR_U32(ctx, 31, 0x1A1490u);
    ctx->pc = 0x1A148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1488u;
    // 0x1a148c: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A1488u, 0x1A1490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1490u;
label_1a1490:
    // 0x1a1490: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1494: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x1A1494u;
    SET_GPR_U32(ctx, 31, 0x1A149Cu);
    ctx->pc = 0x1A1498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1494u;
    // 0x1a1498: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x1A1494u, 0x1A149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A149Cu;
label_1a149c:
    // 0x1a149c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a149cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a14a0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A14A0u;
    SET_GPR_U32(ctx, 31, 0x1A14A8u);
    ctx->pc = 0x1A14A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A14A0u;
    // 0x1a14a4: 0x248414c0  addiu       $a0, $a0, 0x14C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A14A0u, 0x1A14A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A14A8u;
label_1a14a8:
    // 0x1a14a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a14a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a14ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a14acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a14b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a14b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a14b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A14B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A14B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14B4u;
        // 0x1a14b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A14B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A14BCu;
    // 0x1a14bc: 0x0  nop
    ctx->pc = 0x1a14bcu;
    // NOP
    ctx->pc = 0x1a14c0u;
}
