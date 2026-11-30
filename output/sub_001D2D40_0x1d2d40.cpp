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

// Function: sub_001D2D40
// Address: 0x1d2d40 - 0x1d3240
void sub_001D2D40_0x1d2d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2D40_0x1d2d40");
#endif

    switch (ctx->pc) {
        case 0x1d2d84u: goto label_1d2d84;
        case 0x1d2d8cu: goto label_1d2d8c;
        case 0x1d2da4u: goto label_1d2da4;
        case 0x1d2dbcu: goto label_1d2dbc;
        case 0x1d2dd0u: goto label_1d2dd0;
        case 0x1d2e18u: goto label_1d2e18;
        case 0x1d2e3cu: goto label_1d2e3c;
        case 0x1d2e50u: goto label_1d2e50;
        case 0x1d2e60u: goto label_1d2e60;
        case 0x1d2e70u: goto label_1d2e70;
        case 0x1d2e80u: goto label_1d2e80;
        case 0x1d2e90u: goto label_1d2e90;
        case 0x1d2ea8u: goto label_1d2ea8;
        case 0x1d2ec0u: goto label_1d2ec0;
        case 0x1d2ed0u: goto label_1d2ed0;
        case 0x1d2ee0u: goto label_1d2ee0;
        case 0x1d2ef0u: goto label_1d2ef0;
        case 0x1d2f00u: goto label_1d2f00;
        case 0x1d2f18u: goto label_1d2f18;
        case 0x1d2f2cu: goto label_1d2f2c;
        case 0x1d2f3cu: goto label_1d2f3c;
        case 0x1d2f4cu: goto label_1d2f4c;
        case 0x1d2f5cu: goto label_1d2f5c;
        case 0x1d2f6cu: goto label_1d2f6c;
        case 0x1d2f84u: goto label_1d2f84;
        case 0x1d2f94u: goto label_1d2f94;
        case 0x1d2fa4u: goto label_1d2fa4;
        case 0x1d2fb4u: goto label_1d2fb4;
        case 0x1d2fbcu: goto label_1d2fbc;
        case 0x1d2fc8u: goto label_1d2fc8;
        case 0x1d2ff0u: goto label_1d2ff0;
        case 0x1d3014u: goto label_1d3014;
        case 0x1d3028u: goto label_1d3028;
        case 0x1d3038u: goto label_1d3038;
        case 0x1d3048u: goto label_1d3048;
        case 0x1d3058u: goto label_1d3058;
        case 0x1d3068u: goto label_1d3068;
        case 0x1d3080u: goto label_1d3080;
        case 0x1d3090u: goto label_1d3090;
        case 0x1d30a0u: goto label_1d30a0;
        case 0x1d30b0u: goto label_1d30b0;
        case 0x1d30c0u: goto label_1d30c0;
        case 0x1d30d4u: goto label_1d30d4;
        case 0x1d30e8u: goto label_1d30e8;
        case 0x1d30f8u: goto label_1d30f8;
        case 0x1d3108u: goto label_1d3108;
        case 0x1d3118u: goto label_1d3118;
        case 0x1d3128u: goto label_1d3128;
        case 0x1d313cu: goto label_1d313c;
        case 0x1d314cu: goto label_1d314c;
        case 0x1d315cu: goto label_1d315c;
        case 0x1d3164u: goto label_1d3164;
        case 0x1d3188u: goto label_1d3188;
        case 0x1d3198u: goto label_1d3198;
        case 0x1d31acu: goto label_1d31ac;
        case 0x1d31c0u: goto label_1d31c0;
        case 0x1d31e0u: goto label_1d31e0;
        default: break;
    }

    ctx->pc = 0x1d2d40u;

    // 0x1d2d40: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1d2d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1d2d44: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1d2d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1d2d48: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d2d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d2d4c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d2d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d2d50: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1d2d50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d54: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d2d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d2d58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d2d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d2d5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d2d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d2d60: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d2d60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d2d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d2d68: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1d2d68u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d2d6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d2d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d70: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1d2d70u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1d2d74: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d2d74u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d2d78: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x1d2d78u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x1d2d7c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D2D7Cu;
    SET_GPR_U32(ctx, 31, 0x1D2D84u);
    ctx->pc = 0x1D2D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D7Cu;
    // 0x1d2d80: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D2D7Cu, 0x1D2D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2D84u;
label_1d2d84:
    // 0x1d2d84: 0xc049240  jal         func_124900
    ctx->pc = 0x1D2D84u;
    SET_GPR_U32(ctx, 31, 0x1D2D8Cu);
    ctx->pc = 0x1D2D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D84u;
    // 0x1d2d88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1D2D84u, 0x1D2D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2D8Cu;
label_1d2d8c:
    // 0x1d2d8c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d2d8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2d90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d2d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d94: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d2d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2d98: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d2d98u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d2d9c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2D9Cu;
    SET_GPR_U32(ctx, 31, 0x1D2DA4u);
    ctx->pc = 0x1D2DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D9Cu;
    // 0x1d2da0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2D9Cu, 0x1D2DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DA4u;
label_1d2da4:
    // 0x1d2da4: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1d2da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2da8: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d2da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2dac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d2dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2db0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1d2db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2db4: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1D2DB4u;
    SET_GPR_U32(ctx, 31, 0x1D2DBCu);
    ctx->pc = 0x1D2DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2DB4u;
    // 0x1d2db8: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1D2DB4u, 0x1D2DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DBCu;
label_1d2dbc:
    // 0x1d2dbc: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d2dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2dc0: 0xafa2018c  sw          $v0, 0x18C($sp)
    ctx->pc = 0x1d2dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
    // 0x1d2dc4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2dc8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2DC8u;
    SET_GPR_U32(ctx, 31, 0x1D2DD0u);
    ctx->pc = 0x1D2DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2DC8u;
    // 0x1d2dcc: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2DC8u, 0x1D2DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DD0u;
label_1d2dd0:
    // 0x1d2dd0: 0x7a430030  lq          $v1, 0x30($s2)
    ctx->pc = 0x1d2dd0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1d2dd4: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d2dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d2dd8: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1d2dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2ddc: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x1d2ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d2de0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d2de0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2de4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d2de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d2de8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d2de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d2dec: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d2decu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d2df0: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1d2df0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1d2df4: 0x7a460000  lq          $a2, 0x0($s2)
    ctx->pc = 0x1d2df4u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d2df8: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x1d2df8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1d2dfc: 0x7a430020  lq          $v1, 0x20($s2)
    ctx->pc = 0x1d2dfcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1d2e00: 0x7a420030  lq          $v0, 0x30($s2)
    ctx->pc = 0x1d2e00u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1d2e04: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1d2e04u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1d2e08: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1d2e08u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1d2e0c: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1d2e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1d2e10: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2E10u;
    SET_GPR_U32(ctx, 31, 0x1D2E18u);
    ctx->pc = 0x1D2E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E10u;
    // 0x1d2e14: 0x7ce20030  sq          $v0, 0x30($a3) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2E10u, 0x1D2E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E18u;
label_1d2e18:
    // 0x1d2e18: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2e1c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d2e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d2e20: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x1d2e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    // 0x1d2e24: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e28: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1d2e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d2e2c: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1d2e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1d2e30: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x1d2e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x1d2e34: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D2E34u;
    SET_GPR_U32(ctx, 31, 0x1D2E3Cu);
    ctx->pc = 0x1D2E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E34u;
    // 0x1d2e38: 0xafa00138  sw          $zero, 0x138($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D2E34u, 0x1D2E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E3Cu;
label_1d2e3c:
    // 0x1d2e3c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d2e3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d2e40: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d2e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2e44: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1d2e44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1d2e48: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2E48u;
    SET_GPR_U32(ctx, 31, 0x1D2E50u);
    ctx->pc = 0x1D2E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E48u;
    // 0x1d2e4c: 0x4600bb86  mov.s       $f14, $f23 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2E48u, 0x1D2E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E50u;
label_1d2e50:
    // 0x1d2e50: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d2e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2e54: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1d2e54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d2e58: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D2E58u;
    SET_GPR_U32(ctx, 31, 0x1D2E60u);
    ctx->pc = 0x1D2E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E58u;
    // 0x1d2e5c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D2E58u, 0x1D2E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E60u;
label_1d2e60:
    // 0x1d2e60: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d2e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2e64: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1d2e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2e68: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2E68u;
    SET_GPR_U32(ctx, 31, 0x1D2E70u);
    ctx->pc = 0x1D2E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E68u;
    // 0x1d2e6c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2E68u, 0x1D2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E70u;
label_1d2e70:
    // 0x1d2e70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d2e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e74: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d2e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e78: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D2E78u;
    SET_GPR_U32(ctx, 31, 0x1D2E80u);
    ctx->pc = 0x1D2E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E78u;
    // 0x1d2e7c: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D2E78u, 0x1D2E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E80u;
label_1d2e80:
    // 0x1d2e80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d2e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e84: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1d2e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2e88: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D2E88u;
    SET_GPR_U32(ctx, 31, 0x1D2E90u);
    ctx->pc = 0x1D2E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E88u;
    // 0x1d2e8c: 0x27a6018c  addiu       $a2, $sp, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D2E88u, 0x1D2E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E90u;
label_1d2e90:
    // 0x1d2e90: 0x27b200a4  addiu       $s2, $sp, 0xA4
    ctx->pc = 0x1d2e90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1d2e94: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d2e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2e98: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1d2e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1d2e9c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ea0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2EA0u;
    SET_GPR_U32(ctx, 31, 0x1D2EA8u);
    ctx->pc = 0x1D2EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2EA0u;
    // 0x1d2ea4: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2EA0u, 0x1D2EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2EA8u;
label_1d2ea8:
    // 0x1d2ea8: 0x4600bd87  neg.s       $f22, $f23
    ctx->pc = 0x1d2ea8u;
    ctx->f[22] = FPU_NEG_S(ctx->f[23]);
    // 0x1d2eac: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d2eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d2eb0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d2eb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d2eb4: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1d2eb4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1d2eb8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2EB8u;
    SET_GPR_U32(ctx, 31, 0x1D2EC0u);
    ctx->pc = 0x1D2EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2EB8u;
    // 0x1d2ebc: 0x4600b386  mov.s       $f14, $f22 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2EB8u, 0x1D2EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2EC0u;
label_1d2ec0:
    // 0x1d2ec0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d2ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d2ec4: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1d2ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d2ec8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D2EC8u;
    SET_GPR_U32(ctx, 31, 0x1D2ED0u);
    ctx->pc = 0x1D2ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2EC8u;
    // 0x1d2ecc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D2EC8u, 0x1D2ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2ED0u;
label_1d2ed0:
    // 0x1d2ed0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d2ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d2ed4: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1d2ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2ed8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2ED8u;
    SET_GPR_U32(ctx, 31, 0x1D2EE0u);
    ctx->pc = 0x1D2EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2ED8u;
    // 0x1d2edc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2ED8u, 0x1D2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2EE0u;
label_1d2ee0:
    // 0x1d2ee0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d2ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ee4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d2ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ee8: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D2EE8u;
    SET_GPR_U32(ctx, 31, 0x1D2EF0u);
    ctx->pc = 0x1D2EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2EE8u;
    // 0x1d2eec: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D2EE8u, 0x1D2EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2EF0u;
label_1d2ef0:
    // 0x1d2ef0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d2ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ef4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1d2ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d2ef8: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D2EF8u;
    SET_GPR_U32(ctx, 31, 0x1D2F00u);
    ctx->pc = 0x1D2EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2EF8u;
    // 0x1d2efc: 0x27a6018c  addiu       $a2, $sp, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D2EF8u, 0x1D2F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F00u;
label_1d2f00:
    // 0x1d2f00: 0x27b300b4  addiu       $s3, $sp, 0xB4
    ctx->pc = 0x1d2f00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1d2f04: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d2f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2f08: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1d2f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1d2f0c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2f10: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2F10u;
    SET_GPR_U32(ctx, 31, 0x1D2F18u);
    ctx->pc = 0x1D2F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F10u;
    // 0x1d2f14: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2F10u, 0x1D2F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F18u;
label_1d2f18:
    // 0x1d2f18: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d2f18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d2f1c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2f20: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1d2f20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1d2f24: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2F24u;
    SET_GPR_U32(ctx, 31, 0x1D2F2Cu);
    ctx->pc = 0x1D2F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F24u;
    // 0x1d2f28: 0x4600b386  mov.s       $f14, $f22 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2F24u, 0x1D2F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F2Cu;
label_1d2f2c:
    // 0x1d2f2c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2f30: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1d2f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d2f34: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D2F34u;
    SET_GPR_U32(ctx, 31, 0x1D2F3Cu);
    ctx->pc = 0x1D2F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F34u;
    // 0x1d2f38: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D2F34u, 0x1D2F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F3Cu;
label_1d2f3c:
    // 0x1d2f3c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2f40: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1d2f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2f44: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2F44u;
    SET_GPR_U32(ctx, 31, 0x1D2F4Cu);
    ctx->pc = 0x1D2F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F44u;
    // 0x1d2f48: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2F44u, 0x1D2F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F4Cu;
label_1d2f4c:
    // 0x1d2f4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d2f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2f50: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d2f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2f54: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D2F54u;
    SET_GPR_U32(ctx, 31, 0x1D2F5Cu);
    ctx->pc = 0x1D2F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F54u;
    // 0x1d2f58: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D2F54u, 0x1D2F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F5Cu;
label_1d2f5c:
    // 0x1d2f5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d2f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2f60: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1d2f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2f64: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D2F64u;
    SET_GPR_U32(ctx, 31, 0x1D2F6Cu);
    ctx->pc = 0x1D2F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F64u;
    // 0x1d2f68: 0x27a6018c  addiu       $a2, $sp, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D2F64u, 0x1D2F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F6Cu;
label_1d2f6c:
    // 0x1d2f6c: 0x27b400c4  addiu       $s4, $sp, 0xC4
    ctx->pc = 0x1d2f6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1d2f70: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d2f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2f74: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1d2f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1d2f78: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2f7c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2F7Cu;
    SET_GPR_U32(ctx, 31, 0x1D2F84u);
    ctx->pc = 0x1D2F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F7Cu;
    // 0x1d2f80: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2F7Cu, 0x1D2F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F84u;
label_1d2f84:
    // 0x1d2f84: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d2f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2f88: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1d2f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d2f8c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D2F8Cu;
    SET_GPR_U32(ctx, 31, 0x1D2F94u);
    ctx->pc = 0x1D2F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F8Cu;
    // 0x1d2f90: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D2F8Cu, 0x1D2F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F94u;
label_1d2f94:
    // 0x1d2f94: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2f98: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1d2f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d2f9c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D2F9Cu;
    SET_GPR_U32(ctx, 31, 0x1D2FA4u);
    ctx->pc = 0x1D2FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F9Cu;
    // 0x1d2fa0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D2F9Cu, 0x1D2FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FA4u;
label_1d2fa4:
    // 0x1d2fa4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d2fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d2fa8: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1d2fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2fac: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D2FACu;
    SET_GPR_U32(ctx, 31, 0x1D2FB4u);
    ctx->pc = 0x1D2FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2FACu;
    // 0x1d2fb0: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D2FACu, 0x1D2FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FB4u;
label_1d2fb4:
    // 0x1d2fb4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D2FB4u;
    SET_GPR_U32(ctx, 31, 0x1D2FBCu);
    ctx->pc = 0x1D2FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2FB4u;
    // 0x1d2fb8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D2FB4u, 0x1D2FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FBCu;
label_1d2fbc:
    // 0x1d2fbc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d2fbcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d2fc0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D2FC0u;
    SET_GPR_U32(ctx, 31, 0x1D2FC8u);
    ctx->pc = 0x1D2FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2FC0u;
    // 0x1d2fc4: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D2FC0u, 0x1D2FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FC8u;
label_1d2fc8:
    // 0x1d2fc8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1d2fc8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1d2fcc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1d2fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1d2fd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2fd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2fd4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d2fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d2fd8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2fdc: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1d2fdcu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1d2fe0: 0x0  nop
    ctx->pc = 0x1d2fe0u;
    // NOP
    // 0x1d2fe4: 0x0  nop
    ctx->pc = 0x1d2fe4u;
    // NOP
    // 0x1d2fe8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2FE8u;
    SET_GPR_U32(ctx, 31, 0x1D2FF0u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2FE8u, 0x1D2FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FF0u;
label_1d2ff0:
    // 0x1d2ff0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d2ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2ff4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d2ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d2ff8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2ff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2ffc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3000: 0x46150303  div.s       $f12, $f0, $f21
    ctx->pc = 0x1d3000u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x1d3004: 0x0  nop
    ctx->pc = 0x1d3004u;
    // NOP
    // 0x1d3008: 0x0  nop
    ctx->pc = 0x1d3008u;
    // NOP
    // 0x1d300c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D300Cu;
    SET_GPR_U32(ctx, 31, 0x1D3014u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D300Cu, 0x1D3014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3014u;
label_1d3014:
    // 0x1d3014: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d3014u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d3018: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d3018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d301c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1d301cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1d3020: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D3020u;
    SET_GPR_U32(ctx, 31, 0x1D3028u);
    ctx->pc = 0x1D3024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3020u;
    // 0x1d3024: 0x4600bb86  mov.s       $f14, $f23 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D3020u, 0x1D3028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3028u;
label_1d3028:
    // 0x1d3028: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d3028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d302c: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1d302cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d3030: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D3030u;
    SET_GPR_U32(ctx, 31, 0x1D3038u);
    ctx->pc = 0x1D3034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3030u;
    // 0x1d3034: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D3030u, 0x1D3038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3038u;
label_1d3038:
    // 0x1d3038: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d3038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d303c: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1d303cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d3040: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D3040u;
    SET_GPR_U32(ctx, 31, 0x1D3048u);
    ctx->pc = 0x1D3044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3040u;
    // 0x1d3044: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D3040u, 0x1D3048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3048u;
label_1d3048:
    // 0x1d3048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d3048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d304c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d304cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3050: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D3050u;
    SET_GPR_U32(ctx, 31, 0x1D3058u);
    ctx->pc = 0x1D3054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3050u;
    // 0x1d3054: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D3050u, 0x1D3058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3058u;
label_1d3058:
    // 0x1d3058: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d305c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1d305cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d3060: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D3060u;
    SET_GPR_U32(ctx, 31, 0x1D3068u);
    ctx->pc = 0x1D3064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3060u;
    // 0x1d3064: 0x27a6018c  addiu       $a2, $sp, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D3060u, 0x1D3068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3068u;
label_1d3068:
    // 0x1d3068: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d3068u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d306c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d306cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d3070: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1d3070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1d3074: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x1d3074u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x1d3078: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D3078u;
    SET_GPR_U32(ctx, 31, 0x1D3080u);
    ctx->pc = 0x1D307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3078u;
    // 0x1d307c: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D3078u, 0x1D3080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3080u;
label_1d3080:
    // 0x1d3080: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d3080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d3084: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1d3084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d3088: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D3088u;
    SET_GPR_U32(ctx, 31, 0x1D3090u);
    ctx->pc = 0x1D308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3088u;
    // 0x1d308c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D3088u, 0x1D3090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3090u;
label_1d3090:
    // 0x1d3090: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d3090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d3094: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1d3094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d3098: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D3098u;
    SET_GPR_U32(ctx, 31, 0x1D30A0u);
    ctx->pc = 0x1D309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3098u;
    // 0x1d309c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D3098u, 0x1D30A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30A0u;
label_1d30a0:
    // 0x1d30a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d30a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d30a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d30a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d30a8: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D30A8u;
    SET_GPR_U32(ctx, 31, 0x1D30B0u);
    ctx->pc = 0x1D30ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30A8u;
    // 0x1d30ac: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D30A8u, 0x1D30B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30B0u;
label_1d30b0:
    // 0x1d30b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d30b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d30b4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1d30b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d30b8: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D30B8u;
    SET_GPR_U32(ctx, 31, 0x1D30C0u);
    ctx->pc = 0x1D30BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30B8u;
    // 0x1d30bc: 0x27a6018c  addiu       $a2, $sp, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D30B8u, 0x1D30C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30C0u;
label_1d30c0:
    // 0x1d30c0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d30c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d30c4: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1d30c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d30c8: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1d30c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1d30cc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D30CCu;
    SET_GPR_U32(ctx, 31, 0x1D30D4u);
    ctx->pc = 0x1D30D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30CCu;
    // 0x1d30d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D30CCu, 0x1D30D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30D4u;
label_1d30d4:
    // 0x1d30d4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d30d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d30d8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d30d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d30dc: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1d30dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1d30e0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D30E0u;
    SET_GPR_U32(ctx, 31, 0x1D30E8u);
    ctx->pc = 0x1D30E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30E0u;
    // 0x1d30e4: 0x4600b386  mov.s       $f14, $f22 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D30E0u, 0x1D30E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30E8u;
label_1d30e8:
    // 0x1d30e8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d30e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d30ec: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1d30ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d30f0: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D30F0u;
    SET_GPR_U32(ctx, 31, 0x1D30F8u);
    ctx->pc = 0x1D30F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30F0u;
    // 0x1d30f4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D30F0u, 0x1D30F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30F8u;
label_1d30f8:
    // 0x1d30f8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d30f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d30fc: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1d30fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d3100: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D3100u;
    SET_GPR_U32(ctx, 31, 0x1D3108u);
    ctx->pc = 0x1D3104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3100u;
    // 0x1d3104: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D3100u, 0x1D3108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3108u;
label_1d3108:
    // 0x1d3108: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d3108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d310c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d310cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3110: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D3110u;
    SET_GPR_U32(ctx, 31, 0x1D3118u);
    ctx->pc = 0x1D3114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3110u;
    // 0x1d3114: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D3110u, 0x1D3118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3118u;
label_1d3118:
    // 0x1d3118: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d311c: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1d311cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d3120: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D3120u;
    SET_GPR_U32(ctx, 31, 0x1D3128u);
    ctx->pc = 0x1D3124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3120u;
    // 0x1d3124: 0x27a6018c  addiu       $a2, $sp, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D3120u, 0x1D3128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3128u;
label_1d3128:
    // 0x1d3128: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d3128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d312c: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1d312cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d3130: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1d3130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1d3134: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D3134u;
    SET_GPR_U32(ctx, 31, 0x1D313Cu);
    ctx->pc = 0x1D3138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3134u;
    // 0x1d3138: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D3134u, 0x1D313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D313Cu;
label_1d313c:
    // 0x1d313c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d313cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d3140: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1d3140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d3144: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D3144u;
    SET_GPR_U32(ctx, 31, 0x1D314Cu);
    ctx->pc = 0x1D3148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3144u;
    // 0x1d3148: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D3144u, 0x1D314Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D314Cu;
label_1d314c:
    // 0x1d314c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d314cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d3150: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1d3150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d3154: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D3154u;
    SET_GPR_U32(ctx, 31, 0x1D315Cu);
    ctx->pc = 0x1D3158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3154u;
    // 0x1d3158: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D3154u, 0x1D315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D315Cu;
label_1d315c:
    // 0x1d315c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D315Cu;
    SET_GPR_U32(ctx, 31, 0x1D3164u);
    ctx->pc = 0x1D3160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D315Cu;
    // 0x1d3160: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D315Cu, 0x1D3164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3164u;
label_1d3164:
    // 0x1d3164: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d3164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d3168: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d3168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d316c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d316cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d3170: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d3170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3174: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d3174u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d3178: 0x0  nop
    ctx->pc = 0x1d3178u;
    // NOP
    // 0x1d317c: 0x0  nop
    ctx->pc = 0x1d317cu;
    // NOP
    // 0x1d3180: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D3180u;
    SET_GPR_U32(ctx, 31, 0x1D3188u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D3180u, 0x1D3188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3188u;
label_1d3188:
    // 0x1d3188: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d3188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d318c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1d318cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d3190: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D3190u;
    SET_GPR_U32(ctx, 31, 0x1D3198u);
    ctx->pc = 0x1D3194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3190u;
    // 0x1d3194: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D3190u, 0x1D3198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3198u;
label_1d3198:
    // 0x1d3198: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d3198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d319c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d319cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d31a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d31a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d31a4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D31A4u;
    SET_GPR_U32(ctx, 31, 0x1D31ACu);
    ctx->pc = 0x1D31A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D31A4u;
    // 0x1d31a8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D31A4u, 0x1D31ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31ACu;
label_1d31ac:
    // 0x1d31ac: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1d31acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1d31b0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d31b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d31b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d31b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d31b8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D31B8u;
    SET_GPR_U32(ctx, 31, 0x1D31C0u);
    ctx->pc = 0x1D31BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D31B8u;
    // 0x1d31bc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D31B8u, 0x1D31C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31C0u;
label_1d31c0:
    // 0x1d31c0: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1d31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d31c4: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x1d31c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d31c8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d31c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d31cc: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x1d31ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1d31d0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1d31d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d31d4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1d31d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d31d8: 0xc045f5c  jal         func_117D70
    ctx->pc = 0x1D31D8u;
    SET_GPR_U32(ctx, 31, 0x1D31E0u);
    ctx->pc = 0x1D31DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D31D8u;
    // 0x1d31dc: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117D70u, 0x1D31D8u, 0x1D31E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31E0u;
label_1d31e0:
    // 0x1d31e0: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x1d31e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1d31e4: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1d31e4u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d31e8: 0x78650010  lq          $a1, 0x10($v1)
    ctx->pc = 0x1d31e8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1d31ec: 0x78640020  lq          $a0, 0x20($v1)
    ctx->pc = 0x1d31ecu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1d31f0: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1d31f0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1d31f4: 0x7e060000  sq          $a2, 0x0($s0)
    ctx->pc = 0x1d31f4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 6));
    // 0x1d31f8: 0x7e050010  sq          $a1, 0x10($s0)
    ctx->pc = 0x1d31f8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 5));
    // 0x1d31fc: 0x7e040020  sq          $a0, 0x20($s0)
    ctx->pc = 0x1d31fcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 4));
    // 0x1d3200: 0x7e030030  sq          $v1, 0x30($s0)
    ctx->pc = 0x1d3200u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 3));
    // 0x1d3204: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1d3204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d3208: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1d3208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1d320c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d320cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d3210: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1d3210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1d3214: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d3214u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d3218: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d3218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d321c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d321cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d3220: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d3220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d3224: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d3224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d3228: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d3228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d322c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d322cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3230: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3230u;
        // 0x1d3234: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3238u;
    // 0x1d3238: 0x0  nop
    ctx->pc = 0x1d3238u;
    // NOP
    // 0x1d323c: 0x0  nop
    ctx->pc = 0x1d323cu;
    // NOP
    ctx->pc = 0x1d3240u;
}
