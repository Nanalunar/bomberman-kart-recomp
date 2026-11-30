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

// Function: sub_00155FA0
// Address: 0x155fa0 - 0x156030
void sub_00155FA0_0x155fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155FA0_0x155fa0");
#endif

    switch (ctx->pc) {
        case 0x155fccu: goto label_155fcc;
        case 0x156010u: goto label_156010;
        case 0x15601cu: goto label_15601c;
        default: break;
    }

    ctx->pc = 0x155fa0u;

    // 0x155fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x155fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x155fa4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x155fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x155fa8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x155fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x155fac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x155facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x155fb0: 0x24845da0  addiu       $a0, $a0, 0x5DA0
    ctx->pc = 0x155fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23968));
    // 0x155fb4: 0x24a55d40  addiu       $a1, $a1, 0x5D40
    ctx->pc = 0x155fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23872));
    // 0x155fb8: 0x240615b4  addiu       $a2, $zero, 0x15B4
    ctx->pc = 0x155fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5556));
    // 0x155fbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x155fbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155fc0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x155fc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155fc4: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x155FC4u;
    SET_GPR_U32(ctx, 31, 0x155FCCu);
    ctx->pc = 0x155FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155FC4u;
    // 0x155fc8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x155FC4u, 0x155FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155FCCu;
label_155fcc:
    // 0x155fcc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x155FCCu;
    {
        const bool branch_taken_0x155fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x155fcc) {
            ctx->pc = 0x15601Cu;
            goto label_15601c;
        }
    }
    ctx->pc = 0x155FD4u;
    // 0x155fd4: 0xac4015a8  sw          $zero, 0x15A8($v0)
    ctx->pc = 0x155fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5544), GPR_U32(ctx, 0));
    // 0x155fd8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x155fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x155fdc: 0xac4015ac  sw          $zero, 0x15AC($v0)
    ctx->pc = 0x155fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5548), GPR_U32(ctx, 0));
    // 0x155fe0: 0xac4015b0  sw          $zero, 0x15B0($v0)
    ctx->pc = 0x155fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5552), GPR_U32(ctx, 0));
    // 0x155fe4: 0x8c23d370  lw          $v1, -0x2C90($at)
    ctx->pc = 0x155fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x25D370u));
    // 0x155fe8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x155fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x155fec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x155fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x155ff0: 0x8c23d374  lw          $v1, -0x2C8C($at)
    ctx->pc = 0x155ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x25D374u));
    // 0x155ff4: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x155ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x155ff8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x155ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x155ffc: 0x8c23d378  lw          $v1, -0x2C88($at)
    ctx->pc = 0x155ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x25D378u));
    // 0x156000: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x156000u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x156004: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x156004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x156008: 0xc059914  jal         func_166450
    ctx->pc = 0x156008u;
    SET_GPR_U32(ctx, 31, 0x156010u);
    ctx->pc = 0x15600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156008u;
    // 0x15600c: 0x8c24d374  lw          $a0, -0x2C8C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955892)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x156008u, 0x156010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156010u;
label_156010:
    // 0x156010: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x156010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x156014: 0xc059914  jal         func_166450
    ctx->pc = 0x156014u;
    SET_GPR_U32(ctx, 31, 0x15601Cu);
    ctx->pc = 0x156018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156014u;
    // 0x156018: 0x8c24d378  lw          $a0, -0x2C88($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x156014u, 0x15601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15601Cu;
label_15601c:
    // 0x15601c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15601cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156020: 0x3e00008  jr          $ra
    ctx->pc = 0x156020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156020u;
        // 0x156024: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156028u;
    // 0x156028: 0x0  nop
    ctx->pc = 0x156028u;
    // NOP
    // 0x15602c: 0x0  nop
    ctx->pc = 0x15602cu;
    // NOP
    ctx->pc = 0x156030u;
}
