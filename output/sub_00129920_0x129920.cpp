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

// Function: sub_00129920
// Address: 0x129920 - 0x129b50
void sub_00129920_0x129920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129920_0x129920");
#endif

    switch (ctx->pc) {
        case 0x129988u: goto label_129988;
        case 0x129994u: goto label_129994;
        case 0x1299b0u: goto label_1299b0;
        case 0x1299c8u: goto label_1299c8;
        case 0x1299f8u: goto label_1299f8;
        case 0x129a08u: goto label_129a08;
        case 0x129a14u: goto label_129a14;
        case 0x129a2cu: goto label_129a2c;
        case 0x129a48u: goto label_129a48;
        case 0x129aa8u: goto label_129aa8;
        case 0x129adcu: goto label_129adc;
        case 0x129af8u: goto label_129af8;
        case 0x129b00u: goto label_129b00;
        case 0x129b0cu: goto label_129b0c;
        case 0x129b1cu: goto label_129b1c;
        default: break;
    }

    ctx->pc = 0x129920u;

    // 0x129920: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x129920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x129924: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x129924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x129928: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x129928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x12992c: 0x2442abd0  addiu       $v0, $v0, -0x5430
    ctx->pc = 0x12992cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945744));
    // 0x129930: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x129930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x129934: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x129934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x129938: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x129938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x12993c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12993cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x129940: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x129940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x129944: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x129944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129948: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x129948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12994c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12994cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129950: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x129950u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x129954: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x129954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129958: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x129958u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x25ABD0u));
    // 0x12995c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x12995cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x129960: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x129960u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x129964: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x129964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x129968: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x129968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x12996c: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x12996cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x129970: 0x2442abe0  addiu       $v0, $v0, -0x5420
    ctx->pc = 0x129970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945760));
    // 0x129974: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x129974u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x25ABE0u));
    // 0x129978: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x129978u;
    {
        const bool branch_taken_0x129978 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x12997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129978u;
        // 0x12997c: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129978) {
            ctx->pc = 0x129994u;
            goto label_129994;
        }
    }
    ctx->pc = 0x129980u;
    // 0x129980: 0xc046118  jal         func_118460
    ctx->pc = 0x129980u;
    SET_GPR_U32(ctx, 31, 0x129988u);
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x129980u, 0x129988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129988u;
label_129988:
    // 0x129988: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x129988u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12998c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x12998Cu;
    {
        const bool branch_taken_0x12998c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12998Cu;
        // 0x129990: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12998c) {
            ctx->pc = 0x129B24u;
            goto label_129b24;
        }
    }
    ctx->pc = 0x129994u;
label_129994:
    // 0x129994: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x129994u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x129998: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x129998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x12999c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12999cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1299a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1299a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1299a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1299a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1299a8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1299a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1299ac: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x1299acu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_1299b0:
    // 0x1299b0: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1299B0u;
    {
        const bool branch_taken_0x1299b0 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x1299b0) {
            ctx->pc = 0x1299C0u;
            goto label_1299c0;
        }
    }
    ctx->pc = 0x1299B8u;
    // 0x1299b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1299b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1299bc: 0x2453ffff  addiu       $s3, $v0, -0x1
    ctx->pc = 0x1299bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1299c0:
    // 0x1299c0: 0xc05208c  jal         func_148230
    ctx->pc = 0x1299C0u;
    SET_GPR_U32(ctx, 31, 0x1299C8u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1299C0u, 0x1299C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1299C8u;
label_1299c8:
    // 0x1299c8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1299C8u;
    {
        const bool branch_taken_0x1299c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1299CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1299C8u;
        // 0x1299cc: 0x2674ffff  addiu       $s4, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1299c8) {
            ctx->pc = 0x1299D4u;
            goto label_1299d4;
        }
    }
    ctx->pc = 0x1299D0u;
    // 0x1299d0: 0x26740001  addiu       $s4, $s3, 0x1
    ctx->pc = 0x1299d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1299d4:
    // 0x1299d4: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1299D4u;
    {
        const bool branch_taken_0x1299d4 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x1299d4) {
            ctx->pc = 0x1299E4u;
            goto label_1299e4;
        }
    }
    ctx->pc = 0x1299DCu;
    // 0x1299dc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1299dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1299e0: 0x2454ffff  addiu       $s4, $v0, -0x1
    ctx->pc = 0x1299e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1299e4:
    // 0x1299e4: 0x0  nop
    ctx->pc = 0x1299e4u;
    // NOP
    // 0x1299e8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1299e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1299ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1299ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1299f0: 0xc04a608  jal         func_129820
    ctx->pc = 0x1299F0u;
    SET_GPR_U32(ctx, 31, 0x1299F8u);
    ctx->pc = 0x1299F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1299F0u;
    // 0x1299f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1299F0u, 0x1299F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1299F8u;
label_1299f8:
    // 0x1299f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1299f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1299fc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1299fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x129a00: 0xc04a608  jal         func_129820
    ctx->pc = 0x129A00u;
    SET_GPR_U32(ctx, 31, 0x129A08u);
    ctx->pc = 0x129A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129A00u;
    // 0x129a04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x129A00u, 0x129A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129A08u;
label_129a08:
    // 0x129a08: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x129a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x129a0c: 0xc045cd8  jal         func_117360
    ctx->pc = 0x129A0Cu;
    SET_GPR_U32(ctx, 31, 0x129A14u);
    ctx->pc = 0x129A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129A0Cu;
    // 0x129a10: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117360u, 0x129A0Cu, 0x129A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129A14u;
label_129a14:
    // 0x129a14: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x129a14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129a18: 0x0  nop
    ctx->pc = 0x129a18u;
    // NOP
    // 0x129a1c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x129A1Cu;
    {
        const bool branch_taken_0x129a1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x129a1c) {
            ctx->pc = 0x129A48u;
            goto label_129a48;
        }
    }
    ctx->pc = 0x129A24u;
    // 0x129a24: 0xc05208c  jal         func_148230
    ctx->pc = 0x129A24u;
    SET_GPR_U32(ctx, 31, 0x129A2Cu);
    ctx->pc = 0x129A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129A24u;
    // 0x129a28: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x129A24u, 0x129A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129A2Cu;
label_129a2c:
    // 0x129a2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x129A2Cu;
    {
        const bool branch_taken_0x129a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x129a2c) {
            ctx->pc = 0x129A3Cu;
            goto label_129a3c;
        }
    }
    ctx->pc = 0x129A34u;
    // 0x129a34: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x129A34u;
    {
        const bool branch_taken_0x129a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129A34u;
        // 0x129a38: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129a34) {
            ctx->pc = 0x1299B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1299b0;
        }
    }
    ctx->pc = 0x129A3Cu;
label_129a3c:
    // 0x129a3c: 0x0  nop
    ctx->pc = 0x129a3cu;
    // NOP
    // 0x129a40: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x129A40u;
    {
        const bool branch_taken_0x129a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129A40u;
        // 0x129a44: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129a40) {
            ctx->pc = 0x1299B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1299b0;
        }
    }
    ctx->pc = 0x129A48u;
label_129a48:
    // 0x129a48: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x129a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x129a4c: 0x4600a083  div.s       $f2, $f20, $f0
    ctx->pc = 0x129a4cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x129a50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x129a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129a54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x129a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129a58: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x129a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129a5c: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x129a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129a60: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x129a60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x129a64: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x129a64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x129a68: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x129a68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x129a6c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x129a6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x129a70: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x129a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129a74: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x129a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129a78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x129a78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x129a7c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x129a7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x129a80: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x129a80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x129a84: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x129a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x129a88: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x129a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129a8c: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x129a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129a90: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x129a90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x129a94: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x129a94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x129a98: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x129a98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x129a9c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x129a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x129aa0: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x129AA0u;
    SET_GPR_U32(ctx, 31, 0x129AA8u);
    ctx->pc = 0x129AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129AA0u;
    // 0x129aa4: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x129AA0u, 0x129AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129AA8u;
label_129aa8:
    // 0x129aa8: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x129aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x129aac: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x129aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x129ab0: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x129ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x129ab4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x129ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x129ab8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x129ab8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x129abc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x129abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x129ac0: 0x0  nop
    ctx->pc = 0x129ac0u;
    // NOP
    // 0x129ac4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x129ac4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x129ac8: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x129ac8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x129acc: 0x0  nop
    ctx->pc = 0x129accu;
    // NOP
    // 0x129ad0: 0x0  nop
    ctx->pc = 0x129ad0u;
    // NOP
    // 0x129ad4: 0xc045d8e  jal         func_117638
    ctx->pc = 0x129AD4u;
    SET_GPR_U32(ctx, 31, 0x129ADCu);
    ctx->pc = 0x129AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129AD4u;
    // 0x129ad8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x129AD4u, 0x129ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129ADCu;
label_129adc:
    // 0x129adc: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x129adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x129ae0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x129AE0u;
    {
        const bool branch_taken_0x129ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x129AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129AE0u;
        // 0x129ae4: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129ae0) {
            ctx->pc = 0x129B00u;
            goto label_129b00;
        }
    }
    ctx->pc = 0x129AE8u;
    // 0x129ae8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x129ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x129aec: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x129aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x129af0: 0xc0460c2  jal         func_118308
    ctx->pc = 0x129AF0u;
    SET_GPR_U32(ctx, 31, 0x129AF8u);
    ctx->pc = 0x129AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129AF0u;
    // 0x129af4: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x129AF0u, 0x129AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129AF8u;
label_129af8:
    // 0x129af8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x129AF8u;
    {
        const bool branch_taken_0x129af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129AF8u;
        // 0x129afc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129af8) {
            ctx->pc = 0x129B10u;
            goto label_129b10;
        }
    }
    ctx->pc = 0x129B00u;
label_129b00:
    // 0x129b00: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x129b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x129b04: 0xc0460c2  jal         func_118308
    ctx->pc = 0x129B04u;
    SET_GPR_U32(ctx, 31, 0x129B0Cu);
    ctx->pc = 0x129B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129B04u;
    // 0x129b08: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x129B04u, 0x129B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129B0Cu;
label_129b0c:
    // 0x129b0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x129b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_129b10:
    // 0x129b10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x129b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129b14: 0xc04604a  jal         func_118128
    ctx->pc = 0x129B14u;
    SET_GPR_U32(ctx, 31, 0x129B1Cu);
    ctx->pc = 0x129B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129B14u;
    // 0x129b18: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x129B14u, 0x129B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129B1Cu;
label_129b1c:
    // 0x129b1c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x129b1cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x129b20: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x129b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_129b24:
    // 0x129b24: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x129b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x129b28: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x129b28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x129b2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x129b2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x129b30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x129b30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129b34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x129b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129b38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x129b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x129B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129B3Cu;
        // 0x129b40: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129B44u;
    // 0x129b44: 0x0  nop
    ctx->pc = 0x129b44u;
    // NOP
    // 0x129b48: 0x0  nop
    ctx->pc = 0x129b48u;
    // NOP
    // 0x129b4c: 0x0  nop
    ctx->pc = 0x129b4cu;
    // NOP
    ctx->pc = 0x129b50u;
}
