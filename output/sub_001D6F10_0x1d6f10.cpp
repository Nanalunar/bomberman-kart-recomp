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

// Function: sub_001D6F10
// Address: 0x1d6f10 - 0x1d76b0
void sub_001D6F10_0x1d6f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6F10_0x1d6f10");
#endif

    switch (ctx->pc) {
        case 0x1d6f80u: goto label_1d6f80;
        case 0x1d6fdcu: goto label_1d6fdc;
        case 0x1d6fe8u: goto label_1d6fe8;
        case 0x1d701cu: goto label_1d701c;
        case 0x1d702cu: goto label_1d702c;
        case 0x1d7050u: goto label_1d7050;
        case 0x1d7068u: goto label_1d7068;
        case 0x1d7074u: goto label_1d7074;
        case 0x1d7080u: goto label_1d7080;
        case 0x1d7088u: goto label_1d7088;
        case 0x1d70acu: goto label_1d70ac;
        case 0x1d70dcu: goto label_1d70dc;
        case 0x1d70e8u: goto label_1d70e8;
        case 0x1d70f0u: goto label_1d70f0;
        case 0x1d710cu: goto label_1d710c;
        case 0x1d711cu: goto label_1d711c;
        case 0x1d7124u: goto label_1d7124;
        case 0x1d7130u: goto label_1d7130;
        case 0x1d7148u: goto label_1d7148;
        case 0x1d715cu: goto label_1d715c;
        case 0x1d7188u: goto label_1d7188;
        case 0x1d71ccu: goto label_1d71cc;
        case 0x1d71e0u: goto label_1d71e0;
        case 0x1d7204u: goto label_1d7204;
        case 0x1d721cu: goto label_1d721c;
        case 0x1d722cu: goto label_1d722c;
        case 0x1d7288u: goto label_1d7288;
        case 0x1d729cu: goto label_1d729c;
        case 0x1d72a8u: goto label_1d72a8;
        case 0x1d72bcu: goto label_1d72bc;
        case 0x1d72d8u: goto label_1d72d8;
        case 0x1d72e0u: goto label_1d72e0;
        case 0x1d72e8u: goto label_1d72e8;
        case 0x1d72f0u: goto label_1d72f0;
        case 0x1d7308u: goto label_1d7308;
        case 0x1d7348u: goto label_1d7348;
        case 0x1d7390u: goto label_1d7390;
        case 0x1d73bcu: goto label_1d73bc;
        case 0x1d73d0u: goto label_1d73d0;
        case 0x1d73e4u: goto label_1d73e4;
        case 0x1d73f0u: goto label_1d73f0;
        case 0x1d73f8u: goto label_1d73f8;
        case 0x1d7404u: goto label_1d7404;
        case 0x1d7414u: goto label_1d7414;
        case 0x1d7428u: goto label_1d7428;
        case 0x1d744cu: goto label_1d744c;
        case 0x1d7460u: goto label_1d7460;
        case 0x1d7468u: goto label_1d7468;
        case 0x1d7478u: goto label_1d7478;
        case 0x1d7480u: goto label_1d7480;
        case 0x1d748cu: goto label_1d748c;
        case 0x1d7498u: goto label_1d7498;
        case 0x1d74a8u: goto label_1d74a8;
        case 0x1d74c0u: goto label_1d74c0;
        case 0x1d74ccu: goto label_1d74cc;
        case 0x1d74ecu: goto label_1d74ec;
        case 0x1d7504u: goto label_1d7504;
        case 0x1d7518u: goto label_1d7518;
        case 0x1d7530u: goto label_1d7530;
        case 0x1d7548u: goto label_1d7548;
        case 0x1d7554u: goto label_1d7554;
        case 0x1d7560u: goto label_1d7560;
        case 0x1d7568u: goto label_1d7568;
        case 0x1d7580u: goto label_1d7580;
        case 0x1d75a0u: goto label_1d75a0;
        case 0x1d75acu: goto label_1d75ac;
        case 0x1d75d0u: goto label_1d75d0;
        case 0x1d75e8u: goto label_1d75e8;
        case 0x1d75f0u: goto label_1d75f0;
        case 0x1d7664u: goto label_1d7664;
        case 0x1d7674u: goto label_1d7674;
        default: break;
    }

    ctx->pc = 0x1d6f10u;

    // 0x1d6f10: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1d6f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1d6f14: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x1d6f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x1d6f18: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d6f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d6f1c: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x1d6f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x1d6f20: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1d6f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1d6f24: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6f28: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1d6f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1d6f2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d6f2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6f30: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d6f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d6f34: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d6f34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d6f38: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d6f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d6f3c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1d6f3cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6f40: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d6f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d6f44: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d6f44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6f48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d6f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d6f4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d6f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d6f50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d6f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d6f54: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d6f54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d6f58: 0xc4a17428  lwc1        $f1, 0x7428($a1)
    ctx->pc = 0x1d6f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6f5c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d6f5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d6f60: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1d6f60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6f64: 0x0  nop
    ctx->pc = 0x1d6f64u;
    // NOP
    // 0x1d6f68: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6F68u;
    {
        const bool branch_taken_0x1d6f68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F68u;
        // 0x1d6f6c: 0xe4a07428  swc1        $f0, 0x7428($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29736), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f68) {
            ctx->pc = 0x1D6F78u;
            goto label_1d6f78;
        }
    }
    ctx->pc = 0x1D6F70u;
    // 0x1d6f70: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1d6f70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1d6f74: 0xe6a07428  swc1        $f0, 0x7428($s5)
    ctx->pc = 0x1d6f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 29736), bits); }
label_1d6f78:
    // 0x1d6f78: 0xc049248  jal         func_124920
    ctx->pc = 0x1D6F78u;
    SET_GPR_U32(ctx, 31, 0x1D6F80u);
    ctx->pc = 0x1D6F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F78u;
    // 0x1d6f7c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1D6F78u, 0x1D6F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F80u;
label_1d6f80:
    // 0x1d6f80: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D6F80u;
    {
        const bool branch_taken_0x1d6f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6f80) {
            ctx->pc = 0x1D6FDCu;
            goto label_1d6fdc;
        }
    }
    ctx->pc = 0x1D6F88u;
    // 0x1d6f88: 0x92a273fd  lbu         $v0, 0x73FD($s5)
    ctx->pc = 0x1d6f88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29693)));
    // 0x1d6f8c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D6F8Cu;
    {
        const bool branch_taken_0x1d6f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6f8c) {
            ctx->pc = 0x1D6FDCu;
            goto label_1d6fdc;
        }
    }
    ctx->pc = 0x1D6F94u;
    // 0x1d6f94: 0xc6a202e4  lwc1        $f2, 0x2E4($s5)
    ctx->pc = 0x1d6f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d6f98: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1d6f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1d6f9c: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x1d6f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d6fa0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d6fa0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d6fa4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6fa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6fac: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1d6facu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1d6fb0: 0x0  nop
    ctx->pc = 0x1d6fb0u;
    // NOP
    // 0x1d6fb4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1d6fb4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1d6fb8: 0xe6a102e4  swc1        $f1, 0x2E4($s5)
    ctx->pc = 0x1d6fb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 740), bits); }
    // 0x1d6fbc: 0xc6a17424  lwc1        $f1, 0x7424($s5)
    ctx->pc = 0x1d6fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 29732)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6fc0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d6fc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d6fc4: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1d6fc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6fc8: 0x0  nop
    ctx->pc = 0x1d6fc8u;
    // NOP
    // 0x1d6fcc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1D6FCCu;
    {
        const bool branch_taken_0x1d6fcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FCCu;
        // 0x1d6fd0: 0xe6a07424  swc1        $f0, 0x7424($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 29732), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6fcc) {
            ctx->pc = 0x1D6FECu;
            goto label_1d6fec;
        }
    }
    ctx->pc = 0x1D6FD4u;
    // 0x1d6fd4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6FD4u;
    {
        const bool branch_taken_0x1d6fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FD4u;
        // 0x1d6fd8: 0xe6a37424  swc1        $f3, 0x7424($s5) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 29732), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6fd4) {
            ctx->pc = 0x1D6FECu;
            goto label_1d6fec;
        }
    }
    ctx->pc = 0x1D6FDCu;
label_1d6fdc:
    // 0x1d6fdc: 0x8ea50274  lw          $a1, 0x274($s5)
    ctx->pc = 0x1d6fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 628)));
    // 0x1d6fe0: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1D6FE0u;
    SET_GPR_U32(ctx, 31, 0x1D6FE8u);
    ctx->pc = 0x1D6FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FE0u;
    // 0x1d6fe4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1D6FE0u, 0x1D6FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FE8u;
label_1d6fe8:
    // 0x1d6fe8: 0xaea27400  sw          $v0, 0x7400($s5)
    ctx->pc = 0x1d6fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 29696), GPR_U32(ctx, 2));
label_1d6fec:
    // 0x1d6fec: 0xc6a002e4  lwc1        $f0, 0x2E4($s5)
    ctx->pc = 0x1d6fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6ff0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d6ff0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d6ff4: 0x0  nop
    ctx->pc = 0x1d6ff4u;
    // NOP
    // 0x1d6ff8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d6ff8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6ffc: 0x0  nop
    ctx->pc = 0x1d6ffcu;
    // NOP
    // 0x1d7000: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x1D7000u;
    {
        const bool branch_taken_0x1d7000 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7000) {
            ctx->pc = 0x1D70A4u;
            goto label_1d70a4;
        }
    }
    ctx->pc = 0x1D7008u;
    // 0x1d7008: 0x92a273fe  lbu         $v0, 0x73FE($s5)
    ctx->pc = 0x1d7008u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29694)));
    // 0x1d700c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D700Cu;
    {
        const bool branch_taken_0x1d700c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D700Cu;
        // 0x1d7010: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d700c) {
            ctx->pc = 0x1D7094u;
            goto label_1d7094;
        }
    }
    ctx->pc = 0x1D7014u;
    // 0x1d7014: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7014u;
    SET_GPR_U32(ctx, 31, 0x1D701Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7014u, 0x1D701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D701Cu;
label_1d701c:
    // 0x1d701c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d701cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7020: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D7020u;
    {
        const bool branch_taken_0x1d7020 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7020) {
            ctx->pc = 0x1D7094u;
            goto label_1d7094;
        }
    }
    ctx->pc = 0x1D7028u;
    // 0x1d7028: 0x2b08821  addu        $s1, $s5, $s0
    ctx->pc = 0x1d7028u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_1d702c:
    // 0x1d702c: 0x922273f4  lbu         $v0, 0x73F4($s1)
    ctx->pc = 0x1d702cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29684)));
    // 0x1d7030: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D7030u;
    {
        const bool branch_taken_0x1d7030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7030u;
        // 0x1d7034: 0x262373f4  addiu       $v1, $s1, 0x73F4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 29684));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7030) {
            ctx->pc = 0x1D7080u;
            goto label_1d7080;
        }
    }
    ctx->pc = 0x1D7038u;
    // 0x1d7038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d703c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1d703cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d7040: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d7040u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d7044: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1d7044u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d7048: 0xc064874  jal         func_1921D0
    ctx->pc = 0x1D7048u;
    SET_GPR_U32(ctx, 31, 0x1D7050u);
    ctx->pc = 0x1D704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7048u;
    // 0x1d704c: 0x26a573f3  addiu       $a1, $s5, 0x73F3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 29683));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921D0u, 0x1D7048u, 0x1D7050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7050u;
label_1d7050:
    // 0x1d7050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7058: 0xa22273f8  sb          $v0, 0x73F8($s1)
    ctx->pc = 0x1d7058u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29688), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d705c: 0xc6ac02e8  lwc1        $f12, 0x2E8($s5)
    ctx->pc = 0x1d705cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d7060: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1D7060u;
    SET_GPR_U32(ctx, 31, 0x1D7068u);
    ctx->pc = 0x1D7064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7060u;
    // 0x1d7064: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1D7060u, 0x1D7068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7068u;
label_1d7068:
    // 0x1d7068: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d706c: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1D706Cu;
    SET_GPR_U32(ctx, 31, 0x1D7074u);
    ctx->pc = 0x1D7070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D706Cu;
    // 0x1d7070: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1D706Cu, 0x1D7074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7074u;
label_1d7074:
    // 0x1d7074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7078: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1D7078u;
    SET_GPR_U32(ctx, 31, 0x1D7080u);
    ctx->pc = 0x1D707Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7078u;
    // 0x1d707c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1D7078u, 0x1D7080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7080u;
label_1d7080:
    // 0x1d7080: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7080u;
    SET_GPR_U32(ctx, 31, 0x1D7088u);
    ctx->pc = 0x1D7084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7080u;
    // 0x1d7084: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7080u, 0x1D7088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7088u;
label_1d7088:
    // 0x1d7088: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d7088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d708c: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D708Cu;
    {
        const bool branch_taken_0x1d708c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D708Cu;
        // 0x1d7090: 0x2b08821  addu        $s1, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d708c) {
            ctx->pc = 0x1D702Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d702c;
        }
    }
    ctx->pc = 0x1D7094u;
label_1d7094:
    // 0x1d7094: 0x0  nop
    ctx->pc = 0x1d7094u;
    // NOP
    // 0x1d7098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d709c: 0xa2a273fe  sb          $v0, 0x73FE($s5)
    ctx->pc = 0x1d709cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29694), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d70a0: 0xaea002e4  sw          $zero, 0x2E4($s5)
    ctx->pc = 0x1d70a0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 740), GPR_U32(ctx, 0));
label_1d70a4:
    // 0x1d70a4: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1D70A4u;
    SET_GPR_U32(ctx, 31, 0x1D70ACu);
    ctx->pc = 0x1D70A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D70A4u;
    // 0x1d70a8: 0xc6ac02e4  lwc1        $f12, 0x2E4($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1D70A4u, 0x1D70ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70ACu;
label_1d70ac:
    // 0x1d70ac: 0xc6a102e4  lwc1        $f1, 0x2E4($s5)
    ctx->pc = 0x1d70acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d70b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d70b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d70b4: 0x0  nop
    ctx->pc = 0x1d70b4u;
    // NOP
    // 0x1d70b8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1d70b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d70bc: 0x0  nop
    ctx->pc = 0x1d70bcu;
    // NOP
    // 0x1d70c0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D70C0u;
    {
        const bool branch_taken_0x1d70c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70C0u;
        // 0x1d70c4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70c0) {
            ctx->pc = 0x1D70E8u;
            goto label_1d70e8;
        }
    }
    ctx->pc = 0x1D70C8u;
    // 0x1d70c8: 0x92a273f3  lbu         $v0, 0x73F3($s5)
    ctx->pc = 0x1d70c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29683)));
    // 0x1d70cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D70CCu;
    {
        const bool branch_taken_0x1d70cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D70D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70CCu;
        // 0x1d70d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70cc) {
            ctx->pc = 0x1D70E0u;
            goto label_1d70e0;
        }
    }
    ctx->pc = 0x1D70D4u;
    // 0x1d70d4: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1D70D4u;
    SET_GPR_U32(ctx, 31, 0x1D70DCu);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1D70D4u, 0x1D70DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70DCu;
label_1d70dc:
    // 0x1d70dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d70dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d70e0:
    // 0x1d70e0: 0x10000166  b           . + 4 + (0x166 << 2)
    ctx->pc = 0x1D70E0u;
    {
        const bool branch_taken_0x1d70e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70E0u;
        // 0x1d70e4: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70e0) {
            ctx->pc = 0x1D767Cu;
            goto label_1d767c;
        }
    }
    ctx->pc = 0x1D70E8u;
label_1d70e8:
    // 0x1d70e8: 0xc049248  jal         func_124920
    ctx->pc = 0x1D70E8u;
    SET_GPR_U32(ctx, 31, 0x1D70F0u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1D70E8u, 0x1D70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70F0u;
label_1d70f0:
    // 0x1d70f0: 0x1440015c  bnez        $v0, . + 4 + (0x15C << 2)
    ctx->pc = 0x1D70F0u;
    {
        const bool branch_taken_0x1d70f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d70f0) {
            ctx->pc = 0x1D7664u;
            goto label_1d7664;
        }
    }
    ctx->pc = 0x1D70F8u;
    // 0x1d70f8: 0x92a273f1  lbu         $v0, 0x73F1($s5)
    ctx->pc = 0x1d70f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29681)));
    // 0x1d70fc: 0x104000b4  beqz        $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1D70FCu;
    {
        const bool branch_taken_0x1d70fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70FCu;
        // 0x1d7100: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70fc) {
            ctx->pc = 0x1D73D0u;
            goto label_1d73d0;
        }
    }
    ctx->pc = 0x1D7104u;
    // 0x1d7104: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7104u;
    SET_GPR_U32(ctx, 31, 0x1D710Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7104u, 0x1D710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D710Cu;
label_1d710c:
    // 0x1d710c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d710cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7110: 0x102000b2  beqz        $at, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1D7110u;
    {
        const bool branch_taken_0x1d7110 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7110u;
        // 0x1d7114: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7110) {
            ctx->pc = 0x1D73DCu;
            goto label_1d73dc;
        }
    }
    ctx->pc = 0x1D7118u;
    // 0x1d7118: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d7118u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d711c:
    // 0x1d711c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1D711Cu;
    SET_GPR_U32(ctx, 31, 0x1D7124u);
    ctx->pc = 0x1D7120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D711Cu;
    // 0x1d7120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1D711Cu, 0x1D7124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7124u;
label_1d7124:
    // 0x1d7124: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d7124u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7128: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D7128u;
    SET_GPR_U32(ctx, 31, 0x1D7130u);
    ctx->pc = 0x1D712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7128u;
    // 0x1d712c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D7128u, 0x1D7130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7130u;
label_1d7130:
    // 0x1d7130: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d7130u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d7134: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1d7134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d7138: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1d7138u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1d713c: 0x8ea40270  lw          $a0, 0x270($s5)
    ctx->pc = 0x1d713cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 624)));
    // 0x1d7140: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1D7140u;
    SET_GPR_U32(ctx, 31, 0x1D7148u);
    ctx->pc = 0x1D7144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7140u;
    // 0x1d7144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1D7140u, 0x1D7148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7148u;
label_1d7148:
    // 0x1d7148: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d7148u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d714c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d714cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7150: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d7150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7154: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1D7154u;
    {
        const bool branch_taken_0x1d7154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7154u;
        // 0x1d7158: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7154) {
            ctx->pc = 0x1D7324u;
            goto label_1d7324;
        }
    }
    ctx->pc = 0x1D715Cu;
label_1d715c:
    // 0x1d715c: 0x0  nop
    ctx->pc = 0x1d715cu;
    // NOP
    // 0x1d7160: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D7160u;
    {
        const bool branch_taken_0x1d7160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7160u;
        // 0x1d7164: 0x2b11021  addu        $v0, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7160) {
            ctx->pc = 0x1D7188u;
            goto label_1d7188;
        }
    }
    ctx->pc = 0x1D7168u;
    // 0x1d7168: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1d7168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d716c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d716cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7170: 0x244502f0  addiu       $a1, $v0, 0x2F0
    ctx->pc = 0x1d7170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 752));
    // 0x1d7174: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1d7174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d7178: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1d7178u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d717c: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x1d717cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d7180: 0xc05e258  jal         func_178960
    ctx->pc = 0x1D7180u;
    SET_GPR_U32(ctx, 31, 0x1D7188u);
    ctx->pc = 0x1D7184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7180u;
    // 0x1d7184: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178960u, 0x1D7180u, 0x1D7188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7188u;
label_1d7188:
    // 0x1d7188: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1d7188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1d718c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1d718cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1d7190: 0x245616f0  addiu       $s6, $v0, 0x16F0
    ctx->pc = 0x1d7190u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 5872));
    // 0x1d7194: 0x904216f0  lbu         $v0, 0x16F0($v0)
    ctx->pc = 0x1d7194u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5872)));
    // 0x1d7198: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1D7198u;
    {
        const bool branch_taken_0x1d7198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7198u;
        // 0x1d719c: 0x2b21021  addu        $v0, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7198) {
            ctx->pc = 0x1D7314u;
            goto label_1d7314;
        }
    }
    ctx->pc = 0x1D71A0u;
    // 0x1d71a0: 0xc4401ff0  lwc1        $f0, 0x1FF0($v0)
    ctx->pc = 0x1d71a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d71a4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1d71a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d71a8: 0x0  nop
    ctx->pc = 0x1d71a8u;
    // NOP
    // 0x1d71ac: 0x45010059  bc1t        . + 4 + (0x59 << 2)
    ctx->pc = 0x1D71ACu;
    {
        const bool branch_taken_0x1d71ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d71ac) {
            ctx->pc = 0x1D7314u;
            goto label_1d7314;
        }
    }
    ctx->pc = 0x1D71B4u;
    // 0x1d71b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d71b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d71b8: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1d71b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1d71bc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d71bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d71c0: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d71c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d71c4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D71C4u;
    SET_GPR_U32(ctx, 31, 0x1D71CCu);
    ctx->pc = 0x1D71C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71C4u;
    // 0x1d71c8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D71C4u, 0x1D71CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71CCu;
label_1d71cc:
    // 0x1d71cc: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x1d71ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d71d0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d71d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d71d4: 0x84451bf0  lh          $a1, 0x1BF0($v0)
    ctx->pc = 0x1d71d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7152)));
    // 0x1d71d8: 0xc045d64  jal         func_117590
    ctx->pc = 0x1D71D8u;
    SET_GPR_U32(ctx, 31, 0x1D71E0u);
    ctx->pc = 0x1D71DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71D8u;
    // 0x1d71dc: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1D71D8u, 0x1D71E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71E0u;
label_1d71e0:
    // 0x1d71e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d71e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d71e4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d71e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d71e8: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1d71e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1d71ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d71ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d71f0: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1d71f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d71f4: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1d71f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1d71f8: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x1d71f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x1d71fc: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D71FCu;
    SET_GPR_U32(ctx, 31, 0x1D7204u);
    ctx->pc = 0x1D7200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71FCu;
    // 0x1d7200: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D71FCu, 0x1D7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7204u;
label_1d7204:
    // 0x1d7204: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x1d7204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1d7208: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1d7208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d720c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d720cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d7210: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1d7210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d7214: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D7214u;
    SET_GPR_U32(ctx, 31, 0x1D721Cu);
    ctx->pc = 0x1D7218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7214u;
    // 0x1d7218: 0x244602f0  addiu       $a2, $v0, 0x2F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D7214u, 0x1D721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D721Cu;
label_1d721c:
    // 0x1d721c: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1d721cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d7220: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1d7220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d7224: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D7224u;
    SET_GPR_U32(ctx, 31, 0x1D722Cu);
    ctx->pc = 0x1D7228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7224u;
    // 0x1d7228: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D7224u, 0x1D722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D722Cu;
label_1d722c:
    // 0x1d722c: 0xc7a10114  lwc1        $f1, 0x114($sp)
    ctx->pc = 0x1d722cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7230: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d7230u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7234: 0x0  nop
    ctx->pc = 0x1d7234u;
    // NOP
    // 0x1d7238: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d7238u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d723c: 0x0  nop
    ctx->pc = 0x1d723cu;
    // NOP
    // 0x1d7240: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7240u;
    {
        const bool branch_taken_0x1d7240 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7240u;
        // 0x1d7244: 0x2b41021  addu        $v0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7240) {
            ctx->pc = 0x1D7254u;
            goto label_1d7254;
        }
    }
    ctx->pc = 0x1D7248u;
    // 0x1d7248: 0x90421af0  lbu         $v0, 0x1AF0($v0)
    ctx->pc = 0x1d7248u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6896)));
    // 0x1d724c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D724Cu;
    {
        const bool branch_taken_0x1d724c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d724c) {
            ctx->pc = 0x1D7280u;
            goto label_1d7280;
        }
    }
    ctx->pc = 0x1D7254u;
label_1d7254:
    // 0x1d7254: 0x0  nop
    ctx->pc = 0x1d7254u;
    // NOP
    // 0x1d7258: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d7258u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d725c: 0x0  nop
    ctx->pc = 0x1d725cu;
    // NOP
    // 0x1d7260: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d7260u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7264: 0x0  nop
    ctx->pc = 0x1d7264u;
    // NOP
    // 0x1d7268: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x1D7268u;
    {
        const bool branch_taken_0x1d7268 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7268u;
        // 0x1d726c: 0x2b41821  addu        $v1, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7268) {
            ctx->pc = 0x1D72FCu;
            goto label_1d72fc;
        }
    }
    ctx->pc = 0x1D7270u;
    // 0x1d7270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7274: 0x90631af0  lbu         $v1, 0x1AF0($v1)
    ctx->pc = 0x1d7274u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6896)));
    // 0x1d7278: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D7278u;
    {
        const bool branch_taken_0x1d7278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d7278) {
            ctx->pc = 0x1D72FCu;
            goto label_1d72fc;
        }
    }
    ctx->pc = 0x1D7280u;
label_1d7280:
    // 0x1d7280: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7280u;
    SET_GPR_U32(ctx, 31, 0x1D7288u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7280u, 0x1D7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7288u;
label_1d7288:
    // 0x1d7288: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d7288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d728c: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D728Cu;
    {
        const bool branch_taken_0x1d728c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D7290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D728Cu;
        // 0x1d7290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d728c) {
            ctx->pc = 0x1D72E0u;
            goto label_1d72e0;
        }
    }
    ctx->pc = 0x1D7294u;
    // 0x1d7294: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D7294u;
    SET_GPR_U32(ctx, 31, 0x1D729Cu);
    ctx->pc = 0x1D7298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7294u;
    // 0x1d7298: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D7294u, 0x1D729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D729Cu;
label_1d729c:
    // 0x1d729c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d729cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d72a0: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1D72A0u;
    SET_GPR_U32(ctx, 31, 0x1D72A8u);
    ctx->pc = 0x1D72A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D72A0u;
    // 0x1d72a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1D72A0u, 0x1D72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D72A8u;
label_1d72a8:
    // 0x1d72a8: 0x2b09021  addu        $s2, $s5, $s0
    ctx->pc = 0x1d72a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d72ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d72acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d72b0: 0x265173f8  addiu       $s1, $s2, 0x73F8
    ctx->pc = 0x1d72b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 29688));
    // 0x1d72b4: 0xc07a024  jal         func_1E8090
    ctx->pc = 0x1D72B4u;
    SET_GPR_U32(ctx, 31, 0x1D72BCu);
    ctx->pc = 0x1D72B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D72B4u;
    // 0x1d72b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8090u, 0x1D72B4u, 0x1D72BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D72BCu;
label_1d72bc:
    // 0x1d72bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d72bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d72c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d72c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d72c4: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1d72c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d72c8: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1d72c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1d72cc: 0xa24273f4  sb          $v0, 0x73F4($s2)
    ctx->pc = 0x1d72ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29684), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d72d0: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1D72D0u;
    SET_GPR_U32(ctx, 31, 0x1D72D8u);
    ctx->pc = 0x1D72D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D72D0u;
    // 0x1d72d4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1D72D0u, 0x1D72D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D72D8u;
label_1d72d8:
    // 0x1d72d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D72D8u;
    {
        const bool branch_taken_0x1d72d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d72d8) {
            ctx->pc = 0x1D72E8u;
            goto label_1d72e8;
        }
    }
    ctx->pc = 0x1D72E0u;
label_1d72e0:
    // 0x1d72e0: 0xc061258  jal         func_184960
    ctx->pc = 0x1D72E0u;
    SET_GPR_U32(ctx, 31, 0x1D72E8u);
    ctx->pc = 0x1D72E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D72E0u;
    // 0x1d72e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184960u, 0x1D72E0u, 0x1D72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D72E8u;
label_1d72e8:
    // 0x1d72e8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D72E8u;
    SET_GPR_U32(ctx, 31, 0x1D72F0u);
    ctx->pc = 0x1D72ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D72E8u;
    // 0x1d72ec: 0x24040093  addiu       $a0, $zero, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D72E8u, 0x1D72F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D72F0u;
label_1d72f0:
    // 0x1d72f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d72f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d72f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D72F4u;
    {
        const bool branch_taken_0x1d72f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D72F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D72F4u;
        // 0x1d72f8: 0xa2c20000  sb          $v0, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d72f4) {
            ctx->pc = 0x1D7338u;
            goto label_1d7338;
        }
    }
    ctx->pc = 0x1D72FCu;
label_1d72fc:
    // 0x1d72fc: 0x0  nop
    ctx->pc = 0x1d72fcu;
    // NOP
    // 0x1d7300: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D7300u;
    SET_GPR_U32(ctx, 31, 0x1D7308u);
    ctx->pc = 0x1D7304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7300u;
    // 0x1d7304: 0x24040092  addiu       $a0, $zero, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D7300u, 0x1D7308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7308u;
label_1d7308:
    // 0x1d7308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d730c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D730Cu;
    {
        const bool branch_taken_0x1d730c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D730Cu;
        // 0x1d7310: 0xa2c20000  sb          $v0, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d730c) {
            ctx->pc = 0x1D7338u;
            goto label_1d7338;
        }
    }
    ctx->pc = 0x1D7314u;
label_1d7314:
    // 0x1d7314: 0x0  nop
    ctx->pc = 0x1d7314u;
    // NOP
    // 0x1d7318: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1d7318u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1d731c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1d731cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1d7320: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1d7320u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1d7324:
    // 0x1d7324: 0x0  nop
    ctx->pc = 0x1d7324u;
    // NOP
    // 0x1d7328: 0x92a273f0  lbu         $v0, 0x73F0($s5)
    ctx->pc = 0x1d7328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29680)));
    // 0x1d732c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d732cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7330: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x1D7330u;
    {
        const bool branch_taken_0x1d7330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7330) {
            ctx->pc = 0x1D715Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d715c;
        }
    }
    ctx->pc = 0x1D7338u;
label_1d7338:
    // 0x1d7338: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d7338u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d733c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d733cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7340: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1D7340u;
    {
        const bool branch_taken_0x1d7340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7340u;
        // 0x1d7344: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7340) {
            ctx->pc = 0x1D739Cu;
            goto label_1d739c;
        }
    }
    ctx->pc = 0x1D7348u;
label_1d7348:
    // 0x1d7348: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D7348u;
    {
        const bool branch_taken_0x1d7348 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7348u;
        // 0x1d734c: 0x2b11021  addu        $v0, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7348) {
            ctx->pc = 0x1D7390u;
            goto label_1d7390;
        }
    }
    ctx->pc = 0x1D7350u;
    // 0x1d7350: 0x2b23821  addu        $a3, $s5, $s2
    ctx->pc = 0x1d7350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1d7354: 0x784302f0  lq          $v1, 0x2F0($v0)
    ctx->pc = 0x1d7354u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 752)));
    // 0x1d7358: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1d7358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d735c: 0x24e423f0  addiu       $a0, $a3, 0x23F0
    ctx->pc = 0x1d735cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 9200));
    // 0x1d7360: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d7360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7364: 0x7ce323f0  sq          $v1, 0x23F0($a3)
    ctx->pc = 0x1d7364u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 9200), GPR_VEC(ctx, 3));
    // 0x1d7368: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d7368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d736c: 0xc4e023f4  lwc1        $f0, 0x23F4($a3)
    ctx->pc = 0x1d736cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 9204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7370: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d7370u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7374: 0x0  nop
    ctx->pc = 0x1d7374u;
    // NOP
    // 0x1d7378: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d7378u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d737c: 0xe4e023f4  swc1        $f0, 0x23F4($a3)
    ctx->pc = 0x1d737cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 9204), bits); }
    // 0x1d7380: 0xace2242c  sw          $v0, 0x242C($a3)
    ctx->pc = 0x1d7380u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 9260), GPR_U32(ctx, 2));
    // 0x1d7384: 0xa0e02439  sb          $zero, 0x2439($a3)
    ctx->pc = 0x1d7384u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 9273), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d7388: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1D7388u;
    SET_GPR_U32(ctx, 31, 0x1D7390u);
    ctx->pc = 0x1D738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7388u;
    // 0x1d738c: 0xa0e62438  sb          $a2, 0x2438($a3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 7), 9272), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1D7388u, 0x1D7390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7390u;
label_1d7390:
    // 0x1d7390: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1d7390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1d7394: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x1d7394u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x1d7398: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1d7398u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1d739c:
    // 0x1d739c: 0x0  nop
    ctx->pc = 0x1d739cu;
    // NOP
    // 0x1d73a0: 0x92a273f0  lbu         $v0, 0x73F0($s5)
    ctx->pc = 0x1d73a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29680)));
    // 0x1d73a4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d73a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d73a8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D73A8u;
    {
        const bool branch_taken_0x1d73a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d73a8) {
            ctx->pc = 0x1D7348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7348;
        }
    }
    ctx->pc = 0x1D73B0u;
    // 0x1d73b0: 0x26730100  addiu       $s3, $s3, 0x100
    ctx->pc = 0x1d73b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
    // 0x1d73b4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D73B4u;
    SET_GPR_U32(ctx, 31, 0x1D73BCu);
    ctx->pc = 0x1D73B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D73B4u;
    // 0x1d73b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D73B4u, 0x1D73BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D73BCu;
label_1d73bc:
    // 0x1d73bc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d73bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d73c0: 0x1440ff56  bnez        $v0, . + 4 + (-0xAA << 2)
    ctx->pc = 0x1D73C0u;
    {
        const bool branch_taken_0x1d73c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d73c0) {
            ctx->pc = 0x1D711Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d711c;
        }
    }
    ctx->pc = 0x1D73C8u;
    // 0x1d73c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D73C8u;
    {
        const bool branch_taken_0x1d73c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d73c8) {
            ctx->pc = 0x1D73D8u;
            goto label_1d73d8;
        }
    }
    ctx->pc = 0x1D73D0u;
label_1d73d0:
    // 0x1d73d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d73d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d73d4: 0xa2a273f1  sb          $v0, 0x73F1($s5)
    ctx->pc = 0x1d73d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29681), (uint8_t)GPR_U32(ctx, 2));
label_1d73d8:
    // 0x1d73d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d73d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d73dc:
    // 0x1d73dc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D73DCu;
    SET_GPR_U32(ctx, 31, 0x1D73E4u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D73DCu, 0x1D73E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D73E4u;
label_1d73e4:
    // 0x1d73e4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d73e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d73e8: 0x10200062  beqz        $at, . + 4 + (0x62 << 2)
    ctx->pc = 0x1D73E8u;
    {
        const bool branch_taken_0x1d73e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d73e8) {
            ctx->pc = 0x1D7574u;
            goto label_1d7574;
        }
    }
    ctx->pc = 0x1D73F0u;
label_1d73f0:
    // 0x1d73f0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1D73F0u;
    SET_GPR_U32(ctx, 31, 0x1D73F8u);
    ctx->pc = 0x1D73F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D73F0u;
    // 0x1d73f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1D73F0u, 0x1D73F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D73F8u;
label_1d73f8:
    // 0x1d73f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d73f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d73fc: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D73FCu;
    SET_GPR_U32(ctx, 31, 0x1D7404u);
    ctx->pc = 0x1D7400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D73FCu;
    // 0x1d7400: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D73FCu, 0x1D7404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7404u;
label_1d7404:
    // 0x1d7404: 0x8ea40270  lw          $a0, 0x270($s5)
    ctx->pc = 0x1d7404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 624)));
    // 0x1d7408: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d7408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d740c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1D740Cu;
    SET_GPR_U32(ctx, 31, 0x1D7414u);
    ctx->pc = 0x1D7410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D740Cu;
    // 0x1d7410: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1D740Cu, 0x1D7414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7414u;
label_1d7414:
    // 0x1d7414: 0x8ea40270  lw          $a0, 0x270($s5)
    ctx->pc = 0x1d7414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 624)));
    // 0x1d7418: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d7418u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d741c: 0x8ea502e0  lw          $a1, 0x2E0($s5)
    ctx->pc = 0x1d741cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1d7420: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1D7420u;
    SET_GPR_U32(ctx, 31, 0x1D7428u);
    ctx->pc = 0x1D7424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7420u;
    // 0x1d7424: 0x26a67410  addiu       $a2, $s5, 0x7410 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 29712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1D7420u, 0x1D7428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7428u;
label_1d7428:
    // 0x1d7428: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1d7428u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d742c: 0x0  nop
    ctx->pc = 0x1d742cu;
    // NOP
    // 0x1d7430: 0x4500004b  bc1f        . + 4 + (0x4B << 2)
    ctx->pc = 0x1D7430u;
    {
        const bool branch_taken_0x1d7430 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D7434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7430u;
        // 0x1d7434: 0x2b28021  addu        $s0, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7430) {
            ctx->pc = 0x1D7560u;
            goto label_1d7560;
        }
    }
    ctx->pc = 0x1D7438u;
    // 0x1d7438: 0x920273f4  lbu         $v0, 0x73F4($s0)
    ctx->pc = 0x1d7438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29684)));
    // 0x1d743c: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1D743Cu;
    {
        const bool branch_taken_0x1d743c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D743Cu;
        // 0x1d7440: 0x261173f4  addiu       $s1, $s0, 0x73F4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 29684));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d743c) {
            ctx->pc = 0x1D7560u;
            goto label_1d7560;
        }
    }
    ctx->pc = 0x1D7444u;
    // 0x1d7444: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7444u;
    SET_GPR_U32(ctx, 31, 0x1D744Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7444u, 0x1D744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D744Cu;
label_1d744c:
    // 0x1d744c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d744cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7450: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7450u;
    {
        const bool branch_taken_0x1d7450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1d7450) {
            ctx->pc = 0x1D7460u;
            goto label_1d7460;
        }
    }
    ctx->pc = 0x1D7458u;
    // 0x1d7458: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1D7458u;
    {
        const bool branch_taken_0x1d7458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7458) {
            ctx->pc = 0x1D74D4u;
            goto label_1d74d4;
        }
    }
    ctx->pc = 0x1D7460u;
label_1d7460:
    // 0x1d7460: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D7460u;
    SET_GPR_U32(ctx, 31, 0x1D7468u);
    ctx->pc = 0x1D7464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7460u;
    // 0x1d7464: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D7460u, 0x1D7468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7468u;
label_1d7468:
    // 0x1d7468: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7468u;
    {
        const bool branch_taken_0x1d7468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7468u;
        // 0x1d746c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7468) {
            ctx->pc = 0x1D7480u;
            goto label_1d7480;
        }
    }
    ctx->pc = 0x1D7470u;
    // 0x1d7470: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D7470u;
    SET_GPR_U32(ctx, 31, 0x1D7478u);
    ctx->pc = 0x1D7474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7470u;
    // 0x1d7474: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D7470u, 0x1D7478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7478u;
label_1d7478:
    // 0x1d7478: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7478u;
    {
        const bool branch_taken_0x1d7478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7478) {
            ctx->pc = 0x1D748Cu;
            goto label_1d748c;
        }
    }
    ctx->pc = 0x1D7480u;
label_1d7480:
    // 0x1d7480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7484: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D7484u;
    SET_GPR_U32(ctx, 31, 0x1D748Cu);
    ctx->pc = 0x1D7488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7484u;
    // 0x1d7488: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D7484u, 0x1D748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D748Cu;
label_1d748c:
    // 0x1d748c: 0x0  nop
    ctx->pc = 0x1d748cu;
    // NOP
    // 0x1d7490: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D7490u;
    SET_GPR_U32(ctx, 31, 0x1D7498u);
    ctx->pc = 0x1D7494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7490u;
    // 0x1d7494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D7490u, 0x1D7498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7498u;
label_1d7498:
    // 0x1d7498: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1d7498u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d749c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d749cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d74a0: 0xc064880  jal         func_192200
    ctx->pc = 0x1D74A0u;
    SET_GPR_U32(ctx, 31, 0x1D74A8u);
    ctx->pc = 0x1D74A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D74A0u;
    // 0x1d74a4: 0x26a573f8  addiu       $a1, $s5, 0x73F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 29688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1D74A0u, 0x1D74A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D74A8u;
label_1d74a8:
    // 0x1d74a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d74a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d74ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d74acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d74b0: 0xa2a273f8  sb          $v0, 0x73F8($s5)
    ctx->pc = 0x1d74b0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29688), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d74b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d74b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d74b8: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1D74B8u;
    SET_GPR_U32(ctx, 31, 0x1D74C0u);
    ctx->pc = 0x1D74BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D74B8u;
    // 0x1d74bc: 0xa2a273f4  sb          $v0, 0x73F4($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 29684), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1D74B8u, 0x1D74C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D74C0u;
label_1d74c0:
    // 0x1d74c0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1d74c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d74c4: 0xc049224  jal         func_124890
    ctx->pc = 0x1D74C4u;
    SET_GPR_U32(ctx, 31, 0x1D74CCu);
    ctx->pc = 0x1D74C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D74C4u;
    // 0x1d74c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1D74C4u, 0x1D74CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D74CCu;
label_1d74cc:
    // 0x1d74cc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1D74CCu;
    {
        const bool branch_taken_0x1d74cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d74cc) {
            ctx->pc = 0x1D7554u;
            goto label_1d7554;
        }
    }
    ctx->pc = 0x1D74D4u;
label_1d74d4:
    // 0x1d74d4: 0x0  nop
    ctx->pc = 0x1d74d4u;
    // NOP
    // 0x1d74d8: 0x92a273fc  lbu         $v0, 0x73FC($s5)
    ctx->pc = 0x1d74d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29692)));
    // 0x1d74dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D74DCu;
    {
        const bool branch_taken_0x1d74dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D74E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74DCu;
        // 0x1d74e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d74dc) {
            ctx->pc = 0x1D74F4u;
            goto label_1d74f4;
        }
    }
    ctx->pc = 0x1D74E4u;
    // 0x1d74e4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D74E4u;
    SET_GPR_U32(ctx, 31, 0x1D74ECu);
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D74E4u, 0x1D74ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D74ECu;
label_1d74ec:
    // 0x1d74ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D74ECu;
    {
        const bool branch_taken_0x1d74ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d74ec) {
            ctx->pc = 0x1D7504u;
            goto label_1d7504;
        }
    }
    ctx->pc = 0x1D74F4u;
label_1d74f4:
    // 0x1d74f4: 0x0  nop
    ctx->pc = 0x1d74f4u;
    // NOP
    // 0x1d74f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d74f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d74fc: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D74FCu;
    SET_GPR_U32(ctx, 31, 0x1D7504u);
    ctx->pc = 0x1D7500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D74FCu;
    // 0x1d7500: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D74FCu, 0x1D7504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7504u;
label_1d7504:
    // 0x1d7504: 0x0  nop
    ctx->pc = 0x1d7504u;
    // NOP
    // 0x1d7508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d750c: 0xa2a273fc  sb          $v0, 0x73FC($s5)
    ctx->pc = 0x1d750cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29692), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d7510: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D7510u;
    SET_GPR_U32(ctx, 31, 0x1D7518u);
    ctx->pc = 0x1D7514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7510u;
    // 0x1d7514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D7510u, 0x1D7518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7518u;
label_1d7518:
    // 0x1d7518: 0x261073f8  addiu       $s0, $s0, 0x73F8
    ctx->pc = 0x1d7518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29688));
    // 0x1d751c: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1d751cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1d7520: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1d7520u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7524: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d7524u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d7528: 0xc064880  jal         func_192200
    ctx->pc = 0x1D7528u;
    SET_GPR_U32(ctx, 31, 0x1D7530u);
    ctx->pc = 0x1D752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7528u;
    // 0x1d752c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1D7528u, 0x1D7530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7530u;
label_1d7530:
    // 0x1d7530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7534: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d7534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7538: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1d7538u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d753c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d753cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7540: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1D7540u;
    SET_GPR_U32(ctx, 31, 0x1D7548u);
    ctx->pc = 0x1D7544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7540u;
    // 0x1d7544: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1D7540u, 0x1D7548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7548u;
label_1d7548:
    // 0x1d7548: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1d7548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d754c: 0xc049224  jal         func_124890
    ctx->pc = 0x1D754Cu;
    SET_GPR_U32(ctx, 31, 0x1D7554u);
    ctx->pc = 0x1D7550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D754Cu;
    // 0x1d7550: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1D754Cu, 0x1D7554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7554u;
label_1d7554:
    // 0x1d7554: 0x0  nop
    ctx->pc = 0x1d7554u;
    // NOP
    // 0x1d7558: 0xc075360  jal         func_1D4D80
    ctx->pc = 0x1D7558u;
    SET_GPR_U32(ctx, 31, 0x1D7560u);
    ctx->pc = 0x1D4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D80u, 0x1D7558u, 0x1D7560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7560u;
label_1d7560:
    // 0x1d7560: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7560u;
    SET_GPR_U32(ctx, 31, 0x1D7568u);
    ctx->pc = 0x1D7564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7560u;
    // 0x1d7564: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7560u, 0x1D7568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7568u;
label_1d7568:
    // 0x1d7568: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1d7568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d756c: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x1D756Cu;
    {
        const bool branch_taken_0x1d756c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d756c) {
            ctx->pc = 0x1D73F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d73f0;
        }
    }
    ctx->pc = 0x1D7574u;
label_1d7574:
    // 0x1d7574: 0x0  nop
    ctx->pc = 0x1d7574u;
    // NOP
    // 0x1d7578: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7578u;
    SET_GPR_U32(ctx, 31, 0x1D7580u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7578u, 0x1D7580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7580u;
label_1d7580:
    // 0x1d7580: 0xa2a273f2  sb          $v0, 0x73F2($s5)
    ctx->pc = 0x1d7580u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29682), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d7584: 0x92a273f2  lbu         $v0, 0x73F2($s5)
    ctx->pc = 0x1d7584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29682)));
    // 0x1d7588: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7588u;
    {
        const bool branch_taken_0x1d7588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7588u;
        // 0x1d758c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7588) {
            ctx->pc = 0x1D7598u;
            goto label_1d7598;
        }
    }
    ctx->pc = 0x1D7590u;
    // 0x1d7590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7594: 0xa2a273f2  sb          $v0, 0x73F2($s5)
    ctx->pc = 0x1d7594u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29682), (uint8_t)GPR_U32(ctx, 2));
label_1d7598:
    // 0x1d7598: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7598u;
    SET_GPR_U32(ctx, 31, 0x1D75A0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7598u, 0x1D75A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D75A0u;
label_1d75a0:
    // 0x1d75a0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d75a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d75a4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1D75A4u;
    {
        const bool branch_taken_0x1d75a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d75a4) {
            ctx->pc = 0x1D75DCu;
            goto label_1d75dc;
        }
    }
    ctx->pc = 0x1D75ACu;
label_1d75ac:
    // 0x1d75ac: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1d75acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d75b0: 0x904273f4  lbu         $v0, 0x73F4($v0)
    ctx->pc = 0x1d75b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29684)));
    // 0x1d75b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D75B4u;
    {
        const bool branch_taken_0x1d75b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d75b4) {
            ctx->pc = 0x1D75C8u;
            goto label_1d75c8;
        }
    }
    ctx->pc = 0x1D75BCu;
    // 0x1d75bc: 0x92a273f2  lbu         $v0, 0x73F2($s5)
    ctx->pc = 0x1d75bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29682)));
    // 0x1d75c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d75c4: 0xa2a273f2  sb          $v0, 0x73F2($s5)
    ctx->pc = 0x1d75c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29682), (uint8_t)GPR_U32(ctx, 2));
label_1d75c8:
    // 0x1d75c8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D75C8u;
    SET_GPR_U32(ctx, 31, 0x1D75D0u);
    ctx->pc = 0x1D75CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D75C8u;
    // 0x1d75cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D75C8u, 0x1D75D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D75D0u;
label_1d75d0:
    // 0x1d75d0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d75d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d75d4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D75D4u;
    {
        const bool branch_taken_0x1d75d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d75d4) {
            ctx->pc = 0x1D75ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d75ac;
        }
    }
    ctx->pc = 0x1D75DCu;
label_1d75dc:
    // 0x1d75dc: 0x0  nop
    ctx->pc = 0x1d75dcu;
    // NOP
    // 0x1d75e0: 0xa2a073f3  sb          $zero, 0x73F3($s5)
    ctx->pc = 0x1d75e0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29683), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d75e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d75e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d75e8:
    // 0x1d75e8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1D75E8u;
    SET_GPR_U32(ctx, 31, 0x1D75F0u);
    ctx->pc = 0x1D75ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D75E8u;
    // 0x1d75ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1D75E8u, 0x1D75F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D75F0u;
label_1d75f0:
    // 0x1d75f0: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1d75f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1d75f4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1d75f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d75f8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D75F8u;
    {
        const bool branch_taken_0x1d75f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d75f8) {
            ctx->pc = 0x1D7614u;
            goto label_1d7614;
        }
    }
    ctx->pc = 0x1D7600u;
    // 0x1d7600: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1d7600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d7604: 0x92a373f3  lbu         $v1, 0x73F3($s5)
    ctx->pc = 0x1d7604u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29683)));
    // 0x1d7608: 0x904273f8  lbu         $v0, 0x73F8($v0)
    ctx->pc = 0x1d7608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29688)));
    // 0x1d760c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d760cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d7610: 0xa2a273f3  sb          $v0, 0x73F3($s5)
    ctx->pc = 0x1d7610u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29683), (uint8_t)GPR_U32(ctx, 2));
label_1d7614:
    // 0x1d7614: 0x0  nop
    ctx->pc = 0x1d7614u;
    // NOP
    // 0x1d7618: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d7618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d761c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x1d761cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d7620: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1D7620u;
    {
        const bool branch_taken_0x1d7620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7620) {
            ctx->pc = 0x1D75E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d75e8;
        }
    }
    ctx->pc = 0x1D7628u;
    // 0x1d7628: 0x92a273f2  lbu         $v0, 0x73F2($s5)
    ctx->pc = 0x1d7628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29682)));
    // 0x1d762c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D762Cu;
    {
        const bool branch_taken_0x1d762c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D762Cu;
        // 0x1d7630: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d762c) {
            ctx->pc = 0x1D7638u;
            goto label_1d7638;
        }
    }
    ctx->pc = 0x1D7634u;
    // 0x1d7634: 0xa2a273fd  sb          $v0, 0x73FD($s5)
    ctx->pc = 0x1d7634u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29693), (uint8_t)GPR_U32(ctx, 2));
label_1d7638:
    // 0x1d7638: 0x92a273f2  lbu         $v0, 0x73F2($s5)
    ctx->pc = 0x1d7638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29682)));
    // 0x1d763c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D763Cu;
    {
        const bool branch_taken_0x1d763c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d763c) {
            ctx->pc = 0x1D7650u;
            goto label_1d7650;
        }
    }
    ctx->pc = 0x1D7644u;
    // 0x1d7644: 0x92a273fe  lbu         $v0, 0x73FE($s5)
    ctx->pc = 0x1d7644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29694)));
    // 0x1d7648: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7648u;
    {
        const bool branch_taken_0x1d7648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7648) {
            ctx->pc = 0x1D7664u;
            goto label_1d7664;
        }
    }
    ctx->pc = 0x1D7650u;
label_1d7650:
    // 0x1d7650: 0x92a273f3  lbu         $v0, 0x73F3($s5)
    ctx->pc = 0x1d7650u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 29683)));
    // 0x1d7654: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7654u;
    {
        const bool branch_taken_0x1d7654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7654) {
            ctx->pc = 0x1D7664u;
            goto label_1d7664;
        }
    }
    ctx->pc = 0x1D765Cu;
    // 0x1d765c: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1D765Cu;
    SET_GPR_U32(ctx, 31, 0x1D7664u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1D765Cu, 0x1D7664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7664u;
label_1d7664:
    // 0x1d7664: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d7664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d7668: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d7668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d766c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1D766Cu;
    SET_GPR_U32(ctx, 31, 0x1D7674u);
    ctx->pc = 0x1D7670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D766Cu;
    // 0x1d7670: 0x24846960  addiu       $a0, $a0, 0x6960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1D766Cu, 0x1D7674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7674u;
label_1d7674:
    // 0x1d7674: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d7674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7678: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d7678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1d767c:
    // 0x1d767c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d767cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d7680: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1d7680u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d7684: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1d7684u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d7688: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d7688u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d768c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d768cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d7690: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d7690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d7694: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d7694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d7698: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d7698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d769c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d769cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d76a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D76A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D76A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D76A0u;
        // 0x1d76a4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D76A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D76A8u;
    // 0x1d76a8: 0x0  nop
    ctx->pc = 0x1d76a8u;
    // NOP
    // 0x1d76ac: 0x0  nop
    ctx->pc = 0x1d76acu;
    // NOP
    ctx->pc = 0x1d76b0u;
}
