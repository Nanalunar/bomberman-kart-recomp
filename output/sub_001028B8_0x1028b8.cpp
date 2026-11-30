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

// Function: sub_001028B8
// Address: 0x1028b8 - 0x1029a0
void sub_001028B8_0x1028b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001028B8_0x1028b8");
#endif

    switch (ctx->pc) {
        case 0x1028e8u: goto label_1028e8;
        case 0x1028f0u: goto label_1028f0;
        case 0x102908u: goto label_102908;
        case 0x102920u: goto label_102920;
        case 0x102930u: goto label_102930;
        case 0x102940u: goto label_102940;
        case 0x102950u: goto label_102950;
        case 0x102960u: goto label_102960;
        case 0x102970u: goto label_102970;
        case 0x102980u: goto label_102980;
        case 0x102990u: goto label_102990;
        default: break;
    }

    ctx->pc = 0x1028b8u;

    // 0x1028b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1028b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1028bc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1028bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1028c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1028c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1028c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1028c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1028c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1028c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1028cc: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x1028ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x1028d0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1028d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1028d4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1028d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1028d8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1028D8u;
    {
        const bool branch_taken_0x1028d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1028d8) {
            ctx->pc = 0x1028E8u;
            goto label_1028e8;
        }
    }
    ctx->pc = 0x1028E0u;
    // 0x1028e0: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x1028E0u;
    SET_GPR_U32(ctx, 31, 0x1028E8u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x1028E0u, 0x1028E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1028E8u;
label_1028e8:
    // 0x1028e8: 0xc040680  jal         func_101A00
    ctx->pc = 0x1028E8u;
    SET_GPR_U32(ctx, 31, 0x1028F0u);
    ctx->pc = 0x1028ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1028E8u;
    // 0x1028ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101A00u, 0x1028E8u, 0x1028F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1028F0u;
label_1028f0:
    // 0x1028f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1028f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1028f4: 0xf  sync
    ctx->pc = 0x1028f4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1028f8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1028F8u;
    {
        const bool branch_taken_0x1028f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1028FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1028F8u;
        // 0x1028fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1028f8) {
            ctx->pc = 0x10290Cu;
            goto label_10290c;
        }
    }
    ctx->pc = 0x102900u;
    // 0x102900: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x102900u;
    SET_GPR_U32(ctx, 31, 0x102908u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x102900u, 0x102908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102908u;
label_102908:
    // 0x102908: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x102908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10290c:
    // 0x10290c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10290cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102910: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102910u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102914: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102914u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102918: 0x3e00008  jr          $ra
    ctx->pc = 0x102918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102918u;
        // 0x10291c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102920u;
label_102920:
    // 0x102920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x102924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x102924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x102928: 0xc040690  jal         func_101A40
    ctx->pc = 0x102928u;
    SET_GPR_U32(ctx, 31, 0x102930u);
    ctx->pc = 0x101A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101A40u, 0x102928u, 0x102930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102930u;
label_102930:
    // 0x102930: 0xf  sync
    ctx->pc = 0x102930u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x102934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102938: 0x3e00008  jr          $ra
    ctx->pc = 0x102938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102938u;
        // 0x10293c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102940u;
label_102940:
    // 0x102940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x102944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x102944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x102948: 0xc040694  jal         func_101A50
    ctx->pc = 0x102948u;
    SET_GPR_U32(ctx, 31, 0x102950u);
    ctx->pc = 0x101A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101A50u, 0x102948u, 0x102950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102950u;
label_102950:
    // 0x102950: 0xf  sync
    ctx->pc = 0x102950u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x102954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102958: 0x3e00008  jr          $ra
    ctx->pc = 0x102958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102958u;
        // 0x10295c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102960u;
label_102960:
    // 0x102960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x102964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x102964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x102968: 0xc040698  jal         func_101A60
    ctx->pc = 0x102968u;
    SET_GPR_U32(ctx, 31, 0x102970u);
    ctx->pc = 0x101A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101A60u, 0x102968u, 0x102970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102970u;
label_102970:
    // 0x102970: 0xf  sync
    ctx->pc = 0x102970u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x102974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102978: 0x3e00008  jr          $ra
    ctx->pc = 0x102978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102978u;
        // 0x10297c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102980u;
label_102980:
    // 0x102980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x102984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x102984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x102988: 0xc04069c  jal         func_101A70
    ctx->pc = 0x102988u;
    SET_GPR_U32(ctx, 31, 0x102990u);
    ctx->pc = 0x101A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101A70u, 0x102988u, 0x102990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102990u;
label_102990:
    // 0x102990: 0xf  sync
    ctx->pc = 0x102990u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x102994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102998: 0x3e00008  jr          $ra
    ctx->pc = 0x102998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102998u;
        // 0x10299c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1029A0u;
}
