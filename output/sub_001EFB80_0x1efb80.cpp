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

// Function: sub_001EFB80
// Address: 0x1efb80 - 0x1efd30
void sub_001EFB80_0x1efb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EFB80_0x1efb80");
#endif

    switch (ctx->pc) {
        case 0x1efbb4u: goto label_1efbb4;
        case 0x1efbdcu: goto label_1efbdc;
        case 0x1efbf8u: goto label_1efbf8;
        case 0x1efc14u: goto label_1efc14;
        case 0x1efc2cu: goto label_1efc2c;
        case 0x1efc34u: goto label_1efc34;
        case 0x1efc40u: goto label_1efc40;
        case 0x1efc4cu: goto label_1efc4c;
        case 0x1efc58u: goto label_1efc58;
        case 0x1efc80u: goto label_1efc80;
        case 0x1efca4u: goto label_1efca4;
        case 0x1efcb8u: goto label_1efcb8;
        case 0x1efcd0u: goto label_1efcd0;
        case 0x1efcf0u: goto label_1efcf0;
        default: break;
    }

    ctx->pc = 0x1efb80u;

    // 0x1efb80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1efb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1efb84: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1efb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1efb88: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1efb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1efb8c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1efb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1efb90: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1efb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1efb94: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1efb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1efb98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1efb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1efb9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1efb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1efba0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1efba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1efba4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1efba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1efba8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1efba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbac: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EFBACu;
    SET_GPR_U32(ctx, 31, 0x1EFBB4u);
    ctx->pc = 0x1EFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFBACu;
    // 0x1efbb0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EFBACu, 0x1EFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFBB4u;
label_1efbb4:
    // 0x1efbb4: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1efbb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1efbb8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1efbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1efbbc: 0xae2202e8  sw          $v0, 0x2E8($s1)
    ctx->pc = 0x1efbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 744), GPR_U32(ctx, 2));
    // 0x1efbc0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1efbc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1efbc4: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x1efbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x1efbc8: 0xae2302bc  sw          $v1, 0x2BC($s1)
    ctx->pc = 0x1efbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 700), GPR_U32(ctx, 3));
    // 0x1efbcc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1efbccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1efbd0: 0x26240230  addiu       $a0, $s1, 0x230
    ctx->pc = 0x1efbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 560));
    // 0x1efbd4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EFBD4u;
    SET_GPR_U32(ctx, 31, 0x1EFBDCu);
    ctx->pc = 0x1EFBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFBD4u;
    // 0x1efbd8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EFBD4u, 0x1EFBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFBDCu;
label_1efbdc:
    // 0x1efbdc: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1efbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1efbe0: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x1efbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x1efbe4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1efbe4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1efbe8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1efbe8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1efbec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1efbecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1efbf0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EFBF0u;
    SET_GPR_U32(ctx, 31, 0x1EFBF8u);
    ctx->pc = 0x1EFBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFBF0u;
    // 0x1efbf4: 0x26240240  addiu       $a0, $s1, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EFBF0u, 0x1EFBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFBF8u;
label_1efbf8:
    // 0x1efbf8: 0x3c03c0a0  lui         $v1, 0xC0A0
    ctx->pc = 0x1efbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49312 << 16));
    // 0x1efbfc: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1efbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1efc00: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1efc00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1efc04: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1efc04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1efc08: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1efc08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1efc0c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EFC0Cu;
    SET_GPR_U32(ctx, 31, 0x1EFC14u);
    ctx->pc = 0x1EFC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC0Cu;
    // 0x1efc10: 0x26240250  addiu       $a0, $s1, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EFC0Cu, 0x1EFC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC14u;
label_1efc14:
    // 0x1efc14: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1efc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1efc18: 0x26240260  addiu       $a0, $s1, 0x260
    ctx->pc = 0x1efc18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
    // 0x1efc1c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1efc1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1efc20: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1efc20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1efc24: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EFC24u;
    SET_GPR_U32(ctx, 31, 0x1EFC2Cu);
    ctx->pc = 0x1EFC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC24u;
    // 0x1efc28: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EFC24u, 0x1EFC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC2Cu;
label_1efc2c:
    // 0x1efc2c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EFC2Cu;
    SET_GPR_U32(ctx, 31, 0x1EFC34u);
    ctx->pc = 0x1EFC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC2Cu;
    // 0x1efc30: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EFC2Cu, 0x1EFC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC34u;
label_1efc34:
    // 0x1efc34: 0xae2202ec  sw          $v0, 0x2EC($s1)
    ctx->pc = 0x1efc34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 748), GPR_U32(ctx, 2));
    // 0x1efc38: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EFC38u;
    SET_GPR_U32(ctx, 31, 0x1EFC40u);
    ctx->pc = 0x1EFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC38u;
    // 0x1efc3c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EFC38u, 0x1EFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC40u;
label_1efc40:
    // 0x1efc40: 0xae2202f0  sw          $v0, 0x2F0($s1)
    ctx->pc = 0x1efc40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 752), GPR_U32(ctx, 2));
    // 0x1efc44: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EFC44u;
    SET_GPR_U32(ctx, 31, 0x1EFC4Cu);
    ctx->pc = 0x1EFC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC44u;
    // 0x1efc48: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EFC44u, 0x1EFC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC4Cu;
label_1efc4c:
    // 0x1efc4c: 0xae2202f4  sw          $v0, 0x2F4($s1)
    ctx->pc = 0x1efc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 756), GPR_U32(ctx, 2));
    // 0x1efc50: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EFC50u;
    SET_GPR_U32(ctx, 31, 0x1EFC58u);
    ctx->pc = 0x1EFC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC50u;
    // 0x1efc54: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EFC50u, 0x1EFC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC58u;
label_1efc58:
    // 0x1efc58: 0xae2202f8  sw          $v0, 0x2F8($s1)
    ctx->pc = 0x1efc58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 760), GPR_U32(ctx, 2));
    // 0x1efc5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1efc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc60: 0x8e220278  lw          $v0, 0x278($s1)
    ctx->pc = 0x1efc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 632)));
    // 0x1efc64: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1efc64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc68: 0x8e3e02ec  lw          $fp, 0x2EC($s1)
    ctx->pc = 0x1efc68u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 748)));
    // 0x1efc6c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1efc6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc70: 0x8e3702f0  lw          $s7, 0x2F0($s1)
    ctx->pc = 0x1efc70u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 752)));
    // 0x1efc74: 0x8e3202f4  lw          $s2, 0x2F4($s1)
    ctx->pc = 0x1efc74u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 756)));
    // 0x1efc78: 0x8e3302f8  lw          $s3, 0x2F8($s1)
    ctx->pc = 0x1efc78u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 760)));
    // 0x1efc7c: 0x24510010  addiu       $s1, $v0, 0x10
    ctx->pc = 0x1efc7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_1efc80:
    // 0x1efc80: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x1efc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1efc84: 0x2741021  addu        $v0, $s3, $s4
    ctx->pc = 0x1efc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1efc88: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1efc88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1efc8c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1efc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1efc90: 0xc62c0030  lwc1        $f12, 0x30($s1)
    ctx->pc = 0x1efc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1efc94: 0xc62d0034  lwc1        $f13, 0x34($s1)
    ctx->pc = 0x1efc94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1efc98: 0xc62e0038  lwc1        $f14, 0x38($s1)
    ctx->pc = 0x1efc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1efc9c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EFC9Cu;
    SET_GPR_U32(ctx, 31, 0x1EFCA4u);
    ctx->pc = 0x1EFCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC9Cu;
    // 0x1efca0: 0x3d52021  addu        $a0, $fp, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EFC9Cu, 0x1EFCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCA4u;
label_1efca4:
    // 0x1efca4: 0x2f5b021  addu        $s6, $s7, $s5
    ctx->pc = 0x1efca4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x1efca8: 0x26250070  addiu       $a1, $s1, 0x70
    ctx->pc = 0x1efca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    // 0x1efcac: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1efcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcb0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1EFCB0u;
    SET_GPR_U32(ctx, 31, 0x1EFCB8u);
    ctx->pc = 0x1EFCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCB0u;
    // 0x1efcb4: 0x26260030  addiu       $a2, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1EFCB0u, 0x1EFCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCB8u;
label_1efcb8:
    // 0x1efcb8: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1efcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1efcbc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1efcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcc0: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1efcc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1efcc4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1efcc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1efcc8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EFCC8u;
    SET_GPR_U32(ctx, 31, 0x1EFCD0u);
    ctx->pc = 0x1EFCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCC8u;
    // 0x1efccc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EFCC8u, 0x1EFCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCD0u;
label_1efcd0:
    // 0x1efcd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1efcd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1efcd4: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1efcd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1efcd8: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x1efcd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1efcdc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1EFCDCu;
    {
        const bool branch_taken_0x1efcdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFCDCu;
        // 0x1efce0: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efcdc) {
            ctx->pc = 0x1EFC80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efc80;
        }
    }
    ctx->pc = 0x1EFCE4u;
    // 0x1efce4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1efce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1efce8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EFCE8u;
    SET_GPR_U32(ctx, 31, 0x1EFCF0u);
    ctx->pc = 0x1EFCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCE8u;
    // 0x1efcec: 0x2484fd30  addiu       $a0, $a0, -0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EFCE8u, 0x1EFCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCF0u;
label_1efcf0:
    // 0x1efcf0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1efcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1efcf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1efcf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcf8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1efcf8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1efcfc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1efcfcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1efd00: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1efd00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1efd04: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1efd04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1efd08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1efd08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1efd0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1efd0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1efd10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1efd10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1efd14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1efd14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1efd18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1efd18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1efd1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFD1Cu;
        // 0x1efd20: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFD24u;
    // 0x1efd24: 0x0  nop
    ctx->pc = 0x1efd24u;
    // NOP
    // 0x1efd28: 0x0  nop
    ctx->pc = 0x1efd28u;
    // NOP
    // 0x1efd2c: 0x0  nop
    ctx->pc = 0x1efd2cu;
    // NOP
    ctx->pc = 0x1efd30u;
}
