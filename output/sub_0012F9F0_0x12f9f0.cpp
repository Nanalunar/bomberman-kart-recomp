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

// Function: sub_0012F9F0
// Address: 0x12f9f0 - 0x12fcd0
void sub_0012F9F0_0x12f9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F9F0_0x12f9f0");
#endif

    switch (ctx->pc) {
        case 0x12fa10u: goto label_12fa10;
        case 0x12fa28u: goto label_12fa28;
        case 0x12fa30u: goto label_12fa30;
        case 0x12fa38u: goto label_12fa38;
        case 0x12fa40u: goto label_12fa40;
        case 0x12fa48u: goto label_12fa48;
        case 0x12fa70u: goto label_12fa70;
        case 0x12fa90u: goto label_12fa90;
        case 0x12fab0u: goto label_12fab0;
        case 0x12fad4u: goto label_12fad4;
        case 0x12fb64u: goto label_12fb64;
        case 0x12fbf8u: goto label_12fbf8;
        case 0x12fc00u: goto label_12fc00;
        case 0x12fc08u: goto label_12fc08;
        case 0x12fc58u: goto label_12fc58;
        case 0x12fc74u: goto label_12fc74;
        case 0x12fc90u: goto label_12fc90;
        case 0x12fcb0u: goto label_12fcb0;
        default: break;
    }

    ctx->pc = 0x12f9f0u;

    // 0x12f9f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12f9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12f9f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12f9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12f9f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12f9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12f9fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12f9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12fa00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12fa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12fa04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12fa04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fa08: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12FA08u;
    SET_GPR_U32(ctx, 31, 0x12FA10u);
    ctx->pc = 0x12FA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA08u;
    // 0x12fa0c: 0x8c840a6c  lw          $a0, 0xA6C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12FA08u, 0x12FA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA10u;
label_12fa10:
    // 0x12fa10: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12fa10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12fa14: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x12fa14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x12fa18: 0x2442ae80  addiu       $v0, $v0, -0x5180
    ctx->pc = 0x12fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946432));
    // 0x12fa1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12fa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12fa20: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x12FA20u;
    SET_GPR_U32(ctx, 31, 0x12FA28u);
    ctx->pc = 0x12FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA20u;
    // 0x12fa24: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x12FA20u, 0x12FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA28u;
label_12fa28:
    // 0x12fa28: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x12FA28u;
    SET_GPR_U32(ctx, 31, 0x12FA30u);
    ctx->pc = 0x12FA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA28u;
    // 0x12fa2c: 0xae0217c4  sw          $v0, 0x17C4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6084), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x12FA28u, 0x12FA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA30u;
label_12fa30:
    // 0x12fa30: 0xc049240  jal         func_124900
    ctx->pc = 0x12FA30u;
    SET_GPR_U32(ctx, 31, 0x12FA38u);
    ctx->pc = 0x12FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA30u;
    // 0x12fa34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x12FA30u, 0x12FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA38u;
label_12fa38:
    // 0x12fa38: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x12FA38u;
    SET_GPR_U32(ctx, 31, 0x12FA40u);
    ctx->pc = 0x12FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA38u;
    // 0x12fa3c: 0xae0217e8  sw          $v0, 0x17E8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x12FA38u, 0x12FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA40u;
label_12fa40:
    // 0x12fa40: 0xc049244  jal         func_124910
    ctx->pc = 0x12FA40u;
    SET_GPR_U32(ctx, 31, 0x12FA48u);
    ctx->pc = 0x12FA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA40u;
    // 0x12fa44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124910u, 0x12FA40u, 0x12FA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA48u;
label_12fa48:
    // 0x12fa48: 0xae0217ec  sw          $v0, 0x17EC($s0)
    ctx->pc = 0x12fa48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6124), GPR_U32(ctx, 2));
    // 0x12fa4c: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x12fa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x12fa50: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x12fa50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x12fa54: 0x3c02c020  lui         $v0, 0xC020
    ctx->pc = 0x12fa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49184 << 16));
    // 0x12fa58: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x12fa58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12fa5c: 0x3c02bfcc  lui         $v0, 0xBFCC
    ctx->pc = 0x12fa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49100 << 16));
    // 0x12fa60: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x12fa60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x12fa64: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12fa64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12fa68: 0xc046384  jal         func_118E10
    ctx->pc = 0x12FA68u;
    SET_GPR_U32(ctx, 31, 0x12FA70u);
    ctx->pc = 0x12FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA68u;
    // 0x12fa6c: 0x260407a0  addiu       $a0, $s0, 0x7A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x12FA68u, 0x12FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA70u;
label_12fa70:
    // 0x12fa70: 0x3c034020  lui         $v1, 0x4020
    ctx->pc = 0x12fa70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16416 << 16));
    // 0x12fa74: 0x3c02bfcc  lui         $v0, 0xBFCC
    ctx->pc = 0x12fa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49100 << 16));
    // 0x12fa78: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x12fa78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12fa7c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x12fa7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x12fa80: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12fa80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12fa84: 0x260407b0  addiu       $a0, $s0, 0x7B0
    ctx->pc = 0x12fa84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1968));
    // 0x12fa88: 0xc046384  jal         func_118E10
    ctx->pc = 0x12FA88u;
    SET_GPR_U32(ctx, 31, 0x12FA90u);
    ctx->pc = 0x12FA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA88u;
    // 0x12fa8c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x12FA88u, 0x12FA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA90u;
label_12fa90:
    // 0x12fa90: 0x3c03c020  lui         $v1, 0xC020
    ctx->pc = 0x12fa90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49184 << 16));
    // 0x12fa94: 0x3c02bfcc  lui         $v0, 0xBFCC
    ctx->pc = 0x12fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49100 << 16));
    // 0x12fa98: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x12fa98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12fa9c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x12fa9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x12faa0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12faa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12faa4: 0x260407c0  addiu       $a0, $s0, 0x7C0
    ctx->pc = 0x12faa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1984));
    // 0x12faa8: 0xc046384  jal         func_118E10
    ctx->pc = 0x12FAA8u;
    SET_GPR_U32(ctx, 31, 0x12FAB0u);
    ctx->pc = 0x12FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FAA8u;
    // 0x12faac: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x12FAA8u, 0x12FAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FAB0u;
label_12fab0:
    // 0x12fab0: 0x3c02bfcc  lui         $v0, 0xBFCC
    ctx->pc = 0x12fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49100 << 16));
    // 0x12fab4: 0x3c034020  lui         $v1, 0x4020
    ctx->pc = 0x12fab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16416 << 16));
    // 0x12fab8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x12fab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x12fabc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12fabcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12fac0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x12fac0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12fac4: 0x3c02c020  lui         $v0, 0xC020
    ctx->pc = 0x12fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49184 << 16));
    // 0x12fac8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x12fac8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x12facc: 0xc046384  jal         func_118E10
    ctx->pc = 0x12FACCu;
    SET_GPR_U32(ctx, 31, 0x12FAD4u);
    ctx->pc = 0x12FAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FACCu;
    // 0x12fad0: 0x260407d0  addiu       $a0, $s0, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x12FACCu, 0x12FAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FAD4u;
label_12fad4:
    // 0x12fad4: 0x3c034073  lui         $v1, 0x4073
    ctx->pc = 0x12fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16499 << 16));
    // 0x12fad8: 0x3c024079  lui         $v0, 0x4079
    ctx->pc = 0x12fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16505 << 16));
    // 0x12fadc: 0x34643333  ori         $a0, $v1, 0x3333
    ctx->pc = 0x12fadcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x12fae0: 0xae040924  sw          $a0, 0x924($s0)
    ctx->pc = 0x12fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2340), GPR_U32(ctx, 4));
    // 0x12fae4: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x12fae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x12fae8: 0xae040928  sw          $a0, 0x928($s0)
    ctx->pc = 0x12fae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2344), GPR_U32(ctx, 4));
    // 0x12faec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12faecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12faf0: 0xae03092c  sw          $v1, 0x92C($s0)
    ctx->pc = 0x12faf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2348), GPR_U32(ctx, 3));
    // 0x12faf4: 0x26040b00  addiu       $a0, $s0, 0xB00
    ctx->pc = 0x12faf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2816));
    // 0x12faf8: 0xae030930  sw          $v1, 0x930($s0)
    ctx->pc = 0x12faf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2352), GPR_U32(ctx, 3));
    // 0x12fafc: 0x8e030a6c  lw          $v1, 0xA6C($s0)
    ctx->pc = 0x12fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12fb00: 0xae030934  sw          $v1, 0x934($s0)
    ctx->pc = 0x12fb00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2356), GPR_U32(ctx, 3));
    // 0x12fb04: 0xae000938  sw          $zero, 0x938($s0)
    ctx->pc = 0x12fb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2360), GPR_U32(ctx, 0));
    // 0x12fb08: 0xae0217c8  sw          $v0, 0x17C8($s0)
    ctx->pc = 0x12fb08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6088), GPR_U32(ctx, 2));
    // 0x12fb0c: 0xa2000b5c  sb          $zero, 0xB5C($s0)
    ctx->pc = 0x12fb0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2908), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb10: 0xa2000b57  sb          $zero, 0xB57($s0)
    ctx->pc = 0x12fb10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2903), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb14: 0xa2000b58  sb          $zero, 0xB58($s0)
    ctx->pc = 0x12fb14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2904), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb18: 0xae000b30  sw          $zero, 0xB30($s0)
    ctx->pc = 0x12fb18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2864), GPR_U32(ctx, 0));
    // 0x12fb1c: 0xa2000b5a  sb          $zero, 0xB5A($s0)
    ctx->pc = 0x12fb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2906), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb20: 0xa2000b5d  sb          $zero, 0xB5D($s0)
    ctx->pc = 0x12fb20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2909), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb24: 0xa2000b5f  sb          $zero, 0xB5F($s0)
    ctx->pc = 0x12fb24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2911), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb28: 0xa2000b60  sb          $zero, 0xB60($s0)
    ctx->pc = 0x12fb28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2912), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb2c: 0xa2000b61  sb          $zero, 0xB61($s0)
    ctx->pc = 0x12fb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2913), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb30: 0xa2000b62  sb          $zero, 0xB62($s0)
    ctx->pc = 0x12fb30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2914), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb34: 0xa2000b55  sb          $zero, 0xB55($s0)
    ctx->pc = 0x12fb34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2901), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fb38: 0xae0017d4  sw          $zero, 0x17D4($s0)
    ctx->pc = 0x12fb38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6100), GPR_U32(ctx, 0));
    // 0x12fb3c: 0xae0017dc  sw          $zero, 0x17DC($s0)
    ctx->pc = 0x12fb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6108), GPR_U32(ctx, 0));
    // 0x12fb40: 0xae000ab8  sw          $zero, 0xAB8($s0)
    ctx->pc = 0x12fb40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 0));
    // 0x12fb44: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x12fb44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x12fb48: 0xae000b2c  sw          $zero, 0xB2C($s0)
    ctx->pc = 0x12fb48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2860), GPR_U32(ctx, 0));
    // 0x12fb4c: 0xae000ab0  sw          $zero, 0xAB0($s0)
    ctx->pc = 0x12fb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2736), GPR_U32(ctx, 0));
    // 0x12fb50: 0xae000ab4  sw          $zero, 0xAB4($s0)
    ctx->pc = 0x12fb50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2740), GPR_U32(ctx, 0));
    // 0x12fb54: 0xae000a74  sw          $zero, 0xA74($s0)
    ctx->pc = 0x12fb54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2676), GPR_U32(ctx, 0));
    // 0x12fb58: 0xae000b10  sw          $zero, 0xB10($s0)
    ctx->pc = 0x12fb58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2832), GPR_U32(ctx, 0));
    // 0x12fb5c: 0xc046118  jal         func_118460
    ctx->pc = 0x12FB5Cu;
    SET_GPR_U32(ctx, 31, 0x12FB64u);
    ctx->pc = 0x12FB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FB5Cu;
    // 0x12fb60: 0xae000af8  sw          $zero, 0xAF8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2808), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x12FB5Cu, 0x12FB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FB64u;
label_12fb64:
    // 0x12fb64: 0xae000a78  sw          $zero, 0xA78($s0)
    ctx->pc = 0x12fb64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2680), GPR_U32(ctx, 0));
    // 0x12fb68: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x12fb68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12fb6c: 0xae000abc  sw          $zero, 0xABC($s0)
    ctx->pc = 0x12fb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 0));
    // 0x12fb70: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x12fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x12fb74: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x12fb74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x12fb78: 0xae000b14  sw          $zero, 0xB14($s0)
    ctx->pc = 0x12fb78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2836), GPR_U32(ctx, 0));
    // 0x12fb7c: 0xae050a54  sw          $a1, 0xA54($s0)
    ctx->pc = 0x12fb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2644), GPR_U32(ctx, 5));
    // 0x12fb80: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x12fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x12fb84: 0xae050a58  sw          $a1, 0xA58($s0)
    ctx->pc = 0x12fb84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2648), GPR_U32(ctx, 5));
    // 0x12fb88: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12fb88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12fb8c: 0xae000a60  sw          $zero, 0xA60($s0)
    ctx->pc = 0x12fb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2656), GPR_U32(ctx, 0));
    // 0x12fb90: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x12fb90u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x12fb94: 0xae050a5c  sw          $a1, 0xA5C($s0)
    ctx->pc = 0x12fb94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2652), GPR_U32(ctx, 5));
    // 0x12fb98: 0x26040940  addiu       $a0, $s0, 0x940
    ctx->pc = 0x12fb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    // 0x12fb9c: 0xae000a50  sw          $zero, 0xA50($s0)
    ctx->pc = 0x12fb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2640), GPR_U32(ctx, 0));
    // 0x12fba0: 0xae000a64  sw          $zero, 0xA64($s0)
    ctx->pc = 0x12fba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2660), GPR_U32(ctx, 0));
    // 0x12fba4: 0xae000b28  sw          $zero, 0xB28($s0)
    ctx->pc = 0x12fba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2856), GPR_U32(ctx, 0));
    // 0x12fba8: 0xae030b18  sw          $v1, 0xB18($s0)
    ctx->pc = 0x12fba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2840), GPR_U32(ctx, 3));
    // 0x12fbac: 0xae000b1c  sw          $zero, 0xB1C($s0)
    ctx->pc = 0x12fbacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2844), GPR_U32(ctx, 0));
    // 0x12fbb0: 0xae000b20  sw          $zero, 0xB20($s0)
    ctx->pc = 0x12fbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2848), GPR_U32(ctx, 0));
    // 0x12fbb4: 0xae000b24  sw          $zero, 0xB24($s0)
    ctx->pc = 0x12fbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2852), GPR_U32(ctx, 0));
    // 0x12fbb8: 0xae050a68  sw          $a1, 0xA68($s0)
    ctx->pc = 0x12fbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2664), GPR_U32(ctx, 5));
    // 0x12fbbc: 0xae050b44  sw          $a1, 0xB44($s0)
    ctx->pc = 0x12fbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2884), GPR_U32(ctx, 5));
    // 0x12fbc0: 0xae050b48  sw          $a1, 0xB48($s0)
    ctx->pc = 0x12fbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2888), GPR_U32(ctx, 5));
    // 0x12fbc4: 0xae000b4c  sw          $zero, 0xB4C($s0)
    ctx->pc = 0x12fbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2892), GPR_U32(ctx, 0));
    // 0x12fbc8: 0xa2000b50  sb          $zero, 0xB50($s0)
    ctx->pc = 0x12fbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2896), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fbcc: 0xa2000b51  sb          $zero, 0xB51($s0)
    ctx->pc = 0x12fbccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2897), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fbd0: 0xa2000b52  sb          $zero, 0xB52($s0)
    ctx->pc = 0x12fbd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2898), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fbd4: 0xa2000b53  sb          $zero, 0xB53($s0)
    ctx->pc = 0x12fbd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2899), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fbd8: 0xa2000b54  sb          $zero, 0xB54($s0)
    ctx->pc = 0x12fbd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2900), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fbdc: 0xae001964  sw          $zero, 0x1964($s0)
    ctx->pc = 0x12fbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6500), GPR_U32(ctx, 0));
    // 0x12fbe0: 0xae001960  sw          $zero, 0x1960($s0)
    ctx->pc = 0x12fbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6496), GPR_U32(ctx, 0));
    // 0x12fbe4: 0xae000af0  sw          $zero, 0xAF0($s0)
    ctx->pc = 0x12fbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2800), GPR_U32(ctx, 0));
    // 0x12fbe8: 0xae000af4  sw          $zero, 0xAF4($s0)
    ctx->pc = 0x12fbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2804), GPR_U32(ctx, 0));
    // 0x12fbec: 0xa2000b5e  sb          $zero, 0xB5E($s0)
    ctx->pc = 0x12fbecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2910), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fbf0: 0xc046384  jal         func_118E10
    ctx->pc = 0x12FBF0u;
    SET_GPR_U32(ctx, 31, 0x12FBF8u);
    ctx->pc = 0x12FBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FBF0u;
    // 0x12fbf4: 0xa2000b63  sb          $zero, 0xB63($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2915), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x12FBF0u, 0x12FBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FBF8u;
label_12fbf8:
    // 0x12fbf8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12fbf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fbfc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12fbfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12fc00:
    // 0x12fc00: 0xc049944  jal         func_126510
    ctx->pc = 0x12FC00u;
    SET_GPR_U32(ctx, 31, 0x12FC08u);
    ctx->pc = 0x12FC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FC00u;
    // 0x12fc04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x12FC00u, 0x12FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FC08u;
label_12fc08:
    // 0x12fc08: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x12fc08u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12fc0c: 0x2122021  addu        $a0, $s0, $s2
    ctx->pc = 0x12fc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x12fc10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x12fc10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x12fc14: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x12fc14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x12fc18: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x12fc18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x12fc1c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x12FC1Cu;
    {
        const bool branch_taken_0x12fc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FC1Cu;
        // 0x12fc20: 0x7c8309e0  sq          $v1, 0x9E0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 2528), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fc1c) {
            ctx->pc = 0x12FC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fc00;
        }
    }
    ctx->pc = 0x12FC24u;
    // 0x12fc24: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x12fc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x12fc28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fc2c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x12fc2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12fc30: 0xae0309d0  sw          $v1, 0x9D0($s0)
    ctx->pc = 0x12fc30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2512), GPR_U32(ctx, 3));
    // 0x12fc34: 0xae0309d4  sw          $v1, 0x9D4($s0)
    ctx->pc = 0x12fc34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2516), GPR_U32(ctx, 3));
    // 0x12fc38: 0x26040950  addiu       $a0, $s0, 0x950
    ctx->pc = 0x12fc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2384));
    // 0x12fc3c: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x12fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x12fc40: 0xae0309d8  sw          $v1, 0x9D8($s0)
    ctx->pc = 0x12fc40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2520), GPR_U32(ctx, 3));
    // 0x12fc44: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12fc44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12fc48: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x12fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x12fc4c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x12fc4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x12fc50: 0xc046384  jal         func_118E10
    ctx->pc = 0x12FC50u;
    SET_GPR_U32(ctx, 31, 0x12FC58u);
    ctx->pc = 0x12FC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FC50u;
    // 0x12fc54: 0xae0309dc  sw          $v1, 0x9DC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2524), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x12FC50u, 0x12FC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FC58u;
label_12fc58:
    // 0x12fc58: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x12fc58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x12fc5c: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x12fc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x12fc60: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x12fc60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12fc64: 0x26040960  addiu       $a0, $s0, 0x960
    ctx->pc = 0x12fc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2400));
    // 0x12fc68: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12fc68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12fc6c: 0xc046384  jal         func_118E10
    ctx->pc = 0x12FC6Cu;
    SET_GPR_U32(ctx, 31, 0x12FC74u);
    ctx->pc = 0x12FC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FC6Cu;
    // 0x12fc70: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x12FC6Cu, 0x12FC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FC74u;
label_12fc74:
    // 0x12fc74: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x12fc74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x12fc78: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x12fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x12fc7c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x12fc7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12fc80: 0x26040970  addiu       $a0, $s0, 0x970
    ctx->pc = 0x12fc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2416));
    // 0x12fc84: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12fc84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12fc88: 0xc046384  jal         func_118E10
    ctx->pc = 0x12FC88u;
    SET_GPR_U32(ctx, 31, 0x12FC90u);
    ctx->pc = 0x12FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FC88u;
    // 0x12fc8c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x12FC88u, 0x12FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FC90u;
label_12fc90:
    // 0x12fc90: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x12fc90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x12fc94: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x12fc94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12fc98: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x12fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x12fc9c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12fc9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12fca0: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x12fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x12fca4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x12fca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x12fca8: 0xc046384  jal         func_118E10
    ctx->pc = 0x12FCA8u;
    SET_GPR_U32(ctx, 31, 0x12FCB0u);
    ctx->pc = 0x12FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FCA8u;
    // 0x12fcac: 0x26040980  addiu       $a0, $s0, 0x980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x12FCA8u, 0x12FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FCB0u;
label_12fcb0:
    // 0x12fcb0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12fcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12fcb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12fcb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12fcb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12fcb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fcbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12fcbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x12FCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FCC0u;
        // 0x12fcc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FCC8u;
    // 0x12fcc8: 0x0  nop
    ctx->pc = 0x12fcc8u;
    // NOP
    // 0x12fccc: 0x0  nop
    ctx->pc = 0x12fcccu;
    // NOP
    ctx->pc = 0x12fcd0u;
}
