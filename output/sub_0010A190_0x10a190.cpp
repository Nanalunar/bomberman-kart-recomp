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

// Function: sub_0010A190
// Address: 0x10a190 - 0x10a288
void sub_0010A190_0x10a190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A190_0x10a190");
#endif

    switch (ctx->pc) {
        case 0x10a198u: goto label_10a198;
        case 0x10a1a0u: goto label_10a1a0;
        case 0x10a1d0u: goto label_10a1d0;
        case 0x10a1e8u: goto label_10a1e8;
        case 0x10a1f0u: goto label_10a1f0;
        case 0x10a1f8u: goto label_10a1f8;
        case 0x10a204u: goto label_10a204;
        case 0x10a210u: goto label_10a210;
        case 0x10a218u: goto label_10a218;
        case 0x10a220u: goto label_10a220;
        case 0x10a230u: goto label_10a230;
        case 0x10a244u: goto label_10a244;
        case 0x10a270u: goto label_10a270;
        case 0x10a278u: goto label_10a278;
        case 0x10a280u: goto label_10a280;
        default: break;
    }

    ctx->pc = 0x10a190u;

label_10a190:
    // 0x10a190: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x10a190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x10a194: 0xc  syscall     0
    ctx->pc = 0x10a194u;
    ctx->pc = 0x10A198u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a198:
    // 0x10a198: 0x3e00008  jr          $ra
    ctx->pc = 0x10A198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A1A0u;
label_10a1a0:
    // 0x10a1a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10a1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10a1a4: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10a1a8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10a1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10a1ac: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10a1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10a1b0: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x10a1b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10a1b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a1b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10a1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10a1bc: 0x24506360  addiu       $s0, $v0, 0x6360
    ctx->pc = 0x10a1bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25440));
    // 0x10a1c0: 0x8c446360  lw          $a0, 0x6360($v0)
    ctx->pc = 0x10a1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x256360u));
    // 0x10a1c4: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x10a1c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x10a1c8: 0xc042864  jal         func_10A190
    ctx->pc = 0x10A1C8u;
    SET_GPR_U32(ctx, 31, 0x10A1D0u);
    ctx->pc = 0x10A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A1C8u;
    // 0x10a1cc: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A190u;
    goto label_10a190;
    ctx->pc = 0x10A1D0u;
label_10a1d0:
    // 0x10a1d0: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x10a1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x10a1d4: 0x3c048007  lui         $a0, 0x8007
    ctx->pc = 0x10a1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
    // 0x10a1d8: 0x24060330  addiu       $a2, $zero, 0x330
    ctx->pc = 0x10a1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
    // 0x10a1dc: 0x24a55fe0  addiu       $a1, $a1, 0x5FE0
    ctx->pc = 0x10a1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24544));
    // 0x10a1e0: 0xc04284e  jal         func_10A138
    ctx->pc = 0x10A1E0u;
    SET_GPR_U32(ctx, 31, 0x10A1E8u);
    ctx->pc = 0x10A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A1E0u;
    // 0x10a1e4: 0x34845000  ori         $a0, $a0, 0x5000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20480);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A138u, 0x10A1E0u, 0x10A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A1E8u;
label_10a1e8:
    // 0x10a1e8: 0xc0407c8  jal         func_101F20
    ctx->pc = 0x10A1E8u;
    SET_GPR_U32(ctx, 31, 0x10A1F0u);
    ctx->pc = 0x10A1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A1E8u;
    // 0x10a1ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F20u, 0x10A1E8u, 0x10A1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A1F0u;
label_10a1f0:
    // 0x10a1f0: 0xc0407c8  jal         func_101F20
    ctx->pc = 0x10A1F0u;
    SET_GPR_U32(ctx, 31, 0x10A1F8u);
    ctx->pc = 0x10A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A1F0u;
    // 0x10a1f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F20u, 0x10A1F0u, 0x10A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A1F8u;
label_10a1f8:
    // 0x10a1f8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x10a1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10a1fc: 0xc042864  jal         func_10A190
    ctx->pc = 0x10A1FCu;
    SET_GPR_U32(ctx, 31, 0x10A204u);
    ctx->pc = 0x10A200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A1FCu;
    // 0x10a200: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A190u;
    goto label_10a190;
    ctx->pc = 0x10A204u;
label_10a204:
    // 0x10a204: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x10a204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10a208: 0xc042864  jal         func_10A190
    ctx->pc = 0x10A208u;
    SET_GPR_U32(ctx, 31, 0x10A210u);
    ctx->pc = 0x10A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A208u;
    // 0x10a20c: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A190u;
    goto label_10a190;
    ctx->pc = 0x10A210u;
label_10a210:
    // 0x10a210: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10a210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10a214: 0x0  nop
    ctx->pc = 0x10a214u;
    // NOP
label_10a218:
    // 0x10a218: 0xc042860  jal         func_10A180
    ctx->pc = 0x10A218u;
    SET_GPR_U32(ctx, 31, 0x10A220u);
    ctx->pc = 0x10A21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A218u;
    // 0x10a21c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A180u, 0x10A218u, 0x10A220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A220u;
label_10a220:
    // 0x10a220: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10a220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10a224: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10a224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a228: 0xc042864  jal         func_10A190
    ctx->pc = 0x10A228u;
    SET_GPR_U32(ctx, 31, 0x10A230u);
    ctx->pc = 0x10A22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A228u;
    // 0x10a22c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A190u;
    goto label_10a190;
    ctx->pc = 0x10A230u;
label_10a230:
    // 0x10a230: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x10a230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x10a234: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10A234u;
    {
        const bool branch_taken_0x10a234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a234) {
            ctx->pc = 0x10A238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A234u;
            // 0x10a238: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a218;
        }
    }
    ctx->pc = 0x10A23Cu;
    // 0x10a23c: 0xc042860  jal         func_10A180
    ctx->pc = 0x10A23Cu;
    SET_GPR_U32(ctx, 31, 0x10A244u);
    ctx->pc = 0x10A240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A23Cu;
    // 0x10a240: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A180u, 0x10A23Cu, 0x10A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A244u;
label_10a244:
    // 0x10a244: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x10a244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x10a248: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10a248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10a24c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10a24cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10a250: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10a250u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a254: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a254u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a258: 0xac626358  sw          $v0, 0x6358($v1)
    ctx->pc = 0x10a258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x256358u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x256358u, _value); } while (0);
    // 0x10a25c: 0x3e00008  jr          $ra
    ctx->pc = 0x10A25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A25Cu;
        // 0x10a260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A264u;
    // 0x10a264: 0x0  nop
    ctx->pc = 0x10a264u;
    // NOP
    // 0x10a268: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x10a268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x10a26c: 0xc  syscall     0
    ctx->pc = 0x10a26cu;
    ctx->pc = 0x10A270u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a270:
    // 0x10a270: 0x3e00008  jr          $ra
    ctx->pc = 0x10A270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A278u;
label_10a278:
    // 0x10a278: 0x2403ffab  addiu       $v1, $zero, -0x55
    ctx->pc = 0x10a278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967211));
    // 0x10a27c: 0xc  syscall     0
    ctx->pc = 0x10a27cu;
    ctx->pc = 0x10A280u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a280:
    // 0x10a280: 0x3e00008  jr          $ra
    ctx->pc = 0x10A280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A288u;
}
