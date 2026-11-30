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

// Function: sub_00109140
// Address: 0x109140 - 0x109208
void sub_00109140_0x109140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109140_0x109140");
#endif

    switch (ctx->pc) {
        case 0x10917cu: goto label_10917c;
        case 0x109194u: goto label_109194;
        case 0x1091a8u: goto label_1091a8;
        case 0x1091f8u: goto label_1091f8;
        default: break;
    }

    ctx->pc = 0x109140u;

    // 0x109140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x109140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x109144: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x109144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x109148: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x109148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x10914c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10914cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x109150: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x109150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x109154: 0x24535f0c  addiu       $s3, $v0, 0x5F0C
    ctx->pc = 0x109154u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 24332));
    // 0x109158: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x109158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10915c: 0x2471a368  addiu       $s1, $v1, -0x5C98
    ctx->pc = 0x10915cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943592));
    // 0x109160: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x109160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x109164: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x109164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109168: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10916c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10916cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109170: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x109170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109174: 0xc07f0ce  jal         func_1FC338
    ctx->pc = 0x109174u;
    SET_GPR_U32(ctx, 31, 0x10917Cu);
    ctx->pc = 0x109178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109174u;
    // 0x109178: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC338u, 0x109174u, 0x10917Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10917Cu;
label_10917c:
    // 0x10917c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10917Cu;
    {
        const bool branch_taken_0x10917c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10917Cu;
        // 0x109180: 0x3c100025  lui         $s0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10917c) {
            ctx->pc = 0x1091ACu;
            goto label_1091ac;
        }
    }
    ctx->pc = 0x109184u;
    // 0x109184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x109184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109188: 0x8e055fdc  lw          $a1, 0x5FDC($s0)
    ctx->pc = 0x109188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24540)));
    // 0x10918c: 0xc07f0ce  jal         func_1FC338
    ctx->pc = 0x10918Cu;
    SET_GPR_U32(ctx, 31, 0x109194u);
    ctx->pc = 0x109190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10918Cu;
    // 0x109190: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC338u, 0x10918Cu, 0x109194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109194u;
label_109194:
    // 0x109194: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x109194u;
    {
        const bool branch_taken_0x109194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109194u;
        // 0x109198: 0x8e055fdc  lw          $a1, 0x5FDC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109194) {
            ctx->pc = 0x1091ACu;
            goto label_1091ac;
        }
    }
    ctx->pc = 0x10919Cu;
    // 0x10919c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10919cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091a0: 0xc07f0ce  jal         func_1FC338
    ctx->pc = 0x1091A0u;
    SET_GPR_U32(ctx, 31, 0x1091A8u);
    ctx->pc = 0x1091A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1091A0u;
    // 0x1091a4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC338u, 0x1091A0u, 0x1091A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1091A8u;
label_1091a8:
    // 0x1091a8: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x1091a8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1091ac:
    // 0x1091ac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1091acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1091b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1091b4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1091b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1091b8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1091b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1091bc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1091bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1091c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1091c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1091c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1091C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1091C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1091C4u;
        // 0x1091c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1091C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1091CCu;
    // 0x1091cc: 0x0  nop
    ctx->pc = 0x1091ccu;
    // NOP
    // 0x1091d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1091d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1091d4: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x1091d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x1091d8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1091d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1091dc: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1091dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1091e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1091e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1091e4: 0x2484a368  addiu       $a0, $a0, -0x5C98
    ctx->pc = 0x1091e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943592));
    // 0x1091e8: 0xac435fd8  sw          $v1, 0x5FD8($v0)
    ctx->pc = 0x1091e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x255FD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x255FD8u, _value); } while (0);
    // 0x1091ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1091ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091f0: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x1091F0u;
    SET_GPR_U32(ctx, 31, 0x1091F8u);
    ctx->pc = 0x1091F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1091F0u;
    // 0x1091f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x1091F0u, 0x1091F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1091F8u;
label_1091f8:
    // 0x1091f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1091f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1091fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1091fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109200: 0x3e00008  jr          $ra
    ctx->pc = 0x109200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109200u;
        // 0x109204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109208u;
}
