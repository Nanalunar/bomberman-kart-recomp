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

// Function: sub_0016AA40
// Address: 0x16aa40 - 0x16ac90
void sub_0016AA40_0x16aa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AA40_0x16aa40");
#endif

    switch (ctx->pc) {
        case 0x16aa64u: goto label_16aa64;
        case 0x16aa70u: goto label_16aa70;
        case 0x16aa80u: goto label_16aa80;
        case 0x16aa88u: goto label_16aa88;
        case 0x16aaa4u: goto label_16aaa4;
        case 0x16aaf8u: goto label_16aaf8;
        case 0x16ab34u: goto label_16ab34;
        case 0x16ab54u: goto label_16ab54;
        case 0x16ab74u: goto label_16ab74;
        case 0x16ab8cu: goto label_16ab8c;
        case 0x16aba4u: goto label_16aba4;
        case 0x16abe4u: goto label_16abe4;
        case 0x16ac3cu: goto label_16ac3c;
        case 0x16ac48u: goto label_16ac48;
        case 0x16ac54u: goto label_16ac54;
        case 0x16ac6cu: goto label_16ac6c;
        default: break;
    }

    ctx->pc = 0x16aa40u;

    // 0x16aa40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16aa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16aa44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16aa44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16aa48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16aa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16aa4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16aa4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16aa50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16aa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16aa54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16aa54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa58: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x16aa58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x16aa5c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16AA5Cu;
    SET_GPR_U32(ctx, 31, 0x16AA64u);
    ctx->pc = 0x16AA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA5Cu;
    // 0x16aa60: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16AA5Cu, 0x16AA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA64u;
label_16aa64:
    // 0x16aa64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16aa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa68: 0xc047600  jal         func_11D800
    ctx->pc = 0x16AA68u;
    SET_GPR_U32(ctx, 31, 0x16AA70u);
    ctx->pc = 0x16AA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA68u;
    // 0x16aa6c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16AA68u, 0x16AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA70u;
label_16aa70:
    // 0x16aa70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16aa70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa74: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16aa78: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16AA78u;
    SET_GPR_U32(ctx, 31, 0x16AA80u);
    ctx->pc = 0x16AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA78u;
    // 0x16aa7c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16AA78u, 0x16AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA80u;
label_16aa80:
    // 0x16aa80: 0xc046650  jal         func_119940
    ctx->pc = 0x16AA80u;
    SET_GPR_U32(ctx, 31, 0x16AA88u);
    ctx->pc = 0x16AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA80u;
    // 0x16aa84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16AA80u, 0x16AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA88u;
label_16aa88:
    // 0x16aa88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16aa88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16aa8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16aa8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16aa94: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16aa94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16aa98: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16aa98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16aa9c: 0xc047618  jal         func_11D860
    ctx->pc = 0x16AA9Cu;
    SET_GPR_U32(ctx, 31, 0x16AAA4u);
    ctx->pc = 0x16AAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA9Cu;
    // 0x16aaa0: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16AA9Cu, 0x16AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AAA4u;
label_16aaa4:
    // 0x16aaa4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16aaa8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16aaa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16aaac: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16aaacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16aab0: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16aab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16aab4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16aab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16aab8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16aab8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16aabc: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16aabcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16aac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16aac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aac4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16aac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16aac8: 0x2405ff64  addiu       $a1, $zero, -0x9C
    ctx->pc = 0x16aac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967140));
    // 0x16aacc: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16aaccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16aad0: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x16aad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x16aad4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16aad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16aad8: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16aad8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16aadc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16aadcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16aae0: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16aae0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16aae4: 0x86280034  lh          $t0, 0x34($s1)
    ctx->pc = 0x16aae4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x16aae8: 0x86290040  lh          $t1, 0x40($s1)
    ctx->pc = 0x16aae8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x16aaec: 0x862a0058  lh          $t2, 0x58($s1)
    ctx->pc = 0x16aaecu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x16aaf0: 0xc05d900  jal         func_176400
    ctx->pc = 0x16AAF0u;
    SET_GPR_U32(ctx, 31, 0x16AAF8u);
    ctx->pc = 0x16AAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AAF0u;
    // 0x16aaf4: 0x240b0c00  addiu       $t3, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16AAF0u, 0x16AAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AAF8u;
label_16aaf8:
    // 0x16aaf8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16aaf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16aafc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16aafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16ab00: 0x8c24fd00  lw          $a0, -0x300($at)
    ctx->pc = 0x16ab00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2BFD00u));
    // 0x16ab04: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x16AB04u;
    {
        const bool branch_taken_0x16ab04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16ab04) {
            ctx->pc = 0x16AB34u;
            goto label_16ab34;
        }
    }
    ctx->pc = 0x16AB0Cu;
    // 0x16ab0c: 0xc620026c  lwc1        $f0, 0x26C($s1)
    ctx->pc = 0x16ab0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ab10: 0x86280000  lh          $t0, 0x0($s1)
    ctx->pc = 0x16ab10u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16ab14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ab14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ab18: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x16ab18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16ab1c: 0x2406ffa4  addiu       $a2, $zero, -0x5C
    ctx->pc = 0x16ab1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x16ab20: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16ab20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ab24: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x16ab24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16ab28: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16ab28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ab2c: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16AB2Cu;
    SET_GPR_U32(ctx, 31, 0x16AB34u);
    ctx->pc = 0x16AB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AB2Cu;
    // 0x16ab30: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16AB2Cu, 0x16AB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AB34u;
label_16ab34:
    // 0x16ab34: 0x86290070  lh          $t1, 0x70($s1)
    ctx->pc = 0x16ab34u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x16ab38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ab38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ab3c: 0x92280275  lbu         $t0, 0x275($s1)
    ctx->pc = 0x16ab3cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 629)));
    // 0x16ab40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16ab40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ab44: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16ab44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16ab48: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16ab48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ab4c: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16AB4Cu;
    SET_GPR_U32(ctx, 31, 0x16AB54u);
    ctx->pc = 0x16AB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AB4Cu;
    // 0x16ab50: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16AB4Cu, 0x16AB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AB54u;
label_16ab54:
    // 0x16ab54: 0x86290070  lh          $t1, 0x70($s1)
    ctx->pc = 0x16ab54u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x16ab58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ab58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ab5c: 0x92280275  lbu         $t0, 0x275($s1)
    ctx->pc = 0x16ab5cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 629)));
    // 0x16ab60: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16ab60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16ab64: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16ab64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16ab68: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16ab68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ab6c: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16AB6Cu;
    SET_GPR_U32(ctx, 31, 0x16AB74u);
    ctx->pc = 0x16AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AB6Cu;
    // 0x16ab70: 0x240a0a00  addiu       $t2, $zero, 0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16AB6Cu, 0x16AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AB74u;
label_16ab74:
    // 0x16ab74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x16ab74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ab78: 0x86220272  lh          $v0, 0x272($s1)
    ctx->pc = 0x16ab78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 626)));
    // 0x16ab7c: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16AB7Cu;
    {
        const bool branch_taken_0x16ab7c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16ab7c) {
            ctx->pc = 0x16ABA4u;
            goto label_16aba4;
        }
    }
    ctx->pc = 0x16AB84u;
    // 0x16ab84: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16AB84u;
    SET_GPR_U32(ctx, 31, 0x16AB8Cu);
    ctx->pc = 0x16AB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AB84u;
    // 0x16ab88: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16AB84u, 0x16AB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AB8Cu;
label_16ab8c:
    // 0x16ab8c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x16ab8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16ab90: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16ab90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16ab94: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16ab94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16ab98: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16ab98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ab9c: 0xc05e610  jal         func_179840
    ctx->pc = 0x16AB9Cu;
    SET_GPR_U32(ctx, 31, 0x16ABA4u);
    ctx->pc = 0x16ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AB9Cu;
    // 0x16aba0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16AB9Cu, 0x16ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ABA4u;
label_16aba4:
    // 0x16aba4: 0x92220274  lbu         $v0, 0x274($s1)
    ctx->pc = 0x16aba4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 628)));
    // 0x16aba8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16ABA8u;
    {
        const bool branch_taken_0x16aba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ABA8u;
        // 0x16abac: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aba8) {
            ctx->pc = 0x16ABECu;
            goto label_16abec;
        }
    }
    ctx->pc = 0x16ABB0u;
    // 0x16abb0: 0x8603030c  lh          $v1, 0x30C($s0)
    ctx->pc = 0x16abb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x16abb4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x16abb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16abb8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16ABB8u;
    {
        const bool branch_taken_0x16abb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16abb8) {
            ctx->pc = 0x16ABE8u;
            goto label_16abe8;
        }
    }
    ctx->pc = 0x16ABC0u;
    // 0x16abc0: 0x86290000  lh          $t1, 0x0($s1)
    ctx->pc = 0x16abc0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16abc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16abc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16abc8: 0x962b0020  lhu         $t3, 0x20($s1)
    ctx->pc = 0x16abc8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x16abcc: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x16abccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16abd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16abd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16abd4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16abd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16abd8: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16abd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16abdc: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16ABDCu;
    SET_GPR_U32(ctx, 31, 0x16ABE4u);
    ctx->pc = 0x16ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ABDCu;
    // 0x16abe0: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16ABDCu, 0x16ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ABE4u;
label_16abe4:
    // 0x16abe4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x16abe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16abe8:
    // 0x16abe8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16abe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16abec:
    // 0x16abec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16abecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16abf0: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16abf0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16abf4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16abf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16abf8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16abf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16abfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16abfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ac00: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16ac00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16ac04: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x16ac04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16ac08: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ac08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ac0c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16ac0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16ac10: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16ac10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16ac14: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16ac14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ac18: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ac18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ac1c: 0x240a0800  addiu       $t2, $zero, 0x800
    ctx->pc = 0x16ac1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16ac20: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16ac20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16ac24: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ac24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ac28: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16ac28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16ac2c: 0x86281284  lh          $t0, 0x1284($s1)
    ctx->pc = 0x16ac2cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4740)));
    // 0x16ac30: 0x86291286  lh          $t1, 0x1286($s1)
    ctx->pc = 0x16ac30u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4742)));
    // 0x16ac34: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16AC34u;
    SET_GPR_U32(ctx, 31, 0x16AC3Cu);
    ctx->pc = 0x16AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AC34u;
    // 0x16ac38: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16AC34u, 0x16AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AC3Cu;
label_16ac3c:
    // 0x16ac3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x16ac3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ac40: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16AC40u;
    SET_GPR_U32(ctx, 31, 0x16AC48u);
    ctx->pc = 0x16AC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AC40u;
    // 0x16ac44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16AC40u, 0x16AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AC48u;
label_16ac48:
    // 0x16ac48: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x16ac48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16ac4c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16AC4Cu;
    SET_GPR_U32(ctx, 31, 0x16AC54u);
    ctx->pc = 0x16AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AC4Cu;
    // 0x16ac50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16AC4Cu, 0x16AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AC54u;
label_16ac54:
    // 0x16ac54: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16ac54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16ac58: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16ac58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16ac5c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16ac5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ac60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16ac60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ac64: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16AC64u;
    SET_GPR_U32(ctx, 31, 0x16AC6Cu);
    ctx->pc = 0x16AC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AC64u;
    // 0x16ac68: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16AC64u, 0x16AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AC6Cu;
label_16ac6c:
    // 0x16ac6c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x16ac6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ac70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16ac70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16ac74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16ac74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ac78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16ac78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ac7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16ac7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ac80: 0x3e00008  jr          $ra
    ctx->pc = 0x16AC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC80u;
        // 0x16ac84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AC88u;
    // 0x16ac88: 0x0  nop
    ctx->pc = 0x16ac88u;
    // NOP
    // 0x16ac8c: 0x0  nop
    ctx->pc = 0x16ac8cu;
    // NOP
    ctx->pc = 0x16ac90u;
}
