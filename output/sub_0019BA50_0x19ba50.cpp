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

// Function: sub_0019BA50
// Address: 0x19ba50 - 0x19be20
void sub_0019BA50_0x19ba50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BA50_0x19ba50");
#endif

    switch (ctx->pc) {
        case 0x19ba70u: goto label_19ba70;
        case 0x19ba7cu: goto label_19ba7c;
        case 0x19ba8cu: goto label_19ba8c;
        case 0x19ba94u: goto label_19ba94;
        case 0x19bab0u: goto label_19bab0;
        case 0x19bb64u: goto label_19bb64;
        case 0x19bbacu: goto label_19bbac;
        case 0x19bbc8u: goto label_19bbc8;
        case 0x19bc5cu: goto label_19bc5c;
        case 0x19bcc0u: goto label_19bcc0;
        case 0x19bd58u: goto label_19bd58;
        case 0x19bdc4u: goto label_19bdc4;
        case 0x19bdd4u: goto label_19bdd4;
        case 0x19bde4u: goto label_19bde4;
        case 0x19bdecu: goto label_19bdec;
        case 0x19be00u: goto label_19be00;
        default: break;
    }

    ctx->pc = 0x19ba50u;

    // 0x19ba50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x19ba50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19ba54: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19ba54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19ba58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19ba58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19ba5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19ba5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19ba60: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19ba60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19ba64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19ba68: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x19BA68u;
    SET_GPR_U32(ctx, 31, 0x19BA70u);
    ctx->pc = 0x19BA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BA68u;
    // 0x19ba6c: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x19BA68u, 0x19BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA70u;
label_19ba70:
    // 0x19ba70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba74: 0xc047600  jal         func_11D800
    ctx->pc = 0x19BA74u;
    SET_GPR_U32(ctx, 31, 0x19BA7Cu);
    ctx->pc = 0x19BA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BA74u;
    // 0x19ba78: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x19BA74u, 0x19BA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA7Cu;
label_19ba7c:
    // 0x19ba7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ba7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba80: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x19ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x19ba84: 0xc04760c  jal         func_11D830
    ctx->pc = 0x19BA84u;
    SET_GPR_U32(ctx, 31, 0x19BA8Cu);
    ctx->pc = 0x19BA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BA84u;
    // 0x19ba88: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x19BA84u, 0x19BA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA8Cu;
label_19ba8c:
    // 0x19ba8c: 0xc046650  jal         func_119940
    ctx->pc = 0x19BA8Cu;
    SET_GPR_U32(ctx, 31, 0x19BA94u);
    ctx->pc = 0x19BA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BA8Cu;
    // 0x19ba90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x19BA8Cu, 0x19BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA94u;
label_19ba94:
    // 0x19ba94: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x19ba94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19ba98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19ba98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19ba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19baa0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x19baa0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x19baa4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x19baa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19baa8: 0xc047618  jal         func_11D860
    ctx->pc = 0x19BAA8u;
    SET_GPR_U32(ctx, 31, 0x19BAB0u);
    ctx->pc = 0x19BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BAA8u;
    // 0x19baac: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x19BAA8u, 0x19BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BAB0u;
label_19bab0:
    // 0x19bab0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x19bab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19bab4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19bab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19bab8: 0xa025d938  sb          $a1, -0x26C8($at)
    ctx->pc = 0x19bab8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19babc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19babcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19bac0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19bac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19bac4: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x19bac4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x19bac8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19bac8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19bacc: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x19baccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x19bad0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19bad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19bad4: 0x240901c0  addiu       $t1, $zero, 0x1C0
    ctx->pc = 0x19bad4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x19bad8: 0xa025d939  sb          $a1, -0x26C7($at)
    ctx->pc = 0x19bad8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19badc: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x19badcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19bae0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19bae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19bae4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19bae4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19bae8: 0xa025d93a  sb          $a1, -0x26C6($at)
    ctx->pc = 0x19bae8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19baec: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x19baecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x19baf0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19baf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19baf4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19baf4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19baf8: 0xa025d93b  sb          $a1, -0x26C5($at)
    ctx->pc = 0x19baf8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19bafc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19bafcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb00: 0x8e6f00a0  lw          $t7, 0xA0($s3)
    ctx->pc = 0x19bb00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x19bb04: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x19bb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19bb08: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x19bb08u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19bb0c: 0xdded0008  ld          $t5, 0x8($t7)
    ctx->pc = 0x19bb0cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x19bb10: 0xddec0010  ld          $t4, 0x10($t7)
    ctx->pc = 0x19bb10u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x19bb14: 0xdde30018  ld          $v1, 0x18($t7)
    ctx->pc = 0x19bb14u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x19bb18: 0xfc4e0000  sd          $t6, 0x0($v0)
    ctx->pc = 0x19bb18u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 14));
    // 0x19bb1c: 0xfc4d0008  sd          $t5, 0x8($v0)
    ctx->pc = 0x19bb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 13));
    // 0x19bb20: 0xfc4c0010  sd          $t4, 0x10($v0)
    ctx->pc = 0x19bb20u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 12));
    // 0x19bb24: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19bb24u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19bb28: 0xddee0020  ld          $t6, 0x20($t7)
    ctx->pc = 0x19bb28u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x19bb2c: 0xdded0028  ld          $t5, 0x28($t7)
    ctx->pc = 0x19bb2cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x19bb30: 0xddec0030  ld          $t4, 0x30($t7)
    ctx->pc = 0x19bb30u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x19bb34: 0xdde30038  ld          $v1, 0x38($t7)
    ctx->pc = 0x19bb34u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x19bb38: 0xfc4e0020  sd          $t6, 0x20($v0)
    ctx->pc = 0x19bb38u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 14));
    // 0x19bb3c: 0xfc4d0028  sd          $t5, 0x28($v0)
    ctx->pc = 0x19bb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 13));
    // 0x19bb40: 0xfc4c0030  sd          $t4, 0x30($v0)
    ctx->pc = 0x19bb40u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 12));
    // 0x19bb44: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19bb44u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19bb48: 0xddec0040  ld          $t4, 0x40($t7)
    ctx->pc = 0x19bb48u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x19bb4c: 0xdde30048  ld          $v1, 0x48($t7)
    ctx->pc = 0x19bb4cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x19bb50: 0xfc4c0040  sd          $t4, 0x40($v0)
    ctx->pc = 0x19bb50u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 12));
    // 0x19bb54: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19bb54u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x19bb58: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x19bb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x19bb5c: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19BB5Cu;
    SET_GPR_U32(ctx, 31, 0x19BB64u);
    ctx->pc = 0x19BB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BB5Cu;
    // 0x19bb60: 0xffa90008  sd          $t1, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19BB5Cu, 0x19BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BB64u;
label_19bb64:
    // 0x19bb64: 0x866310b8  lh          $v1, 0x10B8($s3)
    ctx->pc = 0x19bb64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4280)));
    // 0x19bb68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19bb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19bb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19bb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb74: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19bb74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19bb78: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x19bb78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19bb7c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19bb7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb80: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x19bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x19bb84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19bb88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19bb8c: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x19bb8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x19bb90: 0xaf9091e0  sw          $s0, -0x6E20($gp)
    ctx->pc = 0x19bb90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 16));
    // 0x19bb94: 0x866210b8  lh          $v0, 0x10B8($s3)
    ctx->pc = 0x19bb94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4280)));
    // 0x19bb98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19bb9c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x19bb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x19bba0: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x19bba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x19bba4: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19BBA4u;
    SET_GPR_U32(ctx, 31, 0x19BBACu);
    ctx->pc = 0x19BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BBA4u;
    // 0x19bba8: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19BBA4u, 0x19BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BBACu;
label_19bbac:
    // 0x19bbac: 0x866910b6  lh          $t1, 0x10B6($s3)
    ctx->pc = 0x19bbacu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4278)));
    // 0x19bbb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19bbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bbb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19bbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bbb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19bbb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bbbc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19bbbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19bbc0: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19BBC0u;
    SET_GPR_U32(ctx, 31, 0x19BBC8u);
    ctx->pc = 0x19BBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BBC0u;
    // 0x19bbc4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19BBC0u, 0x19BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BBC8u;
label_19bbc8:
    // 0x19bbc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19bbc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bbcc: 0x866310aa  lh          $v1, 0x10AA($s3)
    ctx->pc = 0x19bbccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4266)));
    // 0x19bbd0: 0x866210a8  lh          $v0, 0x10A8($s3)
    ctx->pc = 0x19bbd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4264)));
    // 0x19bbd4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x19bbd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19bbd8: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x19BBD8u;
    {
        const bool branch_taken_0x19bbd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bbd8) {
            ctx->pc = 0x19BCC4u;
            goto label_19bcc4;
        }
    }
    ctx->pc = 0x19BBE0u;
    // 0x19bbe0: 0x866210b8  lh          $v0, 0x10B8($s3)
    ctx->pc = 0x19bbe0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4280)));
    // 0x19bbe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19bbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bbe8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19bbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bbec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19bbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bbf0: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x19bbf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x19bbf4: 0x27a8006e  addiu       $t0, $sp, 0x6E
    ctx->pc = 0x19bbf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x19bbf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19bbfc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x19bbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x19bc00: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x19bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x19bc04: 0x8c4b0000  lw          $t3, 0x0($v0)
    ctx->pc = 0x19bc04u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19bc08: 0xdd6a0000  ld          $t2, 0x0($t3)
    ctx->pc = 0x19bc08u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x19bc0c: 0xdd690008  ld          $t1, 0x8($t3)
    ctx->pc = 0x19bc0cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x19bc10: 0xdd630010  ld          $v1, 0x10($t3)
    ctx->pc = 0x19bc10u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x19bc14: 0xdd620018  ld          $v0, 0x18($t3)
    ctx->pc = 0x19bc14u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x19bc18: 0xfe2a0000  sd          $t2, 0x0($s1)
    ctx->pc = 0x19bc18u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 10));
    // 0x19bc1c: 0xfe290008  sd          $t1, 0x8($s1)
    ctx->pc = 0x19bc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 9));
    // 0x19bc20: 0xfe230010  sd          $v1, 0x10($s1)
    ctx->pc = 0x19bc20u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 3));
    // 0x19bc24: 0xfe220018  sd          $v0, 0x18($s1)
    ctx->pc = 0x19bc24u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 2));
    // 0x19bc28: 0xdd6a0020  ld          $t2, 0x20($t3)
    ctx->pc = 0x19bc28u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 11), 32)));
    // 0x19bc2c: 0xdd690028  ld          $t1, 0x28($t3)
    ctx->pc = 0x19bc2cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 11), 40)));
    // 0x19bc30: 0xdd630030  ld          $v1, 0x30($t3)
    ctx->pc = 0x19bc30u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x19bc34: 0xdd620038  ld          $v0, 0x38($t3)
    ctx->pc = 0x19bc34u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 11), 56)));
    // 0x19bc38: 0xfe2a0020  sd          $t2, 0x20($s1)
    ctx->pc = 0x19bc38u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 10));
    // 0x19bc3c: 0xfe290028  sd          $t1, 0x28($s1)
    ctx->pc = 0x19bc3cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 9));
    // 0x19bc40: 0xfe230030  sd          $v1, 0x30($s1)
    ctx->pc = 0x19bc40u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 48), GPR_U64(ctx, 3));
    // 0x19bc44: 0xfe220038  sd          $v0, 0x38($s1)
    ctx->pc = 0x19bc44u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 2));
    // 0x19bc48: 0xdd630040  ld          $v1, 0x40($t3)
    ctx->pc = 0x19bc48u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 11), 64)));
    // 0x19bc4c: 0xdd620048  ld          $v0, 0x48($t3)
    ctx->pc = 0x19bc4cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 11), 72)));
    // 0x19bc50: 0xfe230040  sd          $v1, 0x40($s1)
    ctx->pc = 0x19bc50u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 3));
    // 0x19bc54: 0xc05bdd0  jal         func_16F740
    ctx->pc = 0x19BC54u;
    SET_GPR_U32(ctx, 31, 0x19BC5Cu);
    ctx->pc = 0x19BC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BC54u;
    // 0x19bc58: 0xfe220048  sd          $v0, 0x48($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 72), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F740u, 0x19BC54u, 0x19BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC5Cu;
label_19bc5c:
    // 0x19bc5c: 0x866510aa  lh          $a1, 0x10AA($s3)
    ctx->pc = 0x19bc5cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4266)));
    // 0x19bc60: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x19bc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x19bc64: 0x866310a8  lh          $v1, 0x10A8($s3)
    ctx->pc = 0x19bc64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4264)));
    // 0x19bc68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19bc68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc6c: 0x87a2006e  lh          $v0, 0x6E($sp)
    ctx->pc = 0x19bc6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x19bc70: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19bc70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19bc74: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x19bc74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc78: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x19bc78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bc7c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19bc7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc80: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x19bc80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x19bc84: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x19bc84u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19bc88: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x19bc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x19bc8c: 0x87a2006c  lh          $v0, 0x6C($sp)
    ctx->pc = 0x19bc8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x19bc90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19bc94: 0x1812  mflo        $v1
    ctx->pc = 0x19bc94u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x19bc98: 0x2463ff00  addiu       $v1, $v1, -0x100
    ctx->pc = 0x19bc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967040));
    // 0x19bc9c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x19bc9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19bca0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19bca0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19bca4: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x19bca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19bca8: 0x51023  negu        $v0, $a1
    ctx->pc = 0x19bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x19bcac: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x19bcacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19bcb0: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x19bcb0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19bcb4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19bcb4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19bcb8: 0xc05b674  jal         func_16D9D0
    ctx->pc = 0x19BCB8u;
    SET_GPR_U32(ctx, 31, 0x19BCC0u);
    ctx->pc = 0x19BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BCB8u;
    // 0x19bcbc: 0xb5c3f  dsra32      $t3, $t3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D9D0u, 0x19BCB8u, 0x19BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BCC0u;
label_19bcc0:
    // 0x19bcc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19bcc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bcc4:
    // 0x19bcc4: 0x866310ac  lh          $v1, 0x10AC($s3)
    ctx->pc = 0x19bcc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4268)));
    // 0x19bcc8: 0x866210a8  lh          $v0, 0x10A8($s3)
    ctx->pc = 0x19bcc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4264)));
    // 0x19bccc: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x19bcccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19bcd0: 0x1020003e  beqz        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x19BCD0u;
    {
        const bool branch_taken_0x19bcd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BCD0u;
        // 0x19bcd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bcd0) {
            ctx->pc = 0x19BDCCu;
            goto label_19bdcc;
        }
    }
    ctx->pc = 0x19BCD8u;
    // 0x19bcd8: 0x866210b8  lh          $v0, 0x10B8($s3)
    ctx->pc = 0x19bcd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4280)));
    // 0x19bcdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19bcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19bce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19bce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bce8: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x19bce8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x19bcec: 0x27a8006e  addiu       $t0, $sp, 0x6E
    ctx->pc = 0x19bcecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x19bcf0: 0x26320050  addiu       $s2, $s1, 0x50
    ctx->pc = 0x19bcf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x19bcf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19bcf8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x19bcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x19bcfc: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x19bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x19bd00: 0x8c4b0000  lw          $t3, 0x0($v0)
    ctx->pc = 0x19bd00u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19bd04: 0xdd6a0000  ld          $t2, 0x0($t3)
    ctx->pc = 0x19bd04u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x19bd08: 0xdd690008  ld          $t1, 0x8($t3)
    ctx->pc = 0x19bd08u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x19bd0c: 0xdd630010  ld          $v1, 0x10($t3)
    ctx->pc = 0x19bd0cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x19bd10: 0xdd620018  ld          $v0, 0x18($t3)
    ctx->pc = 0x19bd10u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x19bd14: 0xfe2a0000  sd          $t2, 0x0($s1)
    ctx->pc = 0x19bd14u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 10));
    // 0x19bd18: 0xfe290008  sd          $t1, 0x8($s1)
    ctx->pc = 0x19bd18u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 9));
    // 0x19bd1c: 0xfe230010  sd          $v1, 0x10($s1)
    ctx->pc = 0x19bd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 3));
    // 0x19bd20: 0xfe220018  sd          $v0, 0x18($s1)
    ctx->pc = 0x19bd20u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 2));
    // 0x19bd24: 0xdd6a0020  ld          $t2, 0x20($t3)
    ctx->pc = 0x19bd24u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 11), 32)));
    // 0x19bd28: 0xdd690028  ld          $t1, 0x28($t3)
    ctx->pc = 0x19bd28u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 11), 40)));
    // 0x19bd2c: 0xdd630030  ld          $v1, 0x30($t3)
    ctx->pc = 0x19bd2cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x19bd30: 0xdd620038  ld          $v0, 0x38($t3)
    ctx->pc = 0x19bd30u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 11), 56)));
    // 0x19bd34: 0xfe2a0020  sd          $t2, 0x20($s1)
    ctx->pc = 0x19bd34u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 10));
    // 0x19bd38: 0xfe290028  sd          $t1, 0x28($s1)
    ctx->pc = 0x19bd38u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 9));
    // 0x19bd3c: 0xfe230030  sd          $v1, 0x30($s1)
    ctx->pc = 0x19bd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 48), GPR_U64(ctx, 3));
    // 0x19bd40: 0xfe220038  sd          $v0, 0x38($s1)
    ctx->pc = 0x19bd40u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 2));
    // 0x19bd44: 0xdd630040  ld          $v1, 0x40($t3)
    ctx->pc = 0x19bd44u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 11), 64)));
    // 0x19bd48: 0xdd620048  ld          $v0, 0x48($t3)
    ctx->pc = 0x19bd48u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 11), 72)));
    // 0x19bd4c: 0xfe230040  sd          $v1, 0x40($s1)
    ctx->pc = 0x19bd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 3));
    // 0x19bd50: 0xc05bdd0  jal         func_16F740
    ctx->pc = 0x19BD50u;
    SET_GPR_U32(ctx, 31, 0x19BD58u);
    ctx->pc = 0x19BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BD50u;
    // 0x19bd54: 0xfe220048  sd          $v0, 0x48($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 72), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F740u, 0x19BD50u, 0x19BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD58u;
label_19bd58:
    // 0x19bd58: 0x866210ac  lh          $v0, 0x10AC($s3)
    ctx->pc = 0x19bd58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4268)));
    // 0x19bd5c: 0x866510a8  lh          $a1, 0x10A8($s3)
    ctx->pc = 0x19bd5cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4264)));
    // 0x19bd60: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x19bd60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19bd64: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x19bd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19bd68: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19bd68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19bd6c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19BD6Cu;
    {
        const bool branch_taken_0x19bd6c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x19bd6c) {
            ctx->pc = 0x19BD78u;
            goto label_19bd78;
        }
    }
    ctx->pc = 0x19BD74u;
    // 0x19bd74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19bd74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19bd78:
    // 0x19bd78: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x19bd78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19bd7c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19bd80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19bd80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19bd84: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x19bd84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19bd88: 0x23200  sll         $a2, $v0, 8
    ctx->pc = 0x19bd88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19bd8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bd90: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x19bd90u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19bd94: 0x87a2006e  lh          $v0, 0x6E($sp)
    ctx->pc = 0x19bd94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x19bd98: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x19bd98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bd9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19bd9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bda0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19bda0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19bda4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19bda4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bda8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19bda8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bdac: 0x1812  mflo        $v1
    ctx->pc = 0x19bdacu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x19bdb0: 0xa7a3006c  sh          $v1, 0x6C($sp)
    ctx->pc = 0x19bdb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 3));
    // 0x19bdb4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x19bdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x19bdb8: 0x87ab006c  lh          $t3, 0x6C($sp)
    ctx->pc = 0x19bdb8u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x19bdbc: 0xc05b674  jal         func_16D9D0
    ctx->pc = 0x19BDBCu;
    SET_GPR_U32(ctx, 31, 0x19BDC4u);
    ctx->pc = 0x19BDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BDBCu;
    // 0x19bdc0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D9D0u, 0x19BDBCu, 0x19BDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BDC4u;
label_19bdc4:
    // 0x19bdc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19bdc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bdc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19bdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19bdcc:
    // 0x19bdcc: 0xc066d58  jal         func_19B560
    ctx->pc = 0x19BDCCu;
    SET_GPR_U32(ctx, 31, 0x19BDD4u);
    ctx->pc = 0x19B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B560u, 0x19BDCCu, 0x19BDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BDD4u;
label_19bdd4:
    // 0x19bdd4: 0x266400a4  addiu       $a0, $s3, 0xA4
    ctx->pc = 0x19bdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 164));
    // 0x19bdd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19bdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bddc: 0xc067380  jal         func_19CE00
    ctx->pc = 0x19BDDCu;
    SET_GPR_U32(ctx, 31, 0x19BDE4u);
    ctx->pc = 0x19BDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BDDCu;
    // 0x19bde0: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CE00u, 0x19BDDCu, 0x19BDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BDE4u;
label_19bde4:
    // 0x19bde4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x19BDE4u;
    SET_GPR_U32(ctx, 31, 0x19BDECu);
    ctx->pc = 0x19BDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BDE4u;
    // 0x19bde8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x19BDE4u, 0x19BDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BDECu;
label_19bdec:
    // 0x19bdec: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19bdecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19bdf0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19bdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19bdf4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19bdf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bdf8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x19BDF8u;
    SET_GPR_U32(ctx, 31, 0x19BE00u);
    ctx->pc = 0x19BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BDF8u;
    // 0x19bdfc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x19BDF8u, 0x19BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE00u;
label_19be00:
    // 0x19be00: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19be00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be04: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19be04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19be08: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19be08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19be0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19be0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19be10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19be10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19be14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19be14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19be18: 0x3e00008  jr          $ra
    ctx->pc = 0x19BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE18u;
        // 0x19be1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BE20u;
}
