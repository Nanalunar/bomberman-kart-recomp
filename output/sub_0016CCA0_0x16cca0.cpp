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

// Function: sub_0016CCA0
// Address: 0x16cca0 - 0x16ced0
void sub_0016CCA0_0x16cca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CCA0_0x16cca0");
#endif

    switch (ctx->pc) {
        case 0x16ccb8u: goto label_16ccb8;
        case 0x16ccc4u: goto label_16ccc4;
        case 0x16ccd4u: goto label_16ccd4;
        case 0x16ccdcu: goto label_16ccdc;
        case 0x16ccf8u: goto label_16ccf8;
        case 0x16cd3cu: goto label_16cd3c;
        case 0x16cd60u: goto label_16cd60;
        case 0x16cda4u: goto label_16cda4;
        case 0x16cdd8u: goto label_16cdd8;
        case 0x16cdf8u: goto label_16cdf8;
        case 0x16ce10u: goto label_16ce10;
        case 0x16ce28u: goto label_16ce28;
        case 0x16ce7cu: goto label_16ce7c;
        case 0x16ce88u: goto label_16ce88;
        case 0x16ce94u: goto label_16ce94;
        case 0x16ceacu: goto label_16ceac;
        default: break;
    }

    ctx->pc = 0x16cca0u;

    // 0x16cca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16cca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16cca4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16cca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16cca8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16cca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16ccac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16ccacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16ccb0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16CCB0u;
    SET_GPR_U32(ctx, 31, 0x16CCB8u);
    ctx->pc = 0x16CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CCB0u;
    // 0x16ccb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16CCB0u, 0x16CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCB8u;
label_16ccb8:
    // 0x16ccb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ccb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ccbc: 0xc047600  jal         func_11D800
    ctx->pc = 0x16CCBCu;
    SET_GPR_U32(ctx, 31, 0x16CCC4u);
    ctx->pc = 0x16CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CCBCu;
    // 0x16ccc0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16CCBCu, 0x16CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCC4u;
label_16ccc4:
    // 0x16ccc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ccc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ccc8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16cccc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16CCCCu;
    SET_GPR_U32(ctx, 31, 0x16CCD4u);
    ctx->pc = 0x16CCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CCCCu;
    // 0x16ccd0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16CCCCu, 0x16CCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCD4u;
label_16ccd4:
    // 0x16ccd4: 0xc046650  jal         func_119940
    ctx->pc = 0x16CCD4u;
    SET_GPR_U32(ctx, 31, 0x16CCDCu);
    ctx->pc = 0x16CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CCD4u;
    // 0x16ccd8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16CCD4u, 0x16CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCDCu;
label_16ccdc:
    // 0x16ccdc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16ccdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16cce0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16cce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16cce8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16cce8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16ccec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16ccecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16ccf0: 0xc047618  jal         func_11D860
    ctx->pc = 0x16CCF0u;
    SET_GPR_U32(ctx, 31, 0x16CCF8u);
    ctx->pc = 0x16CCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CCF0u;
    // 0x16ccf4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16CCF0u, 0x16CCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCF8u;
label_16ccf8:
    // 0x16ccf8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16ccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16ccfc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ccfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cd00: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16cd00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16cd04: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16cd04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16cd08: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cd08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cd0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cd10: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16cd10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16cd14: 0x26050104  addiu       $a1, $s0, 0x104
    ctx->pc = 0x16cd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x16cd18: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cd18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cd1c: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x16cd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x16cd20: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16cd20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16cd24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16cd24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cd28: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cd28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cd2c: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16cd2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16cd30: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cd30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cd34: 0xc0649dc  jal         func_192770
    ctx->pc = 0x16CD34u;
    SET_GPR_U32(ctx, 31, 0x16CD3Cu);
    ctx->pc = 0x16CD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CD34u;
    // 0x16cd38: 0xa028d93b  sb          $t0, -0x26C5($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192770u, 0x16CD34u, 0x16CD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CD3Cu;
label_16cd3c:
    // 0x16cd3c: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16cd3cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16cd40: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cd40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cd44: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16cd44u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16cd48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cd4c: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16cd4cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16cd50: 0x2405ff64  addiu       $a1, $zero, -0x9C
    ctx->pc = 0x16cd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967140));
    // 0x16cd54: 0x2406ff40  addiu       $a2, $zero, -0xC0
    ctx->pc = 0x16cd54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967104));
    // 0x16cd58: 0xc05d900  jal         func_176400
    ctx->pc = 0x16CD58u;
    SET_GPR_U32(ctx, 31, 0x16CD60u);
    ctx->pc = 0x16CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CD58u;
    // 0x16cd5c: 0x240b1000  addiu       $t3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16CD58u, 0x16CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CD60u;
label_16cd60:
    // 0x16cd60: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16cd60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16cd64: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16cd64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16cd68: 0x8c28fcd0  lw          $t0, -0x330($at)
    ctx->pc = 0x16cd68u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16cd6c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16cd6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16cd70: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16cd74: 0xa78a91e4  sh          $t2, -0x6E1C($gp)
    ctx->pc = 0x16cd74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 10));
    // 0x16cd78: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16cd78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16cd7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cd80: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16cd80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16cd84: 0x2406ff50  addiu       $a2, $zero, -0xB0
    ctx->pc = 0x16cd84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967120));
    // 0x16cd88: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cd88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cd8c: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x16cd8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16cd90: 0xaf8891e0  sw          $t0, -0x6E20($gp)
    ctx->pc = 0x16cd90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 8));
    // 0x16cd94: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16cd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16cd98: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16cd98u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16cd9c: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16CD9Cu;
    SET_GPR_U32(ctx, 31, 0x16CDA4u);
    ctx->pc = 0x16CDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CD9Cu;
    // 0x16cda0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16CD9Cu, 0x16CDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDA4u;
label_16cda4:
    // 0x16cda4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16cda4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cda8: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16cda8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16cdac: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x16cdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16cdb0: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16CDB0u;
    {
        const bool branch_taken_0x16cdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CDB0u;
        // 0x16cdb4: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cdb0) {
            ctx->pc = 0x16CE2Cu;
            goto label_16ce2c;
        }
    }
    ctx->pc = 0x16CDB8u;
    // 0x16cdb8: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16cdb8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16cdbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16cdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cdc0: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16cdc0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16cdc4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16cdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16cdc8: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16cdc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16cdcc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cdccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cdd0: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16CDD0u;
    SET_GPR_U32(ctx, 31, 0x16CDD8u);
    ctx->pc = 0x16CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CDD0u;
    // 0x16cdd4: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16CDD0u, 0x16CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDD8u;
label_16cdd8:
    // 0x16cdd8: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16cdd8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16cddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cde0: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16cde0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16cde4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16cde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16cde8: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16cde8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16cdec: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cdecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cdf0: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16CDF0u;
    SET_GPR_U32(ctx, 31, 0x16CDF8u);
    ctx->pc = 0x16CDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CDF0u;
    // 0x16cdf4: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16CDF0u, 0x16CDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDF8u;
label_16cdf8:
    // 0x16cdf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16cdf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cdfc: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16cdfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16ce00: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16CE00u;
    {
        const bool branch_taken_0x16ce00 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16ce00) {
            ctx->pc = 0x16CE28u;
            goto label_16ce28;
        }
    }
    ctx->pc = 0x16CE08u;
    // 0x16ce08: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16CE08u;
    SET_GPR_U32(ctx, 31, 0x16CE10u);
    ctx->pc = 0x16CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CE08u;
    // 0x16ce0c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16CE08u, 0x16CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CE10u;
label_16ce10:
    // 0x16ce10: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16ce10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16ce14: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16ce14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16ce18: 0x2405ffc8  addiu       $a1, $zero, -0x38
    ctx->pc = 0x16ce18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x16ce1c: 0x2406ff88  addiu       $a2, $zero, -0x78
    ctx->pc = 0x16ce1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x16ce20: 0xc05e610  jal         func_179840
    ctx->pc = 0x16CE20u;
    SET_GPR_U32(ctx, 31, 0x16CE28u);
    ctx->pc = 0x16CE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CE20u;
    // 0x16ce24: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16CE20u, 0x16CE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CE28u;
label_16ce28:
    // 0x16ce28: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16ce28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16ce2c:
    // 0x16ce2c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ce2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ce30: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16ce30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16ce34: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16ce38: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ce38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ce3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ce3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce40: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16ce40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16ce44: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x16ce44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16ce48: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ce48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ce4c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16ce4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16ce50: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16ce50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16ce54: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16ce54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ce58: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ce58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ce5c: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16ce5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16ce60: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16ce60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16ce64: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ce64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ce68: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16ce68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16ce6c: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16ce6cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16ce70: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16ce70u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16ce74: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16CE74u;
    SET_GPR_U32(ctx, 31, 0x16CE7Cu);
    ctx->pc = 0x16CE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CE74u;
    // 0x16ce78: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16CE74u, 0x16CE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CE7Cu;
label_16ce7c:
    // 0x16ce7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16ce7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce80: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16CE80u;
    SET_GPR_U32(ctx, 31, 0x16CE88u);
    ctx->pc = 0x16CE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CE80u;
    // 0x16ce84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16CE80u, 0x16CE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CE88u;
label_16ce88:
    // 0x16ce88: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16ce88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16ce8c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16CE8Cu;
    SET_GPR_U32(ctx, 31, 0x16CE94u);
    ctx->pc = 0x16CE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CE8Cu;
    // 0x16ce90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16CE8Cu, 0x16CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CE94u;
label_16ce94:
    // 0x16ce94: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16ce98: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16ce98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16ce9c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16ce9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16cea0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16cea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cea4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16CEA4u;
    SET_GPR_U32(ctx, 31, 0x16CEACu);
    ctx->pc = 0x16CEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CEA4u;
    // 0x16cea8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16CEA4u, 0x16CEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CEACu;
label_16ceac:
    // 0x16ceac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16ceacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ceb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ceb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ceb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16ceb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ceb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16ceb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16cebc: 0x3e00008  jr          $ra
    ctx->pc = 0x16CEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CEBCu;
        // 0x16cec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CEC4u;
    // 0x16cec4: 0x0  nop
    ctx->pc = 0x16cec4u;
    // NOP
    // 0x16cec8: 0x0  nop
    ctx->pc = 0x16cec8u;
    // NOP
    // 0x16cecc: 0x0  nop
    ctx->pc = 0x16ceccu;
    // NOP
    ctx->pc = 0x16ced0u;
}
