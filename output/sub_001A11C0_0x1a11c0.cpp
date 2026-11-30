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

// Function: sub_001A11C0
// Address: 0x1a11c0 - 0x1a1230
void sub_001A11C0_0x1a11c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A11C0_0x1a11c0");
#endif

    switch (ctx->pc) {
        case 0x1a11ecu: goto label_1a11ec;
        case 0x1a11f4u: goto label_1a11f4;
        case 0x1a1218u: goto label_1a1218;
        case 0x1a1220u: goto label_1a1220;
        default: break;
    }

    ctx->pc = 0x1a11c0u;

    // 0x1a11c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a11c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a11c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a11c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a11c8: 0x84a2005c  lh          $v0, 0x5C($a1)
    ctx->pc = 0x1a11c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x1a11cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a11ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a11d0: 0xa4a2005c  sh          $v0, 0x5C($a1)
    ctx->pc = 0x1a11d0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 92), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a11d4: 0x84a2005c  lh          $v0, 0x5C($a1)
    ctx->pc = 0x1a11d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x1a11d8: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1a11d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a11dc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A11DCu;
    {
        const bool branch_taken_0x1a11dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A11E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A11DCu;
        // 0x1a11e0: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a11dc) {
            ctx->pc = 0x1A11F4u;
            goto label_1a11f4;
        }
    }
    ctx->pc = 0x1A11E4u;
    // 0x1a11e4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A11E4u;
    SET_GPR_U32(ctx, 31, 0x1A11ECu);
    ctx->pc = 0x1A11E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A11E4u;
    // 0x1a11e8: 0x24841050  addiu       $a0, $a0, 0x1050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A11E4u, 0x1A11ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A11ECu;
label_1a11ec:
    // 0x1a11ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A11ECu;
    {
        const bool branch_taken_0x1a11ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A11ECu;
        // 0x1a11f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a11ec) {
            ctx->pc = 0x1A1224u;
            goto label_1a1224;
        }
    }
    ctx->pc = 0x1A11F4u;
label_1a11f4:
    // 0x1a11f4: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x1a11f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1a11f8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A11F8u;
    {
        const bool branch_taken_0x1a11f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A11FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A11F8u;
        // 0x1a11fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a11f8) {
            ctx->pc = 0x1A1204u;
            goto label_1a1204;
        }
    }
    ctx->pc = 0x1A1200u;
    // 0x1a1200: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a1200u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a1204:
    // 0x1a1204: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1a1204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a1208: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1a1208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1a120c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1a120cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1a1210: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1A1210u;
    SET_GPR_U32(ctx, 31, 0x1A1218u);
    ctx->pc = 0x1A1214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1210u;
    // 0x1a1214: 0x8ca4001c  lw          $a0, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1A1210u, 0x1A1218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1218u;
label_1a1218:
    // 0x1a1218: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A1218u;
    SET_GPR_U32(ctx, 31, 0x1A1220u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A1218u, 0x1A1220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1220u;
label_1a1220:
    // 0x1a1220: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1224:
    // 0x1a1224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1228: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1228u;
        // 0x1a122c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1230u;
}
