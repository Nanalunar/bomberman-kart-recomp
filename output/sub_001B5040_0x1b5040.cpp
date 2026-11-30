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

// Function: sub_001B5040
// Address: 0x1b5040 - 0x1b50d0
void sub_001B5040_0x1b5040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5040_0x1b5040");
#endif

    switch (ctx->pc) {
        case 0x1b50acu: goto label_1b50ac;
        case 0x1b50b4u: goto label_1b50b4;
        case 0x1b50c0u: goto label_1b50c0;
        default: break;
    }

    ctx->pc = 0x1b5040u;

    // 0x1b5040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5044: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1b5044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1b5048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b504c: 0x2402021c  addiu       $v0, $zero, 0x21C
    ctx->pc = 0x1b504cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 540));
    // 0x1b5050: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1b5050u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1b5054: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1b5054u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x1b5058: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x1b5058u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x1b505c: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x1b505cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x1b5060: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1b5060u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1b5064: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x1b5064u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x1b5068: 0xaca00094  sw          $zero, 0x94($a1)
    ctx->pc = 0x1b5068u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 148), GPR_U32(ctx, 0));
    // 0x1b506c: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x1b506cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x1b5070: 0xaca00098  sw          $zero, 0x98($a1)
    ctx->pc = 0x1b5070u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 152), GPR_U32(ctx, 0));
    // 0x1b5074: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x1b5074u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x1b5078: 0xaca0009c  sw          $zero, 0x9C($a1)
    ctx->pc = 0x1b5078u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 156), GPR_U32(ctx, 0));
    // 0x1b507c: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1b507cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1b5080: 0xaca000a0  sw          $zero, 0xA0($a1)
    ctx->pc = 0x1b5080u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 160), GPR_U32(ctx, 0));
    // 0x1b5084: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x1b5084u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
    // 0x1b5088: 0xaca000a4  sw          $zero, 0xA4($a1)
    ctx->pc = 0x1b5088u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 164), GPR_U32(ctx, 0));
    // 0x1b508c: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x1b508cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
    // 0x1b5090: 0xaca000a8  sw          $zero, 0xA8($a1)
    ctx->pc = 0x1b5090u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 168), GPR_U32(ctx, 0));
    // 0x1b5094: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x1b5094u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
    // 0x1b5098: 0xaca000ac  sw          $zero, 0xAC($a1)
    ctx->pc = 0x1b5098u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 172), GPR_U32(ctx, 0));
    // 0x1b509c: 0xaca00030  sw          $zero, 0x30($a1)
    ctx->pc = 0x1b509cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
    // 0x1b50a0: 0xaca000b0  sw          $zero, 0xB0($a1)
    ctx->pc = 0x1b50a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 0));
    // 0x1b50a4: 0xc057178  jal         func_15C5E0
    ctx->pc = 0x1B50A4u;
    SET_GPR_U32(ctx, 31, 0x1B50ACu);
    ctx->pc = 0x1B50A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B50A4u;
    // 0x1b50a8: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C5E0u, 0x1B50A4u, 0x1B50ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50ACu;
label_1b50ac:
    // 0x1b50ac: 0xc06d39c  jal         func_1B4E70
    ctx->pc = 0x1B50ACu;
    SET_GPR_U32(ctx, 31, 0x1B50B4u);
    ctx->pc = 0x1B4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4E70u, 0x1B50ACu, 0x1B50B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50B4u;
label_1b50b4:
    // 0x1b50b4: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b50b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b50b8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B50B8u;
    SET_GPR_U32(ctx, 31, 0x1B50C0u);
    ctx->pc = 0x1B50BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B50B8u;
    // 0x1b50bc: 0x248450d0  addiu       $a0, $a0, 0x50D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B50B8u, 0x1B50C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50C0u;
label_1b50c0:
    // 0x1b50c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b50c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b50c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b50c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b50c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B50C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B50CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50C8u;
        // 0x1b50cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B50C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B50D0u;
}
