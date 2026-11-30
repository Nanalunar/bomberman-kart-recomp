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

// Function: sub_0017EC00
// Address: 0x17ec00 - 0x17ed10
void sub_0017EC00_0x17ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EC00_0x17ec00");
#endif

    switch (ctx->pc) {
        case 0x17ec24u: goto label_17ec24;
        case 0x17ec38u: goto label_17ec38;
        case 0x17ec48u: goto label_17ec48;
        case 0x17ec54u: goto label_17ec54;
        case 0x17ec70u: goto label_17ec70;
        case 0x17ec8cu: goto label_17ec8c;
        case 0x17ec98u: goto label_17ec98;
        case 0x17eca0u: goto label_17eca0;
        case 0x17ecacu: goto label_17ecac;
        case 0x17ecc4u: goto label_17ecc4;
        case 0x17ece0u: goto label_17ece0;
        case 0x17ece8u: goto label_17ece8;
        case 0x17ecf0u: goto label_17ecf0;
        default: break;
    }

    ctx->pc = 0x17ec00u;

    // 0x17ec00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17ec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17ec04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17ec04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17ec08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17ec08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17ec0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17ec0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17ec10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17ec10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17ec14: 0x8ca40220  lw          $a0, 0x220($a1)
    ctx->pc = 0x17ec14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 544)));
    // 0x17ec18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17ec18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec1c: 0xc05f6f0  jal         func_17DBC0
    ctx->pc = 0x17EC1Cu;
    SET_GPR_U32(ctx, 31, 0x17EC24u);
    ctx->pc = 0x17EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC1Cu;
    // 0x17ec20: 0x8ca50224  lw          $a1, 0x224($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 548)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DBC0u, 0x17EC1Cu, 0x17EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC24u;
label_17ec24:
    // 0x17ec24: 0x8e12020c  lw          $s2, 0x20C($s0)
    ctx->pc = 0x17ec24u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x17ec28: 0x6400007  bltz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x17EC28u;
    {
        const bool branch_taken_0x17ec28 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x17EC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EC28u;
        // 0x17ec2c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ec28) {
            ctx->pc = 0x17EC48u;
            goto label_17ec48;
        }
    }
    ctx->pc = 0x17EC30u;
    // 0x17ec30: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17EC30u;
    SET_GPR_U32(ctx, 31, 0x17EC38u);
    ctx->pc = 0x17EC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC30u;
    // 0x17ec34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17EC30u, 0x17EC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC38u;
label_17ec38:
    // 0x17ec38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17ec38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x17ec3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec40: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17EC40u;
    SET_GPR_U32(ctx, 31, 0x17EC48u);
    ctx->pc = 0x17EC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC40u;
    // 0x17ec44: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17EC40u, 0x17EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC48u;
label_17ec48:
    // 0x17ec48: 0x8e040214  lw          $a0, 0x214($s0)
    ctx->pc = 0x17ec48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x17ec4c: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x17EC4Cu;
    SET_GPR_U32(ctx, 31, 0x17EC54u);
    ctx->pc = 0x17EC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC4Cu;
    // 0x17ec50: 0x26050190  addiu       $a1, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x17EC4Cu, 0x17EC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC54u;
label_17ec54:
    // 0x17ec54: 0xae020214  sw          $v0, 0x214($s0)
    ctx->pc = 0x17ec54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 2));
    // 0x17ec58: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17ec58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17ec5c: 0x8e050214  lw          $a1, 0x214($s0)
    ctx->pc = 0x17ec5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x17ec60: 0xc60c01a0  lwc1        $f12, 0x1A0($s0)
    ctx->pc = 0x17ec60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17ec64: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x17ec64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x17ec68: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x17EC68u;
    SET_GPR_U32(ctx, 31, 0x17EC70u);
    ctx->pc = 0x17EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC68u;
    // 0x17ec6c: 0x26070190  addiu       $a3, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x17EC68u, 0x17EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC70u;
label_17ec70:
    // 0x17ec70: 0xae02021c  sw          $v0, 0x21C($s0)
    ctx->pc = 0x17ec70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 540), GPR_U32(ctx, 2));
    // 0x17ec74: 0x8e02021c  lw          $v0, 0x21C($s0)
    ctx->pc = 0x17ec74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 540)));
    // 0x17ec78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17EC78u;
    {
        const bool branch_taken_0x17ec78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ec78) {
            ctx->pc = 0x17EC8Cu;
            goto label_17ec8c;
        }
    }
    ctx->pc = 0x17EC80u;
    // 0x17ec80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17ec80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ec84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17EC84u;
    {
        const bool branch_taken_0x17ec84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EC84u;
        // 0x17ec88: 0xa602045e  sh          $v0, 0x45E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1118), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ec84) {
            ctx->pc = 0x17EC90u;
            goto label_17ec90;
        }
    }
    ctx->pc = 0x17EC8Cu;
label_17ec8c:
    // 0x17ec8c: 0xa600045e  sh          $zero, 0x45E($s0)
    ctx->pc = 0x17ec8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1118), (uint16_t)GPR_U32(ctx, 0));
label_17ec90:
    // 0x17ec90: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17EC90u;
    SET_GPR_U32(ctx, 31, 0x17EC98u);
    ctx->pc = 0x17EC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC90u;
    // 0x17ec94: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17EC90u, 0x17EC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC98u;
label_17ec98:
    // 0x17ec98: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17EC98u;
    SET_GPR_U32(ctx, 31, 0x17ECA0u);
    ctx->pc = 0x17EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC98u;
    // 0x17ec9c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17EC98u, 0x17ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ECA0u;
label_17eca0:
    // 0x17eca0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x17eca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17eca4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17ECA4u;
    SET_GPR_U32(ctx, 31, 0x17ECACu);
    ctx->pc = 0x17ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ECA4u;
    // 0x17eca8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17ECA4u, 0x17ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ECACu;
label_17ecac:
    // 0x17ecac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17ecacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ecb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17ecb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ecb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17ecb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ecb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17ecb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ecbc: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17ECBCu;
    SET_GPR_U32(ctx, 31, 0x17ECC4u);
    ctx->pc = 0x17ECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ECBCu;
    // 0x17ecc0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17ECBCu, 0x17ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ECC4u;
label_17ecc4:
    // 0x17ecc4: 0x9203045d  lbu         $v1, 0x45D($s0)
    ctx->pc = 0x17ecc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1117)));
    // 0x17ecc8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17ecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17eccc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17ECCCu;
    {
        const bool branch_taken_0x17eccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ECCCu;
        // 0x17ecd0: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eccc) {
            ctx->pc = 0x17ECE8u;
            goto label_17ece8;
        }
    }
    ctx->pc = 0x17ECD4u;
    // 0x17ecd4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17ecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17ecd8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17ECD8u;
    SET_GPR_U32(ctx, 31, 0x17ECE0u);
    ctx->pc = 0x17ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ECD8u;
    // 0x17ecdc: 0x2484ebb0  addiu       $a0, $a0, -0x1450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17ECD8u, 0x17ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ECE0u;
label_17ece0:
    // 0x17ece0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17ECE0u;
    {
        const bool branch_taken_0x17ece0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ECE0u;
        // 0x17ece4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ece0) {
            ctx->pc = 0x17ECF4u;
            goto label_17ecf4;
        }
    }
    ctx->pc = 0x17ECE8u;
label_17ece8:
    // 0x17ece8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17ECE8u;
    SET_GPR_U32(ctx, 31, 0x17ECF0u);
    ctx->pc = 0x17ECECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ECE8u;
    // 0x17ecec: 0x2484e6a0  addiu       $a0, $a0, -0x1960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17ECE8u, 0x17ECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ECF0u;
label_17ecf0:
    // 0x17ecf0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17ecf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_17ecf4:
    // 0x17ecf4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17ecf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ecf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17ecf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ecfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ecfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ed00: 0x3e00008  jr          $ra
    ctx->pc = 0x17ED00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17ED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ED00u;
        // 0x17ed04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17ED00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17ED08u;
    // 0x17ed08: 0x0  nop
    ctx->pc = 0x17ed08u;
    // NOP
    // 0x17ed0c: 0x0  nop
    ctx->pc = 0x17ed0cu;
    // NOP
    ctx->pc = 0x17ed10u;
}
