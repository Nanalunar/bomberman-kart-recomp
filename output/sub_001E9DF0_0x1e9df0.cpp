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

// Function: sub_001E9DF0
// Address: 0x1e9df0 - 0x1e9f20
void sub_001E9DF0_0x1e9df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9DF0_0x1e9df0");
#endif

    switch (ctx->pc) {
        case 0x1e9e04u: goto label_1e9e04;
        case 0x1e9e20u: goto label_1e9e20;
        case 0x1e9e34u: goto label_1e9e34;
        case 0x1e9e78u: goto label_1e9e78;
        case 0x1e9e80u: goto label_1e9e80;
        case 0x1e9e8cu: goto label_1e9e8c;
        case 0x1e9e94u: goto label_1e9e94;
        case 0x1e9e9cu: goto label_1e9e9c;
        case 0x1e9ea8u: goto label_1e9ea8;
        case 0x1e9eb0u: goto label_1e9eb0;
        case 0x1e9ec0u: goto label_1e9ec0;
        default: break;
    }

    ctx->pc = 0x1e9df0u;

    // 0x1e9df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e9df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e9df4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e9df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e9df8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e9dfc: 0xc049240  jal         func_124900
    ctx->pc = 0x1E9DFCu;
    SET_GPR_U32(ctx, 31, 0x1E9E04u);
    ctx->pc = 0x1E9E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9DFCu;
    // 0x1e9e00: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1E9DFCu, 0x1E9E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E04u;
label_1e9e04:
    // 0x1e9e04: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x1e9e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    // 0x1e9e08: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1e9e08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e9e0c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e9e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e9e10: 0x260401c0  addiu       $a0, $s0, 0x1C0
    ctx->pc = 0x1e9e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x1e9e14: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e9e14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e9e18: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E9E18u;
    SET_GPR_U32(ctx, 31, 0x1E9E20u);
    ctx->pc = 0x1E9E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E18u;
    // 0x1e9e1c: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E9E18u, 0x1E9E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E20u;
label_1e9e20:
    // 0x1e9e20: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e9e20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e9e24: 0x260401d0  addiu       $a0, $s0, 0x1D0
    ctx->pc = 0x1e9e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    // 0x1e9e28: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1e9e28u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1e9e2c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E9E2Cu;
    SET_GPR_U32(ctx, 31, 0x1E9E34u);
    ctx->pc = 0x1E9E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E2Cu;
    // 0x1e9e30: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E9E2Cu, 0x1E9E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E34u;
label_1e9e34:
    // 0x1e9e34: 0xae0001e0  sw          $zero, 0x1E0($s0)
    ctx->pc = 0x1e9e34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 0));
    // 0x1e9e38: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e9e38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e9e3c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1e9e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1e9e40: 0x3c02c1f0  lui         $v0, 0xC1F0
    ctx->pc = 0x1e9e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49648 << 16));
    // 0x1e9e44: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1e9e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1e9e48: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1e9e48u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1e9e4c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1e9e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1e9e50: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1e9e50u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1e9e54: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1e9e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1e9e58: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1e9e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1e9e5c: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x1e9e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    // 0x1e9e60: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x1e9e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
    // 0x1e9e64: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x1e9e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
    // 0x1e9e68: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1e9e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x1e9e6c: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x1e9e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    // 0x1e9e70: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E9E70u;
    SET_GPR_U32(ctx, 31, 0x1E9E78u);
    ctx->pc = 0x1E9E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E70u;
    // 0x1e9e74: 0xae0000a8  sw          $zero, 0xA8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E9E70u, 0x1E9E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E78u;
label_1e9e78:
    // 0x1e9e78: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1E9E78u;
    SET_GPR_U32(ctx, 31, 0x1E9E80u);
    ctx->pc = 0x1E9E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E78u;
    // 0x1e9e7c: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1E9E78u, 0x1E9E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E80u;
label_1e9e80:
    // 0x1e9e80: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e9e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e9e84: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1E9E84u;
    SET_GPR_U32(ctx, 31, 0x1E9E8Cu);
    ctx->pc = 0x1E9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E84u;
    // 0x1e9e88: 0x24849f20  addiu       $a0, $a0, -0x60E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1E9E84u, 0x1E9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E8Cu;
label_1e9e8c:
    // 0x1e9e8c: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1E9E8Cu;
    SET_GPR_U32(ctx, 31, 0x1E9E94u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1E9E8Cu, 0x1E9E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E94u;
label_1e9e94:
    // 0x1e9e94: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E9E94u;
    SET_GPR_U32(ctx, 31, 0x1E9E9Cu);
    ctx->pc = 0x1E9E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E94u;
    // 0x1e9e98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E9E94u, 0x1E9E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E9Cu;
label_1e9e9c:
    // 0x1e9e9c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1e9e9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e9ea0: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1E9EA0u;
    SET_GPR_U32(ctx, 31, 0x1E9EA8u);
    ctx->pc = 0x1E9EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9EA0u;
    // 0x1e9ea4: 0x7e020020  sq          $v0, 0x20($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1E9EA0u, 0x1E9EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9EA8u;
label_1e9ea8:
    // 0x1e9ea8: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1E9EA8u;
    SET_GPR_U32(ctx, 31, 0x1E9EB0u);
    ctx->pc = 0x1E9EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9EA8u;
    // 0x1e9eac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1E9EA8u, 0x1E9EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9EB0u;
label_1e9eb0:
    // 0x1e9eb0: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1e9eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x1e9eb4: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x1e9eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1e9eb8: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1E9EB8u;
    SET_GPR_U32(ctx, 31, 0x1E9EC0u);
    ctx->pc = 0x1E9EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9EB8u;
    // 0x1e9ebc: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1E9EB8u, 0x1E9EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9EC0u;
label_1e9ec0:
    // 0x1e9ec0: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x1e9ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x1e9ec4: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x1e9ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x1e9ec8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1e9ec8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e9ecc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e9eccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9ed0: 0x0  nop
    ctx->pc = 0x1e9ed0u;
    // NOP
    // 0x1e9ed4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1e9ed4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1e9ed8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e9ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e9edc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e9edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9ee0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1e9ee0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1e9ee4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e9ee4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e9ee8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1e9ee8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e9eec: 0x0  nop
    ctx->pc = 0x1e9eecu;
    // NOP
    // 0x1e9ef0: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x1e9ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x1e9ef4: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x1e9ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    // 0x1e9ef8: 0xa20001b4  sb          $zero, 0x1B4($s0)
    ctx->pc = 0x1e9ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 436), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e9efc: 0xa20000b0  sb          $zero, 0xB0($s0)
    ctx->pc = 0x1e9efcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 176), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e9f00: 0xa20000b1  sb          $zero, 0xB1($s0)
    ctx->pc = 0x1e9f00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 177), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e9f04: 0xa20000b2  sb          $zero, 0xB2($s0)
    ctx->pc = 0x1e9f04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 178), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e9f08: 0xa20000b3  sb          $zero, 0xB3($s0)
    ctx->pc = 0x1e9f08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 179), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e9f0c: 0xae0301b8  sw          $v1, 0x1B8($s0)
    ctx->pc = 0x1e9f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 3));
    // 0x1e9f10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e9f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9f14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9f18: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F18u;
        // 0x1e9f1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9F20u;
}
