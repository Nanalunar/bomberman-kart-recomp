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

// Function: sub_0016C7D0
// Address: 0x16c7d0 - 0x16ca30
void sub_0016C7D0_0x16c7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C7D0_0x16c7d0");
#endif

    switch (ctx->pc) {
        case 0x16c7e8u: goto label_16c7e8;
        case 0x16c7f4u: goto label_16c7f4;
        case 0x16c804u: goto label_16c804;
        case 0x16c80cu: goto label_16c80c;
        case 0x16c828u: goto label_16c828;
        case 0x16c8b0u: goto label_16c8b0;
        case 0x16c8f0u: goto label_16c8f0;
        case 0x16c910u: goto label_16c910;
        case 0x16c930u: goto label_16c930;
        case 0x16c948u: goto label_16c948;
        case 0x16c960u: goto label_16c960;
        case 0x16c990u: goto label_16c990;
        case 0x16c9e8u: goto label_16c9e8;
        case 0x16c9f4u: goto label_16c9f4;
        case 0x16ca00u: goto label_16ca00;
        case 0x16ca18u: goto label_16ca18;
        default: break;
    }

    ctx->pc = 0x16c7d0u;

    // 0x16c7d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16c7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x16c7d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16c7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x16c7d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x16c7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x16c7dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x16c7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x16c7e0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16C7E0u;
    SET_GPR_U32(ctx, 31, 0x16C7E8u);
    ctx->pc = 0x16C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C7E0u;
    // 0x16c7e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16C7E0u, 0x16C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C7E8u;
label_16c7e8:
    // 0x16c7e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c7ec: 0xc047600  jal         func_11D800
    ctx->pc = 0x16C7ECu;
    SET_GPR_U32(ctx, 31, 0x16C7F4u);
    ctx->pc = 0x16C7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C7ECu;
    // 0x16c7f0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16C7ECu, 0x16C7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C7F4u;
label_16c7f4:
    // 0x16c7f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c7f8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16c7fc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16C7FCu;
    SET_GPR_U32(ctx, 31, 0x16C804u);
    ctx->pc = 0x16C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C7FCu;
    // 0x16c800: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16C7FCu, 0x16C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C804u;
label_16c804:
    // 0x16c804: 0xc046650  jal         func_119940
    ctx->pc = 0x16C804u;
    SET_GPR_U32(ctx, 31, 0x16C80Cu);
    ctx->pc = 0x16C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C804u;
    // 0x16c808: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16C804u, 0x16C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C80Cu;
label_16c80c:
    // 0x16c80c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16c80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16c810: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c814: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16c814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c818: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16c818u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16c81c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16c81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16c820: 0xc047618  jal         func_11D860
    ctx->pc = 0x16C820u;
    SET_GPR_U32(ctx, 31, 0x16C828u);
    ctx->pc = 0x16C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C820u;
    // 0x16c824: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16C820u, 0x16C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C828u;
label_16c828:
    // 0x16c828: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x16c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16c82c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c830: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x16c830u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c834: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16c834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16c838: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16c838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16c83c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c840: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16c840u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16c844: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c844u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c848: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c84c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x16c84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16c850: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x16c850u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16c854: 0x2405ff04  addiu       $a1, $zero, -0xFC
    ctx->pc = 0x16c854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967044));
    // 0x16c858: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c85c: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x16c85cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16c860: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c864: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x16c864u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16c868: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c86c: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x16c86cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16c870: 0x86020044  lh          $v0, 0x44($s0)
    ctx->pc = 0x16c870u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x16c874: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x16c874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x16c878: 0x8602005c  lh          $v0, 0x5C($s0)
    ctx->pc = 0x16c878u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x16c87c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x16c87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x16c880: 0x92020277  lbu         $v0, 0x277($s0)
    ctx->pc = 0x16c880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 631)));
    // 0x16c884: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x16c884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x16c888: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x16c888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x16c88c: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x16c88cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x16c890: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x16c890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x16c894: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x16c894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x16c898: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16c898u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16c89c: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16c89cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16c8a0: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16c8a0u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16c8a4: 0x860b0038  lh          $t3, 0x38($s0)
    ctx->pc = 0x16c8a4u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x16c8a8: 0xc05d8b4  jal         func_1762D0
    ctx->pc = 0x16C8A8u;
    SET_GPR_U32(ctx, 31, 0x16C8B0u);
    ctx->pc = 0x16C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C8A8u;
    // 0x16c8ac: 0x2406ff66  addiu       $a2, $zero, -0x9A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1762D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1762D0u, 0x16C8A8u, 0x16C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C8B0u;
label_16c8b0:
    // 0x16c8b0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16c8b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16c8b4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16c8b8: 0x8c28fcd0  lw          $t0, -0x330($at)
    ctx->pc = 0x16c8b8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16c8bc: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16c8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16c8c0: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16c8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16c8c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c8c8: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x16c8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16c8cc: 0x2406ff50  addiu       $a2, $zero, -0xB0
    ctx->pc = 0x16c8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967120));
    // 0x16c8d0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c8d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c8d4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x16c8d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16c8d8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16c8d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c8dc: 0xaf8891e0  sw          $t0, -0x6E20($gp)
    ctx->pc = 0x16c8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 8));
    // 0x16c8e0: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16c8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16c8e4: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16c8e4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16c8e8: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16C8E8u;
    SET_GPR_U32(ctx, 31, 0x16C8F0u);
    ctx->pc = 0x16C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C8E8u;
    // 0x16c8ec: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16C8E8u, 0x16C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C8F0u;
label_16c8f0:
    // 0x16c8f0: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16c8f0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16c8f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c8f8: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16c8f8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16c8fc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16c8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16c900: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16c900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16c904: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c904u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c908: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16C908u;
    SET_GPR_U32(ctx, 31, 0x16C910u);
    ctx->pc = 0x16C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C908u;
    // 0x16c90c: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16C908u, 0x16C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C910u;
label_16c910:
    // 0x16c910: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16c910u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16c914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c918: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16c918u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16c91c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16c91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16c920: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16c920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16c924: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c924u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c928: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16C928u;
    SET_GPR_U32(ctx, 31, 0x16C930u);
    ctx->pc = 0x16C92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C928u;
    // 0x16c92c: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16C928u, 0x16C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C930u;
label_16c930:
    // 0x16c930: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c934: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16c934u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16c938: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16C938u;
    {
        const bool branch_taken_0x16c938 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16c938) {
            ctx->pc = 0x16C960u;
            goto label_16c960;
        }
    }
    ctx->pc = 0x16C940u;
    // 0x16c940: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16C940u;
    SET_GPR_U32(ctx, 31, 0x16C948u);
    ctx->pc = 0x16C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C940u;
    // 0x16c944: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16C940u, 0x16C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C948u;
label_16c948:
    // 0x16c948: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16c948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16c94c: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16c94cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16c950: 0x2405ffc8  addiu       $a1, $zero, -0x38
    ctx->pc = 0x16c950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x16c954: 0x2406ff88  addiu       $a2, $zero, -0x78
    ctx->pc = 0x16c954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x16c958: 0xc05e610  jal         func_179840
    ctx->pc = 0x16C958u;
    SET_GPR_U32(ctx, 31, 0x16C960u);
    ctx->pc = 0x16C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C958u;
    // 0x16c95c: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16C958u, 0x16C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C960u;
label_16c960:
    // 0x16c960: 0x92020274  lbu         $v0, 0x274($s0)
    ctx->pc = 0x16c960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 628)));
    // 0x16c964: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16C964u;
    {
        const bool branch_taken_0x16c964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C964u;
        // 0x16c968: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c964) {
            ctx->pc = 0x16C998u;
            goto label_16c998;
        }
    }
    ctx->pc = 0x16C96Cu;
    // 0x16c96c: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x16c96cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16c970: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c974: 0x960b0020  lhu         $t3, 0x20($s0)
    ctx->pc = 0x16c974u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16c978: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x16c978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16c97c: 0x2406006c  addiu       $a2, $zero, 0x6C
    ctx->pc = 0x16c97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x16c980: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c980u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c984: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16c984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16c988: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16C988u;
    SET_GPR_U32(ctx, 31, 0x16C990u);
    ctx->pc = 0x16C98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C988u;
    // 0x16c98c: 0x240a0009  addiu       $t2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16C988u, 0x16C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C990u;
label_16c990:
    // 0x16c990: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c994: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16c994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16c998:
    // 0x16c998: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c99c: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16c99cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16c9a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16c9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16c9a4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c9a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c9a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c9ac: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16c9acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16c9b0: 0x2405ff8a  addiu       $a1, $zero, -0x76
    ctx->pc = 0x16c9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x16c9b4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c9b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c9b8: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16c9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16c9bc: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16c9bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16c9c0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c9c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c9c4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c9c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c9c8: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16c9c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16c9cc: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16c9ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16c9d0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c9d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c9d4: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16c9d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16c9d8: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16c9d8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16c9dc: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16c9dcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16c9e0: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16C9E0u;
    SET_GPR_U32(ctx, 31, 0x16C9E8u);
    ctx->pc = 0x16C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C9E0u;
    // 0x16c9e4: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16C9E0u, 0x16C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C9E8u;
label_16c9e8:
    // 0x16c9e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c9e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c9ec: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16C9ECu;
    SET_GPR_U32(ctx, 31, 0x16C9F4u);
    ctx->pc = 0x16C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C9ECu;
    // 0x16c9f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16C9ECu, 0x16C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C9F4u;
label_16c9f4:
    // 0x16c9f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16c9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16c9f8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16C9F8u;
    SET_GPR_U32(ctx, 31, 0x16CA00u);
    ctx->pc = 0x16C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C9F8u;
    // 0x16c9fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16C9F8u, 0x16CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA00u;
label_16ca00:
    // 0x16ca00: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16ca04: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16ca04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16ca08: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16ca08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ca0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16ca0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca10: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16CA10u;
    SET_GPR_U32(ctx, 31, 0x16CA18u);
    ctx->pc = 0x16CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA10u;
    // 0x16ca14: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16CA10u, 0x16CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA18u;
label_16ca18:
    // 0x16ca18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16ca18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca1c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16ca1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16ca20: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x16ca20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16ca24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x16ca24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16ca28: 0x3e00008  jr          $ra
    ctx->pc = 0x16CA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA28u;
        // 0x16ca2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CA30u;
}
