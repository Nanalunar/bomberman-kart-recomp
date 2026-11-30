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

// Function: sub_0014EBE0
// Address: 0x14ebe0 - 0x14f3a0
void sub_0014EBE0_0x14ebe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014EBE0_0x14ebe0");
#endif

    switch (ctx->pc) {
        case 0x14ec28u: goto label_14ec28;
        case 0x14ec34u: goto label_14ec34;
        case 0x14ec40u: goto label_14ec40;
        case 0x14ec4cu: goto label_14ec4c;
        case 0x14ec58u: goto label_14ec58;
        case 0x14ec68u: goto label_14ec68;
        case 0x14ec78u: goto label_14ec78;
        case 0x14ec80u: goto label_14ec80;
        case 0x14ec88u: goto label_14ec88;
        case 0x14eca0u: goto label_14eca0;
        case 0x14ecacu: goto label_14ecac;
        case 0x14ecc4u: goto label_14ecc4;
        case 0x14ecd0u: goto label_14ecd0;
        case 0x14ece8u: goto label_14ece8;
        case 0x14ecf0u: goto label_14ecf0;
        case 0x14ecf8u: goto label_14ecf8;
        case 0x14ed00u: goto label_14ed00;
        case 0x14ed08u: goto label_14ed08;
        case 0x14ed14u: goto label_14ed14;
        case 0x14ed30u: goto label_14ed30;
        case 0x14ed58u: goto label_14ed58;
        case 0x14ed90u: goto label_14ed90;
        case 0x14ed98u: goto label_14ed98;
        case 0x14eda0u: goto label_14eda0;
        case 0x14eda8u: goto label_14eda8;
        case 0x14edb0u: goto label_14edb0;
        case 0x14edccu: goto label_14edcc;
        case 0x14edf4u: goto label_14edf4;
        case 0x14ee20u: goto label_14ee20;
        case 0x14ee28u: goto label_14ee28;
        case 0x14ee30u: goto label_14ee30;
        case 0x14ee38u: goto label_14ee38;
        case 0x14ee40u: goto label_14ee40;
        case 0x14ee5cu: goto label_14ee5c;
        case 0x14ee74u: goto label_14ee74;
        case 0x14ee90u: goto label_14ee90;
        case 0x14eeb8u: goto label_14eeb8;
        case 0x14eee4u: goto label_14eee4;
        case 0x14eeecu: goto label_14eeec;
        case 0x14eef4u: goto label_14eef4;
        case 0x14eefcu: goto label_14eefc;
        case 0x14ef24u: goto label_14ef24;
        case 0x14ef34u: goto label_14ef34;
        case 0x14ef70u: goto label_14ef70;
        case 0x14ef78u: goto label_14ef78;
        case 0x14ef94u: goto label_14ef94;
        case 0x14efacu: goto label_14efac;
        case 0x14efc8u: goto label_14efc8;
        case 0x14efdcu: goto label_14efdc;
        case 0x14f014u: goto label_14f014;
        case 0x14f01cu: goto label_14f01c;
        case 0x14f024u: goto label_14f024;
        case 0x14f02cu: goto label_14f02c;
        case 0x14f054u: goto label_14f054;
        case 0x14f068u: goto label_14f068;
        case 0x14f0a0u: goto label_14f0a0;
        case 0x14f0a8u: goto label_14f0a8;
        case 0x14f0b8u: goto label_14f0b8;
        case 0x14f0c0u: goto label_14f0c0;
        case 0x14f0c8u: goto label_14f0c8;
        case 0x14f0d4u: goto label_14f0d4;
        case 0x14f0dcu: goto label_14f0dc;
        case 0x14f0f4u: goto label_14f0f4;
        case 0x14f11cu: goto label_14f11c;
        case 0x14f124u: goto label_14f124;
        case 0x14f160u: goto label_14f160;
        case 0x14f168u: goto label_14f168;
        case 0x14f180u: goto label_14f180;
        case 0x14f1a8u: goto label_14f1a8;
        case 0x14f1b0u: goto label_14f1b0;
        case 0x14f1ecu: goto label_14f1ec;
        case 0x14f1f4u: goto label_14f1f4;
        case 0x14f20cu: goto label_14f20c;
        case 0x14f234u: goto label_14f234;
        case 0x14f23cu: goto label_14f23c;
        case 0x14f278u: goto label_14f278;
        case 0x14f280u: goto label_14f280;
        case 0x14f298u: goto label_14f298;
        case 0x14f2c0u: goto label_14f2c0;
        case 0x14f2c8u: goto label_14f2c8;
        case 0x14f304u: goto label_14f304;
        case 0x14f32cu: goto label_14f32c;
        case 0x14f338u: goto label_14f338;
        case 0x14f348u: goto label_14f348;
        case 0x14f358u: goto label_14f358;
        case 0x14f368u: goto label_14f368;
        case 0x14f378u: goto label_14f378;
        default: break;
    }

    ctx->pc = 0x14ebe0u;

    // 0x14ebe0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x14ebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x14ebe4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14ebe8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14ebe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14ebec: 0x2442d2b0  addiu       $v0, $v0, -0x2D50
    ctx->pc = 0x14ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955696));
    // 0x14ebf0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x14ebf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x14ebf4: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x14ebf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ebf8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x14ebf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x14ebfc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14ebfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14ec00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14ec00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec04: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x14ec04u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x14ec08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14ec08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec0c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x14ec0cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x14ec10: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x14ec10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14ec14: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x14ec14u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x14ec18: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x14ec18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x14ec1c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x14ec1cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x25D2B0u));
    // 0x14ec20: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x14EC20u;
    SET_GPR_U32(ctx, 31, 0x14EC28u);
    ctx->pc = 0x14EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC20u;
    // 0x14ec24: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x14EC20u, 0x14EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC28u;
label_14ec28:
    // 0x14ec28: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14ec28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14ec2c: 0xc046950  jal         func_11A540
    ctx->pc = 0x14EC2Cu;
    SET_GPR_U32(ctx, 31, 0x14EC34u);
    ctx->pc = 0x14EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC2Cu;
    // 0x14ec30: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x14EC2Cu, 0x14EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC34u;
label_14ec34:
    // 0x14ec34: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14ec34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14ec38: 0xc046950  jal         func_11A540
    ctx->pc = 0x14EC38u;
    SET_GPR_U32(ctx, 31, 0x14EC40u);
    ctx->pc = 0x14EC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC38u;
    // 0x14ec3c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x14EC38u, 0x14EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC40u;
label_14ec40:
    // 0x14ec40: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14ec40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14ec44: 0xc046950  jal         func_11A540
    ctx->pc = 0x14EC44u;
    SET_GPR_U32(ctx, 31, 0x14EC4Cu);
    ctx->pc = 0x14EC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC44u;
    // 0x14ec48: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x14EC44u, 0x14EC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC4Cu;
label_14ec4c:
    // 0x14ec4c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x14ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14ec50: 0xc046950  jal         func_11A540
    ctx->pc = 0x14EC50u;
    SET_GPR_U32(ctx, 31, 0x14EC58u);
    ctx->pc = 0x14EC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC50u;
    // 0x14ec54: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x14EC50u, 0x14EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC58u;
label_14ec58:
    // 0x14ec58: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x14EC58u;
    {
        const bool branch_taken_0x14ec58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EC58u;
        // 0x14ec5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ec58) {
            ctx->pc = 0x14ECF0u;
            goto label_14ecf0;
        }
    }
    ctx->pc = 0x14EC60u;
    // 0x14ec60: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14EC60u;
    SET_GPR_U32(ctx, 31, 0x14EC68u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14EC60u, 0x14EC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC68u;
label_14ec68:
    // 0x14ec68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14ec6c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x14ec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x14ec70: 0xc0473a0  jal         func_11CE80
    ctx->pc = 0x14EC70u;
    SET_GPR_U32(ctx, 31, 0x14EC78u);
    ctx->pc = 0x14EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC70u;
    // 0x14ec74: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE80u, 0x14EC70u, 0x14EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC78u;
label_14ec78:
    // 0x14ec78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14ec78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14ec7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ec80:
    // 0x14ec80: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x14EC80u;
    SET_GPR_U32(ctx, 31, 0x14EC88u);
    ctx->pc = 0x14EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC80u;
    // 0x14ec84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x14EC80u, 0x14EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC88u;
label_14ec88:
    // 0x14ec88: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x14ec88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x14ec8c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x14ec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14ec90: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14EC90u;
    {
        const bool branch_taken_0x14ec90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x14EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EC90u;
        // 0x14ec94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ec90) {
            ctx->pc = 0x14ECB4u;
            goto label_14ecb4;
        }
    }
    ctx->pc = 0x14EC98u;
    // 0x14ec98: 0xc051b40  jal         func_146D00
    ctx->pc = 0x14EC98u;
    SET_GPR_U32(ctx, 31, 0x14ECA0u);
    ctx->pc = 0x14EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC98u;
    // 0x14ec9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D00u, 0x14EC98u, 0x14ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECA0u;
label_14eca0:
    // 0x14eca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14eca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eca4: 0xc051b28  jal         func_146CA0
    ctx->pc = 0x14ECA4u;
    SET_GPR_U32(ctx, 31, 0x14ECACu);
    ctx->pc = 0x14ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ECA4u;
    // 0x14eca8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CA0u, 0x14ECA4u, 0x14ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECACu;
label_14ecac:
    // 0x14ecac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14ECACu;
    {
        const bool branch_taken_0x14ecac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECACu;
        // 0x14ecb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ecac) {
            ctx->pc = 0x14ECD0u;
            goto label_14ecd0;
        }
    }
    ctx->pc = 0x14ECB4u;
label_14ecb4:
    // 0x14ecb4: 0x0  nop
    ctx->pc = 0x14ecb4u;
    // NOP
    // 0x14ecb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14ecb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ecbc: 0xc051b40  jal         func_146D00
    ctx->pc = 0x14ECBCu;
    SET_GPR_U32(ctx, 31, 0x14ECC4u);
    ctx->pc = 0x14ECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ECBCu;
    // 0x14ecc0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D00u, 0x14ECBCu, 0x14ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECC4u;
label_14ecc4:
    // 0x14ecc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14ecc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ecc8: 0xc051b28  jal         func_146CA0
    ctx->pc = 0x14ECC8u;
    SET_GPR_U32(ctx, 31, 0x14ECD0u);
    ctx->pc = 0x14ECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ECC8u;
    // 0x14eccc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CA0u, 0x14ECC8u, 0x14ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECD0u;
label_14ecd0:
    // 0x14ecd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14ecd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14ecd4: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x14ecd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x14ecd8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14ECD8u;
    {
        const bool branch_taken_0x14ecd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ecd8) {
            ctx->pc = 0x14EC80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ec80;
        }
    }
    ctx->pc = 0x14ECE0u;
    // 0x14ece0: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x14ECE0u;
    SET_GPR_U32(ctx, 31, 0x14ECE8u);
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x14ECE0u, 0x14ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECE8u;
label_14ece8:
    // 0x14ece8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14ECE8u;
    {
        const bool branch_taken_0x14ece8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECE8u;
        // 0x14ecec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ece8) {
            ctx->pc = 0x14ED28u;
            goto label_14ed28;
        }
    }
    ctx->pc = 0x14ECF0u;
label_14ecf0:
    // 0x14ecf0: 0xc0473a0  jal         func_11CE80
    ctx->pc = 0x14ECF0u;
    SET_GPR_U32(ctx, 31, 0x14ECF8u);
    ctx->pc = 0x11CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE80u, 0x14ECF0u, 0x14ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECF8u;
label_14ecf8:
    // 0x14ecf8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14ecf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ecfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14ecfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14ed00:
    // 0x14ed00: 0xc051b40  jal         func_146D00
    ctx->pc = 0x14ED00u;
    SET_GPR_U32(ctx, 31, 0x14ED08u);
    ctx->pc = 0x14ED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ED00u;
    // 0x14ed04: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D00u, 0x14ED00u, 0x14ED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED08u;
label_14ed08:
    // 0x14ed08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14ed08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed0c: 0xc051b28  jal         func_146CA0
    ctx->pc = 0x14ED0Cu;
    SET_GPR_U32(ctx, 31, 0x14ED14u);
    ctx->pc = 0x14ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ED0Cu;
    // 0x14ed10: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CA0u, 0x14ED0Cu, 0x14ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED14u;
label_14ed14:
    // 0x14ed14: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14ed14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14ed18: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x14ed18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x14ed1c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x14ED1Cu;
    {
        const bool branch_taken_0x14ed1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED1Cu;
        // 0x14ed20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ed1c) {
            ctx->pc = 0x14ED00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ed00;
        }
    }
    ctx->pc = 0x14ED24u;
    // 0x14ed24: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x14ed24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14ed28:
    // 0x14ed28: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14ED28u;
    SET_GPR_U32(ctx, 31, 0x14ED30u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14ED28u, 0x14ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED30u;
label_14ed30:
    // 0x14ed30: 0x3403f1b5  ori         $v1, $zero, 0xF1B5
    ctx->pc = 0x14ed30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61877);
    // 0x14ed34: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x14ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ed38: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14ed38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14ed3c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14ED3Cu;
    {
        const bool branch_taken_0x14ed3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED3Cu;
        // 0x14ed40: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ed3c) {
            ctx->pc = 0x14ED58u;
            goto label_14ed58;
        }
    }
    ctx->pc = 0x14ED44u;
    // 0x14ed44: 0x3c033faa  lui         $v1, 0x3FAA
    ctx->pc = 0x14ed44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16298 << 16));
    // 0x14ed48: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x14ed48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x14ed4c: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x14ed4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x14ed50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14ED50u;
    {
        const bool branch_taken_0x14ed50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED50u;
        // 0x14ed54: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ed50) {
            ctx->pc = 0x14ED60u;
            goto label_14ed60;
        }
    }
    ctx->pc = 0x14ED58u;
label_14ed58:
    // 0x14ed58: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x14ed58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x14ed5c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x14ed5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_14ed60:
    // 0x14ed60: 0x120300d1  beq         $s0, $v1, . + 4 + (0xD1 << 2)
    ctx->pc = 0x14ED60u;
    {
        const bool branch_taken_0x14ed60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x14ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED60u;
        // 0x14ed64: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ed60) {
            ctx->pc = 0x14F0A8u;
            goto label_14f0a8;
        }
    }
    ctx->pc = 0x14ED68u;
    // 0x14ed68: 0x120300cf  beq         $s0, $v1, . + 4 + (0xCF << 2)
    ctx->pc = 0x14ED68u;
    {
        const bool branch_taken_0x14ed68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x14ed68) {
            ctx->pc = 0x14F0A8u;
            goto label_14f0a8;
        }
    }
    ctx->pc = 0x14ED70u;
    // 0x14ed70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14ed70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14ed74: 0x1203002c  beq         $s0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x14ED74u;
    {
        const bool branch_taken_0x14ed74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x14ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED74u;
        // 0x14ed78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ed74) {
            ctx->pc = 0x14EE28u;
            goto label_14ee28;
        }
    }
    ctx->pc = 0x14ED7Cu;
    // 0x14ed7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14ed7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ed80: 0x12040003  beq         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14ED80u;
    {
        const bool branch_taken_0x14ed80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x14ed80) {
            ctx->pc = 0x14ED90u;
            goto label_14ed90;
        }
    }
    ctx->pc = 0x14ED88u;
    // 0x14ed88: 0x1000015e  b           . + 4 + (0x15E << 2)
    ctx->pc = 0x14ED88u;
    {
        const bool branch_taken_0x14ed88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ed88) {
            ctx->pc = 0x14F304u;
            goto label_14f304;
        }
    }
    ctx->pc = 0x14ED90u;
label_14ed90:
    // 0x14ed90: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14ED90u;
    SET_GPR_U32(ctx, 31, 0x14ED98u);
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14ED90u, 0x14ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED98u;
label_14ed98:
    // 0x14ed98: 0xc050900  jal         func_142400
    ctx->pc = 0x14ED98u;
    SET_GPR_U32(ctx, 31, 0x14EDA0u);
    ctx->pc = 0x14ED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ED98u;
    // 0x14ed9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142400u, 0x14ED98u, 0x14EDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EDA0u;
label_14eda0:
    // 0x14eda0: 0xc046658  jal         func_119960
    ctx->pc = 0x14EDA0u;
    SET_GPR_U32(ctx, 31, 0x14EDA8u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14EDA0u, 0x14EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EDA8u;
label_14eda8:
    // 0x14eda8: 0xc04665c  jal         func_119970
    ctx->pc = 0x14EDA8u;
    SET_GPR_U32(ctx, 31, 0x14EDB0u);
    ctx->pc = 0x14EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EDA8u;
    // 0x14edac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14EDA8u, 0x14EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EDB0u;
label_14edb0:
    // 0x14edb0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14edb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14edb4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x14edb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14edb8: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x14edb8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x14edbc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14edbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14edc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14edc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14edc4: 0xc046790  jal         func_119E40
    ctx->pc = 0x14EDC4u;
    SET_GPR_U32(ctx, 31, 0x14EDCCu);
    ctx->pc = 0x14EDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EDC4u;
    // 0x14edc8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14EDC4u, 0x14EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EDCCu;
label_14edcc:
    // 0x14edcc: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14edccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14edd0: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x14edd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x14edd4: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14edd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14edd8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x14edd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x14eddc: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x14eddcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x14ede0: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14ede0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14ede4: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14ede4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14ede8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x14ede8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x14edec: 0xc046690  jal         func_119A40
    ctx->pc = 0x14EDECu;
    SET_GPR_U32(ctx, 31, 0x14EDF4u);
    ctx->pc = 0x14EDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EDECu;
    // 0x14edf0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14EDECu, 0x14EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EDF4u;
label_14edf4:
    // 0x14edf4: 0x3c02451c  lui         $v0, 0x451C
    ctx->pc = 0x14edf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17692 << 16));
    // 0x14edf8: 0x3c034150  lui         $v1, 0x4150
    ctx->pc = 0x14edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16720 << 16));
    // 0x14edfc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x14edfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x14ee00: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14ee00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14ee04: 0x44838000  mtc1        $v1, $f16
    ctx->pc = 0x14ee04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14ee08: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14ee08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14ee0c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x14ee0cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x14ee10: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x14ee10u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x14ee14: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x14ee14u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x14ee18: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14EE18u;
    SET_GPR_U32(ctx, 31, 0x14EE20u);
    ctx->pc = 0x14EE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE18u;
    // 0x14ee1c: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14EE18u, 0x14EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE20u;
label_14ee20:
    // 0x14ee20: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x14EE20u;
    {
        const bool branch_taken_0x14ee20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ee20) {
            ctx->pc = 0x14F304u;
            goto label_14f304;
        }
    }
    ctx->pc = 0x14EE28u;
label_14ee28:
    // 0x14ee28: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14EE28u;
    SET_GPR_U32(ctx, 31, 0x14EE30u);
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14EE28u, 0x14EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE30u;
label_14ee30:
    // 0x14ee30: 0xc050900  jal         func_142400
    ctx->pc = 0x14EE30u;
    SET_GPR_U32(ctx, 31, 0x14EE38u);
    ctx->pc = 0x14EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE30u;
    // 0x14ee34: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142400u, 0x14EE30u, 0x14EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE38u;
label_14ee38:
    // 0x14ee38: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14EE38u;
    SET_GPR_U32(ctx, 31, 0x14EE40u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14EE38u, 0x14EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE40u;
label_14ee40:
    // 0x14ee40: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14ee40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x14ee44: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x14ee44u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x14ee48: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x14ee48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x14ee4c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x14EE4Cu;
    {
        const bool branch_taken_0x14ee4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ee4c) {
            ctx->pc = 0x14EEECu;
            goto label_14eeec;
        }
    }
    ctx->pc = 0x14EE54u;
    // 0x14ee54: 0xc046658  jal         func_119960
    ctx->pc = 0x14EE54u;
    SET_GPR_U32(ctx, 31, 0x14EE5Cu);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14EE54u, 0x14EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE5Cu;
label_14ee5c:
    // 0x14ee5c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EE5Cu;
    {
        const bool branch_taken_0x14ee5c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EE5Cu;
        // 0x14ee60: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ee5c) {
            ctx->pc = 0x14EE6Cu;
            goto label_14ee6c;
        }
    }
    ctx->pc = 0x14EE64u;
    // 0x14ee64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ee68: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14ee68u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14ee6c:
    // 0x14ee6c: 0xc04665c  jal         func_119970
    ctx->pc = 0x14EE6Cu;
    SET_GPR_U32(ctx, 31, 0x14EE74u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14EE6Cu, 0x14EE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE74u;
label_14ee74:
    // 0x14ee74: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14ee74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ee78: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x14ee78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ee7c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14ee7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14ee80: 0x2405ff60  addiu       $a1, $zero, -0xA0
    ctx->pc = 0x14ee80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x14ee84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14ee84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ee88: 0xc046790  jal         func_119E40
    ctx->pc = 0x14EE88u;
    SET_GPR_U32(ctx, 31, 0x14EE90u);
    ctx->pc = 0x14EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE88u;
    // 0x14ee8c: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14EE88u, 0x14EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE90u;
label_14ee90:
    // 0x14ee90: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14ee94: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x14ee94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x14ee98: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14ee98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14ee9c: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x14ee9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x14eea0: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x14eea0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x14eea4: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14eea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14eea8: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14eea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14eeac: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x14eeacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x14eeb0: 0xc046690  jal         func_119A40
    ctx->pc = 0x14EEB0u;
    SET_GPR_U32(ctx, 31, 0x14EEB8u);
    ctx->pc = 0x14EEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EEB0u;
    // 0x14eeb4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14EEB0u, 0x14EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EEB8u;
label_14eeb8:
    // 0x14eeb8: 0x3c0244bb  lui         $v0, 0x44BB
    ctx->pc = 0x14eeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17595 << 16));
    // 0x14eebc: 0x3c034150  lui         $v1, 0x4150
    ctx->pc = 0x14eebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16720 << 16));
    // 0x14eec0: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x14eec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x14eec4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14eec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14eec8: 0x44838000  mtc1        $v1, $f16
    ctx->pc = 0x14eec8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14eecc: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14eeccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14eed0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x14eed0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x14eed4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x14eed4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x14eed8: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x14eed8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x14eedc: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14EEDCu;
    SET_GPR_U32(ctx, 31, 0x14EEE4u);
    ctx->pc = 0x14EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EEDCu;
    // 0x14eee0: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14EEDCu, 0x14EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EEE4u;
label_14eee4:
    // 0x14eee4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x14EEE4u;
    {
        const bool branch_taken_0x14eee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14eee4) {
            ctx->pc = 0x14EF70u;
            goto label_14ef70;
        }
    }
    ctx->pc = 0x14EEECu;
label_14eeec:
    // 0x14eeec: 0xc046658  jal         func_119960
    ctx->pc = 0x14EEECu;
    SET_GPR_U32(ctx, 31, 0x14EEF4u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14EEECu, 0x14EEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EEF4u;
label_14eef4:
    // 0x14eef4: 0xc04665c  jal         func_119970
    ctx->pc = 0x14EEF4u;
    SET_GPR_U32(ctx, 31, 0x14EEFCu);
    ctx->pc = 0x14EEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EEF4u;
    // 0x14eef8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14EEF4u, 0x14EEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EEFCu;
label_14eefc:
    // 0x14eefc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EEFCu;
    {
        const bool branch_taken_0x14eefc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EEFCu;
        // 0x14ef00: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eefc) {
            ctx->pc = 0x14EF0Cu;
            goto label_14ef0c;
        }
    }
    ctx->pc = 0x14EF04u;
    // 0x14ef04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ef04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ef08: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14ef08u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14ef0c:
    // 0x14ef0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14ef0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ef10: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14ef10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14ef14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14ef14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ef18: 0x2406ff90  addiu       $a2, $zero, -0x70
    ctx->pc = 0x14ef18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x14ef1c: 0xc046790  jal         func_119E40
    ctx->pc = 0x14EF1Cu;
    SET_GPR_U32(ctx, 31, 0x14EF24u);
    ctx->pc = 0x14EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EF1Cu;
    // 0x14ef20: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14EF1Cu, 0x14EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EF24u;
label_14ef24:
    // 0x14ef24: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x14ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x14ef28: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x14ef28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x14ef2c: 0xc046690  jal         func_119A40
    ctx->pc = 0x14EF2Cu;
    SET_GPR_U32(ctx, 31, 0x14EF34u);
    ctx->pc = 0x14EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EF2Cu;
    // 0x14ef30: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14EF2Cu, 0x14EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EF34u;
label_14ef34:
    // 0x14ef34: 0x3c0344bb  lui         $v1, 0x44BB
    ctx->pc = 0x14ef34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17595 << 16));
    // 0x14ef38: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14ef38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14ef3c: 0x34648000  ori         $a0, $v1, 0x8000
    ctx->pc = 0x14ef3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x14ef40: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14ef40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14ef44: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14ef48: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14ef48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14ef4c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14ef4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14ef50: 0x44848800  mtc1        $a0, $f17
    ctx->pc = 0x14ef50u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14ef54: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14ef54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14ef58: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14ef58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14ef5c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14ef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14ef60: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14ef60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14ef64: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x14ef64u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x14ef68: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14EF68u;
    SET_GPR_U32(ctx, 31, 0x14EF70u);
    ctx->pc = 0x14EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EF68u;
    // 0x14ef6c: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14EF68u, 0x14EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EF70u;
label_14ef70:
    // 0x14ef70: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14EF70u;
    SET_GPR_U32(ctx, 31, 0x14EF78u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14EF70u, 0x14EF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EF78u;
label_14ef78:
    // 0x14ef78: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14ef78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x14ef7c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x14ef7cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x14ef80: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x14ef80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x14ef84: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x14EF84u;
    {
        const bool branch_taken_0x14ef84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ef84) {
            ctx->pc = 0x14F01Cu;
            goto label_14f01c;
        }
    }
    ctx->pc = 0x14EF8Cu;
    // 0x14ef8c: 0xc046658  jal         func_119960
    ctx->pc = 0x14EF8Cu;
    SET_GPR_U32(ctx, 31, 0x14EF94u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14EF8Cu, 0x14EF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EF94u;
label_14ef94:
    // 0x14ef94: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EF94u;
    {
        const bool branch_taken_0x14ef94 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14EF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF94u;
        // 0x14ef98: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ef94) {
            ctx->pc = 0x14EFA4u;
            goto label_14efa4;
        }
    }
    ctx->pc = 0x14EF9Cu;
    // 0x14ef9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14efa0: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14efa0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14efa4:
    // 0x14efa4: 0xc04665c  jal         func_119970
    ctx->pc = 0x14EFA4u;
    SET_GPR_U32(ctx, 31, 0x14EFACu);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14EFA4u, 0x14EFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EFACu;
label_14efac:
    // 0x14efac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14efacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14efb0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x14efb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14efb4: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x14efb4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x14efb8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14efb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14efbc: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x14efbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x14efc0: 0xc046790  jal         func_119E40
    ctx->pc = 0x14EFC0u;
    SET_GPR_U32(ctx, 31, 0x14EFC8u);
    ctx->pc = 0x14EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EFC0u;
    // 0x14efc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14EFC0u, 0x14EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EFC8u;
label_14efc8:
    // 0x14efc8: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14efc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14efcc: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14efccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14efd0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x14efd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x14efd4: 0xc046690  jal         func_119A40
    ctx->pc = 0x14EFD4u;
    SET_GPR_U32(ctx, 31, 0x14EFDCu);
    ctx->pc = 0x14EFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EFD4u;
    // 0x14efd8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14EFD4u, 0x14EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EFDCu;
label_14efdc:
    // 0x14efdc: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14efdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14efe0: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x14efe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x14efe4: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14efe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14efe8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14efe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14efec: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14efecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14eff0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14eff0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14eff4: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14eff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14eff8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14eff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14effc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x14effcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x14f000: 0x3c0244bb  lui         $v0, 0x44BB
    ctx->pc = 0x14f000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17595 << 16));
    // 0x14f004: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x14f004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x14f008: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14f008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14f00c: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14F00Cu;
    SET_GPR_U32(ctx, 31, 0x14F014u);
    ctx->pc = 0x14F010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F00Cu;
    // 0x14f010: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14F00Cu, 0x14F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F014u;
label_14f014:
    // 0x14f014: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x14F014u;
    {
        const bool branch_taken_0x14f014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f014) {
            ctx->pc = 0x14F304u;
            goto label_14f304;
        }
    }
    ctx->pc = 0x14F01Cu;
label_14f01c:
    // 0x14f01c: 0xc046658  jal         func_119960
    ctx->pc = 0x14F01Cu;
    SET_GPR_U32(ctx, 31, 0x14F024u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14F01Cu, 0x14F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F024u;
label_14f024:
    // 0x14f024: 0xc04665c  jal         func_119970
    ctx->pc = 0x14F024u;
    SET_GPR_U32(ctx, 31, 0x14F02Cu);
    ctx->pc = 0x14F028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F024u;
    // 0x14f028: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14F024u, 0x14F02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F02Cu;
label_14f02c:
    // 0x14f02c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F02Cu;
    {
        const bool branch_taken_0x14f02c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F02Cu;
        // 0x14f030: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f02c) {
            ctx->pc = 0x14F03Cu;
            goto label_14f03c;
        }
    }
    ctx->pc = 0x14F034u;
    // 0x14f034: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f038: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14f038u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14f03c:
    // 0x14f03c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14f03cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f040: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14f040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14f044: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x14f044u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x14f048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14f048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f04c: 0xc046790  jal         func_119E40
    ctx->pc = 0x14F04Cu;
    SET_GPR_U32(ctx, 31, 0x14F054u);
    ctx->pc = 0x14F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F04Cu;
    // 0x14f050: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14F04Cu, 0x14F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F054u;
label_14f054:
    // 0x14f054: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14f054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14f058: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14f058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14f05c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x14f05cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x14f060: 0xc046690  jal         func_119A40
    ctx->pc = 0x14F060u;
    SET_GPR_U32(ctx, 31, 0x14F068u);
    ctx->pc = 0x14F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F060u;
    // 0x14f064: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14F060u, 0x14F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F068u;
label_14f068:
    // 0x14f068: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14f068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14f06c: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x14f06cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x14f070: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14f070u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14f074: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14f074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14f078: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14f078u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14f07c: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14f07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14f080: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14f080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14f084: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14f084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14f088: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x14f088u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x14f08c: 0x3c0244bb  lui         $v0, 0x44BB
    ctx->pc = 0x14f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17595 << 16));
    // 0x14f090: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x14f090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x14f094: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14f094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14f098: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14F098u;
    SET_GPR_U32(ctx, 31, 0x14F0A0u);
    ctx->pc = 0x14F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F098u;
    // 0x14f09c: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14F098u, 0x14F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0A0u;
label_14f0a0:
    // 0x14f0a0: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x14F0A0u;
    {
        const bool branch_taken_0x14f0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f0a0) {
            ctx->pc = 0x14F304u;
            goto label_14f304;
        }
    }
    ctx->pc = 0x14F0A8u;
label_14f0a8:
    // 0x14f0a8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14F0A8u;
    {
        const bool branch_taken_0x14f0a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0A8u;
        // 0x14f0ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f0a8) {
            ctx->pc = 0x14F0C0u;
            goto label_14f0c0;
        }
    }
    ctx->pc = 0x14F0B0u;
    // 0x14f0b0: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14F0B0u;
    SET_GPR_U32(ctx, 31, 0x14F0B8u);
    ctx->pc = 0x14F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F0B0u;
    // 0x14f0b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14F0B0u, 0x14F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0B8u;
label_14f0b8:
    // 0x14f0b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14F0B8u;
    {
        const bool branch_taken_0x14f0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0B8u;
        // 0x14f0bc: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f0b8) {
            ctx->pc = 0x14F0CCu;
            goto label_14f0cc;
        }
    }
    ctx->pc = 0x14F0C0u;
label_14f0c0:
    // 0x14f0c0: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14F0C0u;
    SET_GPR_U32(ctx, 31, 0x14F0C8u);
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14F0C0u, 0x14F0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0C8u;
label_14f0c8:
    // 0x14f0c8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x14f0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_14f0cc:
    // 0x14f0cc: 0xc050900  jal         func_142400
    ctx->pc = 0x14F0CCu;
    SET_GPR_U32(ctx, 31, 0x14F0D4u);
    ctx->pc = 0x142400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142400u, 0x14F0CCu, 0x14F0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0D4u;
label_14f0d4:
    // 0x14f0d4: 0xc046658  jal         func_119960
    ctx->pc = 0x14F0D4u;
    SET_GPR_U32(ctx, 31, 0x14F0DCu);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14F0D4u, 0x14F0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0DCu;
label_14f0dc:
    // 0x14f0dc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F0DCu;
    {
        const bool branch_taken_0x14f0dc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0DCu;
        // 0x14f0e0: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f0dc) {
            ctx->pc = 0x14F0ECu;
            goto label_14f0ec;
        }
    }
    ctx->pc = 0x14F0E4u;
    // 0x14f0e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f0e8: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14f0e8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14f0ec:
    // 0x14f0ec: 0xc04665c  jal         func_119970
    ctx->pc = 0x14F0ECu;
    SET_GPR_U32(ctx, 31, 0x14F0F4u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14F0ECu, 0x14F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0F4u;
label_14f0f4:
    // 0x14f0f4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F0F4u;
    {
        const bool branch_taken_0x14f0f4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0F4u;
        // 0x14f0f8: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f0f4) {
            ctx->pc = 0x14F104u;
            goto label_14f104;
        }
    }
    ctx->pc = 0x14F0FCu;
    // 0x14f0fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f100: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14f100u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14f104:
    // 0x14f104: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14f104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f108: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14f108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14f10c: 0x2405ff60  addiu       $a1, $zero, -0xA0
    ctx->pc = 0x14f10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x14f110: 0x2406ff90  addiu       $a2, $zero, -0x70
    ctx->pc = 0x14f110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x14f114: 0xc046790  jal         func_119E40
    ctx->pc = 0x14F114u;
    SET_GPR_U32(ctx, 31, 0x14F11Cu);
    ctx->pc = 0x14F118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F114u;
    // 0x14f118: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14F114u, 0x14F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F11Cu;
label_14f11c:
    // 0x14f11c: 0xc046690  jal         func_119A40
    ctx->pc = 0x14F11Cu;
    SET_GPR_U32(ctx, 31, 0x14F124u);
    ctx->pc = 0x14F120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F11Cu;
    // 0x14f120: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14F11Cu, 0x14F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F124u;
label_14f124:
    // 0x14f124: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x14f124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x14f128: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14f128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14f12c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14f12cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14f130: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14f130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14f134: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14f134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14f138: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14f138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14f13c: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14f13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14f140: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14f140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14f144: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14f144u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14f148: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14f148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14f14c: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14f14cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14f150: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x14f150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x14f154: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14f154u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14f158: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14F158u;
    SET_GPR_U32(ctx, 31, 0x14F160u);
    ctx->pc = 0x14F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F158u;
    // 0x14f15c: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14F158u, 0x14F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F160u;
label_14f160:
    // 0x14f160: 0xc046658  jal         func_119960
    ctx->pc = 0x14F160u;
    SET_GPR_U32(ctx, 31, 0x14F168u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14F160u, 0x14F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F168u;
label_14f168:
    // 0x14f168: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F168u;
    {
        const bool branch_taken_0x14f168 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F168u;
        // 0x14f16c: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f168) {
            ctx->pc = 0x14F178u;
            goto label_14f178;
        }
    }
    ctx->pc = 0x14F170u;
    // 0x14f170: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f174: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14f174u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14f178:
    // 0x14f178: 0xc04665c  jal         func_119970
    ctx->pc = 0x14F178u;
    SET_GPR_U32(ctx, 31, 0x14F180u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14F178u, 0x14F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F180u;
label_14f180:
    // 0x14f180: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F180u;
    {
        const bool branch_taken_0x14f180 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F180u;
        // 0x14f184: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f180) {
            ctx->pc = 0x14F190u;
            goto label_14f190;
        }
    }
    ctx->pc = 0x14F188u;
    // 0x14f188: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f18c: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14f18cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14f190:
    // 0x14f190: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14f190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f194: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14f194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14f198: 0x2405ff60  addiu       $a1, $zero, -0xA0
    ctx->pc = 0x14f198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x14f19c: 0x24060070  addiu       $a2, $zero, 0x70
    ctx->pc = 0x14f19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x14f1a0: 0xc046790  jal         func_119E40
    ctx->pc = 0x14F1A0u;
    SET_GPR_U32(ctx, 31, 0x14F1A8u);
    ctx->pc = 0x14F1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1A0u;
    // 0x14f1a4: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14F1A0u, 0x14F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1A8u;
label_14f1a8:
    // 0x14f1a8: 0xc046690  jal         func_119A40
    ctx->pc = 0x14F1A8u;
    SET_GPR_U32(ctx, 31, 0x14F1B0u);
    ctx->pc = 0x14F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1A8u;
    // 0x14f1ac: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14F1A8u, 0x14F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1B0u;
label_14f1b0:
    // 0x14f1b0: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x14f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x14f1b4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14f1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14f1b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14f1b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14f1bc: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14f1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14f1c0: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14f1c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14f1c4: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14f1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14f1c8: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14f1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14f1cc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14f1ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14f1d0: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14f1d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14f1d4: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14f1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14f1d8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14f1d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14f1dc: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x14f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x14f1e0: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14f1e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14f1e4: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14F1E4u;
    SET_GPR_U32(ctx, 31, 0x14F1ECu);
    ctx->pc = 0x14F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1E4u;
    // 0x14f1e8: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14F1E4u, 0x14F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1ECu;
label_14f1ec:
    // 0x14f1ec: 0xc046658  jal         func_119960
    ctx->pc = 0x14F1ECu;
    SET_GPR_U32(ctx, 31, 0x14F1F4u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14F1ECu, 0x14F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1F4u;
label_14f1f4:
    // 0x14f1f4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F1F4u;
    {
        const bool branch_taken_0x14f1f4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1F4u;
        // 0x14f1f8: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f1f4) {
            ctx->pc = 0x14F204u;
            goto label_14f204;
        }
    }
    ctx->pc = 0x14F1FCu;
    // 0x14f1fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f200: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14f200u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14f204:
    // 0x14f204: 0xc04665c  jal         func_119970
    ctx->pc = 0x14F204u;
    SET_GPR_U32(ctx, 31, 0x14F20Cu);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14F204u, 0x14F20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F20Cu;
label_14f20c:
    // 0x14f20c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F20Cu;
    {
        const bool branch_taken_0x14f20c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F20Cu;
        // 0x14f210: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f20c) {
            ctx->pc = 0x14F21Cu;
            goto label_14f21c;
        }
    }
    ctx->pc = 0x14F214u;
    // 0x14f214: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f218: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14f218u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14f21c:
    // 0x14f21c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14f21cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f220: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14f220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14f224: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x14f224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x14f228: 0x2406ff90  addiu       $a2, $zero, -0x70
    ctx->pc = 0x14f228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x14f22c: 0xc046790  jal         func_119E40
    ctx->pc = 0x14F22Cu;
    SET_GPR_U32(ctx, 31, 0x14F234u);
    ctx->pc = 0x14F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F22Cu;
    // 0x14f230: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14F22Cu, 0x14F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F234u;
label_14f234:
    // 0x14f234: 0xc046690  jal         func_119A40
    ctx->pc = 0x14F234u;
    SET_GPR_U32(ctx, 31, 0x14F23Cu);
    ctx->pc = 0x14F238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F234u;
    // 0x14f238: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14F234u, 0x14F23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F23Cu;
label_14f23c:
    // 0x14f23c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x14f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x14f240: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14f240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14f244: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14f244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14f248: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14f248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14f24c: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14f24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14f250: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14f250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14f254: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14f254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14f258: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14f258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14f25c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14f25cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14f260: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14f260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14f264: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14f264u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14f268: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x14f268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x14f26c: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14f26cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14f270: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14F270u;
    SET_GPR_U32(ctx, 31, 0x14F278u);
    ctx->pc = 0x14F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F270u;
    // 0x14f274: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14F270u, 0x14F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F278u;
label_14f278:
    // 0x14f278: 0xc046658  jal         func_119960
    ctx->pc = 0x14F278u;
    SET_GPR_U32(ctx, 31, 0x14F280u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14F278u, 0x14F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F280u;
label_14f280:
    // 0x14f280: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F280u;
    {
        const bool branch_taken_0x14f280 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F280u;
        // 0x14f284: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f280) {
            ctx->pc = 0x14F290u;
            goto label_14f290;
        }
    }
    ctx->pc = 0x14F288u;
    // 0x14f288: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f28c: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14f28cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14f290:
    // 0x14f290: 0xc04665c  jal         func_119970
    ctx->pc = 0x14F290u;
    SET_GPR_U32(ctx, 31, 0x14F298u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14F290u, 0x14F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F298u;
label_14f298:
    // 0x14f298: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F298u;
    {
        const bool branch_taken_0x14f298 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F298u;
        // 0x14f29c: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f298) {
            ctx->pc = 0x14F2A8u;
            goto label_14f2a8;
        }
    }
    ctx->pc = 0x14F2A0u;
    // 0x14f2a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f2a4: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14f2a4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14f2a8:
    // 0x14f2a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14f2a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f2ac: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x14f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14f2b0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x14f2b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x14f2b4: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x14f2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x14f2b8: 0xc046790  jal         func_119E40
    ctx->pc = 0x14F2B8u;
    SET_GPR_U32(ctx, 31, 0x14F2C0u);
    ctx->pc = 0x14F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F2B8u;
    // 0x14f2bc: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14F2B8u, 0x14F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2C0u;
label_14f2c0:
    // 0x14f2c0: 0xc046690  jal         func_119A40
    ctx->pc = 0x14F2C0u;
    SET_GPR_U32(ctx, 31, 0x14F2C8u);
    ctx->pc = 0x14F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F2C0u;
    // 0x14f2c4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14F2C0u, 0x14F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2C8u;
label_14f2c8:
    // 0x14f2c8: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x14f2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x14f2cc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x14f2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14f2d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14f2d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14f2d4: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14f2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14f2d8: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14f2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14f2dc: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14f2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14f2e0: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14f2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14f2e4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14f2e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14f2e8: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14f2e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14f2ec: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14f2f0: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14f2f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14f2f4: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x14f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x14f2f8: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14f2f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14f2fc: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14F2FCu;
    SET_GPR_U32(ctx, 31, 0x14F304u);
    ctx->pc = 0x14F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F2FCu;
    // 0x14f300: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14F2FCu, 0x14F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F304u;
label_14f304:
    // 0x14f304: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x14F304u;
    {
        const bool branch_taken_0x14f304 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F304u;
        // 0x14f308: 0x3c040026  lui         $a0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f304) {
            ctx->pc = 0x14F378u;
            goto label_14f378;
        }
    }
    ctx->pc = 0x14F30Cu;
    // 0x14f30c: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x14f30cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x14f310: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x14f310u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x14f314: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x14f314u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x14f318: 0x2484d260  addiu       $a0, $a0, -0x2DA0
    ctx->pc = 0x14f318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955616));
    // 0x14f31c: 0x24a5d270  addiu       $a1, $a1, -0x2D90
    ctx->pc = 0x14f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955632));
    // 0x14f320: 0x24c6d280  addiu       $a2, $a2, -0x2D80
    ctx->pc = 0x14f320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955648));
    // 0x14f324: 0xc047384  jal         func_11CE10
    ctx->pc = 0x14F324u;
    SET_GPR_U32(ctx, 31, 0x14F32Cu);
    ctx->pc = 0x14F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F324u;
    // 0x14f328: 0x24e7d290  addiu       $a3, $a3, -0x2D70 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE10u, 0x14F324u, 0x14F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F32Cu;
label_14f32c:
    // 0x14f32c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x14f32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x14f330: 0xc047370  jal         func_11CDC0
    ctx->pc = 0x14F330u;
    SET_GPR_U32(ctx, 31, 0x14F338u);
    ctx->pc = 0x14F334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F330u;
    // 0x14f334: 0x2484d210  addiu       $a0, $a0, -0x2DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CDC0u, 0x14F330u, 0x14F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F338u;
label_14f338:
    // 0x14f338: 0x3c0200dc  lui         $v0, 0xDC
    ctx->pc = 0x14f338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)220 << 16));
    // 0x14f33c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14f33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14f340: 0xc046754  jal         func_119D50
    ctx->pc = 0x14F340u;
    SET_GPR_U32(ctx, 31, 0x14F348u);
    ctx->pc = 0x14F344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F340u;
    // 0x14f344: 0x34457800  ori         $a1, $v0, 0x7800 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x14F340u, 0x14F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F348u;
label_14f348:
    // 0x14f348: 0x3c0200dc  lui         $v0, 0xDC
    ctx->pc = 0x14f348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)220 << 16));
    // 0x14f34c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14f350: 0xc046754  jal         func_119D50
    ctx->pc = 0x14F350u;
    SET_GPR_U32(ctx, 31, 0x14F358u);
    ctx->pc = 0x14F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F350u;
    // 0x14f354: 0x34458000  ori         $a1, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x14F350u, 0x14F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F358u;
label_14f358:
    // 0x14f358: 0x3c0200dc  lui         $v0, 0xDC
    ctx->pc = 0x14f358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)220 << 16));
    // 0x14f35c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14f35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14f360: 0xc046754  jal         func_119D50
    ctx->pc = 0x14F360u;
    SET_GPR_U32(ctx, 31, 0x14F368u);
    ctx->pc = 0x14F364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F360u;
    // 0x14f364: 0x34458000  ori         $a1, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x14F360u, 0x14F368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F368u;
label_14f368:
    // 0x14f368: 0x3c0200dc  lui         $v0, 0xDC
    ctx->pc = 0x14f368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)220 << 16));
    // 0x14f36c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x14f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14f370: 0xc046754  jal         func_119D50
    ctx->pc = 0x14F370u;
    SET_GPR_U32(ctx, 31, 0x14F378u);
    ctx->pc = 0x14F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F370u;
    // 0x14f374: 0x34458000  ori         $a1, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x14F370u, 0x14F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F378u;
label_14f378:
    // 0x14f378: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14f378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14f37c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x14f37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x14f380: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x14f380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14f384: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x14f384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x14f388: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x14f388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14f38c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x14f38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x14f390: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14f390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14f394: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x14f394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14f398: 0x3e00008  jr          $ra
    ctx->pc = 0x14F398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F398u;
        // 0x14f39c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F3A0u;
}
