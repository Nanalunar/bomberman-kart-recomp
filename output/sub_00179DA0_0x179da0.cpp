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

// Function: sub_00179DA0
// Address: 0x179da0 - 0x17a6b0
void sub_00179DA0_0x179da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179DA0_0x179da0");
#endif

    switch (ctx->pc) {
        case 0x179e34u: goto label_179e34;
        case 0x179e40u: goto label_179e40;
        case 0x179e64u: goto label_179e64;
        case 0x179e90u: goto label_179e90;
        case 0x179ea0u: goto label_179ea0;
        case 0x179ec4u: goto label_179ec4;
        case 0x179edcu: goto label_179edc;
        case 0x179ef0u: goto label_179ef0;
        case 0x179f10u: goto label_179f10;
        case 0x179f24u: goto label_179f24;
        case 0x179f70u: goto label_179f70;
        case 0x179f8cu: goto label_179f8c;
        case 0x179f9cu: goto label_179f9c;
        case 0x179fa4u: goto label_179fa4;
        case 0x179fb4u: goto label_179fb4;
        case 0x179fc4u: goto label_179fc4;
        case 0x17a018u: goto label_17a018;
        case 0x17a020u: goto label_17a020;
        case 0x17a028u: goto label_17a028;
        case 0x17a03cu: goto label_17a03c;
        case 0x17a050u: goto label_17a050;
        case 0x17a060u: goto label_17a060;
        case 0x17a070u: goto label_17a070;
        case 0x17a07cu: goto label_17a07c;
        case 0x17a088u: goto label_17a088;
        case 0x17a098u: goto label_17a098;
        case 0x17a0fcu: goto label_17a0fc;
        case 0x17a104u: goto label_17a104;
        case 0x17a1b0u: goto label_17a1b0;
        case 0x17a210u: goto label_17a210;
        case 0x17a238u: goto label_17a238;
        case 0x17a248u: goto label_17a248;
        case 0x17a254u: goto label_17a254;
        case 0x17a25cu: goto label_17a25c;
        case 0x17a274u: goto label_17a274;
        case 0x17a288u: goto label_17a288;
        case 0x17a298u: goto label_17a298;
        case 0x17a2b0u: goto label_17a2b0;
        case 0x17a2ccu: goto label_17a2cc;
        case 0x17a2e8u: goto label_17a2e8;
        case 0x17a304u: goto label_17a304;
        case 0x17a314u: goto label_17a314;
        case 0x17a324u: goto label_17a324;
        case 0x17a32cu: goto label_17a32c;
        case 0x17a338u: goto label_17a338;
        case 0x17a340u: goto label_17a340;
        case 0x17a36cu: goto label_17a36c;
        case 0x17a384u: goto label_17a384;
        case 0x17a3a0u: goto label_17a3a0;
        case 0x17a3acu: goto label_17a3ac;
        case 0x17a3b8u: goto label_17a3b8;
        case 0x17a3c0u: goto label_17a3c0;
        case 0x17a3ccu: goto label_17a3cc;
        case 0x17a3fcu: goto label_17a3fc;
        case 0x17a40cu: goto label_17a40c;
        case 0x17a420u: goto label_17a420;
        case 0x17a458u: goto label_17a458;
        case 0x17a488u: goto label_17a488;
        case 0x17a498u: goto label_17a498;
        case 0x17a4c8u: goto label_17a4c8;
        case 0x17a4d0u: goto label_17a4d0;
        case 0x17a4d8u: goto label_17a4d8;
        case 0x17a4e8u: goto label_17a4e8;
        case 0x17a4f4u: goto label_17a4f4;
        case 0x17a500u: goto label_17a500;
        case 0x17a518u: goto label_17a518;
        case 0x17a528u: goto label_17a528;
        case 0x17a544u: goto label_17a544;
        case 0x17a554u: goto label_17a554;
        case 0x17a568u: goto label_17a568;
        case 0x17a588u: goto label_17a588;
        case 0x17a594u: goto label_17a594;
        case 0x17a5a0u: goto label_17a5a0;
        case 0x17a5c4u: goto label_17a5c4;
        case 0x17a5fcu: goto label_17a5fc;
        case 0x17a614u: goto label_17a614;
        case 0x17a624u: goto label_17a624;
        case 0x17a630u: goto label_17a630;
        case 0x17a640u: goto label_17a640;
        default: break;
    }

    ctx->pc = 0x179da0u;

    // 0x179da0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x179da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x179da4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x179da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x179da8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x179da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x179dac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x179dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x179db0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x179db0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179db4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x179db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x179db8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x179db8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x179dbc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x179dbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x179dc0: 0x8ca204b8  lw          $v0, 0x4B8($a1)
    ctx->pc = 0x179dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1208)));
    // 0x179dc4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x179dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x179dc8: 0xaca204b8  sw          $v0, 0x4B8($a1)
    ctx->pc = 0x179dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1208), GPR_U32(ctx, 2));
    // 0x179dcc: 0x8ca204b8  lw          $v0, 0x4B8($a1)
    ctx->pc = 0x179dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1208)));
    // 0x179dd0: 0x2841005a  slti        $at, $v0, 0x5A
    ctx->pc = 0x179dd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x179dd4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x179DD4u;
    {
        const bool branch_taken_0x179dd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x179DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179DD4u;
        // 0x179dd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179dd4) {
            ctx->pc = 0x179DF8u;
            goto label_179df8;
        }
    }
    ctx->pc = 0x179DDCu;
    // 0x179ddc: 0xc64104d0  lwc1        $f1, 0x4D0($s2)
    ctx->pc = 0x179ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x179de0: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x179de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x179de4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x179de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x179de8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x179de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x179dec: 0x0  nop
    ctx->pc = 0x179decu;
    // NOP
    // 0x179df0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x179df0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x179df4: 0xe64004d0  swc1        $f0, 0x4D0($s2)
    ctx->pc = 0x179df4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1232), bits); }
label_179df8:
    // 0x179df8: 0x8e4204e4  lw          $v0, 0x4E4($s2)
    ctx->pc = 0x179df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1252)));
    // 0x179dfc: 0xc64004d0  lwc1        $f0, 0x4D0($s2)
    ctx->pc = 0x179dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179e00: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x179e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x179e04: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x179e04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x179e08: 0x0  nop
    ctx->pc = 0x179e08u;
    // NOP
    // 0x179e0c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x179E0Cu;
    {
        const bool branch_taken_0x179e0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x179e0c) {
            ctx->pc = 0x179E18u;
            goto label_179e18;
        }
    }
    ctx->pc = 0x179E14u;
    // 0x179e14: 0xe64104d0  swc1        $f1, 0x4D0($s2)
    ctx->pc = 0x179e14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1232), bits); }
label_179e18:
    // 0x179e18: 0x7a420460  lq          $v0, 0x460($s2)
    ctx->pc = 0x179e18u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 1120)));
    // 0x179e1c: 0x26440460  addiu       $a0, $s2, 0x460
    ctx->pc = 0x179e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x179e20: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x179e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e24: 0x7e420480  sq          $v0, 0x480($s2)
    ctx->pc = 0x179e24u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 1152), GPR_VEC(ctx, 2));
    // 0x179e28: 0xc64c04d0  lwc1        $f12, 0x4D0($s2)
    ctx->pc = 0x179e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x179e2c: 0xc04608c  jal         func_118230
    ctx->pc = 0x179E2Cu;
    SET_GPR_U32(ctx, 31, 0x179E34u);
    ctx->pc = 0x179E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E2Cu;
    // 0x179e30: 0x26460420  addiu       $a2, $s2, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x179E2Cu, 0x179E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E34u;
label_179e34:
    // 0x179e34: 0x8e4504cc  lw          $a1, 0x4CC($s2)
    ctx->pc = 0x179e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1228)));
    // 0x179e38: 0xc05ea6c  jal         func_17A9B0
    ctx->pc = 0x179E38u;
    SET_GPR_U32(ctx, 31, 0x179E40u);
    ctx->pc = 0x179E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E38u;
    // 0x179e3c: 0x8e4404c8  lw          $a0, 0x4C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A9B0u, 0x179E38u, 0x179E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E40u;
label_179e40:
    // 0x179e40: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x179E40u;
    {
        const bool branch_taken_0x179e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x179e40) {
            ctx->pc = 0x179EA0u;
            goto label_179ea0;
        }
    }
    ctx->pc = 0x179E48u;
    // 0x179e48: 0x8e4204e4  lw          $v0, 0x4E4($s2)
    ctx->pc = 0x179e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1252)));
    // 0x179e4c: 0x27a4018c  addiu       $a0, $sp, 0x18C
    ctx->pc = 0x179e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x179e50: 0x8e4604ac  lw          $a2, 0x4AC($s2)
    ctx->pc = 0x179e50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1196)));
    // 0x179e54: 0x26450460  addiu       $a1, $s2, 0x460
    ctx->pc = 0x179e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x179e58: 0xc44c0004  lwc1        $f12, 0x4($v0)
    ctx->pc = 0x179e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x179e5c: 0xc04db50  jal         func_136D40
    ctx->pc = 0x179E5Cu;
    SET_GPR_U32(ctx, 31, 0x179E64u);
    ctx->pc = 0x179E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E5Cu;
    // 0x179e60: 0x26470400  addiu       $a3, $s2, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136D40u, 0x179E5Cu, 0x179E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E64u;
label_179e64:
    // 0x179e64: 0x8fa3018c  lw          $v1, 0x18C($sp)
    ctx->pc = 0x179e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x179e68: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x179e6c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x179E6Cu;
    {
        const bool branch_taken_0x179e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x179E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E6Cu;
        // 0x179e70: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179e6c) {
            ctx->pc = 0x179EFCu;
            goto label_179efc;
        }
    }
    ctx->pc = 0x179E74u;
    // 0x179e74: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x179e74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x179e78: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x179e78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x179e7c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x179e7cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x179e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e84: 0x26460460  addiu       $a2, $s2, 0x460
    ctx->pc = 0x179e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x179e88: 0xc05ea80  jal         func_17AA00
    ctx->pc = 0x179E88u;
    SET_GPR_U32(ctx, 31, 0x179E90u);
    ctx->pc = 0x179E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E88u;
    // 0x179e8c: 0x26470420  addiu       $a3, $s2, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AA00u, 0x179E88u, 0x179E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E90u;
label_179e90:
    // 0x179e90: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x179e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x179e94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x179e94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x179e98: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x179E98u;
    {
        const bool branch_taken_0x179e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E98u;
        // 0x179e9c: 0xae4204b0  sw          $v0, 0x4B0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179e98) {
            ctx->pc = 0x179EFCu;
            goto label_179efc;
        }
    }
    ctx->pc = 0x179EA0u;
label_179ea0:
    // 0x179ea0: 0x8e4304e4  lw          $v1, 0x4E4($s2)
    ctx->pc = 0x179ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1252)));
    // 0x179ea4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x179ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x179ea8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x179ea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x179eac: 0x27a4018c  addiu       $a0, $sp, 0x18C
    ctx->pc = 0x179eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x179eb0: 0x26450460  addiu       $a1, $s2, 0x460
    ctx->pc = 0x179eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x179eb4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x179eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x179eb8: 0xc46c0004  lwc1        $f12, 0x4($v1)
    ctx->pc = 0x179eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x179ebc: 0xc04dbac  jal         func_136EB0
    ctx->pc = 0x179EBCu;
    SET_GPR_U32(ctx, 31, 0x179EC4u);
    ctx->pc = 0x179EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179EBCu;
    // 0x179ec0: 0x26470420  addiu       $a3, $s2, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136EB0u, 0x179EBCu, 0x179EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179EC4u;
label_179ec4:
    // 0x179ec4: 0x8fa5018c  lw          $a1, 0x18C($sp)
    ctx->pc = 0x179ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x179ec8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x179ecc: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x179ECCu;
    {
        const bool branch_taken_0x179ecc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x179ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179ECCu;
        // 0x179ed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ecc) {
            ctx->pc = 0x179EFCu;
            goto label_179efc;
        }
    }
    ctx->pc = 0x179ED4u;
    // 0x179ed4: 0xc049200  jal         func_124800
    ctx->pc = 0x179ED4u;
    SET_GPR_U32(ctx, 31, 0x179EDCu);
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x179ED4u, 0x179EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179EDCu;
label_179edc:
    // 0x179edc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x179EDCu;
    {
        const bool branch_taken_0x179edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x179edc) {
            ctx->pc = 0x179EF0u;
            goto label_179ef0;
        }
    }
    ctx->pc = 0x179EE4u;
    // 0x179ee4: 0x8fa2018c  lw          $v0, 0x18C($sp)
    ctx->pc = 0x179ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x179ee8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x179EE8u;
    {
        const bool branch_taken_0x179ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179EE8u;
        // 0x179eec: 0xae4204b0  sw          $v0, 0x4B0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ee8) {
            ctx->pc = 0x179EFCu;
            goto label_179efc;
        }
    }
    ctx->pc = 0x179EF0u;
label_179ef0:
    // 0x179ef0: 0xa24004ec  sb          $zero, 0x4EC($s2)
    ctx->pc = 0x179ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1260), (uint8_t)GPR_U32(ctx, 0));
    // 0x179ef4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x179ef8: 0xae4204b0  sw          $v0, 0x4B0($s2)
    ctx->pc = 0x179ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1200), GPR_U32(ctx, 2));
label_179efc:
    // 0x179efc: 0xc6400464  lwc1        $f0, 0x464($s2)
    ctx->pc = 0x179efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179f00: 0xe64004a0  swc1        $f0, 0x4A0($s2)
    ctx->pc = 0x179f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1184), bits); }
    // 0x179f04: 0x8e4404bc  lw          $a0, 0x4BC($s2)
    ctx->pc = 0x179f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1212)));
    // 0x179f08: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x179F08u;
    SET_GPR_U32(ctx, 31, 0x179F10u);
    ctx->pc = 0x179F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179F08u;
    // 0x179f0c: 0x26450460  addiu       $a1, $s2, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x179F08u, 0x179F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F10u;
label_179f10:
    // 0x179f10: 0xae4204bc  sw          $v0, 0x4BC($s2)
    ctx->pc = 0x179f10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1212), GPR_U32(ctx, 2));
    // 0x179f14: 0x26450460  addiu       $a1, $s2, 0x460
    ctx->pc = 0x179f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x179f18: 0x8e4404bc  lw          $a0, 0x4BC($s2)
    ctx->pc = 0x179f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1212)));
    // 0x179f1c: 0xc051634  jal         func_1458D0
    ctx->pc = 0x179F1Cu;
    SET_GPR_U32(ctx, 31, 0x179F24u);
    ctx->pc = 0x179F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179F1Cu;
    // 0x179f20: 0x264604c0  addiu       $a2, $s2, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x179F1Cu, 0x179F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F24u;
label_179f24:
    // 0x179f24: 0xe64004d8  swc1        $f0, 0x4D8($s2)
    ctx->pc = 0x179f24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1240), bits); }
    // 0x179f28: 0x924304ec  lbu         $v1, 0x4EC($s2)
    ctx->pc = 0x179f28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1260)));
    // 0x179f2c: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x179F2Cu;
    {
        const bool branch_taken_0x179f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F2Cu;
        // 0x179f30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f2c) {
            ctx->pc = 0x179F70u;
            goto label_179f70;
        }
    }
    ctx->pc = 0x179F34u;
    // 0x179f34: 0xc64104a4  lwc1        $f1, 0x4A4($s2)
    ctx->pc = 0x179f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x179f38: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x179f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x179f3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x179f3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x179f40: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x179f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
    // 0x179f44: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x179f44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x179f48: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x179f48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x179f4c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x179f4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x179f50: 0x0  nop
    ctx->pc = 0x179f50u;
    // NOP
    // 0x179f54: 0x4500008e  bc1f        . + 4 + (0x8E << 2)
    ctx->pc = 0x179F54u;
    {
        const bool branch_taken_0x179f54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x179F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F54u;
        // 0x179f58: 0xe64004a4  swc1        $f0, 0x4A4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f54) {
            ctx->pc = 0x17A190u;
            goto label_17a190;
        }
    }
    ctx->pc = 0x179F5Cu;
    // 0x179f5c: 0xe64204a4  swc1        $f2, 0x4A4($s2)
    ctx->pc = 0x179f5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1188), bits); }
    // 0x179f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x179f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179f64: 0xae4004a8  sw          $zero, 0x4A8($s2)
    ctx->pc = 0x179f64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1192), GPR_U32(ctx, 0));
    // 0x179f68: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x179F68u;
    {
        const bool branch_taken_0x179f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F68u;
        // 0x179f6c: 0xa24204ec  sb          $v0, 0x4EC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1260), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f68) {
            ctx->pc = 0x17A190u;
            goto label_17a190;
        }
    }
    ctx->pc = 0x179F70u;
label_179f70:
    // 0x179f70: 0x14620064  bne         $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x179F70u;
    {
        const bool branch_taken_0x179f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x179f70) {
            ctx->pc = 0x17A104u;
            goto label_17a104;
        }
    }
    ctx->pc = 0x179F78u;
    // 0x179f78: 0x8e4404b0  lw          $a0, 0x4B0($s2)
    ctx->pc = 0x179f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1200)));
    // 0x179f7c: 0x4800084  bltz        $a0, . + 4 + (0x84 << 2)
    ctx->pc = 0x179F7Cu;
    {
        const bool branch_taken_0x179f7c = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x179f7c) {
            ctx->pc = 0x17A190u;
            goto label_17a190;
        }
    }
    ctx->pc = 0x179F84u;
    // 0x179f84: 0xc04df10  jal         func_137C40
    ctx->pc = 0x179F84u;
    SET_GPR_U32(ctx, 31, 0x179F8Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x179F84u, 0x179F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F8Cu;
label_179f8c:
    // 0x179f8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x179f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179f90: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x179f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x179f94: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x179F94u;
    SET_GPR_U32(ctx, 31, 0x179F9Cu);
    ctx->pc = 0x179F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179F94u;
    // 0x179f98: 0x26460460  addiu       $a2, $s2, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x179F94u, 0x179F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F9Cu;
label_179f9c:
    // 0x179f9c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x179F9Cu;
    SET_GPR_U32(ctx, 31, 0x179FA4u);
    ctx->pc = 0x179FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179F9Cu;
    // 0x179fa0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x179F9Cu, 0x179FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FA4u;
label_179fa4:
    // 0x179fa4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x179fa4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x179fa8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x179fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x179fac: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x179FACu;
    SET_GPR_U32(ctx, 31, 0x179FB4u);
    ctx->pc = 0x179FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179FACu;
    // 0x179fb0: 0x26450420  addiu       $a1, $s2, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x179FACu, 0x179FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FB4u;
label_179fb4:
    // 0x179fb4: 0x8e4404c8  lw          $a0, 0x4C8($s2)
    ctx->pc = 0x179fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1224)));
    // 0x179fb8: 0x8e4504cc  lw          $a1, 0x4CC($s2)
    ctx->pc = 0x179fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1228)));
    // 0x179fbc: 0xc05ea6c  jal         func_17A9B0
    ctx->pc = 0x179FBCu;
    SET_GPR_U32(ctx, 31, 0x179FC4u);
    ctx->pc = 0x179FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179FBCu;
    // 0x179fc0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A9B0u, 0x179FBCu, 0x179FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FC4u;
label_179fc4:
    // 0x179fc4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x179FC4u;
    {
        const bool branch_taken_0x179fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x179fc4) {
            ctx->pc = 0x17A020u;
            goto label_17a020;
        }
    }
    ctx->pc = 0x179FCCu;
    // 0x179fcc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x179fccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x179fd0: 0x0  nop
    ctx->pc = 0x179fd0u;
    // NOP
    // 0x179fd4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x179fd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x179fd8: 0x0  nop
    ctx->pc = 0x179fd8u;
    // NOP
    // 0x179fdc: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x179FDCu;
    {
        const bool branch_taken_0x179fdc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x179FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179FDCu;
        // 0x179fe0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179fdc) {
            ctx->pc = 0x17A018u;
            goto label_17a018;
        }
    }
    ctx->pc = 0x179FE4u;
    // 0x179fe4: 0xc64204d0  lwc1        $f2, 0x4D0($s2)
    ctx->pc = 0x179fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x179fe8: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x179fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179fec: 0xc6410460  lwc1        $f1, 0x460($s2)
    ctx->pc = 0x179fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x179ff0: 0x46151083  div.s       $f2, $f2, $f21
    ctx->pc = 0x179ff0u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[21]); }
    // 0x179ff4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x179ff4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x179ff8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x179ff8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x179ffc: 0xe6400460  swc1        $f0, 0x460($s2)
    ctx->pc = 0x179ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1120), bits); }
    // 0x17a000: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x17a000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a004: 0xc6410468  lwc1        $f1, 0x468($s2)
    ctx->pc = 0x17a004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17a008: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x17a008u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x17a00c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17a00cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17a010: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x17A010u;
    {
        const bool branch_taken_0x17a010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A010u;
        // 0x17a014: 0xe6400468  swc1        $f0, 0x468($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a010) {
            ctx->pc = 0x17A190u;
            goto label_17a190;
        }
    }
    ctx->pc = 0x17A018u;
label_17a018:
    // 0x17a018: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x17A018u;
    {
        const bool branch_taken_0x17a018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A018u;
        // 0x17a01c: 0xa24204ec  sb          $v0, 0x4EC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1260), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a018) {
            ctx->pc = 0x17A190u;
            goto label_17a190;
        }
    }
    ctx->pc = 0x17A020u;
label_17a020:
    // 0x17a020: 0xc05208c  jal         func_148230
    ctx->pc = 0x17A020u;
    SET_GPR_U32(ctx, 31, 0x17A028u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x17A020u, 0x17A028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A028u;
label_17a028:
    // 0x17a028: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x17A028u;
    {
        const bool branch_taken_0x17a028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a028) {
            ctx->pc = 0x17A070u;
            goto label_17a070;
        }
    }
    ctx->pc = 0x17A030u;
    // 0x17a030: 0x8e4504b0  lw          $a1, 0x4B0($s2)
    ctx->pc = 0x17a030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1200)));
    // 0x17a034: 0xc0491e8  jal         func_1247A0
    ctx->pc = 0x17A034u;
    SET_GPR_U32(ctx, 31, 0x17A03Cu);
    ctx->pc = 0x17A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A034u;
    // 0x17a038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247A0u, 0x17A034u, 0x17A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A03Cu;
label_17a03c:
    // 0x17a03c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17a040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17a040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a044: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17a044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17a048: 0xc049240  jal         func_124900
    ctx->pc = 0x17A048u;
    SET_GPR_U32(ctx, 31, 0x17A050u);
    ctx->pc = 0x17A04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A048u;
    // 0x17a04c: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x17A048u, 0x17A050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A050u;
label_17a050:
    // 0x17a050: 0x8e4504bc  lw          $a1, 0x4BC($s2)
    ctx->pc = 0x17a050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1212)));
    // 0x17a054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17a054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a058: 0xc04a59c  jal         func_129670
    ctx->pc = 0x17A058u;
    SET_GPR_U32(ctx, 31, 0x17A060u);
    ctx->pc = 0x17A05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A058u;
    // 0x17a05c: 0x26460460  addiu       $a2, $s2, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x17A058u, 0x17A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A060u;
label_17a060:
    // 0x17a060: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17a060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17a064: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17a064u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17a068: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17A068u;
    {
        const bool branch_taken_0x17a068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A068u;
        // 0x17a06c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a068) {
            ctx->pc = 0x17A098u;
            goto label_17a098;
        }
    }
    ctx->pc = 0x17A070u;
label_17a070:
    // 0x17a070: 0x8e4504b0  lw          $a1, 0x4B0($s2)
    ctx->pc = 0x17a070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1200)));
    // 0x17a074: 0xc0491e8  jal         func_1247A0
    ctx->pc = 0x17A074u;
    SET_GPR_U32(ctx, 31, 0x17A07Cu);
    ctx->pc = 0x17A078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A074u;
    // 0x17a078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247A0u, 0x17A074u, 0x17A07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A07Cu;
label_17a07c:
    // 0x17a07c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x17a07cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x17a080: 0xc049240  jal         func_124900
    ctx->pc = 0x17A080u;
    SET_GPR_U32(ctx, 31, 0x17A088u);
    ctx->pc = 0x17A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A080u;
    // 0x17a084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x17A080u, 0x17A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A088u;
label_17a088:
    // 0x17a088: 0x8e4504bc  lw          $a1, 0x4BC($s2)
    ctx->pc = 0x17a088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1212)));
    // 0x17a08c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17a08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a090: 0xc04a59c  jal         func_129670
    ctx->pc = 0x17A090u;
    SET_GPR_U32(ctx, 31, 0x17A098u);
    ctx->pc = 0x17A094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A090u;
    // 0x17a094: 0x26460460  addiu       $a2, $s2, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x17A090u, 0x17A098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A098u;
label_17a098:
    // 0x17a098: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x17a098u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17a09c: 0x0  nop
    ctx->pc = 0x17a09cu;
    // NOP
    // 0x17a0a0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x17A0A0u;
    {
        const bool branch_taken_0x17a0a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0A0u;
        // 0x17a0a4: 0x46140041  sub.s       $f1, $f0, $f20 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a0a0) {
            ctx->pc = 0x17A0C8u;
            goto label_17a0c8;
        }
    }
    ctx->pc = 0x17A0A8u;
    // 0x17a0a8: 0x3c023f59  lui         $v0, 0x3F59
    ctx->pc = 0x17a0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16217 << 16));
    // 0x17a0ac: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x17a0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x17a0b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17a0b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17a0b4: 0x0  nop
    ctx->pc = 0x17a0b4u;
    // NOP
    // 0x17a0b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17a0b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17a0bc: 0x0  nop
    ctx->pc = 0x17a0bcu;
    // NOP
    // 0x17a0c0: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x17A0C0u;
    {
        const bool branch_taken_0x17a0c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0C0u;
        // 0x17a0c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a0c0) {
            ctx->pc = 0x17A0FCu;
            goto label_17a0fc;
        }
    }
    ctx->pc = 0x17A0C8u;
label_17a0c8:
    // 0x17a0c8: 0xc64204d0  lwc1        $f2, 0x4D0($s2)
    ctx->pc = 0x17a0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17a0cc: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x17a0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a0d0: 0xc6410460  lwc1        $f1, 0x460($s2)
    ctx->pc = 0x17a0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17a0d4: 0x46151083  div.s       $f2, $f2, $f21
    ctx->pc = 0x17a0d4u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[21]); }
    // 0x17a0d8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x17a0d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x17a0dc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17a0dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17a0e0: 0xe6400460  swc1        $f0, 0x460($s2)
    ctx->pc = 0x17a0e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1120), bits); }
    // 0x17a0e4: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x17a0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a0e8: 0xc6410468  lwc1        $f1, 0x468($s2)
    ctx->pc = 0x17a0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17a0ec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x17a0ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x17a0f0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17a0f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17a0f4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x17A0F4u;
    {
        const bool branch_taken_0x17a0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0F4u;
        // 0x17a0f8: 0xe6400468  swc1        $f0, 0x468($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a0f4) {
            ctx->pc = 0x17A190u;
            goto label_17a190;
        }
    }
    ctx->pc = 0x17A0FCu;
label_17a0fc:
    // 0x17a0fc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x17A0FCu;
    {
        const bool branch_taken_0x17a0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0FCu;
        // 0x17a100: 0xa24204ec  sb          $v0, 0x4EC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1260), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a0fc) {
            ctx->pc = 0x17A190u;
            goto label_17a190;
        }
    }
    ctx->pc = 0x17A104u;
label_17a104:
    // 0x17a104: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17a104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a108: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x17A108u;
    {
        const bool branch_taken_0x17a108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17a108) {
            ctx->pc = 0x17A190u;
            goto label_17a190;
        }
    }
    ctx->pc = 0x17A110u;
    // 0x17a110: 0xc64204a8  lwc1        $f2, 0x4A8($s2)
    ctx->pc = 0x17a110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17a114: 0x3c023db8  lui         $v0, 0x3DB8
    ctx->pc = 0x17a114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15800 << 16));
    // 0x17a118: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x17a118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x17a11c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17a11cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17a120: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17a120u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17a124: 0x0  nop
    ctx->pc = 0x17a124u;
    // NOP
    // 0x17a128: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x17a128u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x17a12c: 0xe64204a8  swc1        $f2, 0x4A8($s2)
    ctx->pc = 0x17a12cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1192), bits); }
    // 0x17a130: 0xc64104a4  lwc1        $f1, 0x4A4($s2)
    ctx->pc = 0x17a130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17a134: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x17a134u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x17a138: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17a138u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17a13c: 0x0  nop
    ctx->pc = 0x17a13cu;
    // NOP
    // 0x17a140: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17A140u;
    {
        const bool branch_taken_0x17a140 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A140u;
        // 0x17a144: 0xe64104a4  swc1        $f1, 0x4A4($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a140) {
            ctx->pc = 0x17A150u;
            goto label_17a150;
        }
    }
    ctx->pc = 0x17A148u;
    // 0x17a148: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17a148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17a14c: 0xa24204ec  sb          $v0, 0x4EC($s2)
    ctx->pc = 0x17a14cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1260), (uint8_t)GPR_U32(ctx, 2));
label_17a150:
    // 0x17a150: 0x8e4304e4  lw          $v1, 0x4E4($s2)
    ctx->pc = 0x17a150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1252)));
    // 0x17a154: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x17a154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x17a158: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x17a158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x17a15c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x17a15cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17a160: 0xc64104d0  lwc1        $f1, 0x4D0($s2)
    ctx->pc = 0x17a160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17a164: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x17a164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a168: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x17a168u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x17a16c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17a16cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17a170: 0x0  nop
    ctx->pc = 0x17a170u;
    // NOP
    // 0x17a174: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x17A174u;
    {
        const bool branch_taken_0x17a174 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A174u;
        // 0x17a178: 0x3c023c03  lui         $v0, 0x3C03 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15363 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a174) {
            ctx->pc = 0x17A190u;
            goto label_17a190;
        }
    }
    ctx->pc = 0x17A17Cu;
    // 0x17a17c: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x17a17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x17a180: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17a180u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17a184: 0x0  nop
    ctx->pc = 0x17a184u;
    // NOP
    // 0x17a188: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17a188u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17a18c: 0xe64004d0  swc1        $f0, 0x4D0($s2)
    ctx->pc = 0x17a18cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1232), bits); }
label_17a190:
    // 0x17a190: 0x8e4304e8  lw          $v1, 0x4E8($s2)
    ctx->pc = 0x17a190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1256)));
    // 0x17a194: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x17A194u;
    {
        const bool branch_taken_0x17a194 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x17a194) {
            ctx->pc = 0x17A1B0u;
            goto label_17a1b0;
        }
    }
    ctx->pc = 0x17A19Cu;
    // 0x17a19c: 0x8e4204b0  lw          $v0, 0x4B0($s2)
    ctx->pc = 0x17a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1200)));
    // 0x17a1a0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17A1A0u;
    {
        const bool branch_taken_0x17a1a0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x17A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1A0u;
        // 0x17a1a4: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a1a0) {
            ctx->pc = 0x17A1B0u;
            goto label_17a1b0;
        }
    }
    ctx->pc = 0x17A1A8u;
    // 0x17a1a8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17A1A8u;
    {
        const bool branch_taken_0x17a1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1A8u;
        // 0x17a1ac: 0xae4204e8  sw          $v0, 0x4E8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a1a8) {
            ctx->pc = 0x17A1F8u;
            goto label_17a1f8;
        }
    }
    ctx->pc = 0x17A1B0u;
label_17a1b0:
    // 0x17a1b0: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x17A1B0u;
    {
        const bool branch_taken_0x17a1b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a1b0) {
            ctx->pc = 0x17A1F8u;
            goto label_17a1f8;
        }
    }
    ctx->pc = 0x17A1B8u;
    // 0x17a1b8: 0xc64204a8  lwc1        $f2, 0x4A8($s2)
    ctx->pc = 0x17a1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17a1bc: 0x3c023db8  lui         $v0, 0x3DB8
    ctx->pc = 0x17a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15800 << 16));
    // 0x17a1c0: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x17a1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x17a1c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17a1c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17a1c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17a1c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17a1cc: 0x0  nop
    ctx->pc = 0x17a1ccu;
    // NOP
    // 0x17a1d0: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x17a1d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x17a1d4: 0xe64204a8  swc1        $f2, 0x4A8($s2)
    ctx->pc = 0x17a1d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1192), bits); }
    // 0x17a1d8: 0xc64104a4  lwc1        $f1, 0x4A4($s2)
    ctx->pc = 0x17a1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17a1dc: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x17a1dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x17a1e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17a1e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17a1e4: 0x0  nop
    ctx->pc = 0x17a1e4u;
    // NOP
    // 0x17a1e8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17A1E8u;
    {
        const bool branch_taken_0x17a1e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1E8u;
        // 0x17a1ec: 0xe64104a4  swc1        $f1, 0x4A4($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a1e8) {
            ctx->pc = 0x17A1F8u;
            goto label_17a1f8;
        }
    }
    ctx->pc = 0x17A1F0u;
    // 0x17a1f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17a1f4: 0xa24204ec  sb          $v0, 0x4EC($s2)
    ctx->pc = 0x17a1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1260), (uint8_t)GPR_U32(ctx, 2));
label_17a1f8:
    // 0x17a1f8: 0x924304ec  lbu         $v1, 0x4EC($s2)
    ctx->pc = 0x17a1f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1260)));
    // 0x17a1fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17a200: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x17A200u;
    {
        const bool branch_taken_0x17a200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A200u;
        // 0x17a204: 0x3c024040  lui         $v0, 0x4040 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a200) {
            ctx->pc = 0x17A25Cu;
            goto label_17a25c;
        }
    }
    ctx->pc = 0x17A208u;
    // 0x17a208: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x17A208u;
    SET_GPR_U32(ctx, 31, 0x17A210u);
    ctx->pc = 0x17A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A208u;
    // 0x17a20c: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x17A208u, 0x17A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A210u;
label_17a210:
    // 0x17a210: 0xc6400460  lwc1        $f0, 0x460($s2)
    ctx->pc = 0x17a210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a214: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17a214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17a218: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x17a218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x17a21c: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x17a21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x17a220: 0xc6400464  lwc1        $f0, 0x464($s2)
    ctx->pc = 0x17a220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a224: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x17a224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x17a228: 0xc6400468  lwc1        $f0, 0x468($s2)
    ctx->pc = 0x17a228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a22c: 0xe7a00178  swc1        $f0, 0x178($sp)
    ctx->pc = 0x17a22cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x17a230: 0xc063604  jal         func_18D810
    ctx->pc = 0x17A230u;
    SET_GPR_U32(ctx, 31, 0x17A238u);
    ctx->pc = 0x17A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A230u;
    // 0x17a234: 0xafa2017c  sw          $v0, 0x17C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D810u, 0x17A230u, 0x17A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A238u;
label_17a238:
    // 0x17a238: 0x8e4604ac  lw          $a2, 0x4AC($s2)
    ctx->pc = 0x17a238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1196)));
    // 0x17a23c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x17a23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x17a240: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17A240u;
    SET_GPR_U32(ctx, 31, 0x17A248u);
    ctx->pc = 0x17A244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A240u;
    // 0x17a244: 0x26450460  addiu       $a1, $s2, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17A240u, 0x17A248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A248u;
label_17a248:
    // 0x17a248: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17a248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17a24c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17A24Cu;
    SET_GPR_U32(ctx, 31, 0x17A254u);
    ctx->pc = 0x17A250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A24Cu;
    // 0x17a250: 0x24849d90  addiu       $a0, $a0, -0x6270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17A24Cu, 0x17A254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A254u;
label_17a254:
    // 0x17a254: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x17A254u;
    {
        const bool branch_taken_0x17a254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A254u;
        // 0x17a258: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a254) {
            ctx->pc = 0x17A688u;
            goto label_17a688;
        }
    }
    ctx->pc = 0x17A25Cu;
label_17a25c:
    // 0x17a25c: 0x27a4018c  addiu       $a0, $sp, 0x18C
    ctx->pc = 0x17a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x17a260: 0xae420470  sw          $v0, 0x470($s2)
    ctx->pc = 0x17a260u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1136), GPR_U32(ctx, 2));
    // 0x17a264: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x17a264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a268: 0x26460460  addiu       $a2, $s2, 0x460
    ctx->pc = 0x17a268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x17a26c: 0xc04da20  jal         func_136880
    ctx->pc = 0x17A26Cu;
    SET_GPR_U32(ctx, 31, 0x17A274u);
    ctx->pc = 0x17A270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A26Cu;
    // 0x17a270: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x17A26Cu, 0x17A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A274u;
label_17a274:
    // 0x17a274: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17A274u;
    {
        const bool branch_taken_0x17a274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a274) {
            ctx->pc = 0x17A2B0u;
            goto label_17a2b0;
        }
    }
    ctx->pc = 0x17A27Cu;
    // 0x17a27c: 0x8fa5018c  lw          $a1, 0x18C($sp)
    ctx->pc = 0x17a27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x17a280: 0xc049200  jal         func_124800
    ctx->pc = 0x17A280u;
    SET_GPR_U32(ctx, 31, 0x17A288u);
    ctx->pc = 0x17A284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A280u;
    // 0x17a284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x17A280u, 0x17A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A288u;
label_17a288:
    // 0x17a288: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17A288u;
    {
        const bool branch_taken_0x17a288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A288u;
        // 0x17a28c: 0x26440460  addiu       $a0, $s2, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a288) {
            ctx->pc = 0x17A2B0u;
            goto label_17a2b0;
        }
    }
    ctx->pc = 0x17A290u;
    // 0x17a290: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x17A290u;
    SET_GPR_U32(ctx, 31, 0x17A298u);
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x17A290u, 0x17A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A298u;
label_17a298:
    // 0x17a298: 0x8fa4018c  lw          $a0, 0x18C($sp)
    ctx->pc = 0x17a298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x17a29c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x17a29cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a2a0: 0x8e4504ac  lw          $a1, 0x4AC($s2)
    ctx->pc = 0x17a2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1196)));
    // 0x17a2a4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x17a2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17a2a8: 0xc04deac  jal         func_137AB0
    ctx->pc = 0x17A2A8u;
    SET_GPR_U32(ctx, 31, 0x17A2B0u);
    ctx->pc = 0x17A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A2A8u;
    // 0x17a2ac: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AB0u, 0x17A2A8u, 0x17A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A2B0u;
label_17a2b0:
    // 0x17a2b0: 0xc64104d8  lwc1        $f1, 0x4D8($s2)
    ctx->pc = 0x17a2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17a2b4: 0xc64004a4  lwc1        $f0, 0x4A4($s2)
    ctx->pc = 0x17a2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a2b8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17a2b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17a2bc: 0xe6400464  swc1        $f0, 0x464($s2)
    ctx->pc = 0x17a2bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1124), bits); }
    // 0x17a2c0: 0x8e4404bc  lw          $a0, 0x4BC($s2)
    ctx->pc = 0x17a2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1212)));
    // 0x17a2c4: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x17A2C4u;
    SET_GPR_U32(ctx, 31, 0x17A2CCu);
    ctx->pc = 0x17A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A2C4u;
    // 0x17a2c8: 0x26450460  addiu       $a1, $s2, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x17A2C4u, 0x17A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A2CCu;
label_17a2cc:
    // 0x17a2cc: 0xae4204bc  sw          $v0, 0x4BC($s2)
    ctx->pc = 0x17a2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1212), GPR_U32(ctx, 2));
    // 0x17a2d0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x17a2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a2d4: 0x8e4504bc  lw          $a1, 0x4BC($s2)
    ctx->pc = 0x17a2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1212)));
    // 0x17a2d8: 0xc64c0470  lwc1        $f12, 0x470($s2)
    ctx->pc = 0x17a2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17a2dc: 0x26460480  addiu       $a2, $s2, 0x480
    ctx->pc = 0x17a2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
    // 0x17a2e0: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x17A2E0u;
    SET_GPR_U32(ctx, 31, 0x17A2E8u);
    ctx->pc = 0x17A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A2E0u;
    // 0x17a2e4: 0x26470460  addiu       $a3, $s2, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x17A2E0u, 0x17A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A2E8u;
label_17a2e8:
    // 0x17a2e8: 0xae4204c4  sw          $v0, 0x4C4($s2)
    ctx->pc = 0x17a2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1220), GPR_U32(ctx, 2));
    // 0x17a2ec: 0x8e4204c4  lw          $v0, 0x4C4($s2)
    ctx->pc = 0x17a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1220)));
    // 0x17a2f0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x17A2F0u;
    {
        const bool branch_taken_0x17a2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a2f0) {
            ctx->pc = 0x17A340u;
            goto label_17a340;
        }
    }
    ctx->pc = 0x17A2F8u;
    // 0x17a2f8: 0x8e5004ac  lw          $s0, 0x4AC($s2)
    ctx->pc = 0x17a2f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1196)));
    // 0x17a2fc: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17A2FCu;
    SET_GPR_U32(ctx, 31, 0x17A304u);
    ctx->pc = 0x17A300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A2FCu;
    // 0x17a300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17A2FCu, 0x17A304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A304u;
label_17a304:
    // 0x17a304: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17a304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a308: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17a308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a30c: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17A30Cu;
    SET_GPR_U32(ctx, 31, 0x17A314u);
    ctx->pc = 0x17A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A30Cu;
    // 0x17a310: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17A30Cu, 0x17A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A314u;
label_17a314:
    // 0x17a314: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x17a314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a318: 0x26460460  addiu       $a2, $s2, 0x460
    ctx->pc = 0x17a318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x17a31c: 0xc04604a  jal         func_118128
    ctx->pc = 0x17A31Cu;
    SET_GPR_U32(ctx, 31, 0x17A324u);
    ctx->pc = 0x17A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A31Cu;
    // 0x17a320: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17A31Cu, 0x17A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A324u;
label_17a324:
    // 0x17a324: 0xc0627d8  jal         func_189F60
    ctx->pc = 0x17A324u;
    SET_GPR_U32(ctx, 31, 0x17A32Cu);
    ctx->pc = 0x17A328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A324u;
    // 0x17a328: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189F60u, 0x17A324u, 0x17A32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A32Cu;
label_17a32c:
    // 0x17a32c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17a32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17a330: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17A330u;
    SET_GPR_U32(ctx, 31, 0x17A338u);
    ctx->pc = 0x17A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A330u;
    // 0x17a334: 0x24849d90  addiu       $a0, $a0, -0x6270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17A330u, 0x17A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A338u;
label_17a338:
    // 0x17a338: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x17A338u;
    {
        const bool branch_taken_0x17a338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a338) {
            ctx->pc = 0x17A684u;
            goto label_17a684;
        }
    }
    ctx->pc = 0x17A340u;
label_17a340:
    // 0x17a340: 0xc6410464  lwc1        $f1, 0x464($s2)
    ctx->pc = 0x17a340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17a344: 0xc64004a0  lwc1        $f0, 0x4A0($s2)
    ctx->pc = 0x17a344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a348: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17a348u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17a34c: 0xe64004a0  swc1        $f0, 0x4A0($s2)
    ctx->pc = 0x17a34cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1184), bits); }
    // 0x17a350: 0x8e4204e4  lw          $v0, 0x4E4($s2)
    ctx->pc = 0x17a350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1252)));
    // 0x17a354: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x17a354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x17a358: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x17a358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x17a35c: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x17A35Cu;
    {
        const bool branch_taken_0x17a35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A35Cu;
        // 0x17a360: 0x26440400  addiu       $a0, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a35c) {
            ctx->pc = 0x17A4ECu;
            goto label_17a4ec;
        }
    }
    ctx->pc = 0x17A364u;
    // 0x17a364: 0xc046112  jal         func_118448
    ctx->pc = 0x17A364u;
    SET_GPR_U32(ctx, 31, 0x17A36Cu);
    ctx->pc = 0x17A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A364u;
    // 0x17a368: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x17A364u, 0x17A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A36Cu;
label_17a36c:
    // 0x17a36c: 0xc64004a0  lwc1        $f0, 0x4A0($s2)
    ctx->pc = 0x17a36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a370: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17a370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17a374: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x17a374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a378: 0x26460440  addiu       $a2, $s2, 0x440
    ctx->pc = 0x17a378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1088));
    // 0x17a37c: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17A37Cu;
    SET_GPR_U32(ctx, 31, 0x17A384u);
    ctx->pc = 0x17A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A37Cu;
    // 0x17a380: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17A37Cu, 0x17A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A384u;
label_17a384:
    // 0x17a384: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x17a384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x17a388: 0x26440440  addiu       $a0, $s2, 0x440
    ctx->pc = 0x17a388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1088));
    // 0x17a38c: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x17a38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x17a390: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17a390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a394: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17a394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17a398: 0xc04605c  jal         func_118170
    ctx->pc = 0x17A398u;
    SET_GPR_U32(ctx, 31, 0x17A3A0u);
    ctx->pc = 0x17A39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A398u;
    // 0x17a39c: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118170u, 0x17A398u, 0x17A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A3A0u;
label_17a3a0:
    // 0x17a3a0: 0x26440440  addiu       $a0, $s2, 0x440
    ctx->pc = 0x17a3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1088));
    // 0x17a3a4: 0xc046144  jal         func_118510
    ctx->pc = 0x17A3A4u;
    SET_GPR_U32(ctx, 31, 0x17A3ACu);
    ctx->pc = 0x17A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A3A4u;
    // 0x17a3a8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x17A3A4u, 0x17A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A3ACu;
label_17a3ac:
    // 0x17a3ac: 0x26440400  addiu       $a0, $s2, 0x400
    ctx->pc = 0x17a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x17a3b0: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17A3B0u;
    SET_GPR_U32(ctx, 31, 0x17A3B8u);
    ctx->pc = 0x17A3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A3B0u;
    // 0x17a3b4: 0x26450440  addiu       $a1, $s2, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17A3B0u, 0x17A3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A3B8u;
label_17a3b8:
    // 0x17a3b8: 0xc049240  jal         func_124900
    ctx->pc = 0x17A3B8u;
    SET_GPR_U32(ctx, 31, 0x17A3C0u);
    ctx->pc = 0x17A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A3B8u;
    // 0x17a3bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x17A3B8u, 0x17A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A3C0u;
label_17a3c0:
    // 0x17a3c0: 0x8e4504bc  lw          $a1, 0x4BC($s2)
    ctx->pc = 0x17a3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1212)));
    // 0x17a3c4: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x17A3C4u;
    SET_GPR_U32(ctx, 31, 0x17A3CCu);
    ctx->pc = 0x17A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A3C4u;
    // 0x17a3c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x17A3C4u, 0x17A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A3CCu;
label_17a3cc:
    // 0x17a3cc: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x17a3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x17a3d0: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x17a3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x17a3d4: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x17a3d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x17a3d8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x17a3d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17a3dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17a3dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17a3e0: 0x0  nop
    ctx->pc = 0x17a3e0u;
    // NOP
    // 0x17a3e4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x17a3e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x17a3e8: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x17a3e8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x17a3ec: 0x0  nop
    ctx->pc = 0x17a3ecu;
    // NOP
    // 0x17a3f0: 0x0  nop
    ctx->pc = 0x17a3f0u;
    // NOP
    // 0x17a3f4: 0xc045c8c  jal         func_117230
    ctx->pc = 0x17A3F4u;
    SET_GPR_U32(ctx, 31, 0x17A3FCu);
    ctx->pc = 0x17A3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A3F4u;
    // 0x17a3f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x17A3F4u, 0x17A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A3FCu;
label_17a3fc:
    // 0x17a3fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x17a3fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x17a400: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x17a400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x17a404: 0xc045c4c  jal         func_117130
    ctx->pc = 0x17A404u;
    SET_GPR_U32(ctx, 31, 0x17A40Cu);
    ctx->pc = 0x17A408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A404u;
    // 0x17a408: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x17A404u, 0x17A40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A40Cu;
label_17a40c:
    // 0x17a40c: 0x27b00058  addiu       $s0, $sp, 0x58
    ctx->pc = 0x17a40cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x17a410: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17a410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17a414: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x17a414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x17a418: 0xc05208c  jal         func_148230
    ctx->pc = 0x17A418u;
    SET_GPR_U32(ctx, 31, 0x17A420u);
    ctx->pc = 0x17A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A418u;
    // 0x17a41c: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x17A418u, 0x17A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A420u;
label_17a420:
    // 0x17a420: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17A420u;
    {
        const bool branch_taken_0x17a420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a420) {
            ctx->pc = 0x17A440u;
            goto label_17a440;
        }
    }
    ctx->pc = 0x17A428u;
    // 0x17a428: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x17a428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a42c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x17a42cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x17a430: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x17a430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x17a434: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x17a434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a438: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x17a438u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x17a43c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x17a43cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_17a440:
    // 0x17a440: 0x7a420420  lq          $v0, 0x420($s2)
    ctx->pc = 0x17a440u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 1056)));
    // 0x17a444: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x17a444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17a448: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x17a448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a44c: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x17a44cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x17a450: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x17A450u;
    SET_GPR_U32(ctx, 31, 0x17A458u);
    ctx->pc = 0x17A454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A450u;
    // 0x17a454: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x17A450u, 0x17A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A458u;
label_17a458:
    // 0x17a458: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x17a458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x17a45c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x17a45cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x17a460: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x17a460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x17a464: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17a464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17a468: 0x0  nop
    ctx->pc = 0x17a468u;
    // NOP
    // 0x17a46c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x17a46cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17a470: 0x0  nop
    ctx->pc = 0x17a470u;
    // NOP
    // 0x17a474: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x17A474u;
    {
        const bool branch_taken_0x17a474 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A474u;
        // 0x17a478: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a474) {
            ctx->pc = 0x17A4E8u;
            goto label_17a4e8;
        }
    }
    ctx->pc = 0x17A47Cu;
    // 0x17a47c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x17a47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17a480: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x17A480u;
    SET_GPR_U32(ctx, 31, 0x17A488u);
    ctx->pc = 0x17A484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A480u;
    // 0x17a484: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x17A480u, 0x17A488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A488u;
label_17a488:
    // 0x17a488: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x17a488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a48c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x17a48cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17a490: 0xc046128  jal         func_1184A0
    ctx->pc = 0x17A490u;
    SET_GPR_U32(ctx, 31, 0x17A498u);
    ctx->pc = 0x17A494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A490u;
    // 0x17a494: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x17A490u, 0x17A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A498u;
label_17a498:
    // 0x17a498: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x17a498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x17a49c: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x17a49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x17a4a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17a4a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17a4a4: 0x0  nop
    ctx->pc = 0x17a4a4u;
    // NOP
    // 0x17a4a8: 0x460ca036  c.le.s      $f20, $f12
    ctx->pc = 0x17a4a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17a4ac: 0x0  nop
    ctx->pc = 0x17a4acu;
    // NOP
    // 0x17a4b0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x17A4B0u;
    {
        const bool branch_taken_0x17a4b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A4B0u;
        // 0x17a4b4: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a4b0) {
            ctx->pc = 0x17A4D0u;
            goto label_17a4d0;
        }
    }
    ctx->pc = 0x17A4B8u;
    // 0x17a4b8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x17a4b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x17a4bc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17a4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17a4c0: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x17A4C0u;
    SET_GPR_U32(ctx, 31, 0x17A4C8u);
    ctx->pc = 0x17A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A4C0u;
    // 0x17a4c4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x17A4C0u, 0x17A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A4C8u;
label_17a4c8:
    // 0x17a4c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17A4C8u;
    {
        const bool branch_taken_0x17a4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A4C8u;
        // 0x17a4cc: 0x26440440  addiu       $a0, $s2, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a4c8) {
            ctx->pc = 0x17A4DCu;
            goto label_17a4dc;
        }
    }
    ctx->pc = 0x17A4D0u;
label_17a4d0:
    // 0x17a4d0: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x17A4D0u;
    SET_GPR_U32(ctx, 31, 0x17A4D8u);
    ctx->pc = 0x17A4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A4D0u;
    // 0x17a4d4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x17A4D0u, 0x17A4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A4D8u;
label_17a4d8:
    // 0x17a4d8: 0x26440440  addiu       $a0, $s2, 0x440
    ctx->pc = 0x17a4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1088));
label_17a4dc:
    // 0x17a4dc: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x17a4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17a4e0: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17A4E0u;
    SET_GPR_U32(ctx, 31, 0x17A4E8u);
    ctx->pc = 0x17A4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A4E0u;
    // 0x17a4e4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17A4E0u, 0x17A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A4E8u;
label_17a4e8:
    // 0x17a4e8: 0x26440400  addiu       $a0, $s2, 0x400
    ctx->pc = 0x17a4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
label_17a4ec:
    // 0x17a4ec: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17A4ECu;
    SET_GPR_U32(ctx, 31, 0x17A4F4u);
    ctx->pc = 0x17A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A4ECu;
    // 0x17a4f0: 0x26450440  addiu       $a1, $s2, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17A4ECu, 0x17A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A4F4u;
label_17a4f4:
    // 0x17a4f4: 0x26440400  addiu       $a0, $s2, 0x400
    ctx->pc = 0x17a4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x17a4f8: 0xc046380  jal         func_118E00
    ctx->pc = 0x17A4F8u;
    SET_GPR_U32(ctx, 31, 0x17A500u);
    ctx->pc = 0x17A4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A4F8u;
    // 0x17a4fc: 0x26450460  addiu       $a1, $s2, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17A4F8u, 0x17A500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A500u;
label_17a500:
    // 0x17a500: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17a500u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17a504: 0x3c02c0e0  lui         $v0, 0xC0E0
    ctx->pc = 0x17a504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49376 << 16));
    // 0x17a508: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x17a508u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x17a50c: 0x26440490  addiu       $a0, $s2, 0x490
    ctx->pc = 0x17a50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1168));
    // 0x17a510: 0xc046384  jal         func_118E10
    ctx->pc = 0x17A510u;
    SET_GPR_U32(ctx, 31, 0x17A518u);
    ctx->pc = 0x17A514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A510u;
    // 0x17a514: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17A510u, 0x17A518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A518u;
label_17a518:
    // 0x17a518: 0x26440490  addiu       $a0, $s2, 0x490
    ctx->pc = 0x17a518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1168));
    // 0x17a51c: 0x26460400  addiu       $a2, $s2, 0x400
    ctx->pc = 0x17a51cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x17a520: 0xc0460c2  jal         func_118308
    ctx->pc = 0x17A520u;
    SET_GPR_U32(ctx, 31, 0x17A528u);
    ctx->pc = 0x17A524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A520u;
    // 0x17a524: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x17A520u, 0x17A528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A528u;
label_17a528:
    // 0x17a528: 0x8e4204b8  lw          $v0, 0x4B8($s2)
    ctx->pc = 0x17a528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1208)));
    // 0x17a52c: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x17a52cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x17a530: 0x14200032  bnez        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x17A530u;
    {
        const bool branch_taken_0x17a530 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A530u;
        // 0x17a534: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a530) {
            ctx->pc = 0x17A5FCu;
            goto label_17a5fc;
        }
    }
    ctx->pc = 0x17A538u;
    // 0x17a538: 0x26450460  addiu       $a1, $s2, 0x460
    ctx->pc = 0x17a538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x17a53c: 0xc04604a  jal         func_118128
    ctx->pc = 0x17A53Cu;
    SET_GPR_U32(ctx, 31, 0x17A544u);
    ctx->pc = 0x17A540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A53Cu;
    // 0x17a540: 0x26460490  addiu       $a2, $s2, 0x490 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17A53Cu, 0x17A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A544u;
label_17a544:
    // 0x17a544: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x17a544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a548: 0x26450480  addiu       $a1, $s2, 0x480
    ctx->pc = 0x17a548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
    // 0x17a54c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x17A54Cu;
    SET_GPR_U32(ctx, 31, 0x17A554u);
    ctx->pc = 0x17A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A54Cu;
    // 0x17a550: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x17A54Cu, 0x17A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A554u;
label_17a554:
    // 0x17a554: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x17a554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x17a558: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x17a558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a55c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17a55cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17a560: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x17A560u;
    SET_GPR_U32(ctx, 31, 0x17A568u);
    ctx->pc = 0x17A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A560u;
    // 0x17a564: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x17A560u, 0x17A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A568u;
label_17a568:
    // 0x17a568: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x17a568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x17a56c: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x17a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x17a570: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x17a570u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17a574: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17a574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17a578: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17a578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17a57c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x17a57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17a580: 0xc061fa4  jal         func_187E90
    ctx->pc = 0x17A580u;
    SET_GPR_U32(ctx, 31, 0x17A588u);
    ctx->pc = 0x17A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A580u;
    // 0x17a584: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187E90u, 0x17A580u, 0x17A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A588u;
label_17a588:
    // 0x17a588: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x17a588u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a58c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17A58Cu;
    {
        const bool branch_taken_0x17a58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A58Cu;
        // 0x17a590: 0x24110030  addiu       $s1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a58c) {
            ctx->pc = 0x17A5D4u;
            goto label_17a5d4;
        }
    }
    ctx->pc = 0x17A594u;
label_17a594:
    // 0x17a594: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x17a594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17a598: 0xc04604a  jal         func_118128
    ctx->pc = 0x17A598u;
    SET_GPR_U32(ctx, 31, 0x17A5A0u);
    ctx->pc = 0x17A59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A598u;
    // 0x17a59c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17A598u, 0x17A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A5A0u;
label_17a5a0:
    // 0x17a5a0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x17a5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x17a5a4: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x17a5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x17a5a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17a5a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17a5ac: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x17a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x17a5b0: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x17a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17a5b4: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x17a5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x17a5b8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17a5b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17a5bc: 0xc061fa4  jal         func_187E90
    ctx->pc = 0x17A5BCu;
    SET_GPR_U32(ctx, 31, 0x17A5C4u);
    ctx->pc = 0x17A5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A5BCu;
    // 0x17a5c0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187E90u, 0x17A5BCu, 0x17A5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A5C4u;
label_17a5c4:
    // 0x17a5c4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17a5c8: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x17a5c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x17a5cc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x17a5ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17a5d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x17a5d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_17a5d4:
    // 0x17a5d4: 0x0  nop
    ctx->pc = 0x17a5d4u;
    // NOP
    // 0x17a5d8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x17a5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x17a5dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17a5dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17a5e0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17a5e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17a5e4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x17A5E4u;
    {
        const bool branch_taken_0x17a5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5E4u;
        // 0x17a5e8: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a5e4) {
            ctx->pc = 0x17A594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a594;
        }
    }
    ctx->pc = 0x17A5ECu;
    // 0x17a5ec: 0x264404f0  addiu       $a0, $s2, 0x4F0
    ctx->pc = 0x17a5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1264));
    // 0x17a5f0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x17a5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17a5f4: 0xc06201c  jal         func_188070
    ctx->pc = 0x17A5F4u;
    SET_GPR_U32(ctx, 31, 0x17A5FCu);
    ctx->pc = 0x17A5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A5F4u;
    // 0x17a5f8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188070u, 0x17A5F4u, 0x17A5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A5FCu;
label_17a5fc:
    // 0x17a5fc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17a5fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17a600: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x17a600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x17a604: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x17a604u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x17a608: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17a608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17a60c: 0xc046384  jal         func_118E10
    ctx->pc = 0x17A60Cu;
    SET_GPR_U32(ctx, 31, 0x17A614u);
    ctx->pc = 0x17A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A60Cu;
    // 0x17a610: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17A60Cu, 0x17A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A614u;
label_17a614:
    // 0x17a614: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17a614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17a618: 0x26460400  addiu       $a2, $s2, 0x400
    ctx->pc = 0x17a618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x17a61c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x17A61Cu;
    SET_GPR_U32(ctx, 31, 0x17A624u);
    ctx->pc = 0x17A620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A61Cu;
    // 0x17a620: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x17A61Cu, 0x17A624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A624u;
label_17a624:
    // 0x17a624: 0x26441050  addiu       $a0, $s2, 0x1050
    ctx->pc = 0x17a624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4176));
    // 0x17a628: 0xc05f680  jal         func_17DA00
    ctx->pc = 0x17A628u;
    SET_GPR_U32(ctx, 31, 0x17A630u);
    ctx->pc = 0x17A62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A628u;
    // 0x17a62c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA00u, 0x17A628u, 0x17A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A630u;
label_17a630:
    // 0x17a630: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17a630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17a634: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17a634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a638: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x17A638u;
    SET_GPR_U32(ctx, 31, 0x17A640u);
    ctx->pc = 0x17A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A638u;
    // 0x17a63c: 0x24849ab0  addiu       $a0, $a0, -0x6550 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x17A638u, 0x17A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A640u;
label_17a640:
    // 0x17a640: 0x864504dc  lh          $a1, 0x4DC($s2)
    ctx->pc = 0x17a640u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1244)));
    // 0x17a644: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x17a644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x17a648: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x17a648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x17a64c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x17a64cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x17a650: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17a650u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17a654: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x17a654u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17a658: 0x24a30333  addiu       $v1, $a1, 0x333
    ctx->pc = 0x17a658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 819));
    // 0x17a65c: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x17a65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x17a660: 0xa64304dc  sh          $v1, 0x4DC($s2)
    ctx->pc = 0x17a660u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1244), (uint16_t)GPR_U32(ctx, 3));
    // 0x17a664: 0xc64204e0  lwc1        $f2, 0x4E0($s2)
    ctx->pc = 0x17a664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17a668: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x17a668u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x17a66c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17a66cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17a670: 0x0  nop
    ctx->pc = 0x17a670u;
    // NOP
    // 0x17a674: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17A674u;
    {
        const bool branch_taken_0x17a674 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17A678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A674u;
        // 0x17a678: 0xe64104e0  swc1        $f1, 0x4E0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1248), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a674) {
            ctx->pc = 0x17A684u;
            goto label_17a684;
        }
    }
    ctx->pc = 0x17A67Cu;
    // 0x17a67c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x17a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17a680: 0xae4304e0  sw          $v1, 0x4E0($s2)
    ctx->pc = 0x17a680u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1248), GPR_U32(ctx, 3));
label_17a684:
    // 0x17a684: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17a684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_17a688:
    // 0x17a688: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x17a688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17a68c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17a68cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17a690: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17a690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17a694: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17a694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17a698: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17a698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a69c: 0x3e00008  jr          $ra
    ctx->pc = 0x17A69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A69Cu;
        // 0x17a6a0: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A6A4u;
    // 0x17a6a4: 0x0  nop
    ctx->pc = 0x17a6a4u;
    // NOP
    // 0x17a6a8: 0x0  nop
    ctx->pc = 0x17a6a8u;
    // NOP
    // 0x17a6ac: 0x0  nop
    ctx->pc = 0x17a6acu;
    // NOP
    ctx->pc = 0x17a6b0u;
}
