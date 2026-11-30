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

// Function: sub_001C68D0
// Address: 0x1c68d0 - 0x1c6b20
void sub_001C68D0_0x1c68d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C68D0_0x1c68d0");
#endif

    switch (ctx->pc) {
        case 0x1c6934u: goto label_1c6934;
        case 0x1c6948u: goto label_1c6948;
        case 0x1c6960u: goto label_1c6960;
        case 0x1c697cu: goto label_1c697c;
        case 0x1c69a8u: goto label_1c69a8;
        case 0x1c69c4u: goto label_1c69c4;
        case 0x1c69e8u: goto label_1c69e8;
        case 0x1c6a04u: goto label_1c6a04;
        case 0x1c6a14u: goto label_1c6a14;
        case 0x1c6a40u: goto label_1c6a40;
        case 0x1c6ae8u: goto label_1c6ae8;
        default: break;
    }

    ctx->pc = 0x1c68d0u;

    // 0x1c68d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1c68d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1c68d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c68d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c68d8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c68d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c68dc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c68dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c68e0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c68e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c68e4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c68e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c68e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c68e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c68ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c68ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c68f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c68f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c68f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c68f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c68f8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1c68f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1c68fc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c68fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c6900: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c6900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c6904: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1c6904u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c6908: 0x8cb102f0  lw          $s1, 0x2F0($a1)
    ctx->pc = 0x1c6908u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c690c: 0x8cb202f4  lw          $s2, 0x2F4($a1)
    ctx->pc = 0x1c690cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c6910: 0x8cb302f8  lw          $s3, 0x2F8($a1)
    ctx->pc = 0x1c6910u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c6914: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c6914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c6918: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c6918u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    // 0x1c691c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c691cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c6920: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x1c6920u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x1c6924: 0x14200035  bnez        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C6924u;
    {
        const bool branch_taken_0x1c6924 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6924u;
        // 0x1c6928: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6924) {
            ctx->pc = 0x1C69FCu;
            goto label_1c69fc;
        }
    }
    ctx->pc = 0x1C692Cu;
    // 0x1c692c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c692cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6930: 0x274a821  addu        $s5, $s3, $s4
    ctx->pc = 0x1c6930u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_1c6934:
    // 0x1c6934: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x1c6934u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c6938: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1C6938u;
    {
        const bool branch_taken_0x1c6938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6938) {
            ctx->pc = 0x1C69E8u;
            goto label_1c69e8;
        }
    }
    ctx->pc = 0x1C6940u;
    // 0x1c6940: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1C6940u;
    SET_GPR_U32(ctx, 31, 0x1C6948u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1C6940u, 0x1C6948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6948u;
label_1c6948:
    // 0x1c6948: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c6948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c694c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c694cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c6950: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c6950u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6954: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6954u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6958: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1C6958u;
    SET_GPR_U32(ctx, 31, 0x1C6960u);
    ctx->pc = 0x1C695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6958u;
    // 0x1c695c: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1C6958u, 0x1C6960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6960u;
label_1c6960:
    // 0x1c6960: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c6960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6964: 0x2402ffe1  addiu       $v0, $zero, -0x1F
    ctx->pc = 0x1c6964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
    // 0x1c6968: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1c6968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1c696c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c696cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6970: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6970u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6974: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1C6974u;
    SET_GPR_U32(ctx, 31, 0x1C697Cu);
    ctx->pc = 0x1C6978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6974u;
    // 0x1c6978: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1C6974u, 0x1C697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C697Cu;
label_1c697c:
    // 0x1c697c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c697cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6980: 0x14a100  sll         $s4, $s4, 4
    ctx->pc = 0x1c6980u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1c6984: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c6984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c6988: 0x214b821  addu        $s7, $s0, $s4
    ctx->pc = 0x1c6988u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1c698c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c698cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6990: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c6990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6994: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6994u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6998: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1c6998u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1c699c: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1c699cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1c69a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C69A0u;
    SET_GPR_U32(ctx, 31, 0x1C69A8u);
    ctx->pc = 0x1C69A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C69A0u;
    // 0x1c69a4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C69A0u, 0x1C69A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C69A8u;
label_1c69a8:
    // 0x1c69a8: 0x3c023b03  lui         $v0, 0x3B03
    ctx->pc = 0x1c69a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15107 << 16));
    // 0x1c69ac: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c69acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c69b0: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c69b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c69b4: 0x234b821  addu        $s7, $s1, $s4
    ctx->pc = 0x1c69b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1c69b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c69b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c69bc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C69BCu;
    SET_GPR_U32(ctx, 31, 0x1C69C4u);
    ctx->pc = 0x1C69C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C69BCu;
    // 0x1c69c0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C69BCu, 0x1C69C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C69C4u;
label_1c69c4:
    // 0x1c69c4: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x1c69c4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x1c69c8: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x1c69c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c69cc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c69ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c69d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c69d4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c69d4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c69d8: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1c69d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1c69dc: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x1c69dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x1c69e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C69E0u;
    {
        const bool branch_taken_0x1c69e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C69E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C69E0u;
        // 0x1c69e4: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c69e0) {
            ctx->pc = 0x1C69F8u;
            goto label_1c69f8;
        }
    }
    ctx->pc = 0x1C69E8u;
label_1c69e8:
    // 0x1c69e8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1c69e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1c69ec: 0x2a820020  slti        $v0, $s4, 0x20
    ctx->pc = 0x1c69ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1c69f0: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1C69F0u;
    {
        const bool branch_taken_0x1c69f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C69F0u;
        // 0x1c69f4: 0x274a821  addu        $s5, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c69f0) {
            ctx->pc = 0x1C6934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6934;
        }
    }
    ctx->pc = 0x1C69F8u;
label_1c69f8:
    // 0x1c69f8: 0xaec002e8  sw          $zero, 0x2E8($s6)
    ctx->pc = 0x1c69f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 744), GPR_U32(ctx, 0));
label_1c69fc:
    // 0x1c69fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c69fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6a00: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c6a00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c6a04:
    // 0x1c6a04: 0x2142021  addu        $a0, $s0, $s4
    ctx->pc = 0x1c6a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1c6a08: 0x2343021  addu        $a2, $s1, $s4
    ctx->pc = 0x1c6a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1c6a0c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C6A0Cu;
    SET_GPR_U32(ctx, 31, 0x1C6A14u);
    ctx->pc = 0x1C6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6A0Cu;
    // 0x1c6a10: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C6A0Cu, 0x1C6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6A14u;
label_1c6a14:
    // 0x1c6a14: 0x2753021  addu        $a2, $s3, $s5
    ctx->pc = 0x1c6a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x1c6a18: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c6a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6a1c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1c6a1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c6a20: 0x1065001a  beq         $v1, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C6A20u;
    {
        const bool branch_taken_0x1c6a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x1C6A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6A20u;
        // 0x1c6a24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6a20) {
            ctx->pc = 0x1C6A8Cu;
            goto label_1c6a8c;
        }
    }
    ctx->pc = 0x1C6A28u;
    // 0x1c6a28: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6A28u;
    {
        const bool branch_taken_0x1c6a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c6a28) {
            ctx->pc = 0x1C6A4Cu;
            goto label_1c6a4c;
        }
    }
    ctx->pc = 0x1C6A30u;
    // 0x1c6a30: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6A30u;
    {
        const bool branch_taken_0x1c6a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6a30) {
            ctx->pc = 0x1C6A40u;
            goto label_1c6a40;
        }
    }
    ctx->pc = 0x1C6A38u;
    // 0x1c6a38: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1C6A38u;
    {
        const bool branch_taken_0x1c6a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6a38) {
            ctx->pc = 0x1C6AC8u;
            goto label_1c6ac8;
        }
    }
    ctx->pc = 0x1C6A40u;
label_1c6a40:
    // 0x1c6a40: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x1c6a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1c6a44: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1C6A44u;
    {
        const bool branch_taken_0x1c6a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6A44u;
        // 0x1c6a48: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6a44) {
            ctx->pc = 0x1C6AC8u;
            goto label_1c6ac8;
        }
    }
    ctx->pc = 0x1C6A4Cu;
label_1c6a4c:
    // 0x1c6a4c: 0x0  nop
    ctx->pc = 0x1c6a4cu;
    // NOP
    // 0x1c6a50: 0x2542021  addu        $a0, $s2, $s4
    ctx->pc = 0x1c6a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1c6a54: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x1c6a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c6a58: 0x3c023ea3  lui         $v0, 0x3EA3
    ctx->pc = 0x1c6a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16035 << 16));
    // 0x1c6a5c: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x1c6a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c6a60: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c6a60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c6a64: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1c6a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1c6a68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6a68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6a6c: 0x0  nop
    ctx->pc = 0x1c6a6cu;
    // NOP
    // 0x1c6a70: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1c6a70u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1c6a74: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c6a74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6a78: 0x0  nop
    ctx->pc = 0x1c6a78u;
    // NOP
    // 0x1c6a7c: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x1C6A7Cu;
    {
        const bool branch_taken_0x1c6a7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C6A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6A7Cu;
        // 0x1c6a80: 0xe481000c  swc1        $f1, 0xC($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6a7c) {
            ctx->pc = 0x1C6AC8u;
            goto label_1c6ac8;
        }
    }
    ctx->pc = 0x1C6A84u;
    // 0x1c6a84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1C6A84u;
    {
        const bool branch_taken_0x1c6a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6A84u;
        // 0x1c6a88: 0xa0c50000  sb          $a1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6a84) {
            ctx->pc = 0x1C6AC8u;
            goto label_1c6ac8;
        }
    }
    ctx->pc = 0x1C6A8Cu;
label_1c6a8c:
    // 0x1c6a8c: 0x0  nop
    ctx->pc = 0x1c6a8cu;
    // NOP
    // 0x1c6a90: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x1c6a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1c6a94: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x1c6a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c6a98: 0x3c023d44  lui         $v0, 0x3D44
    ctx->pc = 0x1c6a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15684 << 16));
    // 0x1c6a9c: 0x34429ba6  ori         $v0, $v0, 0x9BA6
    ctx->pc = 0x1c6a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x1c6aa0: 0x2464000c  addiu       $a0, $v1, 0xC
    ctx->pc = 0x1c6aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1c6aa4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6aa8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1c6aa8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c6aac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c6aacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c6ab0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1c6ab0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6ab4: 0x0  nop
    ctx->pc = 0x1c6ab4u;
    // NOP
    // 0x1c6ab8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6AB8u;
    {
        const bool branch_taken_0x1c6ab8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C6ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6AB8u;
        // 0x1c6abc: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6ab8) {
            ctx->pc = 0x1C6AC8u;
            goto label_1c6ac8;
        }
    }
    ctx->pc = 0x1C6AC0u;
    // 0x1c6ac0: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x1c6ac0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1c6ac4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1c6ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
label_1c6ac8:
    // 0x1c6ac8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1c6ac8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1c6acc: 0x2aa20020  slti        $v0, $s5, 0x20
    ctx->pc = 0x1c6accu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1c6ad0: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1C6AD0u;
    {
        const bool branch_taken_0x1c6ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6AD0u;
        // 0x1c6ad4: 0x26940010  addiu       $s4, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6ad0) {
            ctx->pc = 0x1C6A04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6a04;
        }
    }
    ctx->pc = 0x1C6AD8u;
    // 0x1c6ad8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c6ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c6adc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1c6adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ae0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C6AE0u;
    SET_GPR_U32(ctx, 31, 0x1C6AE8u);
    ctx->pc = 0x1C6AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6AE0u;
    // 0x1c6ae4: 0x24846350  addiu       $a0, $a0, 0x6350 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C6AE0u, 0x1C6AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6AE8u;
label_1c6ae8:
    // 0x1c6ae8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c6ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c6aec: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1c6aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1c6af0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c6af0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c6af4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c6af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c6af8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c6af8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c6afc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c6afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b00: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c6b00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c6b04: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c6b04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c6b08: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c6b08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6b0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c6b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6b10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c6b10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c6b14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c6b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6b18: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B18u;
        // 0x1c6b1c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6B20u;
}
