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

// Function: sub_0017BA50
// Address: 0x17ba50 - 0x17bcf0
void sub_0017BA50_0x17ba50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017BA50_0x17ba50");
#endif

    switch (ctx->pc) {
        case 0x17ba8cu: goto label_17ba8c;
        case 0x17ba94u: goto label_17ba94;
        case 0x17bab0u: goto label_17bab0;
        case 0x17baccu: goto label_17bacc;
        case 0x17bad4u: goto label_17bad4;
        case 0x17baf0u: goto label_17baf0;
        case 0x17bb2cu: goto label_17bb2c;
        case 0x17bb3cu: goto label_17bb3c;
        case 0x17bb98u: goto label_17bb98;
        case 0x17bba0u: goto label_17bba0;
        case 0x17bbbcu: goto label_17bbbc;
        case 0x17bbdcu: goto label_17bbdc;
        case 0x17bbecu: goto label_17bbec;
        case 0x17bc1cu: goto label_17bc1c;
        case 0x17bc38u: goto label_17bc38;
        case 0x17bc48u: goto label_17bc48;
        case 0x17bc94u: goto label_17bc94;
        case 0x17bc9cu: goto label_17bc9c;
        case 0x17bcb8u: goto label_17bcb8;
        default: break;
    }

    ctx->pc = 0x17ba50u;

    // 0x17ba50: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x17ba50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x17ba54: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x17ba54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x17ba58: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x17ba58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x17ba5c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x17ba5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x17ba60: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x17ba60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x17ba64: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17ba64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17ba68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17ba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17ba6c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x17ba6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ba70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17ba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17ba74: 0x26a50500  addiu       $a1, $s5, 0x500
    ctx->pc = 0x17ba74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1280));
    // 0x17ba78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17ba78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17ba7c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x17ba7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ba80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17ba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17ba84: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17BA84u;
    SET_GPR_U32(ctx, 31, 0x17BA8Cu);
    ctx->pc = 0x17BA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BA84u;
    // 0x17ba88: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17BA84u, 0x17BA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BA8Cu;
label_17ba8c:
    // 0x17ba8c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17BA8Cu;
    SET_GPR_U32(ctx, 31, 0x17BA94u);
    ctx->pc = 0x17BA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BA8Cu;
    // 0x17ba90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17BA8Cu, 0x17BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BA94u;
label_17ba94:
    // 0x17ba94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17ba94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ba98: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17ba98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17ba9c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17ba9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17baa0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17baa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17baa4: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x17baa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17baa8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17BAA8u;
    SET_GPR_U32(ctx, 31, 0x17BAB0u);
    ctx->pc = 0x17BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BAA8u;
    // 0x17baac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17BAA8u, 0x17BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BAB0u;
label_17bab0:
    // 0x17bab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17bab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bab4: 0x92a2060e  lbu         $v0, 0x60E($s5)
    ctx->pc = 0x17bab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1550)));
    // 0x17bab8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17BAB8u;
    {
        const bool branch_taken_0x17bab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BAB8u;
        // 0x17babc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bab8) {
            ctx->pc = 0x17BAF4u;
            goto label_17baf4;
        }
    }
    ctx->pc = 0x17BAC0u;
    // 0x17bac0: 0x26a50500  addiu       $a1, $s5, 0x500
    ctx->pc = 0x17bac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1280));
    // 0x17bac4: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17BAC4u;
    SET_GPR_U32(ctx, 31, 0x17BACCu);
    ctx->pc = 0x17BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BAC4u;
    // 0x17bac8: 0x26a60100  addiu       $a2, $s5, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17BAC4u, 0x17BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BACCu;
label_17bacc:
    // 0x17bacc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17BACCu;
    SET_GPR_U32(ctx, 31, 0x17BAD4u);
    ctx->pc = 0x17BAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BACCu;
    // 0x17bad0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17BACCu, 0x17BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BAD4u;
label_17bad4:
    // 0x17bad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17bad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bad8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17bad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17badc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17badcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17bae0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17bae0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bae4: 0x26a80100  addiu       $t0, $s5, 0x100
    ctx->pc = 0x17bae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    // 0x17bae8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17BAE8u;
    SET_GPR_U32(ctx, 31, 0x17BAF0u);
    ctx->pc = 0x17BAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BAE8u;
    // 0x17baec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17BAE8u, 0x17BAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BAF0u;
label_17baf0:
    // 0x17baf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17baf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17baf4:
    // 0x17baf4: 0x7aa60500  lq          $a2, 0x500($s5)
    ctx->pc = 0x17baf4u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 21), 1280)));
    // 0x17baf8: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x17baf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x17bafc: 0x7aa50510  lq          $a1, 0x510($s5)
    ctx->pc = 0x17bafcu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 1296)));
    // 0x17bb00: 0x7aa30520  lq          $v1, 0x520($s5)
    ctx->pc = 0x17bb00u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 1312)));
    // 0x17bb04: 0x7aa20530  lq          $v0, 0x530($s5)
    ctx->pc = 0x17bb04u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 1328)));
    // 0x17bb08: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x17bb08u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x17bb0c: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x17bb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x17bb10: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x17bb10u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x17bb14: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x17bb14u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x17bb18: 0x86a50604  lh          $a1, 0x604($s5)
    ctx->pc = 0x17bb18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1540)));
    // 0x17bb1c: 0x86a60606  lh          $a2, 0x606($s5)
    ctx->pc = 0x17bb1cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1542)));
    // 0x17bb20: 0x86a70608  lh          $a3, 0x608($s5)
    ctx->pc = 0x17bb20u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1544)));
    // 0x17bb24: 0xc045e42  jal         func_117908
    ctx->pc = 0x17BB24u;
    SET_GPR_U32(ctx, 31, 0x17BB2Cu);
    ctx->pc = 0x17BB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BB24u;
    // 0x17bb28: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x17BB24u, 0x17BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB2Cu;
label_17bb2c:
    // 0x17bb2c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x17bb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x17bb30: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x17bb30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x17bb34: 0xc0460a6  jal         func_118298
    ctx->pc = 0x17BB34u;
    SET_GPR_U32(ctx, 31, 0x17BB3Cu);
    ctx->pc = 0x17BB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BB34u;
    // 0x17bb38: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x17BB34u, 0x17BB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB3Cu;
label_17bb3c:
    // 0x17bb3c: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x17bb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x17bb40: 0x27be0110  addiu       $fp, $sp, 0x110
    ctx->pc = 0x17bb40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x17bb44: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x17bb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17bb48: 0x27b700d4  addiu       $s7, $sp, 0xD4
    ctx->pc = 0x17bb48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x17bb4c: 0x27b60114  addiu       $s6, $sp, 0x114
    ctx->pc = 0x17bb4cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x17bb50: 0x27b100d8  addiu       $s1, $sp, 0xD8
    ctx->pc = 0x17bb50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x17bb54: 0x27b20118  addiu       $s2, $sp, 0x118
    ctx->pc = 0x17bb54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x17bb58: 0x27b3011c  addiu       $s3, $sp, 0x11C
    ctx->pc = 0x17bb58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x17bb5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17bb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bb60: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x17bb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x17bb64: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x17bb64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x17bb68: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17bb6c: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x17bb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17bb70: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x17bb70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x17bb74: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x17bb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17bb78: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x17bb78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x17bb7c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x17bb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x17bb80: 0x86a2060a  lh          $v0, 0x60A($s5)
    ctx->pc = 0x17bb80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1546)));
    // 0x17bb84: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x17bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x17bb88: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x17bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x17bb8c: 0x24500100  addiu       $s0, $v0, 0x100
    ctx->pc = 0x17bb8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x17bb90: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17BB90u;
    SET_GPR_U32(ctx, 31, 0x17BB98u);
    ctx->pc = 0x17BB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BB90u;
    // 0x17bb94: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17BB90u, 0x17BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB98u;
label_17bb98:
    // 0x17bb98: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17BB98u;
    SET_GPR_U32(ctx, 31, 0x17BBA0u);
    ctx->pc = 0x17BB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BB98u;
    // 0x17bb9c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17BB98u, 0x17BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BBA0u;
label_17bba0:
    // 0x17bba0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x17bba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bba4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x17bba4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bba8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17bba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17bbac: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17bbacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17bbb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17bbb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bbb4: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17BBB4u;
    SET_GPR_U32(ctx, 31, 0x17BBBCu);
    ctx->pc = 0x17BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BBB4u;
    // 0x17bbb8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17BBB4u, 0x17BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BBBCu;
label_17bbbc:
    // 0x17bbbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17bbbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bbc0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x17bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x17bbc4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17bbc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17bbc8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17bbc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17bbcc: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x17bbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x17bbd0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x17bbd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x17bbd4: 0xc046384  jal         func_118E10
    ctx->pc = 0x17BBD4u;
    SET_GPR_U32(ctx, 31, 0x17BBDCu);
    ctx->pc = 0x17BBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BBD4u;
    // 0x17bbd8: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17BBD4u, 0x17BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BBDCu;
label_17bbdc:
    // 0x17bbdc: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x17bbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x17bbe0: 0x26a60500  addiu       $a2, $s5, 0x500
    ctx->pc = 0x17bbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1280));
    // 0x17bbe4: 0xc0460c2  jal         func_118308
    ctx->pc = 0x17BBE4u;
    SET_GPR_U32(ctx, 31, 0x17BBECu);
    ctx->pc = 0x17BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BBE4u;
    // 0x17bbe8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x17BBE4u, 0x17BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BBECu;
label_17bbec:
    // 0x17bbec: 0x7aa60500  lq          $a2, 0x500($s5)
    ctx->pc = 0x17bbecu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 21), 1280)));
    // 0x17bbf0: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x17bbf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x17bbf4: 0x7aa50510  lq          $a1, 0x510($s5)
    ctx->pc = 0x17bbf4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 1296)));
    // 0x17bbf8: 0x7aa30520  lq          $v1, 0x520($s5)
    ctx->pc = 0x17bbf8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 1312)));
    // 0x17bbfc: 0x7aa20530  lq          $v0, 0x530($s5)
    ctx->pc = 0x17bbfcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 1328)));
    // 0x17bc00: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x17bc00u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x17bc04: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x17bc04u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x17bc08: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x17bc08u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x17bc0c: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x17bc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x17bc10: 0x86a5060c  lh          $a1, 0x60C($s5)
    ctx->pc = 0x17bc10u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1548)));
    // 0x17bc14: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x17BC14u;
    SET_GPR_U32(ctx, 31, 0x17BC1Cu);
    ctx->pc = 0x17BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC14u;
    // 0x17bc18: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x17BC14u, 0x17BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC1Cu;
label_17bc1c:
    // 0x17bc1c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17bc20: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x17bc20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x17bc24: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17bc24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17bc28: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x17bc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x17bc2c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x17bc2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x17bc30: 0xc0460e2  jal         func_118388
    ctx->pc = 0x17BC30u;
    SET_GPR_U32(ctx, 31, 0x17BC38u);
    ctx->pc = 0x17BC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC30u;
    // 0x17bc34: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x17BC30u, 0x17BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC38u;
label_17bc38:
    // 0x17bc38: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x17bc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x17bc3c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x17bc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x17bc40: 0xc0460a6  jal         func_118298
    ctx->pc = 0x17BC40u;
    SET_GPR_U32(ctx, 31, 0x17BC48u);
    ctx->pc = 0x17BC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC40u;
    // 0x17bc44: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x17BC40u, 0x17BC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC48u;
label_17bc48:
    // 0x17bc48: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x17bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x17bc4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17bc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bc50: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x17bc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17bc54: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x17bc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x17bc58: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x17bc58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17bc5c: 0x26a60400  addiu       $a2, $s5, 0x400
    ctx->pc = 0x17bc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1024));
    // 0x17bc60: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17bc64: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17bc64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17bc68: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x17bc68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x17bc6c: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x17bc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17bc70: 0xc7a00124  lwc1        $f0, 0x124($sp)
    ctx->pc = 0x17bc70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17bc74: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17bc74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17bc78: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x17bc78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x17bc7c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x17bc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17bc80: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x17bc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17bc84: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17bc84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17bc88: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x17bc88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x17bc8c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17BC8Cu;
    SET_GPR_U32(ctx, 31, 0x17BC94u);
    ctx->pc = 0x17BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC8Cu;
    // 0x17bc90: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17BC8Cu, 0x17BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC94u;
label_17bc94:
    // 0x17bc94: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17BC94u;
    SET_GPR_U32(ctx, 31, 0x17BC9Cu);
    ctx->pc = 0x17BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC94u;
    // 0x17bc98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17BC94u, 0x17BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC9Cu;
label_17bc9c:
    // 0x17bc9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17bc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bca0: 0x26a80400  addiu       $t0, $s5, 0x400
    ctx->pc = 0x17bca0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 1024));
    // 0x17bca4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17bca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17bca8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17bca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17bcac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17bcacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bcb0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17BCB0u;
    SET_GPR_U32(ctx, 31, 0x17BCB8u);
    ctx->pc = 0x17BCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BCB0u;
    // 0x17bcb4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17BCB0u, 0x17BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BCB8u;
label_17bcb8:
    // 0x17bcb8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x17bcb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x17bcbc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x17bcbcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17bcc0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x17bcc0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17bcc4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x17bcc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17bcc8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17bcc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17bccc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17bcccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17bcd0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17bcd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17bcd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17bcd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17bcd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17bcd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17bcdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17bcdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17bce0: 0x3e00008  jr          $ra
    ctx->pc = 0x17BCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BCE0u;
        // 0x17bce4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BCE8u;
    // 0x17bce8: 0x0  nop
    ctx->pc = 0x17bce8u;
    // NOP
    // 0x17bcec: 0x0  nop
    ctx->pc = 0x17bcecu;
    // NOP
    ctx->pc = 0x17bcf0u;
}
