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

// Function: sub_00144D20
// Address: 0x144d20 - 0x145150
void sub_00144D20_0x144d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144D20_0x144d20");
#endif

    switch (ctx->pc) {
        case 0x144d84u: goto label_144d84;
        case 0x144d8cu: goto label_144d8c;
        case 0x144d98u: goto label_144d98;
        case 0x144dc4u: goto label_144dc4;
        case 0x144dd4u: goto label_144dd4;
        case 0x144e00u: goto label_144e00;
        case 0x144e24u: goto label_144e24;
        case 0x144e4cu: goto label_144e4c;
        case 0x144e84u: goto label_144e84;
        case 0x144e94u: goto label_144e94;
        case 0x144ea4u: goto label_144ea4;
        case 0x144ed4u: goto label_144ed4;
        case 0x144ee4u: goto label_144ee4;
        case 0x144ef0u: goto label_144ef0;
        case 0x144f00u: goto label_144f00;
        case 0x144f40u: goto label_144f40;
        case 0x144f5cu: goto label_144f5c;
        case 0x144f74u: goto label_144f74;
        case 0x144f80u: goto label_144f80;
        case 0x144f90u: goto label_144f90;
        case 0x144fb0u: goto label_144fb0;
        case 0x144fd4u: goto label_144fd4;
        case 0x144fe4u: goto label_144fe4;
        case 0x145014u: goto label_145014;
        case 0x145024u: goto label_145024;
        case 0x145030u: goto label_145030;
        case 0x145040u: goto label_145040;
        case 0x145080u: goto label_145080;
        case 0x14509cu: goto label_14509c;
        case 0x1450b4u: goto label_1450b4;
        case 0x1450c0u: goto label_1450c0;
        case 0x1450d0u: goto label_1450d0;
        default: break;
    }

    ctx->pc = 0x144d20u;

    // 0x144d20: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x144d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x144d24: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x144d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x144d28: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x144d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x144d2c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x144d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x144d30: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x144d30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144d34: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x144d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x144d38: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x144d38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144d3c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x144d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x144d40: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x144d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x144d44: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x144d44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144d48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x144d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x144d4c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x144d4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144d50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x144d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x144d54: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x144d54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144d58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x144d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x144d5c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x144d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x144d60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x144d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x144d64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x144d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144d68: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x144d68u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x144d6c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x144d6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x144d70: 0xafa600dc  sw          $a2, 0xDC($sp)
    ctx->pc = 0x144d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 6));
    // 0x144d74: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x144d74u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x144d78: 0xafa700d8  sw          $a3, 0xD8($sp)
    ctx->pc = 0x144d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 7));
    // 0x144d7c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144D7Cu;
    SET_GPR_U32(ctx, 31, 0x144D84u);
    ctx->pc = 0x144D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144D7Cu;
    // 0x144d80: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144D7Cu, 0x144D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144D84u;
label_144d84:
    // 0x144d84: 0xc046118  jal         func_118460
    ctx->pc = 0x144D84u;
    SET_GPR_U32(ctx, 31, 0x144D8Cu);
    ctx->pc = 0x144D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144D84u;
    // 0x144d88: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x144D84u, 0x144D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144D8Cu;
label_144d8c:
    // 0x144d8c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x144d8cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144d90: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x144D90u;
    {
        const bool branch_taken_0x144d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144D90u;
        // 0x144d94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144d90) {
            ctx->pc = 0x1450F8u;
            goto label_1450f8;
        }
    }
    ctx->pc = 0x144D98u;
label_144d98:
    // 0x144d98: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x144d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x144d9c: 0x508821  addu        $s1, $v0, $s0
    ctx->pc = 0x144d9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x144da0: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x144da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x144da4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x144da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x144da8: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x144DA8u;
    {
        const bool branch_taken_0x144da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x144DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144DA8u;
        // 0x144dac: 0x26320030  addiu       $s2, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144da8) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x144DB0u;
    // 0x144db0: 0xc62c000c  lwc1        $f12, 0xC($s1)
    ctx->pc = 0x144db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144db4: 0xc62d001c  lwc1        $f13, 0x1C($s1)
    ctx->pc = 0x144db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144db8: 0xc62e002c  lwc1        $f14, 0x2C($s1)
    ctx->pc = 0x144db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x144dbc: 0xc046384  jal         func_118E10
    ctx->pc = 0x144DBCu;
    SET_GPR_U32(ctx, 31, 0x144DC4u);
    ctx->pc = 0x144DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144DBCu;
    // 0x144dc0: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x144DBCu, 0x144DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144DC4u;
label_144dc4:
    // 0x144dc4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x144dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x144dc8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x144dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144dcc: 0xc04611a  jal         func_118468
    ctx->pc = 0x144DCCu;
    SET_GPR_U32(ctx, 31, 0x144DD4u);
    ctx->pc = 0x144DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144DCCu;
    // 0x144dd0: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x144DCCu, 0x144DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144DD4u;
label_144dd4:
    // 0x144dd4: 0x2622003c  addiu       $v0, $s1, 0x3C
    ctx->pc = 0x144dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x144dd8: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x144dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x144ddc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x144ddcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x144de0: 0xc621003c  lwc1        $f1, 0x3C($s1)
    ctx->pc = 0x144de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144de4: 0x46000d40  add.s       $f21, $f1, $f0
    ctx->pc = 0x144de4u;
    ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x144de8: 0x4602a834  c.lt.s      $f21, $f2
    ctx->pc = 0x144de8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144dec: 0x0  nop
    ctx->pc = 0x144decu;
    // NOP
    // 0x144df0: 0x450100be  bc1t        . + 4 + (0xBE << 2)
    ctx->pc = 0x144DF0u;
    {
        const bool branch_taken_0x144df0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x144DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144DF0u;
        // 0x144df4: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144df0) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x144DF8u;
    // 0x144df8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x144DF8u;
    SET_GPR_U32(ctx, 31, 0x144E00u);
    ctx->pc = 0x144DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144DF8u;
    // 0x144dfc: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x144DF8u, 0x144E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E00u;
label_144e00:
    // 0x144e00: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x144e00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144e04: 0x0  nop
    ctx->pc = 0x144e04u;
    // NOP
    // 0x144e08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x144e08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144e0c: 0x0  nop
    ctx->pc = 0x144e0cu;
    // NOP
    // 0x144e10: 0x450000b6  bc1f        . + 4 + (0xB6 << 2)
    ctx->pc = 0x144E10u;
    {
        const bool branch_taken_0x144e10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E10u;
        // 0x144e14: 0x27a40110  addiu       $a0, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e10) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x144E18u;
    // 0x144e18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x144e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144e1c: 0xc04611a  jal         func_118468
    ctx->pc = 0x144E1Cu;
    SET_GPR_U32(ctx, 31, 0x144E24u);
    ctx->pc = 0x144E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E1Cu;
    // 0x144e20: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x144E1Cu, 0x144E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E24u;
label_144e24:
    // 0x144e24: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x144e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x144e28: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x144e28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144e2c: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x144e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144e30: 0x46006080  add.s       $f2, $f12, $f0
    ctx->pc = 0x144e30u;
    ctx->f[2] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x144e34: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x144e34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144e38: 0x0  nop
    ctx->pc = 0x144e38u;
    // NOP
    // 0x144e3c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x144E3Cu;
    {
        const bool branch_taken_0x144e3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x144e3c) {
            ctx->pc = 0x144E4Cu;
            goto label_144e4c;
        }
    }
    ctx->pc = 0x144E44u;
    // 0x144e44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x144E44u;
    {
        const bool branch_taken_0x144e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E44u;
        // 0x144e48: 0x46001007  neg.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e44) {
            ctx->pc = 0x144E50u;
            goto label_144e50;
        }
    }
    ctx->pc = 0x144E4Cu;
label_144e4c:
    // 0x144e4c: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x144e4cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_144e50:
    // 0x144e50: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x144e50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144e54: 0x0  nop
    ctx->pc = 0x144e54u;
    // NOP
    // 0x144e58: 0x450000a4  bc1f        . + 4 + (0xA4 << 2)
    ctx->pc = 0x144E58u;
    {
        const bool branch_taken_0x144e58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x144e58) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x144E60u;
    // 0x144e60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x144e60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144e64: 0x0  nop
    ctx->pc = 0x144e64u;
    // NOP
    // 0x144e68: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x144e68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144e6c: 0x0  nop
    ctx->pc = 0x144e6cu;
    // NOP
    // 0x144e70: 0x4501004f  bc1t        . + 4 + (0x4F << 2)
    ctx->pc = 0x144E70u;
    {
        const bool branch_taken_0x144e70 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x144E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E70u;
        // 0x144e74: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e70) {
            ctx->pc = 0x144FB0u;
            goto label_144fb0;
        }
    }
    ctx->pc = 0x144E78u;
    // 0x144e78: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x144e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x144e7c: 0xc04608c  jal         func_118230
    ctx->pc = 0x144E7Cu;
    SET_GPR_U32(ctx, 31, 0x144E84u);
    ctx->pc = 0x144E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E7Cu;
    // 0x144e80: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x144E7Cu, 0x144E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E84u;
label_144e84:
    // 0x144e84: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x144e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x144e88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x144e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144e8c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144E8Cu;
    SET_GPR_U32(ctx, 31, 0x144E94u);
    ctx->pc = 0x144E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E8Cu;
    // 0x144e90: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144E8Cu, 0x144E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E94u;
label_144e94:
    // 0x144e94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x144e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144e98: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x144e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x144e9c: 0xc0511bc  jal         func_1446F0
    ctx->pc = 0x144E9Cu;
    SET_GPR_U32(ctx, 31, 0x144EA4u);
    ctx->pc = 0x144EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E9Cu;
    // 0x144ea0: 0x27a60110  addiu       $a2, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1446F0u, 0x144E9Cu, 0x144EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144EA4u;
label_144ea4:
    // 0x144ea4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x144EA4u;
    {
        const bool branch_taken_0x144ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x144EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144EA4u;
        // 0x144ea8: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ea4) {
            ctx->pc = 0x144EC0u;
            goto label_144ec0;
        }
    }
    ctx->pc = 0x144EACu;
    // 0x144eac: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x144eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x144eb0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x144eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x144eb4: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x144eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x144eb8: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x144EB8u;
    {
        const bool branch_taken_0x144eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x144eb8) {
            ctx->pc = 0x144F40u;
            goto label_144f40;
        }
    }
    ctx->pc = 0x144EC0u;
label_144ec0:
    // 0x144ec0: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x144ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x144ec4: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x144ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x144ec8: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x144ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x144ecc: 0xc04608c  jal         func_118230
    ctx->pc = 0x144ECCu;
    SET_GPR_U32(ctx, 31, 0x144ED4u);
    ctx->pc = 0x144ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144ECCu;
    // 0x144ed0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x144ECCu, 0x144ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144ED4u;
label_144ed4:
    // 0x144ed4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x144ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x144ed8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x144ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144edc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144EDCu;
    SET_GPR_U32(ctx, 31, 0x144EE4u);
    ctx->pc = 0x144EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144EDCu;
    // 0x144ee0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144EDCu, 0x144EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144EE4u;
label_144ee4:
    // 0x144ee4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x144ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x144ee8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x144EE8u;
    SET_GPR_U32(ctx, 31, 0x144EF0u);
    ctx->pc = 0x144EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144EE8u;
    // 0x144eec: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x144EE8u, 0x144EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144EF0u;
label_144ef0:
    // 0x144ef0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x144ef0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x144ef4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x144ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144ef8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x144EF8u;
    SET_GPR_U32(ctx, 31, 0x144F00u);
    ctx->pc = 0x144EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144EF8u;
    // 0x144efc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x144EF8u, 0x144F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F00u;
label_144f00:
    // 0x144f00: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x144f00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144f04: 0x0  nop
    ctx->pc = 0x144f04u;
    // NOP
    // 0x144f08: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x144F08u;
    {
        const bool branch_taken_0x144f08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x144f08) {
            ctx->pc = 0x144F40u;
            goto label_144f40;
        }
    }
    ctx->pc = 0x144F10u;
    // 0x144f10: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x144F10u;
    {
        const bool branch_taken_0x144f10 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x144F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F10u;
        // 0x144f14: 0x27a30110  addiu       $v1, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144f10) {
            ctx->pc = 0x144F28u;
            goto label_144f28;
        }
    }
    ctx->pc = 0x144F18u;
    // 0x144f18: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x144f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x144f1c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x144f1cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x144f20: 0x7e830000  sq          $v1, 0x0($s4)
    ctx->pc = 0x144f20u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 3));
    // 0x144f24: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x144f24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
label_144f28:
    // 0x144f28: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x144f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x144f2c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x144f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x144f30: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x144f30u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x144f34: 0x307e7fff  andi        $fp, $v1, 0x7FFF
    ctx->pc = 0x144f34u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x144f38: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x144F38u;
    {
        const bool branch_taken_0x144f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F38u;
        // 0x144f3c: 0x7ea20000  sq          $v0, 0x0($s5) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144f38) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x144F40u;
label_144f40:
    // 0x144f40: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x144f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x144f44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x144f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144f48: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x144f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x144f4c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x144f4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144f50: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x144f50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144f54: 0xc0512ec  jal         func_144BB0
    ctx->pc = 0x144F54u;
    SET_GPR_U32(ctx, 31, 0x144F5Cu);
    ctx->pc = 0x144F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144F54u;
    // 0x144f58: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144BB0u, 0x144F54u, 0x144F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F5Cu;
label_144f5c:
    // 0x144f5c: 0x30517fff  andi        $s1, $v0, 0x7FFF
    ctx->pc = 0x144f5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x144f60: 0x12200062  beqz        $s1, . + 4 + (0x62 << 2)
    ctx->pc = 0x144F60u;
    {
        const bool branch_taken_0x144f60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x144F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F60u;
        // 0x144f64: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144f60) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x144F68u;
    // 0x144f68: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x144f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144f6c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144F6Cu;
    SET_GPR_U32(ctx, 31, 0x144F74u);
    ctx->pc = 0x144F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144F6Cu;
    // 0x144f70: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144F6Cu, 0x144F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F74u;
label_144f74:
    // 0x144f74: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x144f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x144f78: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x144F78u;
    SET_GPR_U32(ctx, 31, 0x144F80u);
    ctx->pc = 0x144F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144F78u;
    // 0x144f7c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x144F78u, 0x144F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F80u;
label_144f80:
    // 0x144f80: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x144f80u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x144f84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x144f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144f88: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x144F88u;
    SET_GPR_U32(ctx, 31, 0x144F90u);
    ctx->pc = 0x144F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144F88u;
    // 0x144f8c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x144F88u, 0x144F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F90u;
label_144f90:
    // 0x144f90: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x144f90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144f94: 0x0  nop
    ctx->pc = 0x144f94u;
    // NOP
    // 0x144f98: 0x45010054  bc1t        . + 4 + (0x54 << 2)
    ctx->pc = 0x144F98u;
    {
        const bool branch_taken_0x144f98 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x144F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F98u;
        // 0x144f9c: 0x27a200f0  addiu       $v0, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144f98) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x144FA0u;
    // 0x144fa0: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x144fa0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144fa4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x144fa4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x144fa8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x144FA8u;
    {
        const bool branch_taken_0x144fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144FA8u;
        // 0x144fac: 0x7ea20000  sq          $v0, 0x0($s5) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144fa8) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x144FB0u;
label_144fb0:
    // 0x144fb0: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x144fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x144fb4: 0x4602a801  sub.s       $f0, $f21, $f2
    ctx->pc = 0x144fb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x144fb8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x144fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144fbc: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x144fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x144fc0: 0x4600ab03  div.s       $f12, $f21, $f0
    ctx->pc = 0x144fc0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x144fc4: 0x0  nop
    ctx->pc = 0x144fc4u;
    // NOP
    // 0x144fc8: 0x0  nop
    ctx->pc = 0x144fc8u;
    // NOP
    // 0x144fcc: 0xc04608c  jal         func_118230
    ctx->pc = 0x144FCCu;
    SET_GPR_U32(ctx, 31, 0x144FD4u);
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x144FCCu, 0x144FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144FD4u;
label_144fd4:
    // 0x144fd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x144fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144fd8: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x144fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x144fdc: 0xc0511bc  jal         func_1446F0
    ctx->pc = 0x144FDCu;
    SET_GPR_U32(ctx, 31, 0x144FE4u);
    ctx->pc = 0x144FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144FDCu;
    // 0x144fe0: 0x27a60110  addiu       $a2, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1446F0u, 0x144FDCu, 0x144FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144FE4u;
label_144fe4:
    // 0x144fe4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x144FE4u;
    {
        const bool branch_taken_0x144fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x144FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144FE4u;
        // 0x144fe8: 0xafa200d4  sw          $v0, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144fe4) {
            ctx->pc = 0x145000u;
            goto label_145000;
        }
    }
    ctx->pc = 0x144FECu;
    // 0x144fec: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x144fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x144ff0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x144ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x144ff4: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x144ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x144ff8: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x144FF8u;
    {
        const bool branch_taken_0x144ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x144ff8) {
            ctx->pc = 0x145080u;
            goto label_145080;
        }
    }
    ctx->pc = 0x145000u;
label_145000:
    // 0x145000: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x145000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x145004: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x145004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x145008: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x145008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x14500c: 0xc04608c  jal         func_118230
    ctx->pc = 0x14500Cu;
    SET_GPR_U32(ctx, 31, 0x145014u);
    ctx->pc = 0x145010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14500Cu;
    // 0x145010: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x14500Cu, 0x145014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145014u;
label_145014:
    // 0x145014: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x145014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x145018: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x145018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14501c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x14501Cu;
    SET_GPR_U32(ctx, 31, 0x145024u);
    ctx->pc = 0x145020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14501Cu;
    // 0x145020: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x14501Cu, 0x145024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145024u;
label_145024:
    // 0x145024: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x145024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x145028: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x145028u;
    SET_GPR_U32(ctx, 31, 0x145030u);
    ctx->pc = 0x14502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145028u;
    // 0x14502c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x145028u, 0x145030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145030u;
label_145030:
    // 0x145030: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x145030u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x145034: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x145034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145038: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x145038u;
    SET_GPR_U32(ctx, 31, 0x145040u);
    ctx->pc = 0x14503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145038u;
    // 0x14503c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x145038u, 0x145040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145040u;
label_145040:
    // 0x145040: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x145040u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145044: 0x0  nop
    ctx->pc = 0x145044u;
    // NOP
    // 0x145048: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x145048u;
    {
        const bool branch_taken_0x145048 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x145048) {
            ctx->pc = 0x145080u;
            goto label_145080;
        }
    }
    ctx->pc = 0x145050u;
    // 0x145050: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x145050u;
    {
        const bool branch_taken_0x145050 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x145054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145050u;
        // 0x145054: 0x27a30110  addiu       $v1, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145050) {
            ctx->pc = 0x145068u;
            goto label_145068;
        }
    }
    ctx->pc = 0x145058u;
    // 0x145058: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x145058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14505c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x14505cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x145060: 0x7e830000  sq          $v1, 0x0($s4)
    ctx->pc = 0x145060u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 3));
    // 0x145064: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x145064u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
label_145068:
    // 0x145068: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x145068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x14506c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x14506cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x145070: 0x7ea20000  sq          $v0, 0x0($s5)
    ctx->pc = 0x145070u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 2));
    // 0x145074: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x145074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x145078: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x145078u;
    {
        const bool branch_taken_0x145078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145078u;
        // 0x14507c: 0x305e7fff  andi        $fp, $v0, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x145078) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x145080u;
label_145080:
    // 0x145080: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x145080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x145084: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x145084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145088: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x145088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x14508c: 0x27a70110  addiu       $a3, $sp, 0x110
    ctx->pc = 0x14508cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x145090: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x145090u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145094: 0xc0512ec  jal         func_144BB0
    ctx->pc = 0x145094u;
    SET_GPR_U32(ctx, 31, 0x14509Cu);
    ctx->pc = 0x145098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145094u;
    // 0x145098: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144BB0u, 0x145094u, 0x14509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14509Cu;
label_14509c:
    // 0x14509c: 0x30517fff  andi        $s1, $v0, 0x7FFF
    ctx->pc = 0x14509cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x1450a0: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1450A0u;
    {
        const bool branch_taken_0x1450a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1450A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1450A0u;
        // 0x1450a4: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1450a0) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x1450A8u;
    // 0x1450a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1450a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1450ac: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1450ACu;
    SET_GPR_U32(ctx, 31, 0x1450B4u);
    ctx->pc = 0x1450B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1450ACu;
    // 0x1450b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1450ACu, 0x1450B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1450B4u;
label_1450b4:
    // 0x1450b4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1450b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1450b8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1450B8u;
    SET_GPR_U32(ctx, 31, 0x1450C0u);
    ctx->pc = 0x1450BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1450B8u;
    // 0x1450bc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1450B8u, 0x1450C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1450C0u;
label_1450c0:
    // 0x1450c0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1450c0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1450c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1450c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1450c8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1450C8u;
    SET_GPR_U32(ctx, 31, 0x1450D0u);
    ctx->pc = 0x1450CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1450C8u;
    // 0x1450cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1450C8u, 0x1450D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1450D0u;
label_1450d0:
    // 0x1450d0: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x1450d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1450d4: 0x0  nop
    ctx->pc = 0x1450d4u;
    // NOP
    // 0x1450d8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1450D8u;
    {
        const bool branch_taken_0x1450d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1450DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1450D8u;
        // 0x1450dc: 0x27a200f0  addiu       $v0, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1450d8) {
            ctx->pc = 0x1450ECu;
            goto label_1450ec;
        }
    }
    ctx->pc = 0x1450E0u;
    // 0x1450e0: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x1450e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1450e4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1450e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1450e8: 0x7ea20000  sq          $v0, 0x0($s5)
    ctx->pc = 0x1450e8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 2));
label_1450ec:
    // 0x1450ec: 0x0  nop
    ctx->pc = 0x1450ecu;
    // NOP
    // 0x1450f0: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x1450f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1450f4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1450f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1450f8:
    // 0x1450f8: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x1450f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1450fc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1450fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x145100: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x145100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x145104: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x145104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x145108: 0x1440ff23  bnez        $v0, . + 4 + (-0xDD << 2)
    ctx->pc = 0x145108u;
    {
        const bool branch_taken_0x145108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145108u;
        // 0x14510c: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145108) {
            ctx->pc = 0x144D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144d98;
        }
    }
    ctx->pc = 0x145110u;
    // 0x145110: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x145110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x145114: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x145114u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x145118: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x145118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x14511c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x14511cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x145120: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x145120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x145124: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x145124u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x145128: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x145128u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14512c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x14512cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x145130: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x145130u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x145134: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x145134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x145138: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x145138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14513c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14513cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145140: 0x3e00008  jr          $ra
    ctx->pc = 0x145140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145140u;
        // 0x145144: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145148u;
    // 0x145148: 0x0  nop
    ctx->pc = 0x145148u;
    // NOP
    // 0x14514c: 0x0  nop
    ctx->pc = 0x14514cu;
    // NOP
    ctx->pc = 0x145150u;
}
