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

// Function: sub_001DF090
// Address: 0x1df090 - 0x1df170
void sub_001DF090_0x1df090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF090_0x1df090");
#endif

    switch (ctx->pc) {
        case 0x1df0c0u: goto label_1df0c0;
        case 0x1df0e0u: goto label_1df0e0;
        case 0x1df104u: goto label_1df104;
        case 0x1df114u: goto label_1df114;
        case 0x1df128u: goto label_1df128;
        case 0x1df130u: goto label_1df130;
        case 0x1df150u: goto label_1df150;
        default: break;
    }

    ctx->pc = 0x1df090u;

    // 0x1df090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1df090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1df094: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1df094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1df098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1df098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1df09c: 0x2442b050  addiu       $v0, $v0, -0x4FB0
    ctx->pc = 0x1df09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946896));
    // 0x1df0a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1df0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1df0a4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1df0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1df0a8: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1df0a8u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26B050u));
    // 0x1df0ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1df0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df0b0: 0x78420010  lq          $v0, 0x10($v0)
    ctx->pc = 0x1df0b0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26B060u));
    // 0x1df0b4: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1df0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1df0b8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1DF0B8u;
    SET_GPR_U32(ctx, 31, 0x1DF0C0u);
    ctx->pc = 0x1DF0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF0B8u;
    // 0x1df0bc: 0x7c820010  sq          $v0, 0x10($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1DF0B8u, 0x1DF0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF0C0u;
label_1df0c0:
    // 0x1df0c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1df0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1df0c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1df0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1df0c8: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x1df0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1df0cc: 0xae02028c  sw          $v0, 0x28C($s0)
    ctx->pc = 0x1df0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
    // 0x1df0d0: 0x8e0502e0  lw          $a1, 0x2E0($s0)
    ctx->pc = 0x1df0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1df0d4: 0x8e06028c  lw          $a2, 0x28C($s0)
    ctx->pc = 0x1df0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1df0d8: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DF0D8u;
    SET_GPR_U32(ctx, 31, 0x1DF0E0u);
    ctx->pc = 0x1DF0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF0D8u;
    // 0x1df0dc: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DF0D8u, 0x1DF0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF0E0u;
label_1df0e0:
    // 0x1df0e0: 0xc6010294  lwc1        $f1, 0x294($s0)
    ctx->pc = 0x1df0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1df0e4: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1df0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1df0e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1df0e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1df0ec: 0x0  nop
    ctx->pc = 0x1df0ecu;
    // NOP
    // 0x1df0f0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1df0f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1df0f4: 0xe6000294  swc1        $f0, 0x294($s0)
    ctx->pc = 0x1df0f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 660), bits); }
    // 0x1df0f8: 0x8e05028c  lw          $a1, 0x28C($s0)
    ctx->pc = 0x1df0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1df0fc: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1DF0FCu;
    SET_GPR_U32(ctx, 31, 0x1DF104u);
    ctx->pc = 0x1DF100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF0FCu;
    // 0x1df100: 0x8e0402e0  lw          $a0, 0x2E0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1DF0FCu, 0x1DF104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF104u;
label_1df104:
    // 0x1df104: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1df104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1df108: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1df108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1df10c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DF10Cu;
    SET_GPR_U32(ctx, 31, 0x1DF114u);
    ctx->pc = 0x1DF110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF10Cu;
    // 0x1df110: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DF10Cu, 0x1DF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF114u;
label_1df114:
    // 0x1df114: 0x3c034076  lui         $v1, 0x4076
    ctx->pc = 0x1df114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16502 << 16));
    // 0x1df118: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1df118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df11c: 0x34628000  ori         $v0, $v1, 0x8000
    ctx->pc = 0x1df11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1df120: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1DF120u;
    SET_GPR_U32(ctx, 31, 0x1DF128u);
    ctx->pc = 0x1DF124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF120u;
    // 0x1df124: 0x2283c  dsll32      $a1, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1DF120u, 0x1DF128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF128u;
label_1df128:
    // 0x1df128: 0xc044464  jal         func_111190
    ctx->pc = 0x1DF128u;
    SET_GPR_U32(ctx, 31, 0x1DF130u);
    ctx->pc = 0x1DF12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF128u;
    // 0x1df12c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1DF128u, 0x1DF130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF130u;
label_1df130:
    // 0x1df130: 0xae020280  sw          $v0, 0x280($s0)
    ctx->pc = 0x1df130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    // 0x1df134: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1df134u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1df138: 0x8e020280  lw          $v0, 0x280($s0)
    ctx->pc = 0x1df138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1df13c: 0x2484f170  addiu       $a0, $a0, -0xE90
    ctx->pc = 0x1df13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963568));
    // 0x1df140: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1df140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1df144: 0xae020280  sw          $v0, 0x280($s0)
    ctx->pc = 0x1df144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    // 0x1df148: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DF148u;
    SET_GPR_U32(ctx, 31, 0x1DF150u);
    ctx->pc = 0x1DF14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF148u;
    // 0x1df14c: 0xa60002e6  sh          $zero, 0x2E6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DF148u, 0x1DF150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF150u;
label_1df150:
    // 0x1df150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1df150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df154: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1df154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df158: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df15c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF15Cu;
        // 0x1df160: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF164u;
    // 0x1df164: 0x0  nop
    ctx->pc = 0x1df164u;
    // NOP
    // 0x1df168: 0x0  nop
    ctx->pc = 0x1df168u;
    // NOP
    // 0x1df16c: 0x0  nop
    ctx->pc = 0x1df16cu;
    // NOP
    ctx->pc = 0x1df170u;
}
