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

// Function: sub_0017E580
// Address: 0x17e580 - 0x17e6a0
void sub_0017E580_0x17e580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E580_0x17e580");
#endif

    switch (ctx->pc) {
        case 0x17e5e8u: goto label_17e5e8;
        case 0x17e66cu: goto label_17e66c;
        case 0x17e674u: goto label_17e674;
        case 0x17e67cu: goto label_17e67c;
        case 0x17e688u: goto label_17e688;
        default: break;
    }

    ctx->pc = 0x17e580u;

    // 0x17e580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17e580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17e584: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17e584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17e588: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x17e588u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17e58c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17e58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17e590: 0xc4a10258  lwc1        $f1, 0x258($a1)
    ctx->pc = 0x17e590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e594: 0xc4a00244  lwc1        $f0, 0x244($a1)
    ctx->pc = 0x17e594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e598: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17e598u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17e59c: 0xe4a00244  swc1        $f0, 0x244($a1)
    ctx->pc = 0x17e59cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 580), bits); }
    // 0x17e5a0: 0xc4a10258  lwc1        $f1, 0x258($a1)
    ctx->pc = 0x17e5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e5a4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x17e5a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e5a8: 0x0  nop
    ctx->pc = 0x17e5a8u;
    // NOP
    // 0x17e5ac: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x17E5ACu;
    {
        const bool branch_taken_0x17e5ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E5ACu;
        // 0x17e5b0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e5ac) {
            ctx->pc = 0x17E5E8u;
            goto label_17e5e8;
        }
    }
    ctx->pc = 0x17E5B4u;
    // 0x17e5b4: 0xc6000244  lwc1        $f0, 0x244($s0)
    ctx->pc = 0x17e5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e5b8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x17e5b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e5bc: 0x0  nop
    ctx->pc = 0x17e5bcu;
    // NOP
    // 0x17e5c0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x17E5C0u;
    {
        const bool branch_taken_0x17e5c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e5c0) {
            ctx->pc = 0x17E5E8u;
            goto label_17e5e8;
        }
    }
    ctx->pc = 0x17E5C8u;
    // 0x17e5c8: 0xe6020244  swc1        $f2, 0x244($s0)
    ctx->pc = 0x17e5c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 580), bits); }
    // 0x17e5cc: 0xc6000258  lwc1        $f0, 0x258($s0)
    ctx->pc = 0x17e5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e5d0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x17e5d0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x17e5d4: 0xe6000258  swc1        $f0, 0x258($s0)
    ctx->pc = 0x17e5d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 600), bits); }
    // 0x17e5d8: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x17e5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x17e5dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17e5e0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17E5E0u;
    {
        const bool branch_taken_0x17e5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E5E0u;
        // 0x17e5e4: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e5e0) {
            ctx->pc = 0x17E63Cu;
            goto label_17e63c;
        }
    }
    ctx->pc = 0x17E5E8u;
label_17e5e8:
    // 0x17e5e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17e5e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e5ec: 0x0  nop
    ctx->pc = 0x17e5ecu;
    // NOP
    // 0x17e5f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17e5f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e5f4: 0x0  nop
    ctx->pc = 0x17e5f4u;
    // NOP
    // 0x17e5f8: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x17E5F8u;
    {
        const bool branch_taken_0x17e5f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e5f8) {
            ctx->pc = 0x17E63Cu;
            goto label_17e63c;
        }
    }
    ctx->pc = 0x17E600u;
    // 0x17e600: 0xc6000244  lwc1        $f0, 0x244($s0)
    ctx->pc = 0x17e600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e604: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e608: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17e608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17e60c: 0x0  nop
    ctx->pc = 0x17e60cu;
    // NOP
    // 0x17e610: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17e610u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e614: 0x0  nop
    ctx->pc = 0x17e614u;
    // NOP
    // 0x17e618: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x17E618u;
    {
        const bool branch_taken_0x17e618 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e618) {
            ctx->pc = 0x17E63Cu;
            goto label_17e63c;
        }
    }
    ctx->pc = 0x17E620u;
    // 0x17e620: 0xe6010244  swc1        $f1, 0x244($s0)
    ctx->pc = 0x17e620u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 580), bits); }
    // 0x17e624: 0xc6000258  lwc1        $f0, 0x258($s0)
    ctx->pc = 0x17e624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e628: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x17e628u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x17e62c: 0xe6000258  swc1        $f0, 0x258($s0)
    ctx->pc = 0x17e62cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 600), bits); }
    // 0x17e630: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x17e630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x17e634: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17e638: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x17e638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
label_17e63c:
    // 0x17e63c: 0xc6000254  lwc1        $f0, 0x254($s0)
    ctx->pc = 0x17e63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e640: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e644: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17e644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17e648: 0x0  nop
    ctx->pc = 0x17e648u;
    // NOP
    // 0x17e64c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x17e64cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x17e650: 0xe6000254  swc1        $f0, 0x254($s0)
    ctx->pc = 0x17e650u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 596), bits); }
    // 0x17e654: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x17e654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x17e658: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17e658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e65c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E65Cu;
    {
        const bool branch_taken_0x17e65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E65Cu;
        // 0x17e660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e65c) {
            ctx->pc = 0x17E680u;
            goto label_17e680;
        }
    }
    ctx->pc = 0x17E664u;
    // 0x17e664: 0xc063608  jal         func_18D820
    ctx->pc = 0x17E664u;
    SET_GPR_U32(ctx, 31, 0x17E66Cu);
    ctx->pc = 0x17E668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E664u;
    // 0x17e668: 0x26040190  addiu       $a0, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x17E664u, 0x17E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E66Cu;
label_17e66c:
    // 0x17e66c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x17E66Cu;
    SET_GPR_U32(ctx, 31, 0x17E674u);
    ctx->pc = 0x17E670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E66Cu;
    // 0x17e670: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x17E66Cu, 0x17E674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E674u;
label_17e674:
    // 0x17e674: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17E674u;
    SET_GPR_U32(ctx, 31, 0x17E67Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17E674u, 0x17E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E67Cu;
label_17e67c:
    // 0x17e67c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17e67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17e680:
    // 0x17e680: 0xc05f7d0  jal         func_17DF40
    ctx->pc = 0x17E680u;
    SET_GPR_U32(ctx, 31, 0x17E688u);
    ctx->pc = 0x17DF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DF40u, 0x17E680u, 0x17E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E688u;
label_17e688:
    // 0x17e688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17e688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e68c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17e68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e690: 0x3e00008  jr          $ra
    ctx->pc = 0x17E690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E690u;
        // 0x17e694: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E698u;
    // 0x17e698: 0x0  nop
    ctx->pc = 0x17e698u;
    // NOP
    // 0x17e69c: 0x0  nop
    ctx->pc = 0x17e69cu;
    // NOP
    ctx->pc = 0x17e6a0u;
}
