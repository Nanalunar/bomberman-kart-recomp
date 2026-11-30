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

// Function: sub_0017ED10
// Address: 0x17ed10 - 0x17f060
void sub_0017ED10_0x17ed10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ED10_0x17ed10");
#endif

    switch (ctx->pc) {
        case 0x17ed60u: goto label_17ed60;
        case 0x17ed74u: goto label_17ed74;
        case 0x17ed84u: goto label_17ed84;
        case 0x17eda8u: goto label_17eda8;
        case 0x17edd8u: goto label_17edd8;
        case 0x17ee30u: goto label_17ee30;
        case 0x17ee38u: goto label_17ee38;
        case 0x17ee54u: goto label_17ee54;
        case 0x17ee5cu: goto label_17ee5c;
        case 0x17ee84u: goto label_17ee84;
        case 0x17eed4u: goto label_17eed4;
        case 0x17ef88u: goto label_17ef88;
        case 0x17ef90u: goto label_17ef90;
        case 0x17efdcu: goto label_17efdc;
        case 0x17f00cu: goto label_17f00c;
        default: break;
    }

    ctx->pc = 0x17ed10u;

    // 0x17ed10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x17ed10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x17ed14: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17ed14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ed18: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x17ed18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17ed1c: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x17ed1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed20: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17ed20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17ed24: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17ed24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17ed28: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x17ed28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17ed2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17ed30: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x17ed30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17ed34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17ed34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17ed38: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x17ed38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17ed3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17ed40: 0x24060470  addiu       $a2, $zero, 0x470
    ctx->pc = 0x17ed40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1136));
    // 0x17ed44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17ed44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17ed48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17ed48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17ed4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed50: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17ed50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17ed54: 0x2484ec00  addiu       $a0, $a0, -0x1400
    ctx->pc = 0x17ed54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962176));
    // 0x17ed58: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x17ED58u;
    SET_GPR_U32(ctx, 31, 0x17ED60u);
    ctx->pc = 0x17ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ED58u;
    // 0x17ed5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x17ED58u, 0x17ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ED60u;
label_17ed60:
    // 0x17ed60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x17ed60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed64: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x17ED64u;
    {
        const bool branch_taken_0x17ed64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ed64) {
            ctx->pc = 0x17ED74u;
            goto label_17ed74;
        }
    }
    ctx->pc = 0x17ED6Cu;
    // 0x17ed6c: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x17ED6Cu;
    {
        const bool branch_taken_0x17ed6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ED6Cu;
        // 0x17ed70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ed6c) {
            ctx->pc = 0x17F030u;
            goto label_17f030;
        }
    }
    ctx->pc = 0x17ED74u;
label_17ed74:
    // 0x17ed74: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x17ED74u;
    {
        const bool branch_taken_0x17ed74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x17ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ED74u;
        // 0x17ed78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ed74) {
            ctx->pc = 0x17EDA8u;
            goto label_17eda8;
        }
    }
    ctx->pc = 0x17ED7Cu;
    // 0x17ed7c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x17ED7Cu;
    SET_GPR_U32(ctx, 31, 0x17ED84u);
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x17ED7Cu, 0x17ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ED84u;
label_17ed84:
    // 0x17ed84: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x17ed84u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17ed88: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x17ed88u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x17ed8c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x17ed8cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x17ed90: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x17ed90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x17ed94: 0x7e450100  sq          $a1, 0x100($s2)
    ctx->pc = 0x17ed94u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 256), GPR_VEC(ctx, 5));
    // 0x17ed98: 0x7e440110  sq          $a0, 0x110($s2)
    ctx->pc = 0x17ed98u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 272), GPR_VEC(ctx, 4));
    // 0x17ed9c: 0x7e430120  sq          $v1, 0x120($s2)
    ctx->pc = 0x17ed9cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 288), GPR_VEC(ctx, 3));
    // 0x17eda0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17EDA0u;
    {
        const bool branch_taken_0x17eda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EDA0u;
        // 0x17eda4: 0x7e420130  sq          $v0, 0x130($s2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 18), 304), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eda0) {
            ctx->pc = 0x17EDC8u;
            goto label_17edc8;
        }
    }
    ctx->pc = 0x17EDA8u;
label_17eda8:
    // 0x17eda8: 0x7a650000  lq          $a1, 0x0($s3)
    ctx->pc = 0x17eda8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x17edac: 0x7a640010  lq          $a0, 0x10($s3)
    ctx->pc = 0x17edacu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x17edb0: 0x7a630020  lq          $v1, 0x20($s3)
    ctx->pc = 0x17edb0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x17edb4: 0x7a620030  lq          $v0, 0x30($s3)
    ctx->pc = 0x17edb4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x17edb8: 0x7e450100  sq          $a1, 0x100($s2)
    ctx->pc = 0x17edb8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 256), GPR_VEC(ctx, 5));
    // 0x17edbc: 0x7e440110  sq          $a0, 0x110($s2)
    ctx->pc = 0x17edbcu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 272), GPR_VEC(ctx, 4));
    // 0x17edc0: 0x7e430120  sq          $v1, 0x120($s2)
    ctx->pc = 0x17edc0u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 288), GPR_VEC(ctx, 3));
    // 0x17edc4: 0x7e420130  sq          $v0, 0x130($s2)
    ctx->pc = 0x17edc4u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 304), GPR_VEC(ctx, 2));
label_17edc8:
    // 0x17edc8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17edc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17edcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17edccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17edd0: 0xc0460c2  jal         func_118308
    ctx->pc = 0x17EDD0u;
    SET_GPR_U32(ctx, 31, 0x17EDD8u);
    ctx->pc = 0x17EDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EDD0u;
    // 0x17edd4: 0x26460100  addiu       $a2, $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x17EDD0u, 0x17EDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EDD8u;
label_17edd8:
    // 0x17edd8: 0xc6410130  lwc1        $f1, 0x130($s2)
    ctx->pc = 0x17edd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17eddc: 0x27b30074  addiu       $s3, $sp, 0x74
    ctx->pc = 0x17eddcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x17ede0: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x17ede0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ede4: 0x27b40078  addiu       $s4, $sp, 0x78
    ctx->pc = 0x17ede4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x17ede8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x17ede8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17edec: 0x3c0240b0  lui         $v0, 0x40B0
    ctx->pc = 0x17edecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16560 << 16));
    // 0x17edf0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17edf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17edf4: 0xe6400130  swc1        $f0, 0x130($s2)
    ctx->pc = 0x17edf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 304), bits); }
    // 0x17edf8: 0xc6410134  lwc1        $f1, 0x134($s2)
    ctx->pc = 0x17edf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17edfc: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x17edfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ee00: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17ee00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17ee04: 0xe6400134  swc1        $f0, 0x134($s2)
    ctx->pc = 0x17ee04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 308), bits); }
    // 0x17ee08: 0xc6410138  lwc1        $f1, 0x138($s2)
    ctx->pc = 0x17ee08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ee0c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x17ee0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ee10: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17ee10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17ee14: 0xe6400138  swc1        $f0, 0x138($s2)
    ctx->pc = 0x17ee14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 312), bits); }
    // 0x17ee18: 0xae430208  sw          $v1, 0x208($s2)
    ctx->pc = 0x17ee18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 3));
    // 0x17ee1c: 0xae4201a0  sw          $v0, 0x1A0($s2)
    ctx->pc = 0x17ee1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 416), GPR_U32(ctx, 2));
    // 0x17ee20: 0x6200005  bltz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x17EE20u;
    {
        const bool branch_taken_0x17ee20 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x17EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EE20u;
        // 0x17ee24: 0xae400204  sw          $zero, 0x204($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 516), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ee20) {
            ctx->pc = 0x17EE38u;
            goto label_17ee38;
        }
    }
    ctx->pc = 0x17EE28u;
    // 0x17ee28: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x17EE28u;
    SET_GPR_U32(ctx, 31, 0x17EE30u);
    ctx->pc = 0x17EE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EE28u;
    // 0x17ee2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x17EE28u, 0x17EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EE30u;
label_17ee30:
    // 0x17ee30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17EE30u;
    {
        const bool branch_taken_0x17ee30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EE30u;
        // 0x17ee34: 0xae420214  sw          $v0, 0x214($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 532), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ee30) {
            ctx->pc = 0x17EE3Cu;
            goto label_17ee3c;
        }
    }
    ctx->pc = 0x17EE38u;
label_17ee38:
    // 0x17ee38: 0xae400214  sw          $zero, 0x214($s2)
    ctx->pc = 0x17ee38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 532), GPR_U32(ctx, 0));
label_17ee3c:
    // 0x17ee3c: 0xae400218  sw          $zero, 0x218($s2)
    ctx->pc = 0x17ee3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 536), GPR_U32(ctx, 0));
    // 0x17ee40: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x17ee40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ee44: 0xe6400200  swc1        $f0, 0x200($s2)
    ctx->pc = 0x17ee44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 512), bits); }
    // 0x17ee48: 0x7a420130  lq          $v0, 0x130($s2)
    ctx->pc = 0x17ee48u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 304)));
    // 0x17ee4c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x17EE4Cu;
    SET_GPR_U32(ctx, 31, 0x17EE54u);
    ctx->pc = 0x17EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EE4Cu;
    // 0x17ee50: 0x7e420190  sq          $v0, 0x190($s2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 18), 400), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x17EE4Cu, 0x17EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EE54u;
label_17ee54:
    // 0x17ee54: 0xc051a98  jal         func_146A60
    ctx->pc = 0x17EE54u;
    SET_GPR_U32(ctx, 31, 0x17EE5Cu);
    ctx->pc = 0x17EE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EE54u;
    // 0x17ee58: 0xae420220  sw          $v0, 0x220($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 544), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x17EE54u, 0x17EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EE5Cu;
label_17ee5c:
    // 0x17ee5c: 0xae420224  sw          $v0, 0x224($s2)
    ctx->pc = 0x17ee5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 548), GPR_U32(ctx, 2));
    // 0x17ee60: 0xa255045c  sb          $s5, 0x45C($s2)
    ctx->pc = 0x17ee60u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1116), (uint8_t)GPR_U32(ctx, 21));
    // 0x17ee64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17ee68: 0x9243045c  lbu         $v1, 0x45C($s2)
    ctx->pc = 0x17ee68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1116)));
    // 0x17ee6c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17EE6Cu;
    {
        const bool branch_taken_0x17ee6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17ee6c) {
            ctx->pc = 0x17EE84u;
            goto label_17ee84;
        }
    }
    ctx->pc = 0x17EE74u;
    // 0x17ee74: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x17ee74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x17ee78: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x17ee78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x17ee7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17EE7Cu;
    {
        const bool branch_taken_0x17ee7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EE7Cu;
        // 0x17ee80: 0xa240045c  sb          $zero, 0x45C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1116), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ee7c) {
            ctx->pc = 0x17EE8Cu;
            goto label_17ee8c;
        }
    }
    ctx->pc = 0x17EE84u;
label_17ee84:
    // 0x17ee84: 0x24021c20  addiu       $v0, $zero, 0x1C20
    ctx->pc = 0x17ee84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7200));
    // 0x17ee88: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x17ee88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
label_17ee8c:
    // 0x17ee8c: 0x9243045c  lbu         $v1, 0x45C($s2)
    ctx->pc = 0x17ee8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1116)));
    // 0x17ee90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ee94: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17EE94u;
    {
        const bool branch_taken_0x17ee94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17ee94) {
            ctx->pc = 0x17EEB4u;
            goto label_17eeb4;
        }
    }
    ctx->pc = 0x17EE9Cu;
    // 0x17ee9c: 0xc6410194  lwc1        $f1, 0x194($s2)
    ctx->pc = 0x17ee9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17eea0: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x17eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x17eea4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17eea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17eea8: 0x0  nop
    ctx->pc = 0x17eea8u;
    // NOP
    // 0x17eeac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17eeacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17eeb0: 0xe6400194  swc1        $f0, 0x194($s2)
    ctx->pc = 0x17eeb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 404), bits); }
label_17eeb4:
    // 0x17eeb4: 0xa240045d  sb          $zero, 0x45D($s2)
    ctx->pc = 0x17eeb4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1117), (uint8_t)GPR_U32(ctx, 0));
    // 0x17eeb8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17eeb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17eebc: 0x7a420190  lq          $v0, 0x190($s2)
    ctx->pc = 0x17eebcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 400)));
    // 0x17eec0: 0x264401d0  addiu       $a0, $s2, 0x1D0
    ctx->pc = 0x17eec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 464));
    // 0x17eec4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x17eec4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x17eec8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x17eec8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x17eecc: 0xc046384  jal         func_118E10
    ctx->pc = 0x17EECCu;
    SET_GPR_U32(ctx, 31, 0x17EED4u);
    ctx->pc = 0x17EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EECCu;
    // 0x17eed0: 0x7e4201b0  sq          $v0, 0x1B0($s2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 18), 432), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17EECCu, 0x17EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EED4u;
label_17eed4:
    // 0x17eed4: 0x7a060000  lq          $a2, 0x0($s0)
    ctx->pc = 0x17eed4u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17eed8: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x17eed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x17eedc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x17eedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x17eee0: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x17eee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x17eee4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17eee8: 0x7e4601e0  sq          $a2, 0x1E0($s2)
    ctx->pc = 0x17eee8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 480), GPR_VEC(ctx, 6));
    // 0x17eeec: 0xae51020c  sw          $s1, 0x20C($s2)
    ctx->pc = 0x17eeecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 17));
    // 0x17eef0: 0xa645045a  sh          $a1, 0x45A($s2)
    ctx->pc = 0x17eef0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1114), (uint16_t)GPR_U32(ctx, 5));
    // 0x17eef4: 0xae430228  sw          $v1, 0x228($s2)
    ctx->pc = 0x17eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 552), GPR_U32(ctx, 3));
    // 0x17eef8: 0x8643045a  lh          $v1, 0x45A($s2)
    ctx->pc = 0x17eef8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1114)));
    // 0x17eefc: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x17eefcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ef00: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17ef00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17ef04: 0x0  nop
    ctx->pc = 0x17ef04u;
    // NOP
    // 0x17ef08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17ef08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17ef0c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x17ef0cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x17ef10: 0xe64001f0  swc1        $f0, 0x1F0($s2)
    ctx->pc = 0x17ef10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 496), bits); }
    // 0x17ef14: 0x8643045a  lh          $v1, 0x45A($s2)
    ctx->pc = 0x17ef14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1114)));
    // 0x17ef18: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x17ef18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ef1c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17ef1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17ef20: 0x0  nop
    ctx->pc = 0x17ef20u;
    // NOP
    // 0x17ef24: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17ef24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17ef28: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x17ef28u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x17ef2c: 0xe64001f4  swc1        $f0, 0x1F4($s2)
    ctx->pc = 0x17ef2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 500), bits); }
    // 0x17ef30: 0x8643045a  lh          $v1, 0x45A($s2)
    ctx->pc = 0x17ef30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1114)));
    // 0x17ef34: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x17ef34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ef38: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17ef38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17ef3c: 0x0  nop
    ctx->pc = 0x17ef3cu;
    // NOP
    // 0x17ef40: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17ef40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17ef44: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x17ef44u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x17ef48: 0xe64001f8  swc1        $f0, 0x1F8($s2)
    ctx->pc = 0x17ef48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 504), bits); }
    // 0x17ef4c: 0xae40022c  sw          $zero, 0x22C($s2)
    ctx->pc = 0x17ef4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 556), GPR_U32(ctx, 0));
    // 0x17ef50: 0xae400230  sw          $zero, 0x230($s2)
    ctx->pc = 0x17ef50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 560), GPR_U32(ctx, 0));
    // 0x17ef54: 0xae400234  sw          $zero, 0x234($s2)
    ctx->pc = 0x17ef54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 564), GPR_U32(ctx, 0));
    // 0x17ef58: 0xae420238  sw          $v0, 0x238($s2)
    ctx->pc = 0x17ef58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 568), GPR_U32(ctx, 2));
    // 0x17ef5c: 0xae42023c  sw          $v0, 0x23C($s2)
    ctx->pc = 0x17ef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 572), GPR_U32(ctx, 2));
    // 0x17ef60: 0xae420240  sw          $v0, 0x240($s2)
    ctx->pc = 0x17ef60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 576), GPR_U32(ctx, 2));
    // 0x17ef64: 0xae420244  sw          $v0, 0x244($s2)
    ctx->pc = 0x17ef64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 580), GPR_U32(ctx, 2));
    // 0x17ef68: 0xae420248  sw          $v0, 0x248($s2)
    ctx->pc = 0x17ef68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 584), GPR_U32(ctx, 2));
    // 0x17ef6c: 0xae42024c  sw          $v0, 0x24C($s2)
    ctx->pc = 0x17ef6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 588), GPR_U32(ctx, 2));
    // 0x17ef70: 0xae420250  sw          $v0, 0x250($s2)
    ctx->pc = 0x17ef70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2));
    // 0x17ef74: 0xae400254  sw          $zero, 0x254($s2)
    ctx->pc = 0x17ef74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 596), GPR_U32(ctx, 0));
    // 0x17ef78: 0x8e450220  lw          $a1, 0x220($s2)
    ctx->pc = 0x17ef78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 544)));
    // 0x17ef7c: 0x8e460224  lw          $a2, 0x224($s2)
    ctx->pc = 0x17ef7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 548)));
    // 0x17ef80: 0xc062918  jal         func_18A460
    ctx->pc = 0x17EF80u;
    SET_GPR_U32(ctx, 31, 0x17EF88u);
    ctx->pc = 0x17EF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EF80u;
    // 0x17ef84: 0x26440450  addiu       $a0, $s2, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A460u, 0x17EF80u, 0x17EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EF88u;
label_17ef88:
    // 0x17ef88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17ef88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ef8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17ef8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17ef90:
    // 0x17ef90: 0x2451821  addu        $v1, $s2, $a1
    ctx->pc = 0x17ef90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x17ef94: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x17ef94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x17ef98: 0xa4600294  sh          $zero, 0x294($v1)
    ctx->pc = 0x17ef98u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 660), (uint16_t)GPR_U32(ctx, 0));
    // 0x17ef9c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x17ef9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17efa0: 0xa46002c4  sh          $zero, 0x2C4($v1)
    ctx->pc = 0x17efa0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 708), (uint16_t)GPR_U32(ctx, 0));
    // 0x17efa4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x17efa4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x17efa8: 0xa46002f4  sh          $zero, 0x2F4($v1)
    ctx->pc = 0x17efa8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 756), (uint16_t)GPR_U32(ctx, 0));
    // 0x17efac: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x17efacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17efb0: 0xa4600324  sh          $zero, 0x324($v1)
    ctx->pc = 0x17efb0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 804), (uint16_t)GPR_U32(ctx, 0));
    // 0x17efb4: 0x24a50180  addiu       $a1, $a1, 0x180
    ctx->pc = 0x17efb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 384));
    // 0x17efb8: 0xa4600354  sh          $zero, 0x354($v1)
    ctx->pc = 0x17efb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 852), (uint16_t)GPR_U32(ctx, 0));
    // 0x17efbc: 0xa4600384  sh          $zero, 0x384($v1)
    ctx->pc = 0x17efbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 900), (uint16_t)GPR_U32(ctx, 0));
    // 0x17efc0: 0xa46003b4  sh          $zero, 0x3B4($v1)
    ctx->pc = 0x17efc0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 948), (uint16_t)GPR_U32(ctx, 0));
    // 0x17efc4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x17EFC4u;
    {
        const bool branch_taken_0x17efc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EFC4u;
        // 0x17efc8: 0xa46003e4  sh          $zero, 0x3E4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 996), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17efc4) {
            ctx->pc = 0x17EF90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ef90;
        }
    }
    ctx->pc = 0x17EFCCu;
    // 0x17efcc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x17efccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17efd0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x17efd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17efd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17EFD4u;
    {
        const bool branch_taken_0x17efd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EFD4u;
        // 0x17efd8: 0x22900  sll         $a1, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17efd4) {
            ctx->pc = 0x17EFF0u;
            goto label_17eff0;
        }
    }
    ctx->pc = 0x17EFDCu;
label_17efdc:
    // 0x17efdc: 0x2451821  addu        $v1, $s2, $a1
    ctx->pc = 0x17efdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x17efe0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x17efe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17efe4: 0xa4600294  sh          $zero, 0x294($v1)
    ctx->pc = 0x17efe4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 660), (uint16_t)GPR_U32(ctx, 0));
    // 0x17efe8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x17efe8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x17efec: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x17efecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
label_17eff0:
    // 0x17eff0: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x17eff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x17eff4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17eff4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17eff8: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x17eff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x17effc: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x17EFFCu;
    {
        const bool branch_taken_0x17effc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EFFCu;
        // 0x17f000: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17effc) {
            ctx->pc = 0x17EFDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17efdc;
        }
    }
    ctx->pc = 0x17F004u;
    // 0x17f004: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17F004u;
    SET_GPR_U32(ctx, 31, 0x17F00Cu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17F004u, 0x17F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F00Cu;
label_17f00c:
    // 0x17f00c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17f00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17f010: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x17f010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x17f014: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x17f014u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17f018: 0x0  nop
    ctx->pc = 0x17f018u;
    // NOP
    // 0x17f01c: 0x0  nop
    ctx->pc = 0x17f01cu;
    // NOP
    // 0x17f020: 0x1810  mfhi        $v1
    ctx->pc = 0x17f020u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x17f024: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x17f024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f028: 0xae430460  sw          $v1, 0x460($s2)
    ctx->pc = 0x17f028u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1120), GPR_U32(ctx, 3));
    // 0x17f02c: 0xa2400464  sb          $zero, 0x464($s2)
    ctx->pc = 0x17f02cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1124), (uint8_t)GPR_U32(ctx, 0));
label_17f030:
    // 0x17f030: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x17f030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f034: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17f034u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17f038: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17f038u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17f03c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17f03cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17f040: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17f040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17f044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17f044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f048: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f04c: 0x3e00008  jr          $ra
    ctx->pc = 0x17F04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F04Cu;
        // 0x17f050: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F054u;
    // 0x17f054: 0x0  nop
    ctx->pc = 0x17f054u;
    // NOP
    // 0x17f058: 0x0  nop
    ctx->pc = 0x17f058u;
    // NOP
    // 0x17f05c: 0x0  nop
    ctx->pc = 0x17f05cu;
    // NOP
    ctx->pc = 0x17f060u;
}
