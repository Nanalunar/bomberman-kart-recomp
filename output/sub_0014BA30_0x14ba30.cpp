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

// Function: sub_0014BA30
// Address: 0x14ba30 - 0x14bed0
void sub_0014BA30_0x14ba30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BA30_0x14ba30");
#endif

    switch (ctx->pc) {
        case 0x14ba5cu: goto label_14ba5c;
        case 0x14ba6cu: goto label_14ba6c;
        case 0x14ba80u: goto label_14ba80;
        case 0x14ba88u: goto label_14ba88;
        case 0x14ba94u: goto label_14ba94;
        case 0x14babcu: goto label_14babc;
        case 0x14bac4u: goto label_14bac4;
        case 0x14baecu: goto label_14baec;
        case 0x14baf4u: goto label_14baf4;
        case 0x14bb04u: goto label_14bb04;
        case 0x14bb0cu: goto label_14bb0c;
        case 0x14bb28u: goto label_14bb28;
        case 0x14bb44u: goto label_14bb44;
        case 0x14bb58u: goto label_14bb58;
        case 0x14bb74u: goto label_14bb74;
        case 0x14bb94u: goto label_14bb94;
        case 0x14bb9cu: goto label_14bb9c;
        case 0x14bba4u: goto label_14bba4;
        case 0x14bbc0u: goto label_14bbc0;
        case 0x14bbd4u: goto label_14bbd4;
        case 0x14bbf0u: goto label_14bbf0;
        case 0x14bc10u: goto label_14bc10;
        case 0x14bc1cu: goto label_14bc1c;
        case 0x14bc30u: goto label_14bc30;
        case 0x14bc38u: goto label_14bc38;
        case 0x14bc40u: goto label_14bc40;
        case 0x14bc48u: goto label_14bc48;
        case 0x14bc64u: goto label_14bc64;
        case 0x14bc80u: goto label_14bc80;
        case 0x14bc94u: goto label_14bc94;
        case 0x14bcb0u: goto label_14bcb0;
        case 0x14bcd0u: goto label_14bcd0;
        case 0x14bcd8u: goto label_14bcd8;
        case 0x14bce0u: goto label_14bce0;
        case 0x14bcfcu: goto label_14bcfc;
        case 0x14bd10u: goto label_14bd10;
        case 0x14bd2cu: goto label_14bd2c;
        case 0x14bd4cu: goto label_14bd4c;
        case 0x14bd58u: goto label_14bd58;
        case 0x14bd6cu: goto label_14bd6c;
        case 0x14bd74u: goto label_14bd74;
        case 0x14bd7cu: goto label_14bd7c;
        case 0x14bd88u: goto label_14bd88;
        case 0x14bda0u: goto label_14bda0;
        case 0x14bdb4u: goto label_14bdb4;
        case 0x14bdd0u: goto label_14bdd0;
        case 0x14bdfcu: goto label_14bdfc;
        case 0x14be18u: goto label_14be18;
        case 0x14be48u: goto label_14be48;
        case 0x14be54u: goto label_14be54;
        case 0x14be60u: goto label_14be60;
        case 0x14be78u: goto label_14be78;
        case 0x14be90u: goto label_14be90;
        case 0x14beacu: goto label_14beac;
        default: break;
    }

    ctx->pc = 0x14ba30u;

    // 0x14ba30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14ba30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14ba34: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x14ba34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x14ba38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14ba38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14ba3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14ba3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14ba40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14ba40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14ba44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14ba44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14ba48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14ba48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ba4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14ba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14ba50: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14ba50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14ba54: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x14BA54u;
    SET_GPR_U32(ctx, 31, 0x14BA5Cu);
    ctx->pc = 0x14BA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BA54u;
    // 0x14ba58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x14BA54u, 0x14BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA5Cu;
label_14ba5c:
    // 0x14ba5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14ba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ba60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14ba60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ba64: 0xc040454  jal         func_101150
    ctx->pc = 0x14BA64u;
    SET_GPR_U32(ctx, 31, 0x14BA6Cu);
    ctx->pc = 0x14BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BA64u;
    // 0x14ba68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x14BA64u, 0x14BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA6Cu;
label_14ba6c:
    // 0x14ba6c: 0x3c024108  lui         $v0, 0x4108
    ctx->pc = 0x14ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16648 << 16));
    // 0x14ba70: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x14ba70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x14ba74: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14ba74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14ba78: 0xc057d0c  jal         func_15F430
    ctx->pc = 0x14BA78u;
    SET_GPR_U32(ctx, 31, 0x14BA80u);
    ctx->pc = 0x14BA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BA78u;
    // 0x14ba7c: 0x26050610  addiu       $a1, $s0, 0x610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F430u, 0x14BA78u, 0x14BA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA80u;
label_14ba80:
    // 0x14ba80: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x14BA80u;
    SET_GPR_U32(ctx, 31, 0x14BA88u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x14BA80u, 0x14BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA88u;
label_14ba88:
    // 0x14ba88: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x14ba88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x14ba8c: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x14BA8Cu;
    SET_GPR_U32(ctx, 31, 0x14BA94u);
    ctx->pc = 0x14BA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BA8Cu;
    // 0x14ba90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x14BA8Cu, 0x14BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA94u;
label_14ba94:
    // 0x14ba94: 0x8e030464  lw          $v1, 0x464($s0)
    ctx->pc = 0x14ba94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14ba98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14ba98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ba9c: 0x641804  sllv        $v1, $a0, $v1
    ctx->pc = 0x14ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x14baa0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x14baa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x14baa4: 0xae020620  sw          $v0, 0x620($s0)
    ctx->pc = 0x14baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1568), GPR_U32(ctx, 2));
    // 0x14baa8: 0x8e020620  lw          $v0, 0x620($s0)
    ctx->pc = 0x14baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1568)));
    // 0x14baac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BAACu;
    {
        const bool branch_taken_0x14baac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14baac) {
            ctx->pc = 0x14BABCu;
            goto label_14babc;
        }
    }
    ctx->pc = 0x14BAB4u;
    // 0x14bab4: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x14BAB4u;
    {
        const bool branch_taken_0x14bab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAB4u;
        // 0x14bab8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bab4) {
            ctx->pc = 0x14BEACu;
            goto label_14beac;
        }
    }
    ctx->pc = 0x14BABCu;
label_14babc:
    // 0x14babc: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x14BABCu;
    SET_GPR_U32(ctx, 31, 0x14BAC4u);
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x14BABCu, 0x14BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BAC4u;
label_14bac4:
    // 0x14bac4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x14bac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14bac8: 0x104300aa  beq         $v0, $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x14BAC8u;
    {
        const bool branch_taken_0x14bac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x14BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAC8u;
        // 0x14bacc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bac8) {
            ctx->pc = 0x14BD74u;
            goto label_14bd74;
        }
    }
    ctx->pc = 0x14BAD0u;
    // 0x14bad0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x14bad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14bad4: 0x104300a7  beq         $v0, $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x14BAD4u;
    {
        const bool branch_taken_0x14bad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x14BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAD4u;
        // 0x14bad8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bad4) {
            ctx->pc = 0x14BD74u;
            goto label_14bd74;
        }
    }
    ctx->pc = 0x14BADCu;
    // 0x14badc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BADCu;
    {
        const bool branch_taken_0x14badc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14badc) {
            ctx->pc = 0x14BAECu;
            goto label_14baec;
        }
    }
    ctx->pc = 0x14BAE4u;
    // 0x14bae4: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x14BAE4u;
    {
        const bool branch_taken_0x14bae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAE4u;
        // 0x14bae8: 0xae120484  sw          $s2, 0x484($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1156), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bae4) {
            ctx->pc = 0x14BE7Cu;
            goto label_14be7c;
        }
    }
    ctx->pc = 0x14BAECu;
label_14baec:
    // 0x14baec: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x14BAECu;
    SET_GPR_U32(ctx, 31, 0x14BAF4u);
    ctx->pc = 0x14BAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BAECu;
    // 0x14baf0: 0x8e040464  lw          $a0, 0x464($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x14BAECu, 0x14BAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BAF4u;
label_14baf4:
    // 0x14baf4: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x14BAF4u;
    {
        const bool branch_taken_0x14baf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAF4u;
        // 0x14baf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14baf4) {
            ctx->pc = 0x14BC38u;
            goto label_14bc38;
        }
    }
    ctx->pc = 0x14BAFCu;
    // 0x14bafc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x14BAFCu;
    SET_GPR_U32(ctx, 31, 0x14BB04u);
    ctx->pc = 0x14BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BAFCu;
    // 0x14bb00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x14BAFCu, 0x14BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BB04u;
label_14bb04:
    // 0x14bb04: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14BB04u;
    SET_GPR_U32(ctx, 31, 0x14BB0Cu);
    ctx->pc = 0x14BB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BB04u;
    // 0x14bb08: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14BB04u, 0x14BB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BB0Cu;
label_14bb0c:
    // 0x14bb0c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14bb0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x14bb10: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x14bb10u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x14bb14: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x14bb14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x14bb18: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x14BB18u;
    {
        const bool branch_taken_0x14bb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bb18) {
            ctx->pc = 0x14BB9Cu;
            goto label_14bb9c;
        }
    }
    ctx->pc = 0x14BB20u;
    // 0x14bb20: 0xc046658  jal         func_119960
    ctx->pc = 0x14BB20u;
    SET_GPR_U32(ctx, 31, 0x14BB28u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14BB20u, 0x14BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BB28u;
label_14bb28:
    // 0x14bb28: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bb28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14bb2c: 0x24037ce0  addiu       $v1, $zero, 0x7CE0
    ctx->pc = 0x14bb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31968));
    // 0x14bb30: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14bb30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bb34: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bb38: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x14bb38u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bb3c: 0xc046778  jal         func_119DE0
    ctx->pc = 0x14BB3Cu;
    SET_GPR_U32(ctx, 31, 0x14BB44u);
    ctx->pc = 0x14BB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BB3Cu;
    // 0x14bb40: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x14BB3Cu, 0x14BB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BB44u;
label_14bb44:
    // 0x14bb44: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bb48: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x14bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x14bb4c: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x14bb4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bb50: 0xc04665c  jal         func_119970
    ctx->pc = 0x14BB50u;
    SET_GPR_U32(ctx, 31, 0x14BB58u);
    ctx->pc = 0x14BB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BB50u;
    // 0x14bb54: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14BB50u, 0x14BB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BB58u;
label_14bb58:
    // 0x14bb58: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bb58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14bb5c: 0x34038780  ori         $v1, $zero, 0x8780
    ctx->pc = 0x14bb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34688);
    // 0x14bb60: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14bb60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bb64: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bb68: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x14bb68u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bb6c: 0xc046784  jal         func_119E10
    ctx->pc = 0x14BB6Cu;
    SET_GPR_U32(ctx, 31, 0x14BB74u);
    ctx->pc = 0x14BB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BB6Cu;
    // 0x14bb70: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x14BB6Cu, 0x14BB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BB74u;
label_14bb74:
    // 0x14bb74: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bb78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14bb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bb7c: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x14bb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x14bb80: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14bb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bb84: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x14bb84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14bb88: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14bb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bb8c: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x14BB8Cu;
    SET_GPR_U32(ctx, 31, 0x14BB94u);
    ctx->pc = 0x14BB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BB8Cu;
    // 0x14bb90: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x14BB8Cu, 0x14BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BB94u;
label_14bb94:
    // 0x14bb94: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x14BB94u;
    {
        const bool branch_taken_0x14bb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BB94u;
        // 0x14bb98: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bb94) {
            ctx->pc = 0x14BC14u;
            goto label_14bc14;
        }
    }
    ctx->pc = 0x14BB9Cu;
label_14bb9c:
    // 0x14bb9c: 0xc046658  jal         func_119960
    ctx->pc = 0x14BB9Cu;
    SET_GPR_U32(ctx, 31, 0x14BBA4u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14BB9Cu, 0x14BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BBA4u;
label_14bba4:
    // 0x14bba4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bba4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14bba8: 0x34038500  ori         $v1, $zero, 0x8500
    ctx->pc = 0x14bba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34048);
    // 0x14bbac: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14bbacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bbb0: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bbb4: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x14bbb4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bbb8: 0xc046778  jal         func_119DE0
    ctx->pc = 0x14BBB8u;
    SET_GPR_U32(ctx, 31, 0x14BBC0u);
    ctx->pc = 0x14BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BBB8u;
    // 0x14bbbc: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x14BBB8u, 0x14BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BBC0u;
label_14bbc0:
    // 0x14bbc0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bbc4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x14bbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x14bbc8: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x14bbc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bbcc: 0xc04665c  jal         func_119970
    ctx->pc = 0x14BBCCu;
    SET_GPR_U32(ctx, 31, 0x14BBD4u);
    ctx->pc = 0x14BBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BBCCu;
    // 0x14bbd0: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14BBCCu, 0x14BBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BBD4u;
label_14bbd4:
    // 0x14bbd4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bbd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14bbd8: 0x340380a0  ori         $v1, $zero, 0x80A0
    ctx->pc = 0x14bbd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32928);
    // 0x14bbdc: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14bbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bbe0: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bbe4: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x14bbe4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bbe8: 0xc046784  jal         func_119E10
    ctx->pc = 0x14BBE8u;
    SET_GPR_U32(ctx, 31, 0x14BBF0u);
    ctx->pc = 0x14BBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BBE8u;
    // 0x14bbec: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x14BBE8u, 0x14BBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BBF0u;
label_14bbf0:
    // 0x14bbf0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14bbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bbf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14bbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bbf8: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x14bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x14bbfc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14bbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bc00: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x14bc00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14bc04: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14bc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bc08: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x14BC08u;
    SET_GPR_U32(ctx, 31, 0x14BC10u);
    ctx->pc = 0x14BC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BC08u;
    // 0x14bc0c: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x14BC08u, 0x14BC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC10u;
label_14bc10:
    // 0x14bc10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14bc10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14bc14:
    // 0x14bc14: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x14BC14u;
    SET_GPR_U32(ctx, 31, 0x14BC1Cu);
    ctx->pc = 0x14BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BC14u;
    // 0x14bc18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x14BC14u, 0x14BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC1Cu;
label_14bc1c:
    // 0x14bc1c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x14bc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14bc20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14bc20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bc24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x14bc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bc28: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x14BC28u;
    SET_GPR_U32(ctx, 31, 0x14BC30u);
    ctx->pc = 0x14BC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BC28u;
    // 0x14bc2c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x14BC28u, 0x14BC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC30u;
label_14bc30:
    // 0x14bc30: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x14BC30u;
    {
        const bool branch_taken_0x14bc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bc30) {
            ctx->pc = 0x14BE78u;
            goto label_14be78;
        }
    }
    ctx->pc = 0x14BC38u;
label_14bc38:
    // 0x14bc38: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x14BC38u;
    SET_GPR_U32(ctx, 31, 0x14BC40u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x14BC38u, 0x14BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC40u;
label_14bc40:
    // 0x14bc40: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14BC40u;
    SET_GPR_U32(ctx, 31, 0x14BC48u);
    ctx->pc = 0x14BC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BC40u;
    // 0x14bc44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14BC40u, 0x14BC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC48u;
label_14bc48:
    // 0x14bc48: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14bc48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x14bc4c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x14bc4cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x14bc50: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x14bc50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x14bc54: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x14BC54u;
    {
        const bool branch_taken_0x14bc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bc54) {
            ctx->pc = 0x14BCD8u;
            goto label_14bcd8;
        }
    }
    ctx->pc = 0x14BC5Cu;
    // 0x14bc5c: 0xc046658  jal         func_119960
    ctx->pc = 0x14BC5Cu;
    SET_GPR_U32(ctx, 31, 0x14BC64u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14BC5Cu, 0x14BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC64u;
label_14bc64:
    // 0x14bc64: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bc64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14bc68: 0x34038320  ori         $v1, $zero, 0x8320
    ctx->pc = 0x14bc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33568);
    // 0x14bc6c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14bc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bc70: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bc74: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x14bc74u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bc78: 0xc046778  jal         func_119DE0
    ctx->pc = 0x14BC78u;
    SET_GPR_U32(ctx, 31, 0x14BC80u);
    ctx->pc = 0x14BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BC78u;
    // 0x14bc7c: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x14BC78u, 0x14BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC80u;
label_14bc80:
    // 0x14bc80: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14bc80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bc84: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x14bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x14bc88: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x14bc88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bc8c: 0xc04665c  jal         func_119970
    ctx->pc = 0x14BC8Cu;
    SET_GPR_U32(ctx, 31, 0x14BC94u);
    ctx->pc = 0x14BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BC8Cu;
    // 0x14bc90: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14BC8Cu, 0x14BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC94u;
label_14bc94:
    // 0x14bc94: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bc94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14bc98: 0x240377e0  addiu       $v1, $zero, 0x77E0
    ctx->pc = 0x14bc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30688));
    // 0x14bc9c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14bc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bca0: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14bca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bca4: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x14bca4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bca8: 0xc046784  jal         func_119E10
    ctx->pc = 0x14BCA8u;
    SET_GPR_U32(ctx, 31, 0x14BCB0u);
    ctx->pc = 0x14BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BCA8u;
    // 0x14bcac: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x14BCA8u, 0x14BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BCB0u;
label_14bcb0:
    // 0x14bcb0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bcb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14bcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bcb8: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x14bcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x14bcbc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14bcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bcc0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x14bcc0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14bcc4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14bcc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bcc8: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x14BCC8u;
    SET_GPR_U32(ctx, 31, 0x14BCD0u);
    ctx->pc = 0x14BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BCC8u;
    // 0x14bccc: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x14BCC8u, 0x14BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BCD0u;
label_14bcd0:
    // 0x14bcd0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x14BCD0u;
    {
        const bool branch_taken_0x14bcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BCD0u;
        // 0x14bcd4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bcd0) {
            ctx->pc = 0x14BD50u;
            goto label_14bd50;
        }
    }
    ctx->pc = 0x14BCD8u;
label_14bcd8:
    // 0x14bcd8: 0xc046658  jal         func_119960
    ctx->pc = 0x14BCD8u;
    SET_GPR_U32(ctx, 31, 0x14BCE0u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14BCD8u, 0x14BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BCE0u;
label_14bce0:
    // 0x14bce0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bce0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14bce4: 0x24037b00  addiu       $v1, $zero, 0x7B00
    ctx->pc = 0x14bce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31488));
    // 0x14bce8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14bce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bcec: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14bcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bcf0: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x14bcf0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bcf4: 0xc046778  jal         func_119DE0
    ctx->pc = 0x14BCF4u;
    SET_GPR_U32(ctx, 31, 0x14BCFCu);
    ctx->pc = 0x14BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BCF4u;
    // 0x14bcf8: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x14BCF4u, 0x14BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BCFCu;
label_14bcfc:
    // 0x14bcfc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bd00: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x14bd00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x14bd04: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x14bd04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bd08: 0xc04665c  jal         func_119970
    ctx->pc = 0x14BD08u;
    SET_GPR_U32(ctx, 31, 0x14BD10u);
    ctx->pc = 0x14BD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD08u;
    // 0x14bd0c: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14BD08u, 0x14BD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD10u;
label_14bd10:
    // 0x14bd10: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bd10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14bd14: 0x24037e20  addiu       $v1, $zero, 0x7E20
    ctx->pc = 0x14bd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32288));
    // 0x14bd18: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14bd18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bd1c: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bd20: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x14bd20u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bd24: 0xc046784  jal         func_119E10
    ctx->pc = 0x14BD24u;
    SET_GPR_U32(ctx, 31, 0x14BD2Cu);
    ctx->pc = 0x14BD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD24u;
    // 0x14bd28: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x14BD24u, 0x14BD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD2Cu;
label_14bd2c:
    // 0x14bd2c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bd30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14bd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd34: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x14bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x14bd38: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14bd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bd3c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x14bd3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14bd40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14bd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bd44: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x14BD44u;
    SET_GPR_U32(ctx, 31, 0x14BD4Cu);
    ctx->pc = 0x14BD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD44u;
    // 0x14bd48: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x14BD44u, 0x14BD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD4Cu;
label_14bd4c:
    // 0x14bd4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14bd4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14bd50:
    // 0x14bd50: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x14BD50u;
    SET_GPR_U32(ctx, 31, 0x14BD58u);
    ctx->pc = 0x14BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD50u;
    // 0x14bd54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x14BD50u, 0x14BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD58u;
label_14bd58:
    // 0x14bd58: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x14bd58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x14bd5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14bd5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x14bd60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd64: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x14BD64u;
    SET_GPR_U32(ctx, 31, 0x14BD6Cu);
    ctx->pc = 0x14BD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD64u;
    // 0x14bd68: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x14BD64u, 0x14BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD6Cu;
label_14bd6c:
    // 0x14bd6c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x14BD6Cu;
    {
        const bool branch_taken_0x14bd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bd6c) {
            ctx->pc = 0x14BE78u;
            goto label_14be78;
        }
    }
    ctx->pc = 0x14BD74u;
label_14bd74:
    // 0x14bd74: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x14BD74u;
    SET_GPR_U32(ctx, 31, 0x14BD7Cu);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x14BD74u, 0x14BD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD7Cu;
label_14bd7c:
    // 0x14bd7c: 0x8e040464  lw          $a0, 0x464($s0)
    ctx->pc = 0x14bd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bd80: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x14BD80u;
    SET_GPR_U32(ctx, 31, 0x14BD88u);
    ctx->pc = 0x14BD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD80u;
    // 0x14bd84: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x14BD80u, 0x14BD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD88u;
label_14bd88:
    // 0x14bd88: 0x8e040464  lw          $a0, 0x464($s0)
    ctx->pc = 0x14bd88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bd8c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x14bd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14bd90: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x14bd90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14bd94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14bd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bd98: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x14BD98u;
    SET_GPR_U32(ctx, 31, 0x14BDA0u);
    ctx->pc = 0x14BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD98u;
    // 0x14bd9c: 0x43900a  movz        $s2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x14BD98u, 0x14BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BDA0u;
label_14bda0:
    // 0x14bda0: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x14bda0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x14bda4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x14bda4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bda8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x14bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14bdac: 0xc046658  jal         func_119960
    ctx->pc = 0x14BDACu;
    SET_GPR_U32(ctx, 31, 0x14BDB4u);
    ctx->pc = 0x14BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BDACu;
    // 0x14bdb0: 0x43980a  movz        $s3, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14BDACu, 0x14BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BDB4u;
label_14bdb4:
    // 0x14bdb4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bdb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14bdb8: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x14bdb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x14bdbc: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14bdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bdc0: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14bdc4: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x14bdc4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bdc8: 0xc046778  jal         func_119DE0
    ctx->pc = 0x14BDC8u;
    SET_GPR_U32(ctx, 31, 0x14BDD0u);
    ctx->pc = 0x14BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BDC8u;
    // 0x14bdcc: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x14BDC8u, 0x14BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BDD0u;
label_14bdd0:
    // 0x14bdd0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x14bdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14bdd4: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x14bdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x14bdd8: 0x2232023  subu        $a0, $s1, $v1
    ctx->pc = 0x14bdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x14bddc: 0x531823  subu        $v1, $v0, $s3
    ctx->pc = 0x14bddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14bde0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x14bde0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14bde4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x14bde4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14bde8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x14bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x14bdec: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x14bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14bdf0: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x14bdf0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14bdf4: 0xc04665c  jal         func_119970
    ctx->pc = 0x14BDF4u;
    SET_GPR_U32(ctx, 31, 0x14BDFCu);
    ctx->pc = 0x14BDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BDF4u;
    // 0x14bdf8: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14BDF4u, 0x14BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BDFCu;
label_14bdfc:
    // 0x14bdfc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14bdfcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14be00: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x14be00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x14be04: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x14be04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14be08: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14be08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14be0c: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x14be0cu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14be10: 0xc046784  jal         func_119E10
    ctx->pc = 0x14BE10u;
    SET_GPR_U32(ctx, 31, 0x14BE18u);
    ctx->pc = 0x14BE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE10u;
    // 0x14be14: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x14BE10u, 0x14BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE18u;
label_14be18:
    // 0x14be18: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14be18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14be1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14be1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be20: 0x2621823  subu        $v1, $s3, $v0
    ctx->pc = 0x14be20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x14be24: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x14be24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x14be28: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x14be28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x14be2c: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x14be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x14be30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14be30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14be34: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14be34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14be38: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x14be38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14be3c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14be3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14be40: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x14BE40u;
    SET_GPR_U32(ctx, 31, 0x14BE48u);
    ctx->pc = 0x14BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE40u;
    // 0x14be44: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x14BE40u, 0x14BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE48u;
label_14be48:
    // 0x14be48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14be48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be4c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x14BE4Cu;
    SET_GPR_U32(ctx, 31, 0x14BE54u);
    ctx->pc = 0x14BE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE4Cu;
    // 0x14be50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x14BE4Cu, 0x14BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE54u;
label_14be54:
    // 0x14be54: 0x8e040464  lw          $a0, 0x464($s0)
    ctx->pc = 0x14be54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14be58: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x14BE58u;
    SET_GPR_U32(ctx, 31, 0x14BE60u);
    ctx->pc = 0x14BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE58u;
    // 0x14be5c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x14BE58u, 0x14BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE60u;
label_14be60:
    // 0x14be60: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x14be60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x14be64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14be64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be68: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14be68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14be6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x14be6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be70: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x14BE70u;
    SET_GPR_U32(ctx, 31, 0x14BE78u);
    ctx->pc = 0x14BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE70u;
    // 0x14be74: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x14BE70u, 0x14BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE78u;
label_14be78:
    // 0x14be78: 0xae120484  sw          $s2, 0x484($s0)
    ctx->pc = 0x14be78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1156), GPR_U32(ctx, 18));
label_14be7c:
    // 0x14be7c: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14be7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14be80: 0x8e050484  lw          $a1, 0x484($s0)
    ctx->pc = 0x14be80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1156)));
    // 0x14be84: 0x8e1104b4  lw          $s1, 0x4B4($s0)
    ctx->pc = 0x14be84u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1204)));
    // 0x14be88: 0xc051a20  jal         func_146880
    ctx->pc = 0x14BE88u;
    SET_GPR_U32(ctx, 31, 0x14BE90u);
    ctx->pc = 0x14BE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE88u;
    // 0x14be8c: 0x260605e0  addiu       $a2, $s0, 0x5E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x14BE88u, 0x14BE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE90u;
label_14be90:
    // 0x14be90: 0x8e020484  lw          $v0, 0x484($s0)
    ctx->pc = 0x14be90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1156)));
    // 0x14be94: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x14be94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x14be98: 0x8e050620  lw          $a1, 0x620($s0)
    ctx->pc = 0x14be98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1568)));
    // 0x14be9c: 0x26060484  addiu       $a2, $s0, 0x484
    ctx->pc = 0x14be9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1156));
    // 0x14bea0: 0x8e070624  lw          $a3, 0x624($s0)
    ctx->pc = 0x14bea0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1572)));
    // 0x14bea4: 0xc057d2c  jal         func_15F4B0
    ctx->pc = 0x14BEA4u;
    SET_GPR_U32(ctx, 31, 0x14BEACu);
    ctx->pc = 0x14BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BEA4u;
    // 0x14bea8: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F4B0u, 0x14BEA4u, 0x14BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BEACu;
label_14beac:
    // 0x14beac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x14beacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14beb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14beb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14beb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14beb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14beb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14beb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14bebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14bebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14bec0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14bec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14bec4: 0x3e00008  jr          $ra
    ctx->pc = 0x14BEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14BEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BEC4u;
        // 0x14bec8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BECCu;
    // 0x14becc: 0x0  nop
    ctx->pc = 0x14beccu;
    // NOP
    ctx->pc = 0x14bed0u;
}
