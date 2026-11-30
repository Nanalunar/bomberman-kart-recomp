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

// Function: sub_001EC8A0
// Address: 0x1ec8a0 - 0x1ecca0
void sub_001EC8A0_0x1ec8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC8A0_0x1ec8a0");
#endif

    switch (ctx->pc) {
        case 0x1ec910u: goto label_1ec910;
        case 0x1ec918u: goto label_1ec918;
        case 0x1ec954u: goto label_1ec954;
        case 0x1ec970u: goto label_1ec970;
        case 0x1ec978u: goto label_1ec978;
        case 0x1ec994u: goto label_1ec994;
        case 0x1ec9c0u: goto label_1ec9c0;
        case 0x1ec9e4u: goto label_1ec9e4;
        case 0x1ec9f4u: goto label_1ec9f4;
        case 0x1ec9fcu: goto label_1ec9fc;
        case 0x1eca24u: goto label_1eca24;
        case 0x1eca38u: goto label_1eca38;
        case 0x1eca40u: goto label_1eca40;
        case 0x1eca48u: goto label_1eca48;
        case 0x1eca6cu: goto label_1eca6c;
        case 0x1eca7cu: goto label_1eca7c;
        case 0x1eca94u: goto label_1eca94;
        case 0x1ecabcu: goto label_1ecabc;
        case 0x1ecac4u: goto label_1ecac4;
        case 0x1ecaccu: goto label_1ecacc;
        case 0x1ecadcu: goto label_1ecadc;
        case 0x1ecaf4u: goto label_1ecaf4;
        case 0x1ecb04u: goto label_1ecb04;
        case 0x1ecb14u: goto label_1ecb14;
        case 0x1ecb28u: goto label_1ecb28;
        case 0x1ecb4cu: goto label_1ecb4c;
        case 0x1ecb64u: goto label_1ecb64;
        case 0x1ecb6cu: goto label_1ecb6c;
        case 0x1ecb80u: goto label_1ecb80;
        case 0x1ecb88u: goto label_1ecb88;
        case 0x1ecbacu: goto label_1ecbac;
        case 0x1ecbc0u: goto label_1ecbc0;
        case 0x1ecbfcu: goto label_1ecbfc;
        case 0x1ecc20u: goto label_1ecc20;
        case 0x1ecc28u: goto label_1ecc28;
        case 0x1ecc3cu: goto label_1ecc3c;
        case 0x1ecc6cu: goto label_1ecc6c;
        default: break;
    }

    ctx->pc = 0x1ec8a0u;

    // 0x1ec8a0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1ec8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1ec8a4: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x1ec8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x1ec8a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ec8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ec8ac: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1ec8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1ec8b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ec8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ec8b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ec8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ec8b8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ec8b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ec8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ec8c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ec8c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ec8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ec8c8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ec8c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ec8cc: 0x8ca3012c  lw          $v1, 0x12C($a1)
    ctx->pc = 0x1ec8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 300)));
    // 0x1ec8d0: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1ec8d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ec8d4: 0x8cb102f0  lw          $s1, 0x2F0($a1)
    ctx->pc = 0x1ec8d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1ec8d8: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x1ec8d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x1ec8dc: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x1ec8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x1ec8e0: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x1ec8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1ec8e4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1ec8e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ec8e8: 0x0  nop
    ctx->pc = 0x1ec8e8u;
    // NOP
    // 0x1ec8ec: 0x0  nop
    ctx->pc = 0x1ec8ecu;
    // NOP
    // 0x1ec8f0: 0x1010  mfhi        $v0
    ctx->pc = 0x1ec8f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ec8f4: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1ec8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1ec8f8: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1ec8f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1ec8fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ec8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ec900: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1ec900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ec904: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1ec904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ec908: 0xc045b16  jal         func_116C58
    ctx->pc = 0x1EC908u;
    SET_GPR_U32(ctx, 31, 0x1EC910u);
    ctx->pc = 0x1EC90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC908u;
    // 0x1ec90c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C58u, 0x1EC908u, 0x1EC910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC910u;
label_1ec910:
    // 0x1ec910: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1EC910u;
    SET_GPR_U32(ctx, 31, 0x1EC918u);
    ctx->pc = 0x1EC914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC910u;
    // 0x1ec914: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1EC910u, 0x1EC918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC918u;
label_1ec918:
    // 0x1ec918: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ec918u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ec91c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ec91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec920: 0xc66002b8  lwc1        $f0, 0x2B8($s3)
    ctx->pc = 0x1ec920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec924: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x1ec924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1ec928: 0x46801520  cvt.s.w     $f20, $f2
    ctx->pc = 0x1ec928u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x1ec92c: 0x3c023980  lui         $v0, 0x3980
    ctx->pc = 0x1ec92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14720 << 16));
    // 0x1ec930: 0x26660290  addiu       $a2, $s3, 0x290
    ctx->pc = 0x1ec930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ec934: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x1ec934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ec938: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ec938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec93c: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1ec93cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ec940: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ec940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec944: 0x0  nop
    ctx->pc = 0x1ec944u;
    // NOP
    // 0x1ec948: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x1ec948u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1ec94c: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1EC94Cu;
    SET_GPR_U32(ctx, 31, 0x1EC954u);
    ctx->pc = 0x1EC950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC94Cu;
    // 0x1ec950: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1EC94Cu, 0x1EC954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC954u;
label_1ec954:
    // 0x1ec954: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ec954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec958: 0x24050077  addiu       $a1, $zero, 0x77
    ctx->pc = 0x1ec958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x1ec95c: 0x26660290  addiu       $a2, $s3, 0x290
    ctx->pc = 0x1ec95cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ec960: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x1ec960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1ec964: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ec964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec968: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1EC968u;
    SET_GPR_U32(ctx, 31, 0x1EC970u);
    ctx->pc = 0x1EC96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC968u;
    // 0x1ec96c: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1EC968u, 0x1EC970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC970u;
label_1ec970:
    // 0x1ec970: 0xc049240  jal         func_124900
    ctx->pc = 0x1EC970u;
    SET_GPR_U32(ctx, 31, 0x1EC978u);
    ctx->pc = 0x1EC974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC970u;
    // 0x1ec974: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1EC970u, 0x1EC978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC978u;
label_1ec978:
    // 0x1ec978: 0xae6202e0  sw          $v0, 0x2E0($s3)
    ctx->pc = 0x1ec978u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 736), GPR_U32(ctx, 2));
    // 0x1ec97c: 0x26640124  addiu       $a0, $s3, 0x124
    ctx->pc = 0x1ec97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
    // 0x1ec980: 0x8e6202e0  lw          $v0, 0x2E0($s3)
    ctx->pc = 0x1ec980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x1ec984: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1ec984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1ec988: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1ec988u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ec98c: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1EC98Cu;
    SET_GPR_U32(ctx, 31, 0x1EC994u);
    ctx->pc = 0x1EC990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC98Cu;
    // 0x1ec990: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1EC98Cu, 0x1EC994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC994u;
label_1ec994:
    // 0x1ec994: 0x7a620290  lq          $v0, 0x290($s3)
    ctx->pc = 0x1ec994u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 656)));
    // 0x1ec998: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x1ec998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ec99c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1ec99cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1ec9a0: 0x8e62028c  lw          $v0, 0x28C($s3)
    ctx->pc = 0x1ec9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ec9a4: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x1ec9a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ec9a8: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EC9A8u;
    {
        const bool branch_taken_0x1ec9a8 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x1ec9a8) {
            ctx->pc = 0x1EC9B4u;
            goto label_1ec9b4;
        }
    }
    ctx->pc = 0x1EC9B0u;
    // 0x1ec9b0: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x1ec9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1ec9b4:
    // 0x1ec9b4: 0x8e6502e0  lw          $a1, 0x2E0($s3)
    ctx->pc = 0x1ec9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x1ec9b8: 0xc04a608  jal         func_129820
    ctx->pc = 0x1EC9B8u;
    SET_GPR_U32(ctx, 31, 0x1EC9C0u);
    ctx->pc = 0x1EC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC9B8u;
    // 0x1ec9bc: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1EC9B8u, 0x1EC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC9C0u;
label_1ec9c0:
    // 0x1ec9c0: 0x3c0242da  lui         $v0, 0x42DA
    ctx->pc = 0x1ec9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17114 << 16));
    // 0x1ec9c4: 0x3c0342cc  lui         $v1, 0x42CC
    ctx->pc = 0x1ec9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17100 << 16));
    // 0x1ec9c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ec9c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec9cc: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1ec9ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ec9d0: 0x3c02454d  lui         $v0, 0x454D
    ctx->pc = 0x1ec9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17741 << 16));
    // 0x1ec9d4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1ec9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1ec9d8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ec9d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ec9dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EC9DCu;
    SET_GPR_U32(ctx, 31, 0x1EC9E4u);
    ctx->pc = 0x1EC9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC9DCu;
    // 0x1ec9e0: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EC9DCu, 0x1EC9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC9E4u;
label_1ec9e4:
    // 0x1ec9e4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1ec9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ec9e8: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1ec9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ec9ec: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1EC9ECu;
    SET_GPR_U32(ctx, 31, 0x1EC9F4u);
    ctx->pc = 0x1EC9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC9ECu;
    // 0x1ec9f0: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1EC9ECu, 0x1EC9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC9F4u;
label_1ec9f4:
    // 0x1ec9f4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1EC9F4u;
    SET_GPR_U32(ctx, 31, 0x1EC9FCu);
    ctx->pc = 0x1EC9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC9F4u;
    // 0x1ec9f8: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1EC9F4u, 0x1EC9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC9FCu;
label_1ec9fc:
    // 0x1ec9fc: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ec9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1eca00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eca00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eca04: 0x0  nop
    ctx->pc = 0x1eca04u;
    // NOP
    // 0x1eca08: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1eca08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1eca0c: 0x0  nop
    ctx->pc = 0x1eca0cu;
    // NOP
    // 0x1eca10: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1ECA10u;
    {
        const bool branch_taken_0x1eca10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ECA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA10u;
        // 0x1eca14: 0x3c0242da  lui         $v0, 0x42DA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17114 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca10) {
            ctx->pc = 0x1ECA4Cu;
            goto label_1eca4c;
        }
    }
    ctx->pc = 0x1ECA18u;
    // 0x1eca18: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1eca18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1eca1c: 0xc05208c  jal         func_148230
    ctx->pc = 0x1ECA1Cu;
    SET_GPR_U32(ctx, 31, 0x1ECA24u);
    ctx->pc = 0x1ECA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECA1Cu;
    // 0x1eca20: 0xae6202b8  sw          $v0, 0x2B8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 696), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1ECA1Cu, 0x1ECA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECA24u;
label_1eca24:
    // 0x1eca24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ECA24u;
    {
        const bool branch_taken_0x1eca24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA24u;
        // 0x1eca28: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca24) {
            ctx->pc = 0x1ECA40u;
            goto label_1eca40;
        }
    }
    ctx->pc = 0x1ECA2Cu;
    // 0x1eca2c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1eca2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1eca30: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1ECA30u;
    SET_GPR_U32(ctx, 31, 0x1ECA38u);
    ctx->pc = 0x1ECA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECA30u;
    // 0x1eca34: 0x2484d390  addiu       $a0, $a0, -0x2C70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1ECA30u, 0x1ECA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECA38u;
label_1eca38:
    // 0x1eca38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECA38u;
    {
        const bool branch_taken_0x1eca38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eca38) {
            ctx->pc = 0x1ECA48u;
            goto label_1eca48;
        }
    }
    ctx->pc = 0x1ECA40u;
label_1eca40:
    // 0x1eca40: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1ECA40u;
    SET_GPR_U32(ctx, 31, 0x1ECA48u);
    ctx->pc = 0x1ECA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECA40u;
    // 0x1eca44: 0x2484cca0  addiu       $a0, $a0, -0x3360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1ECA40u, 0x1ECA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECA48u;
label_1eca48:
    // 0x1eca48: 0x3c0242da  lui         $v0, 0x42DA
    ctx->pc = 0x1eca48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17114 << 16));
label_1eca4c:
    // 0x1eca4c: 0x3c0342cc  lui         $v1, 0x42CC
    ctx->pc = 0x1eca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17100 << 16));
    // 0x1eca50: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eca50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eca54: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1eca54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eca58: 0x3c02454d  lui         $v0, 0x454D
    ctx->pc = 0x1eca58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17741 << 16));
    // 0x1eca5c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1eca5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1eca60: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1eca60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eca64: 0xc046384  jal         func_118E10
    ctx->pc = 0x1ECA64u;
    SET_GPR_U32(ctx, 31, 0x1ECA6Cu);
    ctx->pc = 0x1ECA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECA64u;
    // 0x1eca68: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1ECA64u, 0x1ECA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECA6Cu;
label_1eca6c:
    // 0x1eca6c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1eca6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1eca70: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1eca70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1eca74: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ECA74u;
    SET_GPR_U32(ctx, 31, 0x1ECA7Cu);
    ctx->pc = 0x1ECA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECA74u;
    // 0x1eca78: 0x26660290  addiu       $a2, $s3, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ECA74u, 0x1ECA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECA7Cu;
label_1eca7c:
    // 0x1eca7c: 0x7a220020  lq          $v0, 0x20($s1)
    ctx->pc = 0x1eca7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1eca80: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1eca80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1eca84: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1eca84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1eca88: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1eca88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1eca8c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1ECA8Cu;
    SET_GPR_U32(ctx, 31, 0x1ECA94u);
    ctx->pc = 0x1ECA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECA8Cu;
    // 0x1eca90: 0x7ca20000  sq          $v0, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1ECA8Cu, 0x1ECA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECA94u;
label_1eca94:
    // 0x1eca94: 0xc7a000f4  lwc1        $f0, 0xF4($sp)
    ctx->pc = 0x1eca94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eca98: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1eca98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eca9c: 0x0  nop
    ctx->pc = 0x1eca9cu;
    // NOP
    // 0x1ecaa0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ecaa0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecaa4: 0x0  nop
    ctx->pc = 0x1ecaa4u;
    // NOP
    // 0x1ecaa8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1ECAA8u;
    {
        const bool branch_taken_0x1ecaa8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ECAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAA8u;
        // 0x1ecaac: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecaa8) {
            ctx->pc = 0x1ECAC4u;
            goto label_1ecac4;
        }
    }
    ctx->pc = 0x1ECAB0u;
    // 0x1ecab0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1ecab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ecab4: 0xc045d64  jal         func_117590
    ctx->pc = 0x1ECAB4u;
    SET_GPR_U32(ctx, 31, 0x1ECABCu);
    ctx->pc = 0x1ECAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECAB4u;
    // 0x1ecab8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1ECAB4u, 0x1ECABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECABCu;
label_1ecabc:
    // 0x1ecabc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1ECABCu;
    {
        const bool branch_taken_0x1ecabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECABCu;
        // 0x1ecac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecabc) {
            ctx->pc = 0x1ECAD0u;
            goto label_1ecad0;
        }
    }
    ctx->pc = 0x1ECAC4u;
label_1ecac4:
    // 0x1ecac4: 0xc045d64  jal         func_117590
    ctx->pc = 0x1ECAC4u;
    SET_GPR_U32(ctx, 31, 0x1ECACCu);
    ctx->pc = 0x1ECAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECAC4u;
    // 0x1ecac8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1ECAC4u, 0x1ECACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECACCu;
label_1ecacc:
    // 0x1ecacc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ecaccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ecad0:
    // 0x1ecad0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ecad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecad4: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1ECAD4u;
    SET_GPR_U32(ctx, 31, 0x1ECADCu);
    ctx->pc = 0x1ECAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECAD4u;
    // 0x1ecad8: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1ECAD4u, 0x1ECADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECADCu;
label_1ecadc:
    // 0x1ecadc: 0x7a220020  lq          $v0, 0x20($s1)
    ctx->pc = 0x1ecadcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ecae0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ecae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ecae4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1ecae4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1ecae8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ecae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecaec: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1ECAECu;
    SET_GPR_U32(ctx, 31, 0x1ECAF4u);
    ctx->pc = 0x1ECAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECAECu;
    // 0x1ecaf0: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1ECAECu, 0x1ECAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECAF4u;
label_1ecaf4:
    // 0x1ecaf4: 0x26640290  addiu       $a0, $s3, 0x290
    ctx->pc = 0x1ecaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ecaf8: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1ecaf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ecafc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1ECAFCu;
    SET_GPR_U32(ctx, 31, 0x1ECB04u);
    ctx->pc = 0x1ECB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECAFCu;
    // 0x1ecb00: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1ECAFCu, 0x1ECB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB04u;
label_1ecb04:
    // 0x1ecb04: 0x8e6402e0  lw          $a0, 0x2E0($s3)
    ctx->pc = 0x1ecb04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x1ecb08: 0x8e65028c  lw          $a1, 0x28C($s3)
    ctx->pc = 0x1ecb08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ecb0c: 0xc04a444  jal         func_129110
    ctx->pc = 0x1ECB0Cu;
    SET_GPR_U32(ctx, 31, 0x1ECB14u);
    ctx->pc = 0x1ECB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB0Cu;
    // 0x1ecb10: 0x26660290  addiu       $a2, $s3, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1ECB0Cu, 0x1ECB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB14u;
label_1ecb14:
    // 0x1ecb14: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ecb14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ecb18: 0xae62028c  sw          $v0, 0x28C($s3)
    ctx->pc = 0x1ecb18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 652), GPR_U32(ctx, 2));
    // 0x1ecb1c: 0x2484c450  addiu       $a0, $a0, -0x3BB0
    ctx->pc = 0x1ecb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952016));
    // 0x1ecb20: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1ECB20u;
    SET_GPR_U32(ctx, 31, 0x1ECB28u);
    ctx->pc = 0x1ECB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB20u;
    // 0x1ecb24: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1ECB20u, 0x1ECB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB28u;
label_1ecb28:
    // 0x1ecb28: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1ecb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecb2c: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1ecb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1ecb30: 0x27a40158  addiu       $a0, $sp, 0x158
    ctx->pc = 0x1ecb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1ecb34: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1ecb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ecb38: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1ecb38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ecb3c: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x1ecb3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1ecb40: 0x7a620290  lq          $v0, 0x290($s3)
    ctx->pc = 0x1ecb40u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 656)));
    // 0x1ecb44: 0xc04da20  jal         func_136880
    ctx->pc = 0x1ECB44u;
    SET_GPR_U32(ctx, 31, 0x1ECB4Cu);
    ctx->pc = 0x1ECB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB44u;
    // 0x1ecb48: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1ECB44u, 0x1ECB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB4Cu;
label_1ecb4c:
    // 0x1ecb4c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1ECB4Cu;
    {
        const bool branch_taken_0x1ecb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecb4c) {
            ctx->pc = 0x1ECBD0u;
            goto label_1ecbd0;
        }
    }
    ctx->pc = 0x1ECB54u;
    // 0x1ecb54: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x1ecb54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1ecb58: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1ecb58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ecb5c: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1ECB5Cu;
    SET_GPR_U32(ctx, 31, 0x1ECB64u);
    ctx->pc = 0x1ECB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB5Cu;
    // 0x1ecb60: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1ECB5Cu, 0x1ECB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB64u;
label_1ecb64:
    // 0x1ecb64: 0xc04e000  jal         func_138000
    ctx->pc = 0x1ECB64u;
    SET_GPR_U32(ctx, 31, 0x1ECB6Cu);
    ctx->pc = 0x1ECB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB64u;
    // 0x1ecb68: 0x8fa40158  lw          $a0, 0x158($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1ECB64u, 0x1ECB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB6Cu;
label_1ecb6c:
    // 0x1ecb6c: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1ecb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ecb70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ecb70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb74: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ecb74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb78: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ECB78u;
    SET_GPR_U32(ctx, 31, 0x1ECB80u);
    ctx->pc = 0x1ECB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB78u;
    // 0x1ecb7c: 0x26660290  addiu       $a2, $s3, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ECB78u, 0x1ECB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB80u;
label_1ecb80:
    // 0x1ecb80: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ECB80u;
    SET_GPR_U32(ctx, 31, 0x1ECB88u);
    ctx->pc = 0x1ECB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB80u;
    // 0x1ecb84: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ECB80u, 0x1ECB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB88u;
label_1ecb88:
    // 0x1ecb88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ecb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ecb8c: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1ecb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ecb90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ecb90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ecb94: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ecb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb98: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1ecb98u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ecb9c: 0x0  nop
    ctx->pc = 0x1ecb9cu;
    // NOP
    // 0x1ecba0: 0x0  nop
    ctx->pc = 0x1ecba0u;
    // NOP
    // 0x1ecba4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1ECBA4u;
    SET_GPR_U32(ctx, 31, 0x1ECBACu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1ECBA4u, 0x1ECBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECBACu;
label_1ecbac:
    // 0x1ecbac: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ecbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ecbb0: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1ecbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ecbb4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ecbb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ecbb8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1ECBB8u;
    SET_GPR_U32(ctx, 31, 0x1ECBC0u);
    ctx->pc = 0x1ECBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECBB8u;
    // 0x1ecbbc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1ECBB8u, 0x1ECBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECBC0u;
label_1ecbc0:
    // 0x1ecbc0: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x1ecbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x1ecbc4: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x1ecbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ecbc8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1ecbc8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ecbcc: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x1ecbccu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
label_1ecbd0:
    // 0x1ecbd0: 0x7a620290  lq          $v0, 0x290($s3)
    ctx->pc = 0x1ecbd0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 656)));
    // 0x1ecbd4: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1ecbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ecbd8: 0x27b10140  addiu       $s1, $sp, 0x140
    ctx->pc = 0x1ecbd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1ecbdc: 0x27a4015c  addiu       $a0, $sp, 0x15C
    ctx->pc = 0x1ecbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1ecbe0: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1ecbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ecbe4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ecbe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbe8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ecbe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ecbec: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1ecbecu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1ecbf0: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1ecbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecbf4: 0xc04d844  jal         func_136110
    ctx->pc = 0x1ECBF4u;
    SET_GPR_U32(ctx, 31, 0x1ECBFCu);
    ctx->pc = 0x1ECBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECBF4u;
    // 0x1ecbf8: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x136110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136110u, 0x1ECBF4u, 0x1ECBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECBFCu;
label_1ecbfc:
    // 0x1ecbfc: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1ecbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ecc00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ecc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecc04: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1ecc04u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ecc08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ecc08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecc0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ecc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ecc10: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1ecc10u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x1ecc14: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1ecc14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecc18: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1ECC18u;
    SET_GPR_U32(ctx, 31, 0x1ECC20u);
    ctx->pc = 0x1ECC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECC18u;
    // 0x1ecc1c: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1ECC18u, 0x1ECC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECC20u;
label_1ecc20:
    // 0x1ecc20: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1ECC20u;
    SET_GPR_U32(ctx, 31, 0x1ECC28u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1ECC20u, 0x1ECC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECC28u;
label_1ecc28:
    // 0x1ecc28: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1ecc28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1ecc2c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1ECC2Cu;
    {
        const bool branch_taken_0x1ecc2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecc2c) {
            ctx->pc = 0x1ECC74u;
            goto label_1ecc74;
        }
    }
    ctx->pc = 0x1ECC34u;
    // 0x1ecc34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ECC34u;
    {
        const bool branch_taken_0x1ecc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC34u;
        // 0x1ecc38: 0x8e63011c  lw          $v1, 0x11C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecc34) {
            ctx->pc = 0x1ECC40u;
            goto label_1ecc40;
        }
    }
    ctx->pc = 0x1ECC3Cu;
label_1ecc3c:
    // 0x1ecc3c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1ecc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1ecc40:
    // 0x1ecc40: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ecc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ecc44: 0x0  nop
    ctx->pc = 0x1ecc44u;
    // NOP
    // 0x1ecc48: 0x0  nop
    ctx->pc = 0x1ecc48u;
    // NOP
    // 0x1ecc4c: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1ECC4Cu;
    {
        const bool branch_taken_0x1ecc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecc4c) {
            ctx->pc = 0x1ECC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecc3c;
        }
    }
    ctx->pc = 0x1ECC54u;
    // 0x1ecc54: 0x3c07001e  lui         $a3, 0x1E
    ctx->pc = 0x1ecc54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30 << 16));
    // 0x1ecc58: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x1ecc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1ecc5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ecc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecc60: 0x26660290  addiu       $a2, $s3, 0x290
    ctx->pc = 0x1ecc60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ecc64: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1ECC64u;
    SET_GPR_U32(ctx, 31, 0x1ECC6Cu);
    ctx->pc = 0x1ECC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECC64u;
    // 0x1ecc68: 0x24e7c230  addiu       $a3, $a3, -0x3DD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1ECC64u, 0x1ECC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECC6Cu;
label_1ecc6c:
    // 0x1ecc6c: 0x8e63028c  lw          $v1, 0x28C($s3)
    ctx->pc = 0x1ecc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ecc70: 0xac43028c  sw          $v1, 0x28C($v0)
    ctx->pc = 0x1ecc70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 652), GPR_U32(ctx, 3));
label_1ecc74:
    // 0x1ecc74: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ecc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ecc78: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ecc78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ecc7c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ecc7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ecc80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ecc80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecc84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ecc84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ecc88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ecc88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ecc8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ecc8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ecc90: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC90u;
        // 0x1ecc94: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECC98u;
    // 0x1ecc98: 0x0  nop
    ctx->pc = 0x1ecc98u;
    // NOP
    // 0x1ecc9c: 0x0  nop
    ctx->pc = 0x1ecc9cu;
    // NOP
    ctx->pc = 0x1ecca0u;
}
