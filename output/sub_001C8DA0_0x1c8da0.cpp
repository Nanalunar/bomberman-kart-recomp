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

// Function: sub_001C8DA0
// Address: 0x1c8da0 - 0x1c8f90
void sub_001C8DA0_0x1c8da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8DA0_0x1c8da0");
#endif

    switch (ctx->pc) {
        case 0x1c8e88u: goto label_1c8e88;
        case 0x1c8ec8u: goto label_1c8ec8;
        case 0x1c8ef4u: goto label_1c8ef4;
        case 0x1c8f20u: goto label_1c8f20;
        case 0x1c8f78u: goto label_1c8f78;
        default: break;
    }

    ctx->pc = 0x1c8da0u;

    // 0x1c8da0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c8da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c8da4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1c8da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1c8da8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c8da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c8dac: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x1c8dacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
    // 0x1c8db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c8db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c8db4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1c8db4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1c8db8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c8dbc: 0x24429870  addiu       $v0, $v0, -0x6790
    ctx->pc = 0x1c8dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940784));
    // 0x1c8dc0: 0x784e0000  lq          $t6, 0x0($v0)
    ctx->pc = 0x1c8dc0u;
    SET_GPR_VEC(ctx, 14, FAST_READ128(0x269870u));
    // 0x1c8dc4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1c8dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1c8dc8: 0x784c0010  lq          $t4, 0x10($v0)
    ctx->pc = 0x1c8dc8u;
    SET_GPR_VEC(ctx, 12, FAST_READ128(0x269880u));
    // 0x1c8dcc: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1c8dccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1c8dd0: 0x784a0020  lq          $t2, 0x20($v0)
    ctx->pc = 0x1c8dd0u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x269890u));
    // 0x1c8dd4: 0x27af0030  addiu       $t7, $sp, 0x30
    ctx->pc = 0x1c8dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c8dd8: 0x250898a0  addiu       $t0, $t0, -0x6760
    ctx->pc = 0x1c8dd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294940832));
    // 0x1c8ddc: 0x27ad0060  addiu       $t5, $sp, 0x60
    ctx->pc = 0x1c8ddcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c8de0: 0x24e798d0  addiu       $a3, $a3, -0x6730
    ctx->pc = 0x1c8de0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940880));
    // 0x1c8de4: 0x27ab0090  addiu       $t3, $sp, 0x90
    ctx->pc = 0x1c8de4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c8de8: 0x24639900  addiu       $v1, $v1, -0x6700
    ctx->pc = 0x1c8de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940928));
    // 0x1c8dec: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x1c8decu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c8df0: 0x24c69930  addiu       $a2, $a2, -0x66D0
    ctx->pc = 0x1c8df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940976));
    // 0x1c8df4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1c8df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c8df8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c8df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8dfc: 0x7dee0000  sq          $t6, 0x0($t7)
    ctx->pc = 0x1c8dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 14));
    // 0x1c8e00: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1c8e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1c8e04: 0x7dec0010  sq          $t4, 0x10($t7)
    ctx->pc = 0x1c8e04u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), GPR_VEC(ctx, 12));
    // 0x1c8e08: 0x7dea0020  sq          $t2, 0x20($t7)
    ctx->pc = 0x1c8e08u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), GPR_VEC(ctx, 10));
    // 0x1c8e0c: 0x790c0000  lq          $t4, 0x0($t0)
    ctx->pc = 0x1c8e0cu;
    SET_GPR_VEC(ctx, 12, FAST_READ128(0x2698A0u));
    // 0x1c8e10: 0x790a0010  lq          $t2, 0x10($t0)
    ctx->pc = 0x1c8e10u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x2698B0u));
    // 0x1c8e14: 0x79080020  lq          $t0, 0x20($t0)
    ctx->pc = 0x1c8e14u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x2698C0u));
    // 0x1c8e18: 0x7dac0000  sq          $t4, 0x0($t5)
    ctx->pc = 0x1c8e18u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), GPR_VEC(ctx, 12));
    // 0x1c8e1c: 0x7daa0010  sq          $t2, 0x10($t5)
    ctx->pc = 0x1c8e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), GPR_VEC(ctx, 10));
    // 0x1c8e20: 0x7da80020  sq          $t0, 0x20($t5)
    ctx->pc = 0x1c8e20u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), GPR_VEC(ctx, 8));
    // 0x1c8e24: 0x78ea0000  lq          $t2, 0x0($a3)
    ctx->pc = 0x1c8e24u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x2698D0u));
    // 0x1c8e28: 0x78e80010  lq          $t0, 0x10($a3)
    ctx->pc = 0x1c8e28u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x2698E0u));
    // 0x1c8e2c: 0x78e70020  lq          $a3, 0x20($a3)
    ctx->pc = 0x1c8e2cu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x2698F0u));
    // 0x1c8e30: 0x7d6a0000  sq          $t2, 0x0($t3)
    ctx->pc = 0x1c8e30u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 10));
    // 0x1c8e34: 0x7d680010  sq          $t0, 0x10($t3)
    ctx->pc = 0x1c8e34u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 16), GPR_VEC(ctx, 8));
    // 0x1c8e38: 0x7d670020  sq          $a3, 0x20($t3)
    ctx->pc = 0x1c8e38u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 32), GPR_VEC(ctx, 7));
    // 0x1c8e3c: 0x78680000  lq          $t0, 0x0($v1)
    ctx->pc = 0x1c8e3cu;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x269900u));
    // 0x1c8e40: 0x78670010  lq          $a3, 0x10($v1)
    ctx->pc = 0x1c8e40u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x269910u));
    // 0x1c8e44: 0x78630020  lq          $v1, 0x20($v1)
    ctx->pc = 0x1c8e44u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x269920u));
    // 0x1c8e48: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1c8e48u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1c8e4c: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1c8e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1c8e50: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x1c8e50u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x1c8e54: 0xdcc30000  ld          $v1, 0x0($a2)
    ctx->pc = 0x1c8e54u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x269930u));
    // 0x1c8e58: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x1c8e58u;
    { uint32_t bits = FAST_READ32(0x269938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8e5c: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1c8e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1c8e60: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x1c8e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1c8e64: 0xaca2027c  sw          $v0, 0x27C($a1)
    ctx->pc = 0x1c8e64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 636), GPR_U32(ctx, 2));
    // 0x1c8e68: 0xaca00284  sw          $zero, 0x284($a1)
    ctx->pc = 0x1c8e68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 644), GPR_U32(ctx, 0));
    // 0x1c8e6c: 0x8ca2011c  lw          $v0, 0x11C($a1)
    ctx->pc = 0x1c8e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1c8e70: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8e70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8e74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c8e74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c8e78: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8e7c: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x1c8e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x1c8e80: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C8E80u;
    SET_GPR_U32(ctx, 31, 0x1C8E88u);
    ctx->pc = 0x1C8E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8E80u;
    // 0x1c8e84: 0xaca20280  sw          $v0, 0x280($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 640), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C8E80u, 0x1C8E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E88u;
label_1c8e88:
    // 0x1c8e88: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1c8e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1c8e8c: 0xa60202e6  sh          $v0, 0x2E6($s0)
    ctx->pc = 0x1c8e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
    // 0x1c8e90: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c8e90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c8e94: 0xae0002e8  sw          $zero, 0x2E8($s0)
    ctx->pc = 0x1c8e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 0));
    // 0x1c8e98: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8e9c: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8e9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8ea0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c8ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c8ea4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8ea8: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1c8ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1c8eac: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c8eacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8eb0: 0x7e020290  sq          $v0, 0x290($s0)
    ctx->pc = 0x1c8eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 656), GPR_VEC(ctx, 2));
    // 0x1c8eb4: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8eb8: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8eb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8ebc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c8ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c8ec0: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C8EC0u;
    SET_GPR_U32(ctx, 31, 0x1C8EC8u);
    ctx->pc = 0x1C8EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8EC0u;
    // 0x1c8ec4: 0x5d8821  addu        $s1, $v0, $sp (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C8EC0u, 0x1C8EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8EC8u;
label_1c8ec8:
    // 0x1c8ec8: 0xc6220060  lwc1        $f2, 0x60($s1)
    ctx->pc = 0x1c8ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c8ecc: 0xc6010290  lwc1        $f1, 0x290($s0)
    ctx->pc = 0x1c8eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8ed0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c8ed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c8ed4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1c8ed4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c8ed8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c8ed8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c8edc: 0xe6000290  swc1        $f0, 0x290($s0)
    ctx->pc = 0x1c8edcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 656), bits); }
    // 0x1c8ee0: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8ee4: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8ee4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8ee8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c8ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c8eec: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1C8EECu;
    SET_GPR_U32(ctx, 31, 0x1C8EF4u);
    ctx->pc = 0x1C8EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8EECu;
    // 0x1c8ef0: 0x5d8821  addu        $s1, $v0, $sp (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1C8EECu, 0x1C8EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8EF4u;
label_1c8ef4:
    // 0x1c8ef4: 0xc6220064  lwc1        $f2, 0x64($s1)
    ctx->pc = 0x1c8ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c8ef8: 0xc6010294  lwc1        $f1, 0x294($s0)
    ctx->pc = 0x1c8ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8efc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c8efcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c8f00: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1c8f00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c8f04: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c8f04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c8f08: 0xe6000294  swc1        $f0, 0x294($s0)
    ctx->pc = 0x1c8f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 660), bits); }
    // 0x1c8f0c: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8f10: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8f10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8f14: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c8f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c8f18: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C8F18u;
    SET_GPR_U32(ctx, 31, 0x1C8F20u);
    ctx->pc = 0x1C8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8F18u;
    // 0x1c8f1c: 0x5d8821  addu        $s1, $v0, $sp (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C8F18u, 0x1C8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F20u;
label_1c8f20:
    // 0x1c8f20: 0xc6220068  lwc1        $f2, 0x68($s1)
    ctx->pc = 0x1c8f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c8f24: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c8f24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c8f28: 0xc6010298  lwc1        $f1, 0x298($s0)
    ctx->pc = 0x1c8f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8f2c: 0x24848f90  addiu       $a0, $a0, -0x7070
    ctx->pc = 0x1c8f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938512));
    // 0x1c8f30: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1c8f30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c8f34: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c8f34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c8f38: 0xe6000298  swc1        $f0, 0x298($s0)
    ctx->pc = 0x1c8f38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 664), bits); }
    // 0x1c8f3c: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8f40: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8f40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8f44: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c8f48: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8f4c: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1c8f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1c8f50: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c8f50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8f54: 0x7e0202b0  sq          $v0, 0x2B0($s0)
    ctx->pc = 0x1c8f54u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 688), GPR_VEC(ctx, 2));
    // 0x1c8f58: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8f5c: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8f5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8f60: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c8f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c8f64: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8f68: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x1c8f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x1c8f6c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c8f6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8f70: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C8F70u;
    SET_GPR_U32(ctx, 31, 0x1C8F78u);
    ctx->pc = 0x1C8F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8F70u;
    // 0x1c8f74: 0x7e0202c0  sq          $v0, 0x2C0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 704), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C8F70u, 0x1C8F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F78u;
label_1c8f78:
    // 0x1c8f78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c8f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8f7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c8f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8f80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c8f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8f84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c8f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8f88: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8F88u;
        // 0x1c8f8c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8F90u;
}
