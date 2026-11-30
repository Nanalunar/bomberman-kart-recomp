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

// Function: sub_00195F80
// Address: 0x195f80 - 0x1962d0
void sub_00195F80_0x195f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195F80_0x195f80");
#endif

    switch (ctx->pc) {
        case 0x195f98u: goto label_195f98;
        case 0x195fa4u: goto label_195fa4;
        case 0x195fb4u: goto label_195fb4;
        case 0x195fbcu: goto label_195fbc;
        case 0x195fd8u: goto label_195fd8;
        case 0x196094u: goto label_196094;
        case 0x1960a8u: goto label_1960a8;
        case 0x196144u: goto label_196144;
        case 0x196168u: goto label_196168;
        case 0x196198u: goto label_196198;
        case 0x1961d0u: goto label_1961d0;
        case 0x1961d8u: goto label_1961d8;
        case 0x1961f4u: goto label_1961f4;
        case 0x196244u: goto label_196244;
        case 0x196290u: goto label_196290;
        case 0x19629cu: goto label_19629c;
        case 0x1962b0u: goto label_1962b0;
        default: break;
    }

    ctx->pc = 0x195f80u;

    // 0x195f80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x195f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x195f84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x195f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x195f88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x195f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x195f8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x195f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195f90: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x195F90u;
    SET_GPR_U32(ctx, 31, 0x195F98u);
    ctx->pc = 0x195F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195F90u;
    // 0x195f94: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x195F90u, 0x195F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195F98u;
label_195f98:
    // 0x195f98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x195f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195f9c: 0xc047600  jal         func_11D800
    ctx->pc = 0x195F9Cu;
    SET_GPR_U32(ctx, 31, 0x195FA4u);
    ctx->pc = 0x195FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195F9Cu;
    // 0x195fa0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x195F9Cu, 0x195FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195FA4u;
label_195fa4:
    // 0x195fa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x195fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195fa8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x195fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x195fac: 0xc04760c  jal         func_11D830
    ctx->pc = 0x195FACu;
    SET_GPR_U32(ctx, 31, 0x195FB4u);
    ctx->pc = 0x195FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195FACu;
    // 0x195fb0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x195FACu, 0x195FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195FB4u;
label_195fb4:
    // 0x195fb4: 0xc046650  jal         func_119940
    ctx->pc = 0x195FB4u;
    SET_GPR_U32(ctx, 31, 0x195FBCu);
    ctx->pc = 0x195FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195FB4u;
    // 0x195fb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x195FB4u, 0x195FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195FBCu;
label_195fbc:
    // 0x195fbc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x195fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x195fc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x195fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195fc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x195fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195fc8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x195fc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x195fcc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x195fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x195fd0: 0xc047618  jal         func_11D860
    ctx->pc = 0x195FD0u;
    SET_GPR_U32(ctx, 31, 0x195FD8u);
    ctx->pc = 0x195FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195FD0u;
    // 0x195fd4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x195FD0u, 0x195FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195FD8u;
label_195fd8:
    // 0x195fd8: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x195fd8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x195fdc: 0x3c0c3f80  lui         $t4, 0x3F80
    ctx->pc = 0x195fdcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16256 << 16));
    // 0x195fe0: 0x8e2f002c  lw          $t7, 0x2C($s1)
    ctx->pc = 0x195fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x195fe4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x195fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x195fe8: 0x240d0080  addiu       $t5, $zero, 0x80
    ctx->pc = 0x195fe8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x195fec: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x195fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x195ff0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x195ff0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x195ff4: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x195ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x195ff8: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x195ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x195ffc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x195ffcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196000: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x196000u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196004: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x196004u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x196008: 0xdde90008  ld          $t1, 0x8($t7)
    ctx->pc = 0x196008u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x19600c: 0xdde80010  ld          $t0, 0x10($t7)
    ctx->pc = 0x19600cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x196010: 0xdde30018  ld          $v1, 0x18($t7)
    ctx->pc = 0x196010u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x196014: 0xfc4e0000  sd          $t6, 0x0($v0)
    ctx->pc = 0x196014u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 14));
    // 0x196018: 0xfc490008  sd          $t1, 0x8($v0)
    ctx->pc = 0x196018u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 9));
    // 0x19601c: 0xfc480010  sd          $t0, 0x10($v0)
    ctx->pc = 0x19601cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 8));
    // 0x196020: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x196020u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x196024: 0xddee0020  ld          $t6, 0x20($t7)
    ctx->pc = 0x196024u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x196028: 0xdde90028  ld          $t1, 0x28($t7)
    ctx->pc = 0x196028u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x19602c: 0xdde80030  ld          $t0, 0x30($t7)
    ctx->pc = 0x19602cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x196030: 0xdde30038  ld          $v1, 0x38($t7)
    ctx->pc = 0x196030u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x196034: 0xfc4e0020  sd          $t6, 0x20($v0)
    ctx->pc = 0x196034u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 14));
    // 0x196038: 0xfc490028  sd          $t1, 0x28($v0)
    ctx->pc = 0x196038u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 9));
    // 0x19603c: 0xfc480030  sd          $t0, 0x30($v0)
    ctx->pc = 0x19603cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 8));
    // 0x196040: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x196040u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x196044: 0xdde80040  ld          $t0, 0x40($t7)
    ctx->pc = 0x196044u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x196048: 0xdde30048  ld          $v1, 0x48($t7)
    ctx->pc = 0x196048u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x19604c: 0xfc480040  sd          $t0, 0x40($v0)
    ctx->pc = 0x19604cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 8));
    // 0x196050: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x196050u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x196054: 0x86280030  lh          $t0, 0x30($s1)
    ctx->pc = 0x196054u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x196058: 0x86290032  lh          $t1, 0x32($s1)
    ctx->pc = 0x196058u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x19605c: 0x3103ffff  andi        $v1, $t0, 0xFFFF
    ctx->pc = 0x19605cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x196060: 0xac2cd93c  sw          $t4, -0x26C4($at)
    ctx->pc = 0x196060u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x196064: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x196064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x196068: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19606c: 0xa02dd938  sb          $t5, -0x26C8($at)
    ctx->pc = 0x19606cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x196070: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196074: 0xa02dd939  sb          $t5, -0x26C7($at)
    ctx->pc = 0x196074u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x196078: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19607c: 0xa02dd93a  sb          $t5, -0x26C6($at)
    ctx->pc = 0x19607cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x196080: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196084: 0xa02dd93b  sb          $t5, -0x26C5($at)
    ctx->pc = 0x196084u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x196088: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x196088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x19608c: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19608Cu;
    SET_GPR_U32(ctx, 31, 0x196094u);
    ctx->pc = 0x196090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19608Cu;
    // 0x196090: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19608Cu, 0x196094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196094u;
label_196094:
    // 0x196094: 0x26230004  addiu       $v1, $s1, 0x4
    ctx->pc = 0x196094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x196098: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x196098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19609c: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x19609cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x1960a0: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x1960a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x1960a4: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x1960a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
label_1960a8:
    // 0x1960a8: 0x8623003a  lh          $v1, 0x3A($s1)
    ctx->pc = 0x1960a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x1960ac: 0x1470000d  bne         $v1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1960ACu;
    {
        const bool branch_taken_0x1960ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x1960B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960ACu;
        // 0x1960b0: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1960ac) {
            ctx->pc = 0x1960E4u;
            goto label_1960e4;
        }
    }
    ctx->pc = 0x1960B4u;
    // 0x1960b4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1960b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1960b8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1960b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1960bc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1960bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1960c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1960c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1960c4: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x1960c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1960c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1960c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1960cc: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x1960ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1960d0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1960d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1960d4: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x1960d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1960d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1960d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1960dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1960DCu;
    {
        const bool branch_taken_0x1960dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1960E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960DCu;
        // 0x1960e0: 0xa024d93b  sb          $a0, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1960dc) {
            ctx->pc = 0x19611Cu;
            goto label_19611c;
        }
    }
    ctx->pc = 0x1960E4u;
label_1960e4:
    // 0x1960e4: 0x0  nop
    ctx->pc = 0x1960e4u;
    // NOP
    // 0x1960e8: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x1960e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1960ec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1960ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1960f0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1960f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1960f4: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x1960f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1960f8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1960f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1960fc: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1960fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x196100: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x196100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x196104: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196108: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x196108u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19610c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19610cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196110: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x196110u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x196114: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196118: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x196118u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
label_19611c:
    // 0x19611c: 0x0  nop
    ctx->pc = 0x19611cu;
    // NOP
    // 0x196120: 0x27838240  addiu       $v1, $gp, -0x7DC0
    ctx->pc = 0x196120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935104));
    // 0x196124: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x196124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x196128: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x196128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19612c: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x19612cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x196130: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196134: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x196134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196138: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x196138u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19613c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19613Cu;
    SET_GPR_U32(ctx, 31, 0x196144u);
    ctx->pc = 0x196140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19613Cu;
    // 0x196140: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19613Cu, 0x196144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196144u;
label_196144:
    // 0x196144: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x196144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x196148: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x196148u;
    {
        const bool branch_taken_0x196148 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x19614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196148u;
        // 0x19614c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196148) {
            ctx->pc = 0x196168u;
            goto label_196168;
        }
    }
    ctx->pc = 0x196150u;
    // 0x196150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196154: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x196154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196158: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x196158u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19615c: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x19615cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x196160: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x196160u;
    SET_GPR_U32(ctx, 31, 0x196168u);
    ctx->pc = 0x196164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196160u;
    // 0x196164: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x196160u, 0x196168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196168u;
label_196168:
    // 0x196168: 0x8f848ee4  lw          $a0, -0x711C($gp)
    ctx->pc = 0x196168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x19616c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19616cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x196170: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x196170u;
    {
        const bool branch_taken_0x196170 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x196174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196170u;
        // 0x196174: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196170) {
            ctx->pc = 0x196198u;
            goto label_196198;
        }
    }
    ctx->pc = 0x196178u;
    // 0x196178: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x196178u;
    {
        const bool branch_taken_0x196178 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x19617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196178u;
        // 0x19617c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196178) {
            ctx->pc = 0x196198u;
            goto label_196198;
        }
    }
    ctx->pc = 0x196180u;
    // 0x196180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196184: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x196184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196188: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x196188u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19618c: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x19618cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x196190: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x196190u;
    SET_GPR_U32(ctx, 31, 0x196198u);
    ctx->pc = 0x196194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196190u;
    // 0x196194: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x196190u, 0x196198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196198u;
label_196198:
    // 0x196198: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x196198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19619c: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x19619cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1961a0: 0x1460ffc1  bnez        $v1, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1961A0u;
    {
        const bool branch_taken_0x1961a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1961a0) {
            ctx->pc = 0x1960A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1960a8;
        }
    }
    ctx->pc = 0x1961A8u;
    // 0x1961a8: 0x8623003c  lh          $v1, 0x3C($s1)
    ctx->pc = 0x1961a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x1961ac: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1961ACu;
    {
        const bool branch_taken_0x1961ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1961ac) {
            ctx->pc = 0x1961D8u;
            goto label_1961d8;
        }
    }
    ctx->pc = 0x1961B4u;
    // 0x1961b4: 0x8624003a  lh          $a0, 0x3A($s1)
    ctx->pc = 0x1961b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x1961b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1961b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1961bc: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1961BCu;
    {
        const bool branch_taken_0x1961bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1961C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961BCu;
        // 0x1961c0: 0x64060050  daddiu      $a2, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961bc) {
            ctx->pc = 0x1961D0u;
            goto label_1961d0;
        }
    }
    ctx->pc = 0x1961C4u;
    // 0x1961c4: 0x64060050  daddiu      $a2, $zero, 0x50
    ctx->pc = 0x1961c4u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
    // 0x1961c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1961C8u;
    {
        const bool branch_taken_0x1961c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1961CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961C8u;
        // 0x1961cc: 0x64100080  daddiu      $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961c8) {
            ctx->pc = 0x1961F8u;
            goto label_1961f8;
        }
    }
    ctx->pc = 0x1961D0u;
label_1961d0:
    // 0x1961d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1961D0u;
    {
        const bool branch_taken_0x1961d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1961D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961D0u;
        // 0x1961d4: 0x6410006c  daddiu      $s0, $zero, 0x6C (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961d0) {
            ctx->pc = 0x1961F8u;
            goto label_1961f8;
        }
    }
    ctx->pc = 0x1961D8u;
label_1961d8:
    // 0x1961d8: 0x8624003a  lh          $a0, 0x3A($s1)
    ctx->pc = 0x1961d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x1961dc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1961dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1961e0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1961E0u;
    {
        const bool branch_taken_0x1961e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1961E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961E0u;
        // 0x1961e4: 0x6406006c  daddiu      $a2, $zero, 0x6C (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961e0) {
            ctx->pc = 0x1961F4u;
            goto label_1961f4;
        }
    }
    ctx->pc = 0x1961E8u;
    // 0x1961e8: 0x64060080  daddiu      $a2, $zero, 0x80
    ctx->pc = 0x1961e8u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x1961ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1961ECu;
    {
        const bool branch_taken_0x1961ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1961F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961ECu;
        // 0x1961f0: 0x64100050  daddiu      $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961ec) {
            ctx->pc = 0x1961F8u;
            goto label_1961f8;
        }
    }
    ctx->pc = 0x1961F4u;
label_1961f4:
    // 0x1961f4: 0x64100050  daddiu      $s0, $zero, 0x50
    ctx->pc = 0x1961f4u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
label_1961f8:
    // 0x1961f8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1961f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1961fc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1961fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x196200: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x196200u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x196204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x196204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196208: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19620c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19620cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196210: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x196210u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x196214: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x196214u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x196218: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x196218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19621c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19621cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196220: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x196220u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x196224: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x196224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x196228: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19622c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19622cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196230: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x196230u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x196234: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196238: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x196238u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19623c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19623Cu;
    SET_GPR_U32(ctx, 31, 0x196244u);
    ctx->pc = 0x196240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19623Cu;
    // 0x196240: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19623Cu, 0x196244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196244u;
label_196244:
    // 0x196244: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196248: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x196248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19624c: 0xa030d938  sb          $s0, -0x26C8($at)
    ctx->pc = 0x19624cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x196250: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x196250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196254: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196258: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19625c: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x19625cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x196260: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x196260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196264: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x196264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x196268: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19626c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19626cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x196270: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x196270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x196274: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196278: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x196278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19627c: 0xa030d939  sb          $s0, -0x26C7($at)
    ctx->pc = 0x19627cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x196280: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x196280u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196284: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196288: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x196288u;
    SET_GPR_U32(ctx, 31, 0x196290u);
    ctx->pc = 0x19628Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196288u;
    // 0x19628c: 0xa030d93a  sb          $s0, -0x26C6($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957370), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x196288u, 0x196290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196290u;
label_196290:
    // 0x196290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196294: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x196294u;
    SET_GPR_U32(ctx, 31, 0x19629Cu);
    ctx->pc = 0x196298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196294u;
    // 0x196298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x196294u, 0x19629Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19629Cu;
label_19629c:
    // 0x19629c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19629cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1962a0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1962a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1962a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1962a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1962a8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1962A8u;
    SET_GPR_U32(ctx, 31, 0x1962B0u);
    ctx->pc = 0x1962ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1962A8u;
    // 0x1962ac: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1962A8u, 0x1962B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1962B0u;
label_1962b0:
    // 0x1962b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1962b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1962b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1962b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1962b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1962b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1962bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1962bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1962c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1962C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1962C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962C0u;
        // 0x1962c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1962C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1962C8u;
    // 0x1962c8: 0x0  nop
    ctx->pc = 0x1962c8u;
    // NOP
    // 0x1962cc: 0x0  nop
    ctx->pc = 0x1962ccu;
    // NOP
    ctx->pc = 0x1962d0u;
}
