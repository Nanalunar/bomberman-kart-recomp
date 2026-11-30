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

// Function: sub_00102458
// Address: 0x102458 - 0x1024f0
void sub_00102458_0x102458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102458_0x102458");
#endif

    switch (ctx->pc) {
        case 0x102478u: goto label_102478;
        case 0x102490u: goto label_102490;
        case 0x1024a0u: goto label_1024a0;
        case 0x1024b0u: goto label_1024b0;
        case 0x1024c8u: goto label_1024c8;
        case 0x1024d8u: goto label_1024d8;
        default: break;
    }

    ctx->pc = 0x102458u;

    // 0x102458: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x102458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10245c: 0xfca00048  sd          $zero, 0x48($a1)
    ctx->pc = 0x10245cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 72), GPR_U64(ctx, 0));
    // 0x102460: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x102460u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x102464: 0x3e00008  jr          $ra
    ctx->pc = 0x102464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102464u;
        // 0x102468: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10246Cu;
    // 0x10246c: 0x0  nop
    ctx->pc = 0x10246cu;
    // NOP
    // 0x102470: 0x3e00008  jr          $ra
    ctx->pc = 0x102470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102470u;
        // 0x102474: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102478u;
label_102478:
    // 0x102478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10247c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10247cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102480: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102480u;
    {
        const bool branch_taken_0x102480 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x102484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102480u;
        // 0x102484: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102480) {
            ctx->pc = 0x102490u;
            goto label_102490;
        }
    }
    ctx->pc = 0x102488u;
    // 0x102488: 0xc042bd4  jal         func_10AF50
    ctx->pc = 0x102488u;
    SET_GPR_U32(ctx, 31, 0x102490u);
    ctx->pc = 0x10248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102488u;
    // 0x10248c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AF50u, 0x102488u, 0x102490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102490u;
label_102490:
    // 0x102490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x102490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102494: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x102494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102498: 0x3e00008  jr          $ra
    ctx->pc = 0x102498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102498u;
        // 0x10249c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1024A0u;
label_1024a0:
    // 0x1024a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1024a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1024a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1024a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1024a8: 0xc07e9ea  jal         func_1FA7A8
    ctx->pc = 0x1024A8u;
    SET_GPR_U32(ctx, 31, 0x1024B0u);
    ctx->pc = 0x1FA7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA7A8u, 0x1024A8u, 0x1024B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1024B0u;
label_1024b0:
    // 0x1024b0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1024b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1024b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1024b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1024b8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1024b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1024bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1024bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1024c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1024C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1024C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1024C0u;
        // 0x1024c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1024C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1024C8u;
label_1024c8:
    // 0x1024c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1024c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1024cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1024ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1024d0: 0xc07e9ea  jal         func_1FA7A8
    ctx->pc = 0x1024D0u;
    SET_GPR_U32(ctx, 31, 0x1024D8u);
    ctx->pc = 0x1FA7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA7A8u, 0x1024D0u, 0x1024D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1024D8u;
label_1024d8:
    // 0x1024d8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1024d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1024dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1024dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1024e0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1024e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1024e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1024e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1024e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1024E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1024ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1024E8u;
        // 0x1024ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1024E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1024F0u;
}
