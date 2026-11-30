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

// Function: sub_0016D0E0
// Address: 0x16d0e0 - 0x16d310
void sub_0016D0E0_0x16d0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D0E0_0x16d0e0");
#endif

    switch (ctx->pc) {
        case 0x16d0f8u: goto label_16d0f8;
        case 0x16d104u: goto label_16d104;
        case 0x16d114u: goto label_16d114;
        case 0x16d11cu: goto label_16d11c;
        case 0x16d138u: goto label_16d138;
        case 0x16d18cu: goto label_16d18c;
        case 0x16d1d0u: goto label_16d1d0;
        case 0x16d200u: goto label_16d200;
        case 0x16d220u: goto label_16d220;
        case 0x16d238u: goto label_16d238;
        case 0x16d250u: goto label_16d250;
        case 0x16d274u: goto label_16d274;
        case 0x16d2c8u: goto label_16d2c8;
        case 0x16d2d4u: goto label_16d2d4;
        case 0x16d2e0u: goto label_16d2e0;
        case 0x16d2f8u: goto label_16d2f8;
        default: break;
    }

    ctx->pc = 0x16d0e0u;

    // 0x16d0e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16d0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16d0e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16d0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16d0e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16d0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16d0ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16d0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16d0f0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16D0F0u;
    SET_GPR_U32(ctx, 31, 0x16D0F8u);
    ctx->pc = 0x16D0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D0F0u;
    // 0x16d0f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16D0F0u, 0x16D0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D0F8u;
label_16d0f8:
    // 0x16d0f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16d0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d0fc: 0xc047600  jal         func_11D800
    ctx->pc = 0x16D0FCu;
    SET_GPR_U32(ctx, 31, 0x16D104u);
    ctx->pc = 0x16D100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D0FCu;
    // 0x16d100: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16D0FCu, 0x16D104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D104u;
label_16d104:
    // 0x16d104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16d104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d108: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16d108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16d10c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16D10Cu;
    SET_GPR_U32(ctx, 31, 0x16D114u);
    ctx->pc = 0x16D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D10Cu;
    // 0x16d110: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16D10Cu, 0x16D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D114u;
label_16d114:
    // 0x16d114: 0xc046650  jal         func_119940
    ctx->pc = 0x16D114u;
    SET_GPR_U32(ctx, 31, 0x16D11Cu);
    ctx->pc = 0x16D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D114u;
    // 0x16d118: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16D114u, 0x16D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D11Cu;
label_16d11c:
    // 0x16d11c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16d11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16d120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16d120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d124: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d128: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16d128u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16d12c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16d12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16d130: 0xc047618  jal         func_11D860
    ctx->pc = 0x16D130u;
    SET_GPR_U32(ctx, 31, 0x16D138u);
    ctx->pc = 0x16D134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D130u;
    // 0x16d134: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16D130u, 0x16D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D138u;
label_16d138:
    // 0x16d138: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16d138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16d13c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d13cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d140: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16d140u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16d144: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16d144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16d148: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d14c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16d14cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16d150: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16d150u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16d154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16d154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d158: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d15c: 0x2405ff64  addiu       $a1, $zero, -0x9C
    ctx->pc = 0x16d15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967140));
    // 0x16d160: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16d160u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16d164: 0x2406ff40  addiu       $a2, $zero, -0xC0
    ctx->pc = 0x16d164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967104));
    // 0x16d168: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d16c: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16d16cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16d170: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d174: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16d174u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16d178: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16d178u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16d17c: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16d17cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16d180: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16d180u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16d184: 0xc05d900  jal         func_176400
    ctx->pc = 0x16D184u;
    SET_GPR_U32(ctx, 31, 0x16D18Cu);
    ctx->pc = 0x16D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D184u;
    // 0x16d188: 0x240b1000  addiu       $t3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16D184u, 0x16D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D18Cu;
label_16d18c:
    // 0x16d18c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16d18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16d190: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16d190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16d194: 0x8c28fcd0  lw          $t0, -0x330($at)
    ctx->pc = 0x16d194u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16d198: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16d198u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d19c: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16d19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16d1a0: 0xa78a91e4  sh          $t2, -0x6E1C($gp)
    ctx->pc = 0x16d1a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 10));
    // 0x16d1a4: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16d1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16d1a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16d1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d1ac: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x16d1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16d1b0: 0x2406ff50  addiu       $a2, $zero, -0xB0
    ctx->pc = 0x16d1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967120));
    // 0x16d1b4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16d1b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16d1b8: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x16d1b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d1bc: 0xaf8891e0  sw          $t0, -0x6E20($gp)
    ctx->pc = 0x16d1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 8));
    // 0x16d1c0: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16d1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d1c4: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16d1c4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16d1c8: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16D1C8u;
    SET_GPR_U32(ctx, 31, 0x16D1D0u);
    ctx->pc = 0x16D1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D1C8u;
    // 0x16d1cc: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16D1C8u, 0x16D1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D1D0u;
label_16d1d0:
    // 0x16d1d0: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16d1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16d1d4: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x16d1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16d1d8: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x16D1D8u;
    {
        const bool branch_taken_0x16d1d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1D8u;
        // 0x16d1dc: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d1d8) {
            ctx->pc = 0x16D278u;
            goto label_16d278;
        }
    }
    ctx->pc = 0x16D1E0u;
    // 0x16d1e0: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16d1e0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16d1e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16d1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d1e8: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16d1e8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16d1ec: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16d1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16d1f0: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16d1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16d1f4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16d1f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16d1f8: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16D1F8u;
    SET_GPR_U32(ctx, 31, 0x16D200u);
    ctx->pc = 0x16D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D1F8u;
    // 0x16d1fc: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16D1F8u, 0x16D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D200u;
label_16d200:
    // 0x16d200: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16d200u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16d204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16d204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d208: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16d208u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16d20c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16d20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16d210: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16d210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16d214: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16d214u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16d218: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16D218u;
    SET_GPR_U32(ctx, 31, 0x16D220u);
    ctx->pc = 0x16D21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D218u;
    // 0x16d21c: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16D218u, 0x16D220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D220u;
label_16d220:
    // 0x16d220: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16d220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d224: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16d224u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16d228: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16D228u;
    {
        const bool branch_taken_0x16d228 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16d228) {
            ctx->pc = 0x16D250u;
            goto label_16d250;
        }
    }
    ctx->pc = 0x16D230u;
    // 0x16d230: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16D230u;
    SET_GPR_U32(ctx, 31, 0x16D238u);
    ctx->pc = 0x16D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D230u;
    // 0x16d234: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16D230u, 0x16D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D238u;
label_16d238:
    // 0x16d238: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16d238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16d23c: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16d23cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16d240: 0x2405ffc8  addiu       $a1, $zero, -0x38
    ctx->pc = 0x16d240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x16d244: 0x2406ff88  addiu       $a2, $zero, -0x78
    ctx->pc = 0x16d244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x16d248: 0xc05e610  jal         func_179840
    ctx->pc = 0x16D248u;
    SET_GPR_U32(ctx, 31, 0x16D250u);
    ctx->pc = 0x16D24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D248u;
    // 0x16d24c: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16D248u, 0x16D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D250u;
label_16d250:
    // 0x16d250: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x16d250u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16d254: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16d254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d258: 0x960b0020  lhu         $t3, 0x20($s0)
    ctx->pc = 0x16d258u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16d25c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x16d25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16d260: 0x2406006c  addiu       $a2, $zero, 0x6C
    ctx->pc = 0x16d260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x16d264: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16d264u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16d268: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16d268u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16d26c: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16D26Cu;
    SET_GPR_U32(ctx, 31, 0x16D274u);
    ctx->pc = 0x16D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D26Cu;
    // 0x16d270: 0x240a0009  addiu       $t2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16D26Cu, 0x16D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D274u;
label_16d274:
    // 0x16d274: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16d274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_16d278:
    // 0x16d278: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d27c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16d27cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16d280: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16d280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16d284: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16d288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d28c: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16d28cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16d290: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x16d290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16d294: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d298: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16d298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16d29c: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16d29cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16d2a0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16d2a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16d2a4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d2a8: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16d2a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16d2ac: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16d2acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16d2b0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d2b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d2b4: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16d2b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16d2b8: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16d2b8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16d2bc: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16d2bcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16d2c0: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16D2C0u;
    SET_GPR_U32(ctx, 31, 0x16D2C8u);
    ctx->pc = 0x16D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D2C0u;
    // 0x16d2c4: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16D2C0u, 0x16D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D2C8u;
label_16d2c8:
    // 0x16d2c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16d2c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d2cc: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16D2CCu;
    SET_GPR_U32(ctx, 31, 0x16D2D4u);
    ctx->pc = 0x16D2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D2CCu;
    // 0x16d2d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16D2CCu, 0x16D2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D2D4u;
label_16d2d4:
    // 0x16d2d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16d2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16d2d8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16D2D8u;
    SET_GPR_U32(ctx, 31, 0x16D2E0u);
    ctx->pc = 0x16D2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D2D8u;
    // 0x16d2dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16D2D8u, 0x16D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D2E0u;
label_16d2e0:
    // 0x16d2e0: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16d2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16d2e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16d2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16d2e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16d2e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16d2ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16d2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d2f0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16D2F0u;
    SET_GPR_U32(ctx, 31, 0x16D2F8u);
    ctx->pc = 0x16D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D2F0u;
    // 0x16d2f4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16D2F0u, 0x16D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D2F8u;
label_16d2f8:
    // 0x16d2f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16d2f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d2fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16d2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16d300: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16d300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d304: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16d304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d308: 0x3e00008  jr          $ra
    ctx->pc = 0x16D308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D308u;
        // 0x16d30c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D310u;
}
