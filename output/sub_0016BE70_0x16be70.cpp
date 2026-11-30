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

// Function: sub_0016BE70
// Address: 0x16be70 - 0x16c0a0
void sub_0016BE70_0x16be70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BE70_0x16be70");
#endif

    switch (ctx->pc) {
        case 0x16be88u: goto label_16be88;
        case 0x16be94u: goto label_16be94;
        case 0x16bea4u: goto label_16bea4;
        case 0x16beacu: goto label_16beac;
        case 0x16bec8u: goto label_16bec8;
        case 0x16bf1cu: goto label_16bf1c;
        case 0x16bf60u: goto label_16bf60;
        case 0x16bf90u: goto label_16bf90;
        case 0x16bfb0u: goto label_16bfb0;
        case 0x16bfc8u: goto label_16bfc8;
        case 0x16bfe0u: goto label_16bfe0;
        case 0x16c004u: goto label_16c004;
        case 0x16c058u: goto label_16c058;
        case 0x16c064u: goto label_16c064;
        case 0x16c070u: goto label_16c070;
        case 0x16c088u: goto label_16c088;
        default: break;
    }

    ctx->pc = 0x16be70u;

    // 0x16be70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16be70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16be74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16be74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16be78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16be78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16be7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16be7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16be80: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16BE80u;
    SET_GPR_U32(ctx, 31, 0x16BE88u);
    ctx->pc = 0x16BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE80u;
    // 0x16be84: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16BE80u, 0x16BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE88u;
label_16be88:
    // 0x16be88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16be88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be8c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16BE8Cu;
    SET_GPR_U32(ctx, 31, 0x16BE94u);
    ctx->pc = 0x16BE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE8Cu;
    // 0x16be90: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16BE8Cu, 0x16BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE94u;
label_16be94:
    // 0x16be94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16be94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be98: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16be98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16be9c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16BE9Cu;
    SET_GPR_U32(ctx, 31, 0x16BEA4u);
    ctx->pc = 0x16BEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE9Cu;
    // 0x16bea0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16BE9Cu, 0x16BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BEA4u;
label_16bea4:
    // 0x16bea4: 0xc046650  jal         func_119940
    ctx->pc = 0x16BEA4u;
    SET_GPR_U32(ctx, 31, 0x16BEACu);
    ctx->pc = 0x16BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BEA4u;
    // 0x16bea8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16BEA4u, 0x16BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BEACu;
label_16beac:
    // 0x16beac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16beacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16beb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16beb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16beb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16beb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16beb8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16beb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16bebc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16bebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16bec0: 0xc047618  jal         func_11D860
    ctx->pc = 0x16BEC0u;
    SET_GPR_U32(ctx, 31, 0x16BEC8u);
    ctx->pc = 0x16BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BEC0u;
    // 0x16bec4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16BEC0u, 0x16BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BEC8u;
label_16bec8:
    // 0x16bec8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16bec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16becc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16beccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bed0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16bed0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16bed4: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16bed4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16bed8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bedc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bedcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bee0: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16bee0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16bee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bee8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16beec: 0x2405ff64  addiu       $a1, $zero, -0x9C
    ctx->pc = 0x16beecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967140));
    // 0x16bef0: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16bef0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16bef4: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x16bef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x16bef8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16befc: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16befcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16bf00: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bf00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bf04: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16bf04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16bf08: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16bf08u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16bf0c: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16bf0cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16bf10: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16bf10u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16bf14: 0xc05d900  jal         func_176400
    ctx->pc = 0x16BF14u;
    SET_GPR_U32(ctx, 31, 0x16BF1Cu);
    ctx->pc = 0x16BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BF14u;
    // 0x16bf18: 0x240b0c00  addiu       $t3, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16BF14u, 0x16BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BF1Cu;
label_16bf1c:
    // 0x16bf1c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16bf1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16bf20: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16bf20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16bf24: 0x8c28fcd0  lw          $t0, -0x330($at)
    ctx->pc = 0x16bf24u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16bf28: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16bf28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16bf2c: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16bf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16bf30: 0xa78a91e4  sh          $t2, -0x6E1C($gp)
    ctx->pc = 0x16bf30u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 10));
    // 0x16bf34: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16bf34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16bf38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bf3c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x16bf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16bf40: 0x2406ffa4  addiu       $a2, $zero, -0x5C
    ctx->pc = 0x16bf40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x16bf44: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bf44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bf48: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x16bf48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16bf4c: 0xaf8891e0  sw          $t0, -0x6E20($gp)
    ctx->pc = 0x16bf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 8));
    // 0x16bf50: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16bf50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16bf54: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16bf54u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16bf58: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16BF58u;
    SET_GPR_U32(ctx, 31, 0x16BF60u);
    ctx->pc = 0x16BF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BF58u;
    // 0x16bf5c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16BF58u, 0x16BF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BF60u;
label_16bf60:
    // 0x16bf60: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16bf60u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16bf64: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x16bf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16bf68: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x16BF68u;
    {
        const bool branch_taken_0x16bf68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF68u;
        // 0x16bf6c: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bf68) {
            ctx->pc = 0x16C008u;
            goto label_16c008;
        }
    }
    ctx->pc = 0x16BF70u;
    // 0x16bf70: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16bf70u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16bf74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bf78: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16bf78u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16bf7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bf80: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16bf80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16bf84: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bf84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bf88: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16BF88u;
    SET_GPR_U32(ctx, 31, 0x16BF90u);
    ctx->pc = 0x16BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BF88u;
    // 0x16bf8c: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16BF88u, 0x16BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BF90u;
label_16bf90:
    // 0x16bf90: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16bf90u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16bf94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bf98: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16bf98u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16bf9c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16bf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16bfa0: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16bfa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16bfa4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bfa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bfa8: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16BFA8u;
    SET_GPR_U32(ctx, 31, 0x16BFB0u);
    ctx->pc = 0x16BFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BFA8u;
    // 0x16bfac: 0x240a0a00  addiu       $t2, $zero, 0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16BFA8u, 0x16BFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BFB0u;
label_16bfb0:
    // 0x16bfb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16bfb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bfb4: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16bfb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16bfb8: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16BFB8u;
    {
        const bool branch_taken_0x16bfb8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16bfb8) {
            ctx->pc = 0x16BFE0u;
            goto label_16bfe0;
        }
    }
    ctx->pc = 0x16BFC0u;
    // 0x16bfc0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16BFC0u;
    SET_GPR_U32(ctx, 31, 0x16BFC8u);
    ctx->pc = 0x16BFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BFC0u;
    // 0x16bfc4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16BFC0u, 0x16BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BFC8u;
label_16bfc8:
    // 0x16bfc8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16bfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16bfcc: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16bfccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16bfd0: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16bfd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16bfd4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16bfd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16bfd8: 0xc05e610  jal         func_179840
    ctx->pc = 0x16BFD8u;
    SET_GPR_U32(ctx, 31, 0x16BFE0u);
    ctx->pc = 0x16BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BFD8u;
    // 0x16bfdc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16BFD8u, 0x16BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BFE0u;
label_16bfe0:
    // 0x16bfe0: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x16bfe0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16bfe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16bfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bfe8: 0x960b0020  lhu         $t3, 0x20($s0)
    ctx->pc = 0x16bfe8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16bfec: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x16bfecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x16bff0: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x16bff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x16bff4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bff4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bff8: 0x24082000  addiu       $t0, $zero, 0x2000
    ctx->pc = 0x16bff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x16bffc: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16BFFCu;
    SET_GPR_U32(ctx, 31, 0x16C004u);
    ctx->pc = 0x16C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BFFCu;
    // 0x16c000: 0x240a000e  addiu       $t2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16BFFCu, 0x16C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C004u;
label_16c004:
    // 0x16c004: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16c004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_16c008:
    // 0x16c008: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c00c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16c00cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16c010: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16c010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16c014: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c018: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c01c: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16c01cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16c020: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x16c020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16c024: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c028: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16c028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16c02c: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16c02cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16c030: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c030u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c034: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c038: 0x240a0800  addiu       $t2, $zero, 0x800
    ctx->pc = 0x16c038u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16c03c: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16c03cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16c040: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c044: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16c044u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16c048: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16c048u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16c04c: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16c04cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16c050: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16C050u;
    SET_GPR_U32(ctx, 31, 0x16C058u);
    ctx->pc = 0x16C054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C050u;
    // 0x16c054: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16C050u, 0x16C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C058u;
label_16c058:
    // 0x16c058: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c05c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16C05Cu;
    SET_GPR_U32(ctx, 31, 0x16C064u);
    ctx->pc = 0x16C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C05Cu;
    // 0x16c060: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16C05Cu, 0x16C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C064u;
label_16c064:
    // 0x16c064: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16c064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16c068: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16C068u;
    SET_GPR_U32(ctx, 31, 0x16C070u);
    ctx->pc = 0x16C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C068u;
    // 0x16c06c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16C068u, 0x16C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C070u;
label_16c070:
    // 0x16c070: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16c070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16c074: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16c074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16c078: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16c078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16c07c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16c07cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c080: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16C080u;
    SET_GPR_U32(ctx, 31, 0x16C088u);
    ctx->pc = 0x16C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C080u;
    // 0x16c084: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16C080u, 0x16C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C088u;
label_16c088:
    // 0x16c088: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16c088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c08c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16c08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16c090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16c090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c094: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16c094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c098: 0x3e00008  jr          $ra
    ctx->pc = 0x16C098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C098u;
        // 0x16c09c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C0A0u;
}
