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

// Function: sub_0017F900
// Address: 0x17f900 - 0x17fad0
void sub_0017F900_0x17f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F900_0x17f900");
#endif

    switch (ctx->pc) {
        case 0x17f94cu: goto label_17f94c;
        case 0x17f978u: goto label_17f978;
        case 0x17f990u: goto label_17f990;
        case 0x17f998u: goto label_17f998;
        case 0x17fa10u: goto label_17fa10;
        case 0x17fa9cu: goto label_17fa9c;
        case 0x17faa4u: goto label_17faa4;
        case 0x17fab4u: goto label_17fab4;
        default: break;
    }

    ctx->pc = 0x17f900u;

    // 0x17f900: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x17f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x17f904: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17f904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17f908: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17f90c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17f90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17f910: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x17f910u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17f918: 0x2a61000f  slti        $at, $s3, 0xF
    ctx->pc = 0x17f918u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x17f91c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17f91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17f920: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17f920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f924: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x17F924u;
    {
        const bool branch_taken_0x17f924 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F924u;
        // 0x17f928: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f924) {
            ctx->pc = 0x17FAB4u;
            goto label_17fab4;
        }
    }
    ctx->pc = 0x17F92Cu;
    // 0x17f92c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17f92cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17f930: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17f930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f934: 0x2484f760  addiu       $a0, $a0, -0x8A0
    ctx->pc = 0x17f934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965088));
    // 0x17f938: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x17f938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x17f93c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x17f93cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17f940: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17f940u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f944: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x17F944u;
    SET_GPR_U32(ctx, 31, 0x17F94Cu);
    ctx->pc = 0x17F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F944u;
    // 0x17f948: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x17F944u, 0x17F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F94Cu;
label_17f94c:
    // 0x17f94c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17f94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f950: 0x12000058  beqz        $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x17F950u;
    {
        const bool branch_taken_0x17f950 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f950) {
            ctx->pc = 0x17FAB4u;
            goto label_17fab4;
        }
    }
    ctx->pc = 0x17F958u;
    // 0x17f958: 0xae110034  sw          $s1, 0x34($s0)
    ctx->pc = 0x17f958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 17));
    // 0x17f95c: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x17f95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x17f960: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x17f960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x17f964: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17f964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f968: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x17f968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x17f96c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17f96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f970: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x17F970u;
    SET_GPR_U32(ctx, 31, 0x17F978u);
    ctx->pc = 0x17F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F970u;
    // 0x17f974: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x17F970u, 0x17F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F978u;
label_17f978:
    // 0x17f978: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x17f978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x17f97c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x17f97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x17f980: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x17f980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x17f984: 0xae130048  sw          $s3, 0x48($s0)
    ctx->pc = 0x17f984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 19));
    // 0x17f988: 0xc046118  jal         func_118460
    ctx->pc = 0x17F988u;
    SET_GPR_U32(ctx, 31, 0x17F990u);
    ctx->pc = 0x17F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F988u;
    // 0x17f98c: 0xae12004c  sw          $s2, 0x4C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x17F988u, 0x17F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F990u;
label_17f990:
    // 0x17f990: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x17F990u;
    SET_GPR_U32(ctx, 31, 0x17F998u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x17F990u, 0x17F998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F998u;
label_17f998:
    // 0x17f998: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x17f998u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x17f99c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x17f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x17f9a0: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x17f9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x17f9a4: 0x440019  multu       $v0, $a0
    ctx->pc = 0x17f9a4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x17f9a8: 0x0  nop
    ctx->pc = 0x17f9a8u;
    // NOP
    // 0x17f9ac: 0x0  nop
    ctx->pc = 0x17f9acu;
    // NOP
    // 0x17f9b0: 0x1810  mfhi        $v1
    ctx->pc = 0x17f9b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x17f9b4: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x17f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17f9b8: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x17f9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x17f9bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17f9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17f9c0: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x17f9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x17f9c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x17f9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x17f9c8: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17F9C8u;
    {
        const bool branch_taken_0x17f9c8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F9C8u;
        // 0x17f9cc: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f9c8) {
            ctx->pc = 0x17F9DCu;
            goto label_17f9dc;
        }
    }
    ctx->pc = 0x17F9D0u;
    // 0x17f9d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17F9D0u;
    {
        const bool branch_taken_0x17f9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F9D0u;
        // 0x17f9d4: 0x21e3c  dsll32      $v1, $v0, 24 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f9d0) {
            ctx->pc = 0x17F9E0u;
            goto label_17f9e0;
        }
    }
    ctx->pc = 0x17F9D8u;
    // 0x17f9d8: 0x2442ff00  addiu       $v0, $v0, -0x100
    ctx->pc = 0x17f9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967040));
label_17f9dc:
    // 0x17f9dc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x17f9dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
label_17f9e0:
    // 0x17f9e0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x17f9e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x17f9e4: 0x3c023b80  lui         $v0, 0x3B80
    ctx->pc = 0x17f9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15232 << 16));
    // 0x17f9e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17f9e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f9ec: 0x34428081  ori         $v0, $v0, 0x8081
    ctx->pc = 0x17f9ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32897);
    // 0x17f9f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17f9f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f9f4: 0x0  nop
    ctx->pc = 0x17f9f4u;
    // NOP
    // 0x17f9f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17f9f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17f9fc: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x17f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x17fa00: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17fa00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17fa04: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x17fa04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x17fa08: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x17FA08u;
    SET_GPR_U32(ctx, 31, 0x17FA10u);
    ctx->pc = 0x17FA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FA08u;
    // 0x17fa0c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x17FA08u, 0x17FA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FA10u;
label_17fa10:
    // 0x17fa10: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x17fa10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x17fa14: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x17fa14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x17fa18: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x17fa18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x17fa1c: 0x440019  multu       $v0, $a0
    ctx->pc = 0x17fa1cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x17fa20: 0x0  nop
    ctx->pc = 0x17fa20u;
    // NOP
    // 0x17fa24: 0x0  nop
    ctx->pc = 0x17fa24u;
    // NOP
    // 0x17fa28: 0x1810  mfhi        $v1
    ctx->pc = 0x17fa28u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x17fa2c: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x17fa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17fa30: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x17fa30u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x17fa34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17fa38: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x17fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x17fa3c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x17fa3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x17fa40: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17FA40u;
    {
        const bool branch_taken_0x17fa40 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FA40u;
        // 0x17fa44: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fa40) {
            ctx->pc = 0x17FA54u;
            goto label_17fa54;
        }
    }
    ctx->pc = 0x17FA48u;
    // 0x17fa48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17FA48u;
    {
        const bool branch_taken_0x17fa48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FA48u;
        // 0x17fa4c: 0x21e3c  dsll32      $v1, $v0, 24 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fa48) {
            ctx->pc = 0x17FA58u;
            goto label_17fa58;
        }
    }
    ctx->pc = 0x17FA50u;
    // 0x17fa50: 0x2442ff00  addiu       $v0, $v0, -0x100
    ctx->pc = 0x17fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967040));
label_17fa54:
    // 0x17fa54: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x17fa54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
label_17fa58:
    // 0x17fa58: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x17fa58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17fa5c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x17fa5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x17fa60: 0x3c023b80  lui         $v0, 0x3B80
    ctx->pc = 0x17fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15232 << 16));
    // 0x17fa64: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17fa64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17fa68: 0x34428081  ori         $v0, $v0, 0x8081
    ctx->pc = 0x17fa68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32897);
    // 0x17fa6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17fa6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17fa70: 0x0  nop
    ctx->pc = 0x17fa70u;
    // NOP
    // 0x17fa74: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17fa74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17fa78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17fa78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fa7c: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x17fa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x17fa80: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17fa80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x17fa84: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17fa84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17fa88: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x17fa88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x17fa8c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17fa8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17fa90: 0xa2030050  sb          $v1, 0x50($s0)
    ctx->pc = 0x17fa90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 3));
    // 0x17fa94: 0xc046384  jal         func_118E10
    ctx->pc = 0x17FA94u;
    SET_GPR_U32(ctx, 31, 0x17FA9Cu);
    ctx->pc = 0x17FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FA94u;
    // 0x17fa98: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17FA94u, 0x17FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FA9Cu;
label_17fa9c:
    // 0x17fa9c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x17FA9Cu;
    SET_GPR_U32(ctx, 31, 0x17FAA4u);
    ctx->pc = 0x17FAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FA9Cu;
    // 0x17faa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x17FA9Cu, 0x17FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FAA4u;
label_17faa4:
    // 0x17faa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17faa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17faa8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x17faa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17faac: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x17FAACu;
    SET_GPR_U32(ctx, 31, 0x17FAB4u);
    ctx->pc = 0x17FAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FAACu;
    // 0x17fab0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x17FAACu, 0x17FAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FAB4u;
label_17fab4:
    // 0x17fab4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17fab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17fab8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17fab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17fabc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17fabcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17fac0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17fac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fac4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17fac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17fac8: 0x3e00008  jr          $ra
    ctx->pc = 0x17FAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FAC8u;
        // 0x17facc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FAD0u;
}
