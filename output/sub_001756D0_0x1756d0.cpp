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

// Function: sub_001756D0
// Address: 0x1756d0 - 0x1758e0
void sub_001756D0_0x1756d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001756D0_0x1756d0");
#endif

    switch (ctx->pc) {
        case 0x1756f4u: goto label_1756f4;
        case 0x175700u: goto label_175700;
        case 0x175710u: goto label_175710;
        case 0x175718u: goto label_175718;
        case 0x175734u: goto label_175734;
        case 0x175790u: goto label_175790;
        case 0x1757acu: goto label_1757ac;
        case 0x1757c8u: goto label_1757c8;
        case 0x1757f4u: goto label_1757f4;
        case 0x175874u: goto label_175874;
        case 0x1758a0u: goto label_1758a0;
        case 0x1758b4u: goto label_1758b4;
        default: break;
    }

    ctx->pc = 0x1756d0u;

    // 0x1756d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1756d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1756d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1756d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1756d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1756d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1756dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1756dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1756e0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1756e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1756e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1756e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1756e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1756e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1756ec: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1756ECu;
    SET_GPR_U32(ctx, 31, 0x1756F4u);
    ctx->pc = 0x1756F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1756ECu;
    // 0x1756f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1756ECu, 0x1756F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1756F4u;
label_1756f4:
    // 0x1756f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1756f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1756f8: 0xc047600  jal         func_11D800
    ctx->pc = 0x1756F8u;
    SET_GPR_U32(ctx, 31, 0x175700u);
    ctx->pc = 0x1756FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1756F8u;
    // 0x1756fc: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1756F8u, 0x175700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175700u;
label_175700:
    // 0x175700: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x175700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175704: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x175704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x175708: 0xc04760c  jal         func_11D830
    ctx->pc = 0x175708u;
    SET_GPR_U32(ctx, 31, 0x175710u);
    ctx->pc = 0x17570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175708u;
    // 0x17570c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x175708u, 0x175710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175710u;
label_175710:
    // 0x175710: 0xc046650  jal         func_119940
    ctx->pc = 0x175710u;
    SET_GPR_U32(ctx, 31, 0x175718u);
    ctx->pc = 0x175714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175710u;
    // 0x175714: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x175710u, 0x175718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175718u;
label_175718:
    // 0x175718: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x175718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x17571c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17571cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x175720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175724: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x175724u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x175728: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x175728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x17572c: 0xc047618  jal         func_11D860
    ctx->pc = 0x17572Cu;
    SET_GPR_U32(ctx, 31, 0x175734u);
    ctx->pc = 0x175730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17572Cu;
    // 0x175730: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x17572Cu, 0x175734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175734u;
label_175734:
    // 0x175734: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x175734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x175738: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x175738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17573c: 0x2463fc88  addiu       $v1, $v1, -0x378
    ctx->pc = 0x17573cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966408));
    // 0x175740: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175744: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x175744u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x175748: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x175748u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x17574c: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x17574cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x175750: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x175750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x175754: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175758: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x175758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17575c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x17575cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x175760: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175764: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175768: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x175768u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17576c: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x17576cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x175770: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x175770u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175774: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175778: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x175778u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x17577c: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x17577cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x175780: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175784: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x175784u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x175788: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x175788u;
    SET_GPR_U32(ctx, 31, 0x175790u);
    ctx->pc = 0x17578Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175788u;
    // 0x17578c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x175788u, 0x175790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175790u;
label_175790:
    // 0x175790: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x175790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175794: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175798: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x175798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17579c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x17579cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1757a0: 0x24080013  addiu       $t0, $zero, 0x13
    ctx->pc = 0x1757a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1757a4: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1757A4u;
    SET_GPR_U32(ctx, 31, 0x1757ACu);
    ctx->pc = 0x1757A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1757A4u;
    // 0x1757a8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1757A4u, 0x1757ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1757ACu;
label_1757ac:
    // 0x1757ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1757acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1757b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1757b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1757b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1757b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1757b8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1757b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1757bc: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x1757bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1757c0: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1757C0u;
    SET_GPR_U32(ctx, 31, 0x1757C8u);
    ctx->pc = 0x1757C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1757C0u;
    // 0x1757c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1757C0u, 0x1757C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1757C8u;
label_1757c8:
    // 0x1757c8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1757c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1757cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1757ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1757d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1757d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1757d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1757d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1757d8: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x1757d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1757dc: 0x2412002c  addiu       $s2, $zero, 0x2C
    ctx->pc = 0x1757dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1757e0: 0x30840010  andi        $a0, $a0, 0x10
    ctx->pc = 0x1757e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x1757e4: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x1757e4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x1757e8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1757e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1757ec: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1757ECu;
    {
        const bool branch_taken_0x1757ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1757F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1757ECu;
        // 0x1757f0: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1757ec) {
            ctx->pc = 0x175888u;
            goto label_175888;
        }
    }
    ctx->pc = 0x1757F4u;
label_1757f4:
    // 0x1757f4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1757f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1757f8: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x1757f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1757fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1757FCu;
    {
        const bool branch_taken_0x1757fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x175800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1757FCu;
        // 0x175800: 0x28620020  slti        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1757fc) {
            ctx->pc = 0x17580Cu;
            goto label_17580c;
        }
    }
    ctx->pc = 0x175804u;
    // 0x175804: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x175804u;
    {
        const bool branch_taken_0x175804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x175804) {
            ctx->pc = 0x17581Cu;
            goto label_17581c;
        }
    }
    ctx->pc = 0x17580Cu;
label_17580c:
    // 0x17580c: 0x0  nop
    ctx->pc = 0x17580cu;
    // NOP
    // 0x175810: 0x26820094  addiu       $v0, $s4, 0x94
    ctx->pc = 0x175810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 148));
    // 0x175814: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x175814u;
    {
        const bool branch_taken_0x175814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x175814) {
            ctx->pc = 0x175878u;
            goto label_175878;
        }
    }
    ctx->pc = 0x17581Cu;
label_17581c:
    // 0x17581c: 0x0  nop
    ctx->pc = 0x17581cu;
    // NOP
    // 0x175820: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x175820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x175824: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x175824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x175828: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x175828u;
    {
        const bool branch_taken_0x175828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175828) {
            ctx->pc = 0x175878u;
            goto label_175878;
        }
    }
    ctx->pc = 0x175830u;
    // 0x175830: 0x8e8a00c4  lw          $t2, 0xC4($s4)
    ctx->pc = 0x175830u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 196)));
    // 0x175834: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x175834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x175838: 0x8c860064  lw          $a2, 0x64($a0)
    ctx->pc = 0x175838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x17583c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x17583cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x175840: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x175840u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x175844: 0x2405fff4  addiu       $a1, $zero, -0xC
    ctx->pc = 0x175844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
    // 0x175848: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x175848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17584c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x17584cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x175850: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x175850u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x175854: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x175854u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175858: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x175858u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x17585c: 0x2542fe88  addiu       $v0, $t2, -0x178
    ctx->pc = 0x17585cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 4294966920));
    // 0x175860: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x175860u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x175864: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x175864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175868: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x175868u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17586c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x17586Cu;
    SET_GPR_U32(ctx, 31, 0x175874u);
    ctx->pc = 0x175870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17586Cu;
    // 0x175870: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x17586Cu, 0x175874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175874u;
label_175874:
    // 0x175874: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x175874u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_175878:
    // 0x175878: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x175878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x17587c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x17587cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x175880: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x175880u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x175884: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x175884u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_175888:
    // 0x175888: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x175888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x17588c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17588cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x175890: 0x441ffd8  bgez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x175890u;
    {
        const bool branch_taken_0x175890 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x175894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175890u;
        // 0x175894: 0x2922021  addu        $a0, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175890) {
            ctx->pc = 0x1757F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1757f4;
        }
    }
    ctx->pc = 0x175898u;
    // 0x175898: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x175898u;
    SET_GPR_U32(ctx, 31, 0x1758A0u);
    ctx->pc = 0x17589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175898u;
    // 0x17589c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x175898u, 0x1758A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1758A0u;
label_1758a0:
    // 0x1758a0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1758a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1758a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1758a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1758a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1758a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1758ac: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1758ACu;
    SET_GPR_U32(ctx, 31, 0x1758B4u);
    ctx->pc = 0x1758B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1758ACu;
    // 0x1758b0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1758ACu, 0x1758B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1758B4u;
label_1758b4:
    // 0x1758b4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1758b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1758b8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1758b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1758bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1758bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1758c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1758c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1758c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1758c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1758c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1758c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1758cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1758ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1758d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1758D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1758D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1758D0u;
        // 0x1758d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1758D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1758D8u;
    // 0x1758d8: 0x0  nop
    ctx->pc = 0x1758d8u;
    // NOP
    // 0x1758dc: 0x0  nop
    ctx->pc = 0x1758dcu;
    // NOP
    ctx->pc = 0x1758e0u;
}
