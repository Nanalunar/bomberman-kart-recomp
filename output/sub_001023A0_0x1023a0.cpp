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

// Function: sub_001023A0
// Address: 0x1023a0 - 0x102450
void sub_001023A0_0x1023a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001023A0_0x1023a0");
#endif

    switch (ctx->pc) {
        case 0x1023c8u: goto label_1023c8;
        case 0x1023ecu: goto label_1023ec;
        case 0x1023f8u: goto label_1023f8;
        case 0x10240cu: goto label_10240c;
        case 0x102428u: goto label_102428;
        default: break;
    }

    ctx->pc = 0x1023a0u;

    // 0x1023a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1023a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1023a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1023a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1023a8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1023a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1023ac: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1023acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1023b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1023b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1023b4: 0x40116000  mfc0        $s1, Status
    ctx->pc = 0x1023b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ctx->cop0_status);
    // 0x1023b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1023b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1023bc: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1023bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1023c0: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1023C0u;
    {
        const bool branch_taken_0x1023c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1023C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1023C0u;
        // 0x1023c4: 0x3c120025  lui         $s2, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1023c0) {
            ctx->pc = 0x1023ECu;
            goto label_1023ec;
        }
    }
    ctx->pc = 0x1023C8u;
label_1023c8:
    // 0x1023c8: 0x42000039  di
    ctx->pc = 0x1023c8u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x1023cc: 0x40f  sync.p
    ctx->pc = 0x1023ccu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1023d0: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x1023d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x1023d4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1023d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1023d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1023d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1023dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1023DCu;
    {
        const bool branch_taken_0x1023dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1023dc) {
            ctx->pc = 0x1023C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1023c8;
        }
    }
    ctx->pc = 0x1023E4u;
    // 0x1023e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1023E4u;
    {
        const bool branch_taken_0x1023e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1023E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1023E4u;
        // 0x1023e8: 0x8e425f14  lw          $v0, 0x5F14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1023e4) {
            ctx->pc = 0x1023F0u;
            goto label_1023f0;
        }
    }
    ctx->pc = 0x1023ECu;
label_1023ec:
    // 0x1023ec: 0x8e425f14  lw          $v0, 0x5F14($s2)
    ctx->pc = 0x1023ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24340)));
label_1023f0:
    // 0x1023f0: 0xc040720  jal         func_101C80
    ctx->pc = 0x1023F0u;
    SET_GPR_U32(ctx, 31, 0x1023F8u);
    ctx->pc = 0x1023F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1023F0u;
    // 0x1023f4: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101C80u, 0x1023F0u, 0x1023F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1023F8u;
label_1023f8:
    // 0x1023f8: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1023f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1023fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1023FCu;
    {
        const bool branch_taken_0x1023fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1023FCu;
        // 0x102400: 0x8e425f14  lw          $v0, 0x5F14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1023fc) {
            ctx->pc = 0x102428u;
            goto label_102428;
        }
    }
    ctx->pc = 0x102404u;
    // 0x102404: 0xc07e9ea  jal         func_1FA7A8
    ctx->pc = 0x102404u;
    SET_GPR_U32(ctx, 31, 0x10240Cu);
    ctx->pc = 0x1FA7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA7A8u, 0x102404u, 0x10240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10240Cu;
label_10240c:
    // 0x10240c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x10240cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x102410: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x102410u;
    {
        const bool branch_taken_0x102410 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x102414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102410u;
        // 0x102414: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102410) {
            ctx->pc = 0x10241Cu;
            goto label_10241c;
        }
    }
    ctx->pc = 0x102418u;
    // 0x102418: 0x42000038  ei
    ctx->pc = 0x102418u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_10241c:
    // 0x10241c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10241cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x102420: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x102420u;
    {
        const bool branch_taken_0x102420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102420u;
        // 0x102424: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102420) {
            ctx->pc = 0x102434u;
            goto label_102434;
        }
    }
    ctx->pc = 0x102428u;
label_102428:
    // 0x102428: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x102428u;
    {
        const bool branch_taken_0x102428 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102428u;
        // 0x10242c: 0xae505f14  sw          $s0, 0x5F14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24340), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102428) {
            ctx->pc = 0x102434u;
            goto label_102434;
        }
    }
    ctx->pc = 0x102430u;
    // 0x102430: 0x42000038  ei
    ctx->pc = 0x102430u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_102434:
    // 0x102434: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x102434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x102438: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x102438u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10243c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10243cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102440: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102440u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102444: 0x3e00008  jr          $ra
    ctx->pc = 0x102444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102444u;
        // 0x102448: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10244Cu;
    // 0x10244c: 0x0  nop
    ctx->pc = 0x10244cu;
    // NOP
    ctx->pc = 0x102450u;
}
