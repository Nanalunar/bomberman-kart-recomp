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

// Function: sub_001745D0
// Address: 0x1745d0 - 0x1746e0
void sub_001745D0_0x1745d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001745D0_0x1745d0");
#endif

    switch (ctx->pc) {
        case 0x1745e8u: goto label_1745e8;
        case 0x1745f4u: goto label_1745f4;
        case 0x174604u: goto label_174604;
        case 0x17460cu: goto label_17460c;
        case 0x174628u: goto label_174628;
        case 0x1746a0u: goto label_1746a0;
        case 0x1746acu: goto label_1746ac;
        case 0x1746c0u: goto label_1746c0;
        default: break;
    }

    ctx->pc = 0x1745d0u;

    // 0x1745d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1745d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1745d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1745d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1745d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1745d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1745dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1745dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1745e0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1745E0u;
    SET_GPR_U32(ctx, 31, 0x1745E8u);
    ctx->pc = 0x1745E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1745E0u;
    // 0x1745e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1745E0u, 0x1745E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1745E8u;
label_1745e8:
    // 0x1745e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1745e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1745ec: 0xc047600  jal         func_11D800
    ctx->pc = 0x1745ECu;
    SET_GPR_U32(ctx, 31, 0x1745F4u);
    ctx->pc = 0x1745F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1745ECu;
    // 0x1745f0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1745ECu, 0x1745F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1745F4u;
label_1745f4:
    // 0x1745f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1745f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1745f8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1745f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1745fc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1745FCu;
    SET_GPR_U32(ctx, 31, 0x174604u);
    ctx->pc = 0x174600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1745FCu;
    // 0x174600: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1745FCu, 0x174604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174604u;
label_174604:
    // 0x174604: 0xc046650  jal         func_119940
    ctx->pc = 0x174604u;
    SET_GPR_U32(ctx, 31, 0x17460Cu);
    ctx->pc = 0x174608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174604u;
    // 0x174608: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x174604u, 0x17460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17460Cu;
label_17460c:
    // 0x17460c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x17460cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x174610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x174610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x174614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174618: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x174618u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x17461c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x17461cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x174620: 0xc047618  jal         func_11D860
    ctx->pc = 0x174620u;
    SET_GPR_U32(ctx, 31, 0x174628u);
    ctx->pc = 0x174624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174620u;
    // 0x174624: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x174620u, 0x174628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174628u;
label_174628:
    // 0x174628: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x174628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17462c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17462cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x174630: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x174630u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x174634: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x174634u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x174638: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x174638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17463c: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x17463cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x174640: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x174640u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x174644: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x174644u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x174648: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x174648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17464c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17464cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174650: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x174650u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x174654: 0x2508e1a0  addiu       $t0, $t0, -0x1E60
    ctx->pc = 0x174654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959520));
    // 0x174658: 0x920a0008  lbu         $t2, 0x8($s0)
    ctx->pc = 0x174658u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x17465c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17465cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x174660: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x174660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x174664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174668: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x174668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17466c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x17466cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x174670: 0xa02ad93b  sb          $t2, -0x26C5($at)
    ctx->pc = 0x174670u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x174674: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x174674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x174678: 0xac29d93c  sw          $t1, -0x26C4($at)
    ctx->pc = 0x174678u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x17467c: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x17467cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x174680: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x174680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x174684: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x174684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x174688: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x174688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x17468c: 0x860a0006  lh          $t2, 0x6($s0)
    ctx->pc = 0x17468cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x174690: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x174690u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x174694: 0x90490001  lbu         $t1, 0x1($v0)
    ctx->pc = 0x174694u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x174698: 0xc05b7b8  jal         func_16DEE0
    ctx->pc = 0x174698u;
    SET_GPR_U32(ctx, 31, 0x1746A0u);
    ctx->pc = 0x17469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174698u;
    // 0x17469c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DEE0u, 0x174698u, 0x1746A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1746A0u;
label_1746a0:
    // 0x1746a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1746a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1746a4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1746A4u;
    SET_GPR_U32(ctx, 31, 0x1746ACu);
    ctx->pc = 0x1746A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1746A4u;
    // 0x1746a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1746A4u, 0x1746ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1746ACu;
label_1746ac:
    // 0x1746ac: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1746acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1746b0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1746b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1746b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1746b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1746b8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1746B8u;
    SET_GPR_U32(ctx, 31, 0x1746C0u);
    ctx->pc = 0x1746BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1746B8u;
    // 0x1746bc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1746B8u, 0x1746C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1746C0u;
label_1746c0:
    // 0x1746c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1746c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1746c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1746c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1746c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1746c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1746cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1746ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1746d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1746D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1746D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746D0u;
        // 0x1746d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1746D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1746D8u;
    // 0x1746d8: 0x0  nop
    ctx->pc = 0x1746d8u;
    // NOP
    // 0x1746dc: 0x0  nop
    ctx->pc = 0x1746dcu;
    // NOP
    ctx->pc = 0x1746e0u;
}
