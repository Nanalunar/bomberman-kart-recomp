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

// Function: sub_00118E10
// Address: 0x118e10 - 0x1191b8
void sub_00118E10_0x118e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118E10_0x118e10");
#endif

    switch (ctx->pc) {
        case 0x118ea4u: goto label_118ea4;
        case 0x118eb8u: goto label_118eb8;
        case 0x118eecu: goto label_118eec;
        case 0x118ef4u: goto label_118ef4;
        case 0x119030u: goto label_119030;
        case 0x119044u: goto label_119044;
        case 0x119064u: goto label_119064;
        case 0x119070u: goto label_119070;
        case 0x119080u: goto label_119080;
        case 0x119090u: goto label_119090;
        case 0x1190f4u: goto label_1190f4;
        case 0x119118u: goto label_119118;
        case 0x119128u: goto label_119128;
        case 0x119178u: goto label_119178;
        default: break;
    }

    ctx->pc = 0x118e10u;

    // 0x118e10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x118e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x118e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118e18: 0xe48c0000  swc1        $f12, 0x0($a0)
    ctx->pc = 0x118e18u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x118e1c: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x118e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x118e20: 0xe48d0004  swc1        $f13, 0x4($a0)
    ctx->pc = 0x118e20u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x118e24: 0x3e00008  jr          $ra
    ctx->pc = 0x118E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E24u;
        // 0x118e28: 0xe48e0008  swc1        $f14, 0x8($a0) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118E2Cu;
    // 0x118e2c: 0x0  nop
    ctx->pc = 0x118e2cu;
    // NOP
    // 0x118e30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x118e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x118e34: 0xc7808038  lwc1        $f0, -0x7FC8($gp)
    ctx->pc = 0x118e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118e38: 0xe7ba0060  swc1        $f26, 0x60($sp)
    ctx->pc = 0x118e38u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x118e3c: 0x46006682  mul.s       $f26, $f12, $f0
    ctx->pc = 0x118e3cu;
    ctx->f[26] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x118e40: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x118e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x118e44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118e48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x118e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118e4c: 0xe7be0080  swc1        $f30, 0x80($sp)
    ctx->pc = 0x118e4cu;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x118e50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x118e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118e54: 0xe7bd0078  swc1        $f29, 0x78($sp)
    ctx->pc = 0x118e54u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x118e58: 0x46008786  mov.s       $f30, $f16
    ctx->pc = 0x118e58u;
    ctx->f[30] = FPU_MOV_S(ctx->f[16]);
    // 0x118e5c: 0xe7bc0070  swc1        $f28, 0x70($sp)
    ctx->pc = 0x118e5cu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x118e60: 0x46007746  mov.s       $f29, $f14
    ctx->pc = 0x118e60u;
    ctx->f[29] = FPU_MOV_S(ctx->f[14]);
    // 0x118e64: 0xe7bb0068  swc1        $f27, 0x68($sp)
    ctx->pc = 0x118e64u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x118e68: 0x46006f06  mov.s       $f28, $f13
    ctx->pc = 0x118e68u;
    ctx->f[28] = FPU_MOV_S(ctx->f[13]);
    // 0x118e6c: 0xe7b90058  swc1        $f25, 0x58($sp)
    ctx->pc = 0x118e6cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x118e70: 0x460096c6  mov.s       $f27, $f18
    ctx->pc = 0x118e70u;
    ctx->f[27] = FPU_MOV_S(ctx->f[18]);
    // 0x118e74: 0xe7b70048  swc1        $f23, 0x48($sp)
    ctx->pc = 0x118e74u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x118e78: 0x46009e46  mov.s       $f25, $f19
    ctx->pc = 0x118e78u;
    ctx->f[25] = FPU_MOV_S(ctx->f[19]);
    // 0x118e7c: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x118e7cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x118e80: 0x46008dc6  mov.s       $f23, $f17
    ctx->pc = 0x118e80u;
    ctx->f[23] = FPU_MOV_S(ctx->f[17]);
    // 0x118e84: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x118e84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x118e88: 0x46007d86  mov.s       $f22, $f15
    ctx->pc = 0x118e88u;
    ctx->f[22] = FPU_MOV_S(ctx->f[15]);
    // 0x118e8c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x118e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x118e90: 0xe7b80050  swc1        $f24, 0x50($sp)
    ctx->pc = 0x118e90u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x118e94: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x118e94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x118e98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x118e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x118e9c: 0xc080548  jal         func_201520
    ctx->pc = 0x118E9Cu;
    SET_GPR_U32(ctx, 31, 0x118EA4u);
    ctx->pc = 0x118EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118E9Cu;
    // 0x118ea0: 0x4600d306  mov.s       $f12, $f26 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x201520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201520u, 0x118E9Cu, 0x118EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118EA4u;
label_118ea4:
    // 0x118ea4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x118ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x118ea8: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x118ea8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x118eac: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x118eacu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x118eb0: 0xc0805be  jal         func_2016F8
    ctx->pc = 0x118EB0u;
    SET_GPR_U32(ctx, 31, 0x118EB8u);
    ctx->pc = 0x118EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118EB0u;
    // 0x118eb4: 0x4600d306  mov.s       $f12, $f26 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2016F8u, 0x118EB0u, 0x118EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118EB8u;
label_118eb8:
    // 0x118eb8: 0x461ebe80  add.s       $f26, $f23, $f30
    ctx->pc = 0x118eb8u;
    ctx->f[26] = FPU_ADD_S(ctx->f[23], ctx->f[30]);
    // 0x118ebc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118ec0: 0x4616ed82  mul.s       $f22, $f29, $f22
    ctx->pc = 0x118ec0u;
    ctx->f[22] = FPU_MUL_S(ctx->f[29], ctx->f[22]);
    // 0x118ec4: 0x461ebdc1  sub.s       $f23, $f23, $f30
    ctx->pc = 0x118ec4u;
    ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[30]);
    // 0x118ec8: 0x4618d682  mul.s       $f26, $f26, $f24
    ctx->pc = 0x118ec8u;
    ctx->f[26] = FPU_MUL_S(ctx->f[26], ctx->f[24]);
    // 0x118ecc: 0x0  nop
    ctx->pc = 0x118eccu;
    // NOP
    // 0x118ed0: 0x0  nop
    ctx->pc = 0x118ed0u;
    // NOP
    // 0x118ed4: 0x4616e583  div.s       $f22, $f28, $f22
    ctx->pc = 0x118ed4u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[28], ctx->f[22]); }
    // 0x118ed8: 0x0  nop
    ctx->pc = 0x118ed8u;
    // NOP
    // 0x118edc: 0x0  nop
    ctx->pc = 0x118edcu;
    // NOP
    // 0x118ee0: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x118ee0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x118ee4: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x118EE4u;
    SET_GPR_U32(ctx, 31, 0x118EECu);
    ctx->pc = 0x118EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118EE4u;
    // 0x118ee8: 0x4618bdc2  mul.s       $f23, $f23, $f24 (Delay Slot)
    ctx->f[23] = FPU_MUL_S(ctx->f[23], ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x118EE4u, 0x118EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118EECu;
label_118eec:
    // 0x118eec: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x118EECu;
    SET_GPR_U32(ctx, 31, 0x118EF4u);
    ctx->pc = 0x118EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118EECu;
    // 0x118ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x118EECu, 0x118EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118EF4u;
label_118ef4:
    // 0x118ef4: 0x4614c802  mul.s       $f0, $f25, $f20
    ctx->pc = 0x118ef4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[25], ctx->f[20]);
    // 0x118ef8: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x118ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x118efc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x118efcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x118f00: 0x4614c901  sub.s       $f4, $f25, $f20
    ctx->pc = 0x118f00u;
    ctx->f[4] = FPU_SUB_S(ctx->f[25], ctx->f[20]);
    // 0x118f04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x118f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x118f08: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x118f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x118f0c: 0x4619a500  add.s       $f20, $f20, $f25
    ctx->pc = 0x118f0cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[25]);
    // 0x118f10: 0xe6350014  swc1        $f21, 0x14($s1)
    ctx->pc = 0x118f10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x118f14: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x118f14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x118f18: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x118f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x118f1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x118f1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118f20: 0x461b1ec1  sub.s       $f27, $f3, $f27
    ctx->pc = 0x118f20u;
    ctx->f[27] = FPU_SUB_S(ctx->f[3], ctx->f[27]);
    // 0x118f24: 0x3c014500  lui         $at, 0x4500
    ctx->pc = 0x118f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17664 << 16));
    // 0x118f28: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x118f28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x118f2c: 0x0  nop
    ctx->pc = 0x118f2cu;
    // NOP
    // 0x118f30: 0x0  nop
    ctx->pc = 0x118f30u;
    // NOP
    // 0x118f34: 0x4616ad43  div.s       $f21, $f21, $f22
    ctx->pc = 0x118f34u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x118f38: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x118f38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    // 0x118f3c: 0x0  nop
    ctx->pc = 0x118f3cu;
    // NOP
    // 0x118f40: 0x0  nop
    ctx->pc = 0x118f40u;
    // NOP
    // 0x118f44: 0x4604a503  div.s       $f20, $f20, $f4
    ctx->pc = 0x118f44u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[4]); }
    // 0x118f48: 0xe623002c  swc1        $f3, 0x2C($s1)
    ctx->pc = 0x118f48u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x118f4c: 0x0  nop
    ctx->pc = 0x118f4cu;
    // NOP
    // 0x118f50: 0x0  nop
    ctx->pc = 0x118f50u;
    // NOP
    // 0x118f54: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x118f54u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x118f58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x118f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118f5c: 0x0  nop
    ctx->pc = 0x118f5cu;
    // NOP
    // 0x118f60: 0x0  nop
    ctx->pc = 0x118f60u;
    // NOP
    // 0x118f64: 0x461b0843  div.s       $f1, $f1, $f27
    ctx->pc = 0x118f64u;
    { if (ctx->f[27] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[27]); }
    // 0x118f68: 0xc7be0080  lwc1        $f30, 0x80($sp)
    ctx->pc = 0x118f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x118f6c: 0x4618ef42  mul.s       $f29, $f29, $f24
    ctx->pc = 0x118f6cu;
    ctx->f[29] = FPU_MUL_S(ctx->f[29], ctx->f[24]);
    // 0x118f70: 0xc7bb0068  lwc1        $f27, 0x68($sp)
    ctx->pc = 0x118f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x118f74: 0x4618e702  mul.s       $f28, $f28, $f24
    ctx->pc = 0x118f74u;
    ctx->f[28] = FPU_MUL_S(ctx->f[28], ctx->f[24]);
    // 0x118f78: 0xc7b90058  lwc1        $f25, 0x58($sp)
    ctx->pc = 0x118f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x118f7c: 0xe6350000  swc1        $f21, 0x0($s1)
    ctx->pc = 0x118f7cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x118f80: 0xe6340028  swc1        $f20, 0x28($s1)
    ctx->pc = 0x118f80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x118f84: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x118f84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x118f88: 0xe61c0000  swc1        $f28, 0x0($s0)
    ctx->pc = 0x118f88u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x118f8c: 0xe61d0014  swc1        $f29, 0x14($s0)
    ctx->pc = 0x118f8cu;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x118f90: 0xe6170028  swc1        $f23, 0x28($s0)
    ctx->pc = 0x118f90u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x118f94: 0xe61a0038  swc1        $f26, 0x38($s0)
    ctx->pc = 0x118f94u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x118f98: 0xe601003c  swc1        $f1, 0x3C($s0)
    ctx->pc = 0x118f98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x118f9c: 0xe6050034  swc1        $f5, 0x34($s0)
    ctx->pc = 0x118f9cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x118fa0: 0xe6050030  swc1        $f5, 0x30($s0)
    ctx->pc = 0x118fa0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x118fa4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x118fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x118fa8: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x118fa8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x118fac: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x118facu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118fb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118fb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118fb4: 0xc7bd0078  lwc1        $f29, 0x78($sp)
    ctx->pc = 0x118fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x118fb8: 0xc7bc0070  lwc1        $f28, 0x70($sp)
    ctx->pc = 0x118fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x118fbc: 0xc7ba0060  lwc1        $f26, 0x60($sp)
    ctx->pc = 0x118fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x118fc0: 0xc7b80050  lwc1        $f24, 0x50($sp)
    ctx->pc = 0x118fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x118fc4: 0xc7b70048  lwc1        $f23, 0x48($sp)
    ctx->pc = 0x118fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x118fc8: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x118fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x118fcc: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x118fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x118fd0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x118fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x118fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x118FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FD4u;
        // 0x118fd8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118FDCu;
    // 0x118fdc: 0x0  nop
    ctx->pc = 0x118fdcu;
    // NOP
    // 0x118fe0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x118fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x118fe4: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x118fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x118fe8: 0xffb30110  sd          $s3, 0x110($sp)
    ctx->pc = 0x118fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 19));
    // 0x118fec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x118fecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118ff0: 0xffb100f0  sd          $s1, 0xF0($sp)
    ctx->pc = 0x118ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 17));
    // 0x118ff4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x118ff4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118ff8: 0xffb000e0  sd          $s0, 0xE0($sp)
    ctx->pc = 0x118ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 16));
    // 0x118ffc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x118ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119000: 0xffb20100  sd          $s2, 0x100($sp)
    ctx->pc = 0x119000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 18));
    // 0x119004: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x119004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x119008: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x119008u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x11900c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x11900cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119010: 0xe7b50148  swc1        $f21, 0x148($sp)
    ctx->pc = 0x119010u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x119014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x119014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119018: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x119018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x11901c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11901cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119020: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x119024: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x119024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x119028: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x119028u;
    SET_GPR_U32(ctx, 31, 0x119030u);
    ctx->pc = 0x11902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119028u;
    // 0x11902c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x119028u, 0x119030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119030u;
label_119030:
    // 0x119030: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x119030u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x119034: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x119034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119038: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x119038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11903c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x11903Cu;
    SET_GPR_U32(ctx, 31, 0x119044u);
    ctx->pc = 0x119040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11903Cu;
    // 0x119040: 0xe7b400dc  swc1        $f20, 0xDC($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x11903Cu, 0x119044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119044u;
label_119044:
    // 0x119044: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x119044u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x119048: 0x0  nop
    ctx->pc = 0x119048u;
    // NOP
    // 0x11904c: 0x45010037  bc1t        . + 4 + (0x37 << 2)
    ctx->pc = 0x11904Cu;
    {
        const bool branch_taken_0x11904c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x119050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11904Cu;
        // 0x119050: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11904c) {
            ctx->pc = 0x11912Cu;
            goto label_11912c;
        }
    }
    ctx->pc = 0x119054u;
    // 0x119054: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x119054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119058: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x119058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11905c: 0xc045ece  jal         func_117B38
    ctx->pc = 0x11905Cu;
    SET_GPR_U32(ctx, 31, 0x119064u);
    ctx->pc = 0x119060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11905Cu;
    // 0x119060: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B38u, 0x11905Cu, 0x119064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119064u;
label_119064:
    // 0x119064: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x119064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119068: 0xc046380  jal         func_118E00
    ctx->pc = 0x119068u;
    SET_GPR_U32(ctx, 31, 0x119070u);
    ctx->pc = 0x11906Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119068u;
    // 0x11906c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x119068u, 0x119070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119070u;
label_119070:
    // 0x119070: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x119070u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x119074: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x119074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119078: 0xc045fea  jal         func_117FA8
    ctx->pc = 0x119078u;
    SET_GPR_U32(ctx, 31, 0x119080u);
    ctx->pc = 0x11907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119078u;
    // 0x11907c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117FA8u, 0x119078u, 0x119080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119080u;
label_119080:
    // 0x119080: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x119080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119084: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x119084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x119088: 0xc0460c2  jal         func_118308
    ctx->pc = 0x119088u;
    SET_GPR_U32(ctx, 31, 0x119090u);
    ctx->pc = 0x11908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119088u;
    // 0x11908c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x119088u, 0x119090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119090u;
label_119090:
    // 0x119090: 0xc7a100c8  lwc1        $f1, 0xC8($sp)
    ctx->pc = 0x119090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119094: 0x46150832  c.eq.s      $f1, $f21
    ctx->pc = 0x119094u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x119098: 0x0  nop
    ctx->pc = 0x119098u;
    // NOP
    // 0x11909c: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x11909Cu;
    {
        const bool branch_taken_0x11909c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1190A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11909Cu;
        // 0x1190a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11909c) {
            ctx->pc = 0x11912Cu;
            goto label_11912c;
        }
    }
    ctx->pc = 0x1190A4u;
    // 0x1190a4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1190a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1190a8: 0xc4406720  lwc1        $f0, 0x6720($v0)
    ctx->pc = 0x1190a8u;
    { uint32_t bits = FAST_READ32(0x276720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1190ac: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1190acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1190b0: 0x0  nop
    ctx->pc = 0x1190b0u;
    // NOP
    // 0x1190b4: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x1190B4u;
    {
        const bool branch_taken_0x1190b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1190B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1190B4u;
        // 0x1190b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1190b4) {
            ctx->pc = 0x11912Cu;
            goto label_11912c;
        }
    }
    ctx->pc = 0x1190BCu;
    // 0x1190bc: 0x0  nop
    ctx->pc = 0x1190bcu;
    // NOP
    // 0x1190c0: 0x0  nop
    ctx->pc = 0x1190c0u;
    // NOP
    // 0x1190c4: 0x4601a083  div.s       $f2, $f20, $f1
    ctx->pc = 0x1190c4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[20], ctx->f[1]); }
    // 0x1190c8: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x1190c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1190cc: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x1190ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1190d0: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x1190d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1190d4: 0xe7b400cc  swc1        $f20, 0xCC($sp)
    ctx->pc = 0x1190d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x1190d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1190d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1190dc: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x1190dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x1190e0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1190e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1190e4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1190e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1190e8: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x1190e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1190ec: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1190ECu;
    SET_GPR_U32(ctx, 31, 0x1190F4u);
    ctx->pc = 0x1190F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1190ECu;
    // 0x1190f0: 0xe7a100c0  swc1        $f1, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1190ECu, 0x1190F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1190F4u;
label_1190f4:
    // 0x1190f4: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x1190f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1190f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1190f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1190fc: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x1190fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119100: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x119100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119104: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x119104u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x119108: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x119108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11910c: 0xe7a100a4  swc1        $f1, 0xA4($sp)
    ctx->pc = 0x11910cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x119110: 0xc046094  jal         func_118250
    ctx->pc = 0x119110u;
    SET_GPR_U32(ctx, 31, 0x119118u);
    ctx->pc = 0x119114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119110u;
    // 0x119114: 0xe7b500a8  swc1        $f21, 0xA8($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x119110u, 0x119118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119118u;
label_119118:
    // 0x119118: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x119118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11911c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x11911cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119120: 0xc046094  jal         func_118250
    ctx->pc = 0x119120u;
    SET_GPR_U32(ctx, 31, 0x119128u);
    ctx->pc = 0x119124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119120u;
    // 0x119124: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x119120u, 0x119128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119128u;
label_119128:
    // 0x119128: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x119128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11912c:
    // 0x11912c: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x11912cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x119130: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x119130u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x119134: 0xdfb30110  ld          $s3, 0x110($sp)
    ctx->pc = 0x119134u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x119138: 0xdfb20100  ld          $s2, 0x100($sp)
    ctx->pc = 0x119138u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x11913c: 0xdfb100f0  ld          $s1, 0xF0($sp)
    ctx->pc = 0x11913cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x119140: 0xdfb000e0  ld          $s0, 0xE0($sp)
    ctx->pc = 0x119140u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x119144: 0xc7b50148  lwc1        $f21, 0x148($sp)
    ctx->pc = 0x119144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x119148: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x119148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11914c: 0x3e00008  jr          $ra
    ctx->pc = 0x11914Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11914Cu;
        // 0x119150: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11914Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119154u;
    // 0x119154: 0x0  nop
    ctx->pc = 0x119154u;
    // NOP
    // 0x119158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x119158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11915c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x11915cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119160: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x119160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119164: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x119164u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x119168: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x119168u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x11916c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11916cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x119170: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x119170u;
    SET_GPR_U32(ctx, 31, 0x119178u);
    ctx->pc = 0x119174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119170u;
    // 0x119174: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x119170u, 0x119178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119178u;
label_119178:
    // 0x119178: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x119178u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11917c: 0x4408a000  mfc1        $t0, $f20
    ctx->pc = 0x11917cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x119180: 0x48a81000  qmtc2.ni    $t0, $vf2
    ctx->pc = 0x119180u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x119184: 0x4a620bbc  vdiv        $Q, $vf1w, $vf2x
    ctx->pc = 0x119184u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x119188: 0x4a0003bf  vwaitq
    ctx->pc = 0x119188u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x11918c: 0x4848b000  cfc2.ni     $t0, $vi22
    ctx->pc = 0x11918cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->vu0_q, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x119190: 0x24090000  addiu       $t1, $zero, 0x0
    ctx->pc = 0x119190u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x119194: 0x3c097f80  lui         $t1, 0x7F80
    ctx->pc = 0x119194u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32640 << 16));
    // 0x119198: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x119198u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x11919c: 0x24090017  addiu       $t1, $zero, 0x17
    ctx->pc = 0x11919cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1191a0: 0x1281006  srlv        $v0, $t0, $t1
    ctx->pc = 0x1191a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 9) & 0x1F));
    // 0x1191a4: 0x2042ff81  addi        $v0, $v0, -0x7F
    ctx->pc = 0x1191a4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967169, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x1191a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1191a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1191ac: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1191acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1191b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1191B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1191B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1191B0u;
        // 0x1191b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1191B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1191B8u;
}
