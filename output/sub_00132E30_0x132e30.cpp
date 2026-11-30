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

// Function: sub_00132E30
// Address: 0x132e30 - 0x133020
void sub_00132E30_0x132e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132E30_0x132e30");
#endif

    switch (ctx->pc) {
        case 0x132e58u: goto label_132e58;
        case 0x132e70u: goto label_132e70;
        case 0x132eb4u: goto label_132eb4;
        case 0x132ebcu: goto label_132ebc;
        case 0x132ef0u: goto label_132ef0;
        case 0x132ef8u: goto label_132ef8;
        case 0x132f4cu: goto label_132f4c;
        case 0x132f64u: goto label_132f64;
        case 0x132f8cu: goto label_132f8c;
        case 0x132fa4u: goto label_132fa4;
        case 0x132fb8u: goto label_132fb8;
        case 0x132fc8u: goto label_132fc8;
        case 0x132fdcu: goto label_132fdc;
        case 0x132fecu: goto label_132fec;
        case 0x132ffcu: goto label_132ffc;
        default: break;
    }

    ctx->pc = 0x132e30u;

    // 0x132e30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x132e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x132e34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x132e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x132e38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x132e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x132e3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x132e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x132e40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x132e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x132e44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x132e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132e48: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x132e48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x132e4c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x132e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x132e50: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x132E50u;
    SET_GPR_U32(ctx, 31, 0x132E58u);
    ctx->pc = 0x132E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132E50u;
    // 0x132e54: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x132E50u, 0x132E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132E58u;
label_132e58:
    // 0x132e58: 0x8c430abc  lw          $v1, 0xABC($v0)
    ctx->pc = 0x132e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2748)));
    // 0x132e5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x132e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x132e60: 0xac430abc  sw          $v1, 0xABC($v0)
    ctx->pc = 0x132e60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2748), GPR_U32(ctx, 3));
    // 0x132e64: 0x8c440a6c  lw          $a0, 0xA6C($v0)
    ctx->pc = 0x132e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2668)));
    // 0x132e68: 0xc04e904  jal         func_13A410
    ctx->pc = 0x132E68u;
    SET_GPR_U32(ctx, 31, 0x132E70u);
    ctx->pc = 0x132E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132E68u;
    // 0x132e6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x132E68u, 0x132E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132E70u;
label_132e70:
    // 0x132e70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x132e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x132e74: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x132E74u;
    {
        const bool branch_taken_0x132e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132e74) {
            ctx->pc = 0x132E80u;
            goto label_132e80;
        }
    }
    ctx->pc = 0x132E7Cu;
    // 0x132e7c: 0xa2000b61  sb          $zero, 0xB61($s0)
    ctx->pc = 0x132e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2913), (uint8_t)GPR_U32(ctx, 0));
label_132e80:
    // 0x132e80: 0xa2000b60  sb          $zero, 0xB60($s0)
    ctx->pc = 0x132e80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2912), (uint8_t)GPR_U32(ctx, 0));
    // 0x132e84: 0x8e020a7c  lw          $v0, 0xA7C($s0)
    ctx->pc = 0x132e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2684)));
    // 0x132e88: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x132E88u;
    {
        const bool branch_taken_0x132e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132e88) {
            ctx->pc = 0x132EBCu;
            goto label_132ebc;
        }
    }
    ctx->pc = 0x132E90u;
    // 0x132e90: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x132e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x132e94: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x132e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x132e98: 0xae020954  sw          $v0, 0x954($s0)
    ctx->pc = 0x132e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2388), GPR_U32(ctx, 2));
    // 0x132e9c: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x132e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x132ea0: 0xae020964  sw          $v0, 0x964($s0)
    ctx->pc = 0x132ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2404), GPR_U32(ctx, 2));
    // 0x132ea4: 0x248426f0  addiu       $a0, $a0, 0x26F0
    ctx->pc = 0x132ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    // 0x132ea8: 0xae020974  sw          $v0, 0x974($s0)
    ctx->pc = 0x132ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2420), GPR_U32(ctx, 2));
    // 0x132eac: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x132EACu;
    SET_GPR_U32(ctx, 31, 0x132EB4u);
    ctx->pc = 0x132EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132EACu;
    // 0x132eb0: 0xae020984  sw          $v0, 0x984($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x132EACu, 0x132EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132EB4u;
label_132eb4:
    // 0x132eb4: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x132EB4u;
    {
        const bool branch_taken_0x132eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132EB4u;
        // 0x132eb8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132eb4) {
            ctx->pc = 0x133000u;
            goto label_133000;
        }
    }
    ctx->pc = 0x132EBCu;
label_132ebc:
    // 0x132ebc: 0x8e020ab0  lw          $v0, 0xAB0($s0)
    ctx->pc = 0x132ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2736)));
    // 0x132ec0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x132ec0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x132ec4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x132EC4u;
    {
        const bool branch_taken_0x132ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132ec4) {
            ctx->pc = 0x132EF8u;
            goto label_132ef8;
        }
    }
    ctx->pc = 0x132ECCu;
    // 0x132ecc: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x132eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x132ed0: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x132ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x132ed4: 0xae020954  sw          $v0, 0x954($s0)
    ctx->pc = 0x132ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2388), GPR_U32(ctx, 2));
    // 0x132ed8: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x132ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x132edc: 0xae020964  sw          $v0, 0x964($s0)
    ctx->pc = 0x132edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2404), GPR_U32(ctx, 2));
    // 0x132ee0: 0x248426f0  addiu       $a0, $a0, 0x26F0
    ctx->pc = 0x132ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    // 0x132ee4: 0xae020974  sw          $v0, 0x974($s0)
    ctx->pc = 0x132ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2420), GPR_U32(ctx, 2));
    // 0x132ee8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x132EE8u;
    SET_GPR_U32(ctx, 31, 0x132EF0u);
    ctx->pc = 0x132EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132EE8u;
    // 0x132eec: 0xae020984  sw          $v0, 0x984($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x132EE8u, 0x132EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132EF0u;
label_132ef0:
    // 0x132ef0: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x132EF0u;
    {
        const bool branch_taken_0x132ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132ef0) {
            ctx->pc = 0x132FFCu;
            goto label_132ffc;
        }
    }
    ctx->pc = 0x132EF8u;
label_132ef8:
    // 0x132ef8: 0xae000248  sw          $zero, 0x248($s0)
    ctx->pc = 0x132ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 584), GPR_U32(ctx, 0));
    // 0x132efc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x132efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x132f00: 0xae000388  sw          $zero, 0x388($s0)
    ctx->pc = 0x132f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 904), GPR_U32(ctx, 0));
    // 0x132f04: 0xae0004d4  sw          $zero, 0x4D4($s0)
    ctx->pc = 0x132f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1236), GPR_U32(ctx, 0));
    // 0x132f08: 0xae0004d0  sw          $zero, 0x4D0($s0)
    ctx->pc = 0x132f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1232), GPR_U32(ctx, 0));
    // 0x132f0c: 0xae000614  sw          $zero, 0x614($s0)
    ctx->pc = 0x132f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1556), GPR_U32(ctx, 0));
    // 0x132f10: 0xae000610  sw          $zero, 0x610($s0)
    ctx->pc = 0x132f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1552), GPR_U32(ctx, 0));
    // 0x132f14: 0x8e030ac0  lw          $v1, 0xAC0($s0)
    ctx->pc = 0x132f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2752)));
    // 0x132f18: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x132F18u;
    {
        const bool branch_taken_0x132f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x132F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F18u;
        // 0x132f1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f18) {
            ctx->pc = 0x132F44u;
            goto label_132f44;
        }
    }
    ctx->pc = 0x132F20u;
    // 0x132f20: 0x8e030abc  lw          $v1, 0xABC($s0)
    ctx->pc = 0x132f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2748)));
    // 0x132f24: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x132f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x132f28: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x132F28u;
    {
        const bool branch_taken_0x132f28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x132F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F28u;
        // 0x132f2c: 0x3c02c1a0  lui         $v0, 0xC1A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f28) {
            ctx->pc = 0x132F40u;
            goto label_132f40;
        }
    }
    ctx->pc = 0x132F30u;
    // 0x132f30: 0xae020954  sw          $v0, 0x954($s0)
    ctx->pc = 0x132f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2388), GPR_U32(ctx, 2));
    // 0x132f34: 0xae020964  sw          $v0, 0x964($s0)
    ctx->pc = 0x132f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2404), GPR_U32(ctx, 2));
    // 0x132f38: 0xae020974  sw          $v0, 0x974($s0)
    ctx->pc = 0x132f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2420), GPR_U32(ctx, 2));
    // 0x132f3c: 0xae020984  sw          $v0, 0x984($s0)
    ctx->pc = 0x132f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2436), GPR_U32(ctx, 2));
label_132f40:
    // 0x132f40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x132f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_132f44:
    // 0x132f44: 0xc04c63c  jal         func_1318F0
    ctx->pc = 0x132F44u;
    SET_GPR_U32(ctx, 31, 0x132F4Cu);
    ctx->pc = 0x132F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F44u;
    // 0x132f48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1318F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1318F0u, 0x132F44u, 0x132F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F4Cu;
label_132f4c:
    // 0x132f4c: 0x8e020abc  lw          $v0, 0xABC($s0)
    ctx->pc = 0x132f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2748)));
    // 0x132f50: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x132f50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x132f54: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x132F54u;
    {
        const bool branch_taken_0x132f54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x132F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F54u;
        // 0x132f58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f54) {
            ctx->pc = 0x132FCCu;
            goto label_132fcc;
        }
    }
    ctx->pc = 0x132F5Cu;
    // 0x132f5c: 0xc049ae4  jal         func_126B90
    ctx->pc = 0x132F5Cu;
    SET_GPR_U32(ctx, 31, 0x132F64u);
    ctx->pc = 0x132F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F5Cu;
    // 0x132f60: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B90u, 0x132F5Cu, 0x132F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F64u;
label_132f64:
    // 0x132f64: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x132F64u;
    {
        const bool branch_taken_0x132f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132f64) {
            ctx->pc = 0x132FC8u;
            goto label_132fc8;
        }
    }
    ctx->pc = 0x132F6Cu;
    // 0x132f6c: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x132f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x132f70: 0xae020954  sw          $v0, 0x954($s0)
    ctx->pc = 0x132f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2388), GPR_U32(ctx, 2));
    // 0x132f74: 0xae020964  sw          $v0, 0x964($s0)
    ctx->pc = 0x132f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2404), GPR_U32(ctx, 2));
    // 0x132f78: 0xae020974  sw          $v0, 0x974($s0)
    ctx->pc = 0x132f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2420), GPR_U32(ctx, 2));
    // 0x132f7c: 0xae020984  sw          $v0, 0x984($s0)
    ctx->pc = 0x132f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2436), GPR_U32(ctx, 2));
    // 0x132f80: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x132f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x132f84: 0xc051a98  jal         func_146A60
    ctx->pc = 0x132F84u;
    SET_GPR_U32(ctx, 31, 0x132F8Cu);
    ctx->pc = 0x132F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F84u;
    // 0x132f88: 0xae000ab8  sw          $zero, 0xAB8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x132F84u, 0x132F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F8Cu;
label_132f8c:
    // 0x132f8c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x132f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132f90: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x132F90u;
    {
        const bool branch_taken_0x132f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x132f90) {
            ctx->pc = 0x132FA4u;
            goto label_132fa4;
        }
    }
    ctx->pc = 0x132F98u;
    // 0x132f98: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x132f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x132f9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x132F9Cu;
    {
        const bool branch_taken_0x132f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F9Cu;
        // 0x132fa0: 0xae020b28  sw          $v0, 0xB28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2856), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f9c) {
            ctx->pc = 0x132FACu;
            goto label_132fac;
        }
    }
    ctx->pc = 0x132FA4u;
label_132fa4:
    // 0x132fa4: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x132fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x132fa8: 0xae020b28  sw          $v0, 0xB28($s0)
    ctx->pc = 0x132fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2856), GPR_U32(ctx, 2));
label_132fac:
    // 0x132fac: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x132facu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x132fb0: 0xc04e000  jal         func_138000
    ctx->pc = 0x132FB0u;
    SET_GPR_U32(ctx, 31, 0x132FB8u);
    ctx->pc = 0x132FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132FB0u;
    // 0x132fb4: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x132FB0u, 0x132FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132FB8u;
label_132fb8:
    // 0x132fb8: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x132fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x132fbc: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x132fbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x132fc0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x132FC0u;
    SET_GPR_U32(ctx, 31, 0x132FC8u);
    ctx->pc = 0x132FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132FC0u;
    // 0x132fc4: 0x248426f0  addiu       $a0, $a0, 0x26F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x132FC0u, 0x132FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132FC8u;
label_132fc8:
    // 0x132fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x132fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132fcc:
    // 0x132fcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x132fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132fd0: 0xae020ab8  sw          $v0, 0xAB8($s0)
    ctx->pc = 0x132fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 2));
    // 0x132fd4: 0xc04c384  jal         func_130E10
    ctx->pc = 0x132FD4u;
    SET_GPR_U32(ctx, 31, 0x132FDCu);
    ctx->pc = 0x132FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132FD4u;
    // 0x132fd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E10u, 0x132FD4u, 0x132FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132FDCu;
label_132fdc:
    // 0x132fdc: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x132fe0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132fe4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x132FE4u;
    SET_GPR_U32(ctx, 31, 0x132FECu);
    ctx->pc = 0x132FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132FE4u;
    // 0x132fe8: 0x2484f900  addiu       $a0, $a0, -0x700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x132FE4u, 0x132FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132FECu;
label_132fec:
    // 0x132fec: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132fecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x132ff0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132ff4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x132FF4u;
    SET_GPR_U32(ctx, 31, 0x132FFCu);
    ctx->pc = 0x132FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132FF4u;
    // 0x132ff8: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x132FF4u, 0x132FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132FFCu;
label_132ffc:
    // 0x132ffc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x132ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_133000:
    // 0x133000: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x133000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x133004: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x133004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x133008: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x133008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13300c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13300cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133010: 0x3e00008  jr          $ra
    ctx->pc = 0x133010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133010u;
        // 0x133014: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133018u;
    // 0x133018: 0x0  nop
    ctx->pc = 0x133018u;
    // NOP
    // 0x13301c: 0x0  nop
    ctx->pc = 0x13301cu;
    // NOP
    ctx->pc = 0x133020u;
}
