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

// Function: sub_001D1FC0
// Address: 0x1d1fc0 - 0x1d2310
void sub_001D1FC0_0x1d1fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1FC0_0x1d1fc0");
#endif

    switch (ctx->pc) {
        case 0x1d1ff8u: goto label_1d1ff8;
        case 0x1d2000u: goto label_1d2000;
        case 0x1d2014u: goto label_1d2014;
        case 0x1d201cu: goto label_1d201c;
        case 0x1d2040u: goto label_1d2040;
        case 0x1d204cu: goto label_1d204c;
        case 0x1d2054u: goto label_1d2054;
        case 0x1d2070u: goto label_1d2070;
        case 0x1d2084u: goto label_1d2084;
        case 0x1d208cu: goto label_1d208c;
        case 0x1d20a8u: goto label_1d20a8;
        case 0x1d20dcu: goto label_1d20dc;
        case 0x1d20f0u: goto label_1d20f0;
        case 0x1d210cu: goto label_1d210c;
        case 0x1d2124u: goto label_1d2124;
        case 0x1d2138u: goto label_1d2138;
        case 0x1d2148u: goto label_1d2148;
        case 0x1d2158u: goto label_1d2158;
        case 0x1d216cu: goto label_1d216c;
        case 0x1d2184u: goto label_1d2184;
        case 0x1d2190u: goto label_1d2190;
        case 0x1d21a8u: goto label_1d21a8;
        case 0x1d21b8u: goto label_1d21b8;
        case 0x1d21ccu: goto label_1d21cc;
        case 0x1d2210u: goto label_1d2210;
        case 0x1d221cu: goto label_1d221c;
        case 0x1d2230u: goto label_1d2230;
        case 0x1d2238u: goto label_1d2238;
        case 0x1d224cu: goto label_1d224c;
        case 0x1d225cu: goto label_1d225c;
        case 0x1d226cu: goto label_1d226c;
        case 0x1d22b0u: goto label_1d22b0;
        case 0x1d22c4u: goto label_1d22c4;
        case 0x1d22e0u: goto label_1d22e0;
        default: break;
    }

    ctx->pc = 0x1d1fc0u;

    // 0x1d1fc0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d1fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1d1fc4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d1fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d1fc8: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1d1fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d1fcc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d1fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d1fd0: 0x27a500ac  addiu       $a1, $sp, 0xAC
    ctx->pc = 0x1d1fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1d1fd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d1fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d1fd8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d1fd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1fdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d1fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d1fe0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d1fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d1fe4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1fe4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d1fe8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1fe8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d1fec: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1d1fecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1d1ff0: 0xc06ee54  jal         func_1BB950
    ctx->pc = 0x1D1FF0u;
    SET_GPR_U32(ctx, 31, 0x1D1FF8u);
    ctx->pc = 0x1D1FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1FF0u;
    // 0x1d1ff4: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB950u, 0x1D1FF0u, 0x1D1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1FF8u;
label_1d1ff8:
    // 0x1d1ff8: 0xc04e264  jal         func_138990
    ctx->pc = 0x1D1FF8u;
    SET_GPR_U32(ctx, 31, 0x1D2000u);
    ctx->pc = 0x1D1FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1FF8u;
    // 0x1d1ffc: 0x8fa400ac  lw          $a0, 0xAC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1D1FF8u, 0x1D2000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2000u;
label_1d2000:
    // 0x1d2000: 0x8e640050  lw          $a0, 0x50($s3)
    ctx->pc = 0x1d2000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1d2004: 0x8e6505dc  lw          $a1, 0x5DC($s3)
    ctx->pc = 0x1d2004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1500)));
    // 0x1d2008: 0x8fa600ac  lw          $a2, 0xAC($sp)
    ctx->pc = 0x1d2008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d200c: 0xc07366c  jal         func_1CD9B0
    ctx->pc = 0x1D200Cu;
    SET_GPR_U32(ctx, 31, 0x1D2014u);
    ctx->pc = 0x1D2010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D200Cu;
    // 0x1d2010: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD9B0u, 0x1D200Cu, 0x1D2014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2014u;
label_1d2014:
    // 0x1d2014: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D2014u;
    SET_GPR_U32(ctx, 31, 0x1D201Cu);
    ctx->pc = 0x1D2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2014u;
    // 0x1d2018: 0x8fb000ac  lw          $s0, 0xAC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D2014u, 0x1D201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D201Cu;
label_1d201c:
    // 0x1d201c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d201cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d2020: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1D2020u;
    {
        const bool branch_taken_0x1d2020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2020u;
        // 0x1d2024: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2020) {
            ctx->pc = 0x1D2184u;
            goto label_1d2184;
        }
    }
    ctx->pc = 0x1D2028u;
    // 0x1d2028: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x1d2028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x1d202c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d202cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2030: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1d2030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1d2034: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1d2034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1d2038: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D2038u;
    SET_GPR_U32(ctx, 31, 0x1D2040u);
    ctx->pc = 0x1D203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2038u;
    // 0x1d203c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D2038u, 0x1D2040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2040u;
label_1d2040:
    // 0x1d2040: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d2040u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d2044: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D2044u;
    {
        const bool branch_taken_0x1d2044 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2044u;
        // 0x1d2048: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2044) {
            ctx->pc = 0x1D20E8u;
            goto label_1d20e8;
        }
    }
    ctx->pc = 0x1D204Cu;
label_1d204c:
    // 0x1d204c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D204Cu;
    SET_GPR_U32(ctx, 31, 0x1D2054u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D204Cu, 0x1D2054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2054u;
label_1d2054:
    // 0x1d2054: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1d2054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d2058: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d2058u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d205c: 0x0  nop
    ctx->pc = 0x1d205cu;
    // NOP
    // 0x1d2060: 0x0  nop
    ctx->pc = 0x1d2060u;
    // NOP
    // 0x1d2064: 0x2010  mfhi        $a0
    ctx->pc = 0x1d2064u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1d2068: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D2068u;
    SET_GPR_U32(ctx, 31, 0x1D2070u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D2068u, 0x1D2070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2070u;
label_1d2070:
    // 0x1d2070: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d2070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2074: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d2074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d2078: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x1d2078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1d207c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D207Cu;
    SET_GPR_U32(ctx, 31, 0x1D2084u);
    ctx->pc = 0x1D2080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D207Cu;
    // 0x1d2080: 0x24450500  addiu       $a1, $v0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D207Cu, 0x1D2084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2084u;
label_1d2084:
    // 0x1d2084: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D2084u;
    SET_GPR_U32(ctx, 31, 0x1D208Cu);
    ctx->pc = 0x1D2088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2084u;
    // 0x1d2088: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D2084u, 0x1D208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D208Cu;
label_1d208c:
    // 0x1d208c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d208cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d2090: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1d2090u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d2094: 0x0  nop
    ctx->pc = 0x1d2094u;
    // NOP
    // 0x1d2098: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1D2098u;
    {
        const bool branch_taken_0x1d2098 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d2098) {
            ctx->pc = 0x1D20CCu;
            goto label_1d20cc;
        }
    }
    ctx->pc = 0x1D20A0u;
    // 0x1d20a0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D20A0u;
    SET_GPR_U32(ctx, 31, 0x1D20A8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D20A0u, 0x1D20A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20A8u;
label_1d20a8:
    // 0x1d20a8: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1d20a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d20ac: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d20acu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d20b0: 0x0  nop
    ctx->pc = 0x1d20b0u;
    // NOP
    // 0x1d20b4: 0x0  nop
    ctx->pc = 0x1d20b4u;
    // NOP
    // 0x1d20b8: 0x1010  mfhi        $v0
    ctx->pc = 0x1d20b8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1d20bc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D20BCu;
    {
        const bool branch_taken_0x1d20bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d20bc) {
            ctx->pc = 0x1D20CCu;
            goto label_1d20cc;
        }
    }
    ctx->pc = 0x1D20C4u;
    // 0x1d20c4: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x1d20c4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x1d20c8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1d20c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d20cc:
    // 0x1d20cc: 0x0  nop
    ctx->pc = 0x1d20ccu;
    // NOP
    // 0x1d20d0: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1d20d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1d20d4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D20D4u;
    SET_GPR_U32(ctx, 31, 0x1D20DCu);
    ctx->pc = 0x1D20D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D20D4u;
    // 0x1d20d8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D20D4u, 0x1D20DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20DCu;
label_1d20dc:
    // 0x1d20dc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d20dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d20e0: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1D20E0u;
    {
        const bool branch_taken_0x1d20e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d20e0) {
            ctx->pc = 0x1D204Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d204c;
        }
    }
    ctx->pc = 0x1D20E8u;
label_1d20e8:
    // 0x1d20e8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D20E8u;
    SET_GPR_U32(ctx, 31, 0x1D20F0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D20E8u, 0x1D20F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20F0u;
label_1d20f0:
    // 0x1d20f0: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1d20f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d20f4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d20f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d20f8: 0x0  nop
    ctx->pc = 0x1d20f8u;
    // NOP
    // 0x1d20fc: 0x0  nop
    ctx->pc = 0x1d20fcu;
    // NOP
    // 0x1d2100: 0x2010  mfhi        $a0
    ctx->pc = 0x1d2100u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1d2104: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D2104u;
    SET_GPR_U32(ctx, 31, 0x1D210Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D2104u, 0x1D210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D210Cu;
label_1d210c:
    // 0x1d210c: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x1d210cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1d2110: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d2110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2114: 0x2631021  addu        $v0, $s3, $v1
    ctx->pc = 0x1d2114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1d2118: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d2118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d211c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D211Cu;
    SET_GPR_U32(ctx, 31, 0x1D2124u);
    ctx->pc = 0x1D2120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D211Cu;
    // 0x1d2120: 0x24450500  addiu       $a1, $v0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D211Cu, 0x1D2124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2124u;
label_1d2124:
    // 0x1d2124: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d2124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d2128: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d2128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d212c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d212cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2130: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2130u;
    SET_GPR_U32(ctx, 31, 0x1D2138u);
    ctx->pc = 0x1D2134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2130u;
    // 0x1d2134: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2130u, 0x1D2138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2138u;
label_1d2138:
    // 0x1d2138: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d2138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d213c: 0x26660070  addiu       $a2, $s3, 0x70
    ctx->pc = 0x1d213cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
    // 0x1d2140: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D2140u;
    SET_GPR_U32(ctx, 31, 0x1D2148u);
    ctx->pc = 0x1D2144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2140u;
    // 0x1d2144: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D2140u, 0x1D2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2148u;
label_1d2148:
    // 0x1d2148: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d2148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d214c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1d214cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d2150: 0xc046102  jal         func_118408
    ctx->pc = 0x1D2150u;
    SET_GPR_U32(ctx, 31, 0x1D2158u);
    ctx->pc = 0x1D2154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2150u;
    // 0x1d2154: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1D2150u, 0x1D2158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2158u;
label_1d2158:
    // 0x1d2158: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d2158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d215c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d215cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d2160: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d2160u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2164: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2164u;
    SET_GPR_U32(ctx, 31, 0x1D216Cu);
    ctx->pc = 0x1D2168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2164u;
    // 0x1d2168: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2164u, 0x1D216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D216Cu;
label_1d216c:
    // 0x1d216c: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x1d216cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x1d2170: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x1d2170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d2174: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x1d2174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x1d2178: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d2178u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d217c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1D217Cu;
    {
        const bool branch_taken_0x1d217c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D217Cu;
        // 0x1d2180: 0x7e6200b0  sq          $v0, 0xB0($s3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 19), 176), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d217c) {
            ctx->pc = 0x1D22CCu;
            goto label_1d22cc;
        }
    }
    ctx->pc = 0x1D2184u;
label_1d2184:
    // 0x1d2184: 0x26650070  addiu       $a1, $s3, 0x70
    ctx->pc = 0x1d2184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
    // 0x1d2188: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D2188u;
    SET_GPR_U32(ctx, 31, 0x1D2190u);
    ctx->pc = 0x1D218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2188u;
    // 0x1d218c: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D2188u, 0x1D2190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2190u;
label_1d2190:
    // 0x1d2190: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d2190u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2194: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1d2194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1d2198: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d2198u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d219c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d219cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d21a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D21A0u;
    SET_GPR_U32(ctx, 31, 0x1D21A8u);
    ctx->pc = 0x1D21A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D21A0u;
    // 0x1d21a4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D21A0u, 0x1D21A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D21A8u;
label_1d21a8:
    // 0x1d21a8: 0x266400c0  addiu       $a0, $s3, 0xC0
    ctx->pc = 0x1d21a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 192));
    // 0x1d21ac: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1d21acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d21b0: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D21B0u;
    SET_GPR_U32(ctx, 31, 0x1D21B8u);
    ctx->pc = 0x1D21B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D21B0u;
    // 0x1d21b4: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D21B0u, 0x1D21B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D21B8u;
label_1d21b8:
    // 0x1d21b8: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1d21b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d21bc: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1d21bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d21c0: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x1d21c0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1d21c4: 0xc045b8e  jal         func_116E38
    ctx->pc = 0x1D21C4u;
    SET_GPR_U32(ctx, 31, 0x1D21CCu);
    ctx->pc = 0x1D21C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D21C4u;
    // 0x1d21c8: 0x4600031c  madd.s      $f12, $f0, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E38u, 0x1D21C4u, 0x1D21CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D21CCu;
label_1d21cc:
    // 0x1d21cc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d21ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d21d0: 0x0  nop
    ctx->pc = 0x1d21d0u;
    // NOP
    // 0x1d21d4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1d21d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d21d8: 0x0  nop
    ctx->pc = 0x1d21d8u;
    // NOP
    // 0x1d21dc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D21DCu;
    {
        const bool branch_taken_0x1d21dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D21DCu;
        // 0x1d21e0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d21dc) {
            ctx->pc = 0x1D2204u;
            goto label_1d2204;
        }
    }
    ctx->pc = 0x1D21E4u;
    // 0x1d21e4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d21e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d21e8: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x1d21e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x1d21ec: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1d21ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d21f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d21f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d21f4: 0x0  nop
    ctx->pc = 0x1d21f4u;
    // NOP
    // 0x1d21f8: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x1d21f8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1d21fc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1d21fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1d2200: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d2200u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1d2204:
    // 0x1d2204: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1d2204u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1d2208: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2208u;
    SET_GPR_U32(ctx, 31, 0x1D2210u);
    ctx->pc = 0x1D220Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2208u;
    // 0x1d220c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2208u, 0x1D2210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2210u;
label_1d2210:
    // 0x1d2210: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d2210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d2214: 0xc046102  jal         func_118408
    ctx->pc = 0x1D2214u;
    SET_GPR_U32(ctx, 31, 0x1D221Cu);
    ctx->pc = 0x1D2218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2214u;
    // 0x1d2218: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1D2214u, 0x1D221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D221Cu;
label_1d221c:
    // 0x1d221c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d221cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2220: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d2220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d2224: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d2224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2228: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2228u;
    SET_GPR_U32(ctx, 31, 0x1D2230u);
    ctx->pc = 0x1D222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2228u;
    // 0x1d222c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2228u, 0x1D2230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2230u;
label_1d2230:
    // 0x1d2230: 0xc04e000  jal         func_138000
    ctx->pc = 0x1D2230u;
    SET_GPR_U32(ctx, 31, 0x1D2238u);
    ctx->pc = 0x1D2234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2230u;
    // 0x1d2234: 0x8fa400ac  lw          $a0, 0xAC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1D2230u, 0x1D2238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2238u;
label_1d2238:
    // 0x1d2238: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d2238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d223c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d223cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d2240: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d2240u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2244: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2244u;
    SET_GPR_U32(ctx, 31, 0x1D224Cu);
    ctx->pc = 0x1D2248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2244u;
    // 0x1d2248: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2244u, 0x1D224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D224Cu;
label_1d224c:
    // 0x1d224c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d224cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d2250: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1d2250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d2254: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2254u;
    SET_GPR_U32(ctx, 31, 0x1D225Cu);
    ctx->pc = 0x1D2258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2254u;
    // 0x1d2258: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2254u, 0x1D225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D225Cu;
label_1d225c:
    // 0x1d225c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d225cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d2260: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1d2260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d2264: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2264u;
    SET_GPR_U32(ctx, 31, 0x1D226Cu);
    ctx->pc = 0x1D2268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2264u;
    // 0x1d2268: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2264u, 0x1D226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D226Cu;
label_1d226c:
    // 0x1d226c: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x1d226cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x1d2270: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1d2270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d2274: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x1d2274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x1d2278: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d2278u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d227c: 0x7e6200b0  sq          $v0, 0xB0($s3)
    ctx->pc = 0x1d227cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 176), GPR_VEC(ctx, 2));
    // 0x1d2280: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1d2280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d2284: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d2284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d2288: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1d2288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1d228c: 0x8c4205e8  lw          $v0, 0x5E8($v0)
    ctx->pc = 0x1d228cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1512)));
    // 0x1d2290: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1d2290u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d2294: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1D2294u;
    {
        const bool branch_taken_0x1d2294 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2294u;
        // 0x1d2298: 0x266400b0  addiu       $a0, $s3, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2294) {
            ctx->pc = 0x1D22CCu;
            goto label_1d22cc;
        }
    }
    ctx->pc = 0x1D229Cu;
    // 0x1d229c: 0x3c023fb3  lui         $v0, 0x3FB3
    ctx->pc = 0x1d229cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16307 << 16));
    // 0x1d22a0: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x1d22a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x1d22a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d22a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d22a8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D22A8u;
    SET_GPR_U32(ctx, 31, 0x1D22B0u);
    ctx->pc = 0x1D22ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D22A8u;
    // 0x1d22ac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D22A8u, 0x1D22B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D22B0u;
label_1d22b0:
    // 0x1d22b0: 0x2404008e  addiu       $a0, $zero, 0x8E
    ctx->pc = 0x1d22b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x1d22b4: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x1d22b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d22b8: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x1d22b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1d22bc: 0xc050540  jal         func_141500
    ctx->pc = 0x1D22BCu;
    SET_GPR_U32(ctx, 31, 0x1D22C4u);
    ctx->pc = 0x1D22C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D22BCu;
    // 0x1d22c0: 0x24073fff  addiu       $a3, $zero, 0x3FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x1D22BCu, 0x1D22C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D22C4u;
label_1d22c4:
    // 0x1d22c4: 0x3c02c040  lui         $v0, 0xC040
    ctx->pc = 0x1d22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49216 << 16));
    // 0x1d22c8: 0xae6200b4  sw          $v0, 0xB4($s3)
    ctx->pc = 0x1d22c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 180), GPR_U32(ctx, 2));
label_1d22cc:
    // 0x1d22cc: 0x2404008e  addiu       $a0, $zero, 0x8E
    ctx->pc = 0x1d22ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x1d22d0: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x1d22d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d22d4: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x1d22d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1d22d8: 0xc050540  jal         func_141500
    ctx->pc = 0x1D22D8u;
    SET_GPR_U32(ctx, 31, 0x1D22E0u);
    ctx->pc = 0x1D22DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D22D8u;
    // 0x1d22dc: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x1D22D8u, 0x1D22E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D22E0u;
label_1d22e0:
    // 0x1d22e0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d22e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d22e4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d22e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d22e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d22e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d22ec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d22ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d22f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d22f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d22f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d22f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d22f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d22f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d22fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D22FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D22FCu;
        // 0x1d2300: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D22FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2304u;
    // 0x1d2304: 0x0  nop
    ctx->pc = 0x1d2304u;
    // NOP
    // 0x1d2308: 0x0  nop
    ctx->pc = 0x1d2308u;
    // NOP
    // 0x1d230c: 0x0  nop
    ctx->pc = 0x1d230cu;
    // NOP
    ctx->pc = 0x1d2310u;
}
