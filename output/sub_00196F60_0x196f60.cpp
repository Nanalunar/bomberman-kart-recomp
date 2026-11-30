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

// Function: sub_00196F60
// Address: 0x196f60 - 0x197250
void sub_00196F60_0x196f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196F60_0x196f60");
#endif

    switch (ctx->pc) {
        case 0x196f78u: goto label_196f78;
        case 0x196f84u: goto label_196f84;
        case 0x196f94u: goto label_196f94;
        case 0x196f9cu: goto label_196f9c;
        case 0x196fb8u: goto label_196fb8;
        case 0x197074u: goto label_197074;
        case 0x197088u: goto label_197088;
        case 0x197120u: goto label_197120;
        case 0x197158u: goto label_197158;
        case 0x197160u: goto label_197160;
        case 0x19717cu: goto label_19717c;
        case 0x1971ccu: goto label_1971cc;
        case 0x197218u: goto label_197218;
        case 0x197224u: goto label_197224;
        case 0x197238u: goto label_197238;
        default: break;
    }

    ctx->pc = 0x196f60u;

    // 0x196f60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x196f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x196f64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x196f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x196f68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x196f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x196f6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x196f6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f70: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x196F70u;
    SET_GPR_U32(ctx, 31, 0x196F78u);
    ctx->pc = 0x196F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196F70u;
    // 0x196f74: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x196F70u, 0x196F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F78u;
label_196f78:
    // 0x196f78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x196f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f7c: 0xc047600  jal         func_11D800
    ctx->pc = 0x196F7Cu;
    SET_GPR_U32(ctx, 31, 0x196F84u);
    ctx->pc = 0x196F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196F7Cu;
    // 0x196f80: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x196F7Cu, 0x196F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F84u;
label_196f84:
    // 0x196f84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x196f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f88: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x196f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x196f8c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x196F8Cu;
    SET_GPR_U32(ctx, 31, 0x196F94u);
    ctx->pc = 0x196F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196F8Cu;
    // 0x196f90: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x196F8Cu, 0x196F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F94u;
label_196f94:
    // 0x196f94: 0xc046650  jal         func_119940
    ctx->pc = 0x196F94u;
    SET_GPR_U32(ctx, 31, 0x196F9Cu);
    ctx->pc = 0x196F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196F94u;
    // 0x196f98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x196F94u, 0x196F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F9Cu;
label_196f9c:
    // 0x196f9c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x196f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x196fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x196fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x196fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196fa8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x196fa8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x196fac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x196facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x196fb0: 0xc047618  jal         func_11D860
    ctx->pc = 0x196FB0u;
    SET_GPR_U32(ctx, 31, 0x196FB8u);
    ctx->pc = 0x196FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196FB0u;
    // 0x196fb4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x196FB0u, 0x196FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196FB8u;
label_196fb8:
    // 0x196fb8: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x196fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x196fbc: 0x3c0c3f80  lui         $t4, 0x3F80
    ctx->pc = 0x196fbcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16256 << 16));
    // 0x196fc0: 0x8e2f002c  lw          $t7, 0x2C($s1)
    ctx->pc = 0x196fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x196fc4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x196fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x196fc8: 0x240d0080  addiu       $t5, $zero, 0x80
    ctx->pc = 0x196fc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x196fcc: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x196fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x196fd0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x196fd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x196fd4: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x196fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x196fd8: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x196fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x196fdc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x196fdcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196fe0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x196fe0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196fe4: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x196fe4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x196fe8: 0xdde90008  ld          $t1, 0x8($t7)
    ctx->pc = 0x196fe8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x196fec: 0xdde80010  ld          $t0, 0x10($t7)
    ctx->pc = 0x196fecu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x196ff0: 0xdde30018  ld          $v1, 0x18($t7)
    ctx->pc = 0x196ff0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x196ff4: 0xfc4e0000  sd          $t6, 0x0($v0)
    ctx->pc = 0x196ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 14));
    // 0x196ff8: 0xfc490008  sd          $t1, 0x8($v0)
    ctx->pc = 0x196ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 9));
    // 0x196ffc: 0xfc480010  sd          $t0, 0x10($v0)
    ctx->pc = 0x196ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 8));
    // 0x197000: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x197000u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x197004: 0xddee0020  ld          $t6, 0x20($t7)
    ctx->pc = 0x197004u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x197008: 0xdde90028  ld          $t1, 0x28($t7)
    ctx->pc = 0x197008u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x19700c: 0xdde80030  ld          $t0, 0x30($t7)
    ctx->pc = 0x19700cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x197010: 0xdde30038  ld          $v1, 0x38($t7)
    ctx->pc = 0x197010u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x197014: 0xfc4e0020  sd          $t6, 0x20($v0)
    ctx->pc = 0x197014u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 14));
    // 0x197018: 0xfc490028  sd          $t1, 0x28($v0)
    ctx->pc = 0x197018u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 9));
    // 0x19701c: 0xfc480030  sd          $t0, 0x30($v0)
    ctx->pc = 0x19701cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 8));
    // 0x197020: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x197020u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x197024: 0xdde80040  ld          $t0, 0x40($t7)
    ctx->pc = 0x197024u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x197028: 0xdde30048  ld          $v1, 0x48($t7)
    ctx->pc = 0x197028u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x19702c: 0xfc480040  sd          $t0, 0x40($v0)
    ctx->pc = 0x19702cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 8));
    // 0x197030: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x197030u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x197034: 0x86280030  lh          $t0, 0x30($s1)
    ctx->pc = 0x197034u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x197038: 0x86290032  lh          $t1, 0x32($s1)
    ctx->pc = 0x197038u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x19703c: 0x3103ffff  andi        $v1, $t0, 0xFFFF
    ctx->pc = 0x19703cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x197040: 0xac2cd93c  sw          $t4, -0x26C4($at)
    ctx->pc = 0x197040u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x197044: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x197044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x197048: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19704c: 0xa02dd938  sb          $t5, -0x26C8($at)
    ctx->pc = 0x19704cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x197050: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197054: 0xa02dd939  sb          $t5, -0x26C7($at)
    ctx->pc = 0x197054u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x197058: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19705c: 0xa02dd93a  sb          $t5, -0x26C6($at)
    ctx->pc = 0x19705cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x197060: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197064: 0xa02dd93b  sb          $t5, -0x26C5($at)
    ctx->pc = 0x197064u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x197068: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x197068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x19706c: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19706Cu;
    SET_GPR_U32(ctx, 31, 0x197074u);
    ctx->pc = 0x197070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19706Cu;
    // 0x197070: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19706Cu, 0x197074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197074u;
label_197074:
    // 0x197074: 0x26230004  addiu       $v1, $s1, 0x4
    ctx->pc = 0x197074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x197078: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x197078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19707c: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x19707cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x197080: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x197080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x197084: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x197084u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
label_197088:
    // 0x197088: 0x86230034  lh          $v1, 0x34($s1)
    ctx->pc = 0x197088u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x19708c: 0x1470000d  bne         $v1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19708Cu;
    {
        const bool branch_taken_0x19708c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x197090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19708Cu;
        // 0x197090: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19708c) {
            ctx->pc = 0x1970C4u;
            goto label_1970c4;
        }
    }
    ctx->pc = 0x197094u;
    // 0x197094: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197098: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x197098u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19709c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x19709cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1970a0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1970a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1970a4: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x1970a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1970a8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1970a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1970ac: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x1970acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1970b0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1970b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1970b4: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x1970b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1970b8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1970b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1970bc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1970BCu;
    {
        const bool branch_taken_0x1970bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1970C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1970BCu;
        // 0x1970c0: 0xa024d93b  sb          $a0, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1970bc) {
            ctx->pc = 0x1970FCu;
            goto label_1970fc;
        }
    }
    ctx->pc = 0x1970C4u;
label_1970c4:
    // 0x1970c4: 0x0  nop
    ctx->pc = 0x1970c4u;
    // NOP
    // 0x1970c8: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x1970c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1970cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1970ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1970d0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1970d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1970d4: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x1970d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1970d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1970d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1970dc: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1970dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1970e0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1970e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1970e4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1970e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1970e8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1970e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1970ec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1970ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1970f0: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x1970f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1970f4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1970f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1970f8: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x1970f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
label_1970fc:
    // 0x1970fc: 0x0  nop
    ctx->pc = 0x1970fcu;
    // NOP
    // 0x197100: 0x10443c  dsll32      $t0, $s0, 16
    ctx->pc = 0x197100u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) << (32 + 16));
    // 0x197104: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x197104u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x197108: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x197108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19710c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19710cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197110: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x197110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197114: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x197114u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x197118: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x197118u;
    SET_GPR_U32(ctx, 31, 0x197120u);
    ctx->pc = 0x19711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197118u;
    // 0x19711c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x197118u, 0x197120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197120u;
label_197120:
    // 0x197120: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x197120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x197124: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x197124u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x197128: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x197128u;
    {
        const bool branch_taken_0x197128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x197128) {
            ctx->pc = 0x197088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197088;
        }
    }
    ctx->pc = 0x197130u;
    // 0x197130: 0x86230036  lh          $v1, 0x36($s1)
    ctx->pc = 0x197130u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x197134: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x197134u;
    {
        const bool branch_taken_0x197134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x197134) {
            ctx->pc = 0x197160u;
            goto label_197160;
        }
    }
    ctx->pc = 0x19713Cu;
    // 0x19713c: 0x86240034  lh          $a0, 0x34($s1)
    ctx->pc = 0x19713cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x197140: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x197140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x197144: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x197144u;
    {
        const bool branch_taken_0x197144 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x197148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197144u;
        // 0x197148: 0x6406006c  daddiu      $a2, $zero, 0x6C (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197144) {
            ctx->pc = 0x197158u;
            goto label_197158;
        }
    }
    ctx->pc = 0x19714Cu;
    // 0x19714c: 0x64060080  daddiu      $a2, $zero, 0x80
    ctx->pc = 0x19714cu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x197150: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x197150u;
    {
        const bool branch_taken_0x197150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197150u;
        // 0x197154: 0x64100050  daddiu      $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197150) {
            ctx->pc = 0x197180u;
            goto label_197180;
        }
    }
    ctx->pc = 0x197158u;
label_197158:
    // 0x197158: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x197158u;
    {
        const bool branch_taken_0x197158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197158u;
        // 0x19715c: 0x64100050  daddiu      $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197158) {
            ctx->pc = 0x197180u;
            goto label_197180;
        }
    }
    ctx->pc = 0x197160u;
label_197160:
    // 0x197160: 0x86240034  lh          $a0, 0x34($s1)
    ctx->pc = 0x197160u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x197164: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x197164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x197168: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x197168u;
    {
        const bool branch_taken_0x197168 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x19716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197168u;
        // 0x19716c: 0x64060050  daddiu      $a2, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197168) {
            ctx->pc = 0x19717Cu;
            goto label_19717c;
        }
    }
    ctx->pc = 0x197170u;
    // 0x197170: 0x64060050  daddiu      $a2, $zero, 0x50
    ctx->pc = 0x197170u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
    // 0x197174: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x197174u;
    {
        const bool branch_taken_0x197174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197174u;
        // 0x197178: 0x64100080  daddiu      $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197174) {
            ctx->pc = 0x197180u;
            goto label_197180;
        }
    }
    ctx->pc = 0x19717Cu;
label_19717c:
    // 0x19717c: 0x6410006c  daddiu      $s0, $zero, 0x6C
    ctx->pc = 0x19717cu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
label_197180:
    // 0x197180: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197184: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x197184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x197188: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x197188u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19718c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19718cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197190: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x197194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197198: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x197198u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19719c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19719cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1971a0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1971a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1971a4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1971a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1971a8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1971a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1971ac: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1971acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1971b0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1971b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1971b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1971b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1971b8: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x1971b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1971bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1971bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1971c0: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x1971c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1971c4: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1971C4u;
    SET_GPR_U32(ctx, 31, 0x1971CCu);
    ctx->pc = 0x1971C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1971C4u;
    // 0x1971c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1971C4u, 0x1971CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1971CCu;
label_1971cc:
    // 0x1971cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1971ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1971d0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1971d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1971d4: 0xa030d938  sb          $s0, -0x26C8($at)
    ctx->pc = 0x1971d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1971d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1971d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1971dc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1971dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1971e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1971e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1971e4: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1971e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1971e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1971e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1971ec: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1971ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1971f0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1971f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1971f4: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1971f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1971f8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1971f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1971fc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1971fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197200: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x197200u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x197204: 0xa030d939  sb          $s0, -0x26C7($at)
    ctx->pc = 0x197204u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x197208: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x197208u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19720c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19720cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197210: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x197210u;
    SET_GPR_U32(ctx, 31, 0x197218u);
    ctx->pc = 0x197214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197210u;
    // 0x197214: 0xa030d93a  sb          $s0, -0x26C6($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957370), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x197210u, 0x197218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197218u;
label_197218:
    // 0x197218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19721c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x19721Cu;
    SET_GPR_U32(ctx, 31, 0x197224u);
    ctx->pc = 0x197220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19721Cu;
    // 0x197220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x19721Cu, 0x197224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197224u;
label_197224:
    // 0x197224: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x197224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x197228: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x197228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19722c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19722cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197230: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x197230u;
    SET_GPR_U32(ctx, 31, 0x197238u);
    ctx->pc = 0x197234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197230u;
    // 0x197234: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x197230u, 0x197238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197238u;
label_197238:
    // 0x197238: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x197238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19723c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19723cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197240: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x197240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197244: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x197244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197248: 0x3e00008  jr          $ra
    ctx->pc = 0x197248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197248u;
        // 0x19724c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197250u;
}
