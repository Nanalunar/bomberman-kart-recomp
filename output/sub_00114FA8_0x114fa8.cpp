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

// Function: sub_00114FA8
// Address: 0x114fa8 - 0x1150b8
void sub_00114FA8_0x114fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114FA8_0x114fa8");
#endif

    switch (ctx->pc) {
        case 0x114fd8u: goto label_114fd8;
        case 0x114fe0u: goto label_114fe0;
        case 0x114ff0u: goto label_114ff0;
        case 0x114ffcu: goto label_114ffc;
        case 0x115004u: goto label_115004;
        case 0x11500cu: goto label_11500c;
        case 0x11501cu: goto label_11501c;
        case 0x115030u: goto label_115030;
        case 0x115040u: goto label_115040;
        case 0x115070u: goto label_115070;
        case 0x115078u: goto label_115078;
        case 0x115098u: goto label_115098;
        default: break;
    }

    ctx->pc = 0x114fa8u;

    // 0x114fa8: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x114fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x114fac: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x114facu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x114fb0: 0x8c437754  lw          $v1, 0x7754($v0)
    ctx->pc = 0x114fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x257754u));
    // 0x114fb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x114fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x114fb8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x114FB8u;
    {
        const bool branch_taken_0x114fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x114FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114FB8u;
        // 0x114fbc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114fb8) {
            ctx->pc = 0x114FE0u;
            goto label_114fe0;
        }
    }
    ctx->pc = 0x114FC0u;
    // 0x114fc0: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x114fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x114fc4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x114fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x114fc8: 0xac627794  sw          $v0, 0x7794($v1)
    ctx->pc = 0x114fc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x257794u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x257794u, _value); } while (0);
    // 0x114fcc: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x114fccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
    // 0x114fd0: 0xc040730  jal         func_101CC0
    ctx->pc = 0x114FD0u;
    SET_GPR_U32(ctx, 31, 0x114FD8u);
    ctx->pc = 0x114FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114FD0u;
    // 0x114fd4: 0x8e047760  lw          $a0, 0x7760($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x114FD0u, 0x114FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114FD8u;
label_114fd8:
    // 0x114fd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x114FD8u;
    {
        const bool branch_taken_0x114fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114FD8u;
        // 0x114fdc: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114fd8) {
            ctx->pc = 0x114FE8u;
            goto label_114fe8;
        }
    }
    ctx->pc = 0x114FE0u;
label_114fe0:
    // 0x114fe0: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x114fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
    // 0x114fe4: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x114fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
label_114fe8:
    // 0x114fe8: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x114FE8u;
    SET_GPR_U32(ctx, 31, 0x114FF0u);
    ctx->pc = 0x114FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114FE8u;
    // 0x114fec: 0x8c447768  lw          $a0, 0x7768($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x114FE8u, 0x114FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114FF0u;
label_114ff0:
    // 0x114ff0: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x114ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x114ff4: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x114FF4u;
    SET_GPR_U32(ctx, 31, 0x114FFCu);
    ctx->pc = 0x114FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114FF4u;
    // 0x114ff8: 0x8c64776c  lw          $a0, 0x776C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30572)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x114FF4u, 0x114FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114FFCu;
label_114ffc:
    // 0x114ffc: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x114FFCu;
    SET_GPR_U32(ctx, 31, 0x115004u);
    ctx->pc = 0x115000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114FFCu;
    // 0x115000: 0x8e047760  lw          $a0, 0x7760($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x114FFCu, 0x115004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115004u;
label_115004:
    // 0x115004: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x115004u;
    SET_GPR_U32(ctx, 31, 0x11500Cu);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x115004u, 0x11500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11500Cu;
label_11500c:
    // 0x11500c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x11500cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x115010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x115010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115014: 0xc04104c  jal         func_104130
    ctx->pc = 0x115014u;
    SET_GPR_U32(ctx, 31, 0x11501Cu);
    ctx->pc = 0x115018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115014u;
    // 0x115018: 0x34840012  ori         $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x104130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104130u, 0x115014u, 0x11501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11501Cu;
label_11501c:
    // 0x11501c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11501Cu;
    {
        const bool branch_taken_0x11501c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x115020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11501Cu;
        // 0x115020: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11501c) {
            ctx->pc = 0x115030u;
            goto label_115030;
        }
    }
    ctx->pc = 0x115024u;
    // 0x115024: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115024u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115028: 0x8042a4a  j           func_10A928
    ctx->pc = 0x115028u;
    ctx->pc = 0x11502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115028u;
    // 0x11502c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A928u;
    sub_0010A928_0x10a928(rdram, ctx, runtime); return;
    ctx->pc = 0x115030u;
label_115030:
    // 0x115030: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115030u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115034: 0x3e00008  jr          $ra
    ctx->pc = 0x115034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115034u;
        // 0x115038: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11503Cu;
    // 0x11503c: 0x0  nop
    ctx->pc = 0x11503cu;
    // NOP
label_115040:
    // 0x115040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x115040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x115044: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x115044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x115048: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x115048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11504c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11504cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x115050: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x115050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115054: 0x8c43777c  lw          $v1, 0x777C($v0)
    ctx->pc = 0x115054u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x25777Cu));
    // 0x115058: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x115058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11505c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11505cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x115060: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x115060u;
    {
        const bool branch_taken_0x115060 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x115064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115060u;
        // 0x115064: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115060) {
            ctx->pc = 0x115070u;
            goto label_115070;
        }
    }
    ctx->pc = 0x115068u;
    // 0x115068: 0xc04543e  jal         func_1150F8
    ctx->pc = 0x115068u;
    SET_GPR_U32(ctx, 31, 0x115070u);
    ctx->pc = 0x1150F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150F8u, 0x115068u, 0x115070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115070u;
label_115070:
    // 0x115070: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x115070u;
    SET_GPR_U32(ctx, 31, 0x115078u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x115070u, 0x115078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115078u;
label_115078:
    // 0x115078: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x115078u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11507c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11507cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x115080: 0x8c90e0c4  lw          $s0, -0x1F3C($a0)
    ctx->pc = 0x115080u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x29E0C4u));
    // 0x115084: 0xac71e0c8  sw          $s1, -0x1F38($v1)
    ctx->pc = 0x115084u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x29E0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E0C8u, _value); } while (0);
    // 0x115088: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x115088u;
    {
        const bool branch_taken_0x115088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115088u;
        // 0x11508c: 0xac92e0c4  sw          $s2, -0x1F3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294959300), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115088) {
            ctx->pc = 0x115098u;
            goto label_115098;
        }
    }
    ctx->pc = 0x115090u;
    // 0x115090: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x115090u;
    SET_GPR_U32(ctx, 31, 0x115098u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x115090u, 0x115098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115098u;
label_115098:
    // 0x115098: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x115098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11509c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11509cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1150a0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1150a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1150a4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1150a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1150a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1150a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1150ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1150ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1150B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150ACu;
        // 0x1150b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1150ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1150B4u;
    // 0x1150b4: 0x0  nop
    ctx->pc = 0x1150b4u;
    // NOP
    ctx->pc = 0x1150b8u;
}
