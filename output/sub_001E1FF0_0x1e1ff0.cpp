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

// Function: sub_001E1FF0
// Address: 0x1e1ff0 - 0x1e22a0
void sub_001E1FF0_0x1e1ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1FF0_0x1e1ff0");
#endif

    switch (ctx->pc) {
        case 0x1e203cu: goto label_1e203c;
        case 0x1e205cu: goto label_1e205c;
        case 0x1e2068u: goto label_1e2068;
        case 0x1e2070u: goto label_1e2070;
        case 0x1e2088u: goto label_1e2088;
        case 0x1e2098u: goto label_1e2098;
        case 0x1e20a4u: goto label_1e20a4;
        case 0x1e20b0u: goto label_1e20b0;
        case 0x1e20c0u: goto label_1e20c0;
        case 0x1e20d8u: goto label_1e20d8;
        case 0x1e20e4u: goto label_1e20e4;
        case 0x1e20f4u: goto label_1e20f4;
        case 0x1e20fcu: goto label_1e20fc;
        case 0x1e2128u: goto label_1e2128;
        case 0x1e2138u: goto label_1e2138;
        case 0x1e2148u: goto label_1e2148;
        case 0x1e2178u: goto label_1e2178;
        case 0x1e2198u: goto label_1e2198;
        case 0x1e21d8u: goto label_1e21d8;
        case 0x1e21e0u: goto label_1e21e0;
        case 0x1e2204u: goto label_1e2204;
        case 0x1e2218u: goto label_1e2218;
        case 0x1e2230u: goto label_1e2230;
        default: break;
    }

    ctx->pc = 0x1e1ff0u;

    // 0x1e1ff0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e1ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e1ff4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1ff8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e1ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e1ffc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e1ffcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2000: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1e2000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1e2004: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e2004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e2008: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e2008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e200c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e200cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e2010: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e2010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e2014: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1e2014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2018: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e2018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e201c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1e201cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2020: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e2020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e2024: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e2024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e2028: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1e2028u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e202c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e202cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e2030: 0x8cb21d7c  lw          $s2, 0x1D7C($a1)
    ctx->pc = 0x1e2030u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7548)));
    // 0x1e2034: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E2034u;
    SET_GPR_U32(ctx, 31, 0x1E203Cu);
    ctx->pc = 0x1E2038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2034u;
    // 0x1e2038: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E2034u, 0x1E203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E203Cu;
label_1e203c:
    // 0x1e203c: 0x8e831d64  lw          $v1, 0x1D64($s4)
    ctx->pc = 0x1e203cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 7524)));
    // 0x1e2040: 0x3c02457f  lui         $v0, 0x457F
    ctx->pc = 0x1e2040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17791 << 16));
    // 0x1e2044: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x1e2044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1e2048: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e2048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e204c: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1e204cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1e2050: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1e2050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e2054: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E2054u;
    SET_GPR_U32(ctx, 31, 0x1E205Cu);
    ctx->pc = 0x1E2058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2054u;
    // 0x1e2058: 0xae821d64  sw          $v0, 0x1D64($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 7524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E2054u, 0x1E205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E205Cu;
label_1e205c:
    // 0x1e205c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e205cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e2060: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x1E2060u;
    {
        const bool branch_taken_0x1e2060 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2060) {
            ctx->pc = 0x1E21A4u;
            goto label_1e21a4;
        }
    }
    ctx->pc = 0x1E2068u;
label_1e2068:
    // 0x1e2068: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1E2068u;
    SET_GPR_U32(ctx, 31, 0x1E2070u);
    ctx->pc = 0x1E206Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2068u;
    // 0x1e206c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1E2068u, 0x1E2070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2070u;
label_1e2070:
    // 0x1e2070: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1e2070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1e2074: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e2074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e2078: 0x14620044  bne         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1E2078u;
    {
        const bool branch_taken_0x1e2078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2078u;
        // 0x1e207c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2078) {
            ctx->pc = 0x1E218Cu;
            goto label_1e218c;
        }
    }
    ctx->pc = 0x1E2080u;
    // 0x1e2080: 0xc075188  jal         func_1D4620
    ctx->pc = 0x1E2080u;
    SET_GPR_U32(ctx, 31, 0x1E2088u);
    ctx->pc = 0x1D4620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4620u, 0x1E2080u, 0x1E2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2088u;
label_1e2088:
    // 0x1e2088: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1E2088u;
    {
        const bool branch_taken_0x1e2088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2088u;
        // 0x1e208c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2088) {
            ctx->pc = 0x1E218Cu;
            goto label_1e218c;
        }
    }
    ctx->pc = 0x1E2090u;
    // 0x1e2090: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E2090u;
    SET_GPR_U32(ctx, 31, 0x1E2098u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E2090u, 0x1E2098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2098u;
label_1e2098:
    // 0x1e2098: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e2098u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e209c: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E209Cu;
    {
        const bool branch_taken_0x1e209c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e209c) {
            ctx->pc = 0x1E2184u;
            goto label_1e2184;
        }
    }
    ctx->pc = 0x1E20A4u;
label_1e20a4:
    // 0x1e20a4: 0x0  nop
    ctx->pc = 0x1e20a4u;
    // NOP
    // 0x1e20a8: 0xc075188  jal         func_1D4620
    ctx->pc = 0x1E20A8u;
    SET_GPR_U32(ctx, 31, 0x1E20B0u);
    ctx->pc = 0x1E20ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E20A8u;
    // 0x1e20ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4620u, 0x1E20A8u, 0x1E20B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E20B0u;
label_1e20b0:
    // 0x1e20b0: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1E20B0u;
    {
        const bool branch_taken_0x1e20b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20B0u;
        // 0x1e20b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e20b0) {
            ctx->pc = 0x1E216Cu;
            goto label_1e216c;
        }
    }
    ctx->pc = 0x1E20B8u;
    // 0x1e20b8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1E20B8u;
    SET_GPR_U32(ctx, 31, 0x1E20C0u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1E20B8u, 0x1E20C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E20C0u;
label_1e20c0:
    // 0x1e20c0: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1e20c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1e20c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e20c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e20c8: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E20C8u;
    {
        const bool branch_taken_0x1e20c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E20CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20C8u;
        // 0x1e20cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e20c8) {
            ctx->pc = 0x1E216Cu;
            goto label_1e216c;
        }
    }
    ctx->pc = 0x1E20D0u;
    // 0x1e20d0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E20D0u;
    SET_GPR_U32(ctx, 31, 0x1E20D8u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E20D0u, 0x1E20D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E20D8u;
label_1e20d8:
    // 0x1e20d8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e20d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e20dc: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E20DCu;
    SET_GPR_U32(ctx, 31, 0x1E20E4u);
    ctx->pc = 0x1E20E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E20DCu;
    // 0x1e20e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E20DCu, 0x1E20E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E20E4u;
label_1e20e4:
    // 0x1e20e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1e20e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e20e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e20e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e20ec: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E20ECu;
    SET_GPR_U32(ctx, 31, 0x1E20F4u);
    ctx->pc = 0x1E20F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E20ECu;
    // 0x1e20f0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E20ECu, 0x1E20F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E20F4u;
label_1e20f4:
    // 0x1e20f4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E20F4u;
    SET_GPR_U32(ctx, 31, 0x1E20FCu);
    ctx->pc = 0x1E20F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E20F4u;
    // 0x1e20f8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E20F4u, 0x1E20FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E20FCu;
label_1e20fc:
    // 0x1e20fc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1e20fcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1e2100: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1e2100u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2104: 0x0  nop
    ctx->pc = 0x1e2104u;
    // NOP
    // 0x1e2108: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x1E2108u;
    {
        const bool branch_taken_0x1e2108 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e2108) {
            ctx->pc = 0x1E216Cu;
            goto label_1e216c;
        }
    }
    ctx->pc = 0x1E2110u;
    // 0x1e2110: 0x8e821d80  lw          $v0, 0x1D80($s4)
    ctx->pc = 0x1e2110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 7552)));
    // 0x1e2114: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2114u;
    {
        const bool branch_taken_0x1e2114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2114) {
            ctx->pc = 0x1E2128u;
            goto label_1e2128;
        }
    }
    ctx->pc = 0x1E211Cu;
    // 0x1e211c: 0xae910030  sw          $s1, 0x30($s4)
    ctx->pc = 0x1e211cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 17));
    // 0x1e2120: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2120u;
    {
        const bool branch_taken_0x1e2120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2120u;
        // 0x1e2124: 0xae911d7c  sw          $s1, 0x1D7C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 7548), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2120) {
            ctx->pc = 0x1E2130u;
            goto label_1e2130;
        }
    }
    ctx->pc = 0x1E2128u;
label_1e2128:
    // 0x1e2128: 0x8e821d7c  lw          $v0, 0x1D7C($s4)
    ctx->pc = 0x1e2128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 7548)));
    // 0x1e212c: 0xae820030  sw          $v0, 0x30($s4)
    ctx->pc = 0x1e212cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 2));
label_1e2130:
    // 0x1e2130: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E2130u;
    SET_GPR_U32(ctx, 31, 0x1E2138u);
    ctx->pc = 0x1E2134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2130u;
    // 0x1e2134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E2130u, 0x1E2138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2138u;
label_1e2138:
    // 0x1e2138: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1e2138u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e213c: 0x7e820020  sq          $v0, 0x20($s4)
    ctx->pc = 0x1e213cu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 32), GPR_VEC(ctx, 2));
    // 0x1e2140: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E2140u;
    SET_GPR_U32(ctx, 31, 0x1E2148u);
    ctx->pc = 0x1E2144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2140u;
    // 0x1e2144: 0x8e840030  lw          $a0, 0x30($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E2140u, 0x1E2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2148u;
label_1e2148:
    // 0x1e2148: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1e2148u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e214c: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x1e214cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x1e2150: 0x7e830010  sq          $v1, 0x10($s4)
    ctx->pc = 0x1e2150u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 16), GPR_VEC(ctx, 3));
    // 0x1e2154: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e2154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e2158: 0xc6810014  lwc1        $f1, 0x14($s4)
    ctx->pc = 0x1e2158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e215c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e215cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e2160: 0x0  nop
    ctx->pc = 0x1e2160u;
    // NOP
    // 0x1e2164: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e2164u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e2168: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1e2168u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
label_1e216c:
    // 0x1e216c: 0x0  nop
    ctx->pc = 0x1e216cu;
    // NOP
    // 0x1e2170: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E2170u;
    SET_GPR_U32(ctx, 31, 0x1E2178u);
    ctx->pc = 0x1E2174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2170u;
    // 0x1e2174: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E2170u, 0x1E2178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2178u;
label_1e2178:
    // 0x1e2178: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1e2178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e217c: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1E217Cu;
    {
        const bool branch_taken_0x1e217c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e217c) {
            ctx->pc = 0x1E20A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e20a4;
        }
    }
    ctx->pc = 0x1E2184u;
label_1e2184:
    // 0x1e2184: 0x0  nop
    ctx->pc = 0x1e2184u;
    // NOP
    // 0x1e2188: 0xae801d64  sw          $zero, 0x1D64($s4)
    ctx->pc = 0x1e2188u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7524), GPR_U32(ctx, 0));
label_1e218c:
    // 0x1e218c: 0x0  nop
    ctx->pc = 0x1e218cu;
    // NOP
    // 0x1e2190: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E2190u;
    SET_GPR_U32(ctx, 31, 0x1E2198u);
    ctx->pc = 0x1E2194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2190u;
    // 0x1e2194: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E2190u, 0x1E2198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2198u;
label_1e2198:
    // 0x1e2198: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1e2198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e219c: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x1E219Cu;
    {
        const bool branch_taken_0x1e219c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e219c) {
            ctx->pc = 0x1E2068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2068;
        }
    }
    ctx->pc = 0x1E21A4u;
label_1e21a4:
    // 0x1e21a4: 0x0  nop
    ctx->pc = 0x1e21a4u;
    // NOP
    // 0x1e21a8: 0x8e821d7c  lw          $v0, 0x1D7C($s4)
    ctx->pc = 0x1e21a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 7548)));
    // 0x1e21ac: 0x12420002  beq         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E21ACu;
    {
        const bool branch_taken_0x1e21ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E21B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21ACu;
        // 0x1e21b0: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21ac) {
            ctx->pc = 0x1E21B8u;
            goto label_1e21b8;
        }
    }
    ctx->pc = 0x1E21B4u;
    // 0x1e21b4: 0xae821d80  sw          $v0, 0x1D80($s4)
    ctx->pc = 0x1e21b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7552), GPR_U32(ctx, 2));
label_1e21b8:
    // 0x1e21b8: 0x8e821d80  lw          $v0, 0x1D80($s4)
    ctx->pc = 0x1e21b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 7552)));
    // 0x1e21bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E21BCu;
    {
        const bool branch_taken_0x1e21bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21BCu;
        // 0x1e21c0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21bc) {
            ctx->pc = 0x1E21CCu;
            goto label_1e21cc;
        }
    }
    ctx->pc = 0x1E21C4u;
    // 0x1e21c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e21c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e21c8: 0xae821d80  sw          $v0, 0x1D80($s4)
    ctx->pc = 0x1e21c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7552), GPR_U32(ctx, 2));
label_1e21cc:
    // 0x1e21cc: 0x26850020  addiu       $a1, $s4, 0x20
    ctx->pc = 0x1e21ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x1e21d0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E21D0u;
    SET_GPR_U32(ctx, 31, 0x1E21D8u);
    ctx->pc = 0x1E21D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E21D0u;
    // 0x1e21d4: 0x26860010  addiu       $a2, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E21D0u, 0x1E21D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E21D8u;
label_1e21d8:
    // 0x1e21d8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E21D8u;
    SET_GPR_U32(ctx, 31, 0x1E21E0u);
    ctx->pc = 0x1E21DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E21D8u;
    // 0x1e21dc: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E21D8u, 0x1E21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E21E0u;
label_1e21e0:
    // 0x1e21e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e21e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e21e4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1e21e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1e21e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e21e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e21ec: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1e21ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e21f0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e21f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e21f4: 0x0  nop
    ctx->pc = 0x1e21f4u;
    // NOP
    // 0x1e21f8: 0x0  nop
    ctx->pc = 0x1e21f8u;
    // NOP
    // 0x1e21fc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E21FCu;
    SET_GPR_U32(ctx, 31, 0x1E2204u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E21FCu, 0x1E2204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2204u;
label_1e2204:
    // 0x1e2204: 0x3c02c234  lui         $v0, 0xC234
    ctx->pc = 0x1e2204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49716 << 16));
    // 0x1e2208: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1e2208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e220c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e220cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2210: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2210u;
    SET_GPR_U32(ctx, 31, 0x1E2218u);
    ctx->pc = 0x1E2214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2210u;
    // 0x1e2214: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2210u, 0x1E2218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2218u;
label_1e2218:
    // 0x1e2218: 0x138180  sll         $s0, $s3, 6
    ctx->pc = 0x1e2218u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1e221c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1e221cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1e2220: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x1e2220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1e2224: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1e2224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e2228: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E2228u;
    SET_GPR_U32(ctx, 31, 0x1E2230u);
    ctx->pc = 0x1E222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2228u;
    // 0x1e222c: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E2228u, 0x1E2230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2230u;
label_1e2230:
    // 0x1e2230: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x1e2230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2234: 0x2142021  addu        $a0, $s0, $s4
    ctx->pc = 0x1e2234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1e2238: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1e2238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e223c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e223cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e2240: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e2240u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e2244: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x1e2244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x1e2248: 0xc6810014  lwc1        $f1, 0x14($s4)
    ctx->pc = 0x1e2248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e224c: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x1e224cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2250: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e2250u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e2254: 0xe4800074  swc1        $f0, 0x74($a0)
    ctx->pc = 0x1e2254u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x1e2258: 0xc6810018  lwc1        $f1, 0x18($s4)
    ctx->pc = 0x1e2258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e225c: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x1e225cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2260: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e2260u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e2264: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e2264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e2268: 0xac83007c  sw          $v1, 0x7C($a0)
    ctx->pc = 0x1e2268u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
    // 0x1e226c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e226cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e2270: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1e2270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1e2274: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1e2274u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e2278: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e2278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e227c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e227cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e2280: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e2280u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e2284: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e2284u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2288: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e2288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e228c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e228cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2290: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2290u;
        // 0x1e2294: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2298u;
    // 0x1e2298: 0x0  nop
    ctx->pc = 0x1e2298u;
    // NOP
    // 0x1e229c: 0x0  nop
    ctx->pc = 0x1e229cu;
    // NOP
    ctx->pc = 0x1e22a0u;
}
