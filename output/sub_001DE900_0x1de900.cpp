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

// Function: sub_001DE900
// Address: 0x1de900 - 0x1deb00
void sub_001DE900_0x1de900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE900_0x1de900");
#endif

    switch (ctx->pc) {
        case 0x1de928u: goto label_1de928;
        case 0x1de940u: goto label_1de940;
        case 0x1de974u: goto label_1de974;
        case 0x1de97cu: goto label_1de97c;
        case 0x1de9a4u: goto label_1de9a4;
        case 0x1de9b8u: goto label_1de9b8;
        case 0x1de9c8u: goto label_1de9c8;
        case 0x1de9f4u: goto label_1de9f4;
        case 0x1de9fcu: goto label_1de9fc;
        case 0x1dea04u: goto label_1dea04;
        case 0x1dea24u: goto label_1dea24;
        case 0x1dea38u: goto label_1dea38;
        case 0x1dea48u: goto label_1dea48;
        case 0x1dea60u: goto label_1dea60;
        case 0x1dea68u: goto label_1dea68;
        case 0x1dea7cu: goto label_1dea7c;
        case 0x1dea84u: goto label_1dea84;
        case 0x1deaa8u: goto label_1deaa8;
        case 0x1deabcu: goto label_1deabc;
        case 0x1deadcu: goto label_1deadc;
        default: break;
    }

    ctx->pc = 0x1de900u;

    // 0x1de900: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1de900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1de904: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1de904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de908: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1de908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1de90c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1de90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1de910: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1de910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1de914: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1de914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de918: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1de918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1de91c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1de91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1de920: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1DE920u;
    SET_GPR_U32(ctx, 31, 0x1DE928u);
    ctx->pc = 0x1DE924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE920u;
    // 0x1de924: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1DE920u, 0x1DE928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE928u;
label_1de928:
    // 0x1de928: 0x8e020278  lw          $v0, 0x278($s0)
    ctx->pc = 0x1de928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1de92c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de930: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1de930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de934: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1de934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de938: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE938u;
    {
        const bool branch_taken_0x1de938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE938u;
        // 0x1de93c: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de938) {
            ctx->pc = 0x1DE950u;
            goto label_1de950;
        }
    }
    ctx->pc = 0x1DE940u;
label_1de940:
    // 0x1de940: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1de940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1de944: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1de944u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1de948: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1de948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1de94c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1de94cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1de950:
    // 0x1de950: 0x860202e6  lh          $v0, 0x2E6($s0)
    ctx->pc = 0x1de950u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1de954: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1de954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1de958: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1de958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1de95c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DE95Cu;
    {
        const bool branch_taken_0x1de95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE95Cu;
        // 0x1de960: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de95c) {
            ctx->pc = 0x1DE940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de940;
        }
    }
    ctx->pc = 0x1DE964u;
    // 0x1de964: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1de964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de968: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1de968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1de96c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DE96Cu;
    SET_GPR_U32(ctx, 31, 0x1DE974u);
    ctx->pc = 0x1DE970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE96Cu;
    // 0x1de970: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DE96Cu, 0x1DE974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE974u;
label_1de974:
    // 0x1de974: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DE974u;
    SET_GPR_U32(ctx, 31, 0x1DE97Cu);
    ctx->pc = 0x1DE978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE974u;
    // 0x1de978: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DE974u, 0x1DE97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE97Cu;
label_1de97c:
    // 0x1de97c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1de97cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1de980: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1de980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1de984: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1de984u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1de988: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1de988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de98c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1de98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de990: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1de990u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1de994: 0x0  nop
    ctx->pc = 0x1de994u;
    // NOP
    // 0x1de998: 0x0  nop
    ctx->pc = 0x1de998u;
    // NOP
    // 0x1de99c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DE99Cu;
    SET_GPR_U32(ctx, 31, 0x1DE9A4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DE99Cu, 0x1DE9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE9A4u;
label_1de9a4:
    // 0x1de9a4: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1de9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1de9a8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1de9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de9ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1de9acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de9b0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DE9B0u;
    SET_GPR_U32(ctx, 31, 0x1DE9B8u);
    ctx->pc = 0x1DE9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE9B0u;
    // 0x1de9b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DE9B0u, 0x1DE9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE9B8u;
label_1de9b8:
    // 0x1de9b8: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1de9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1de9bc: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1de9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de9c0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DE9C0u;
    SET_GPR_U32(ctx, 31, 0x1DE9C8u);
    ctx->pc = 0x1DE9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE9C0u;
    // 0x1de9c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DE9C0u, 0x1DE9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE9C8u;
label_1de9c8:
    // 0x1de9c8: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1de9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1de9cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1de9ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1de9d0: 0x0  nop
    ctx->pc = 0x1de9d0u;
    // NOP
    // 0x1de9d4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1de9d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1de9d8: 0x0  nop
    ctx->pc = 0x1de9d8u;
    // NOP
    // 0x1de9dc: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE9DCu;
    {
        const bool branch_taken_0x1de9dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DE9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9DCu;
        // 0x1de9e0: 0x3c024200  lui         $v0, 0x4200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9dc) {
            ctx->pc = 0x1DEA04u;
            goto label_1dea04;
        }
    }
    ctx->pc = 0x1DE9E4u;
    // 0x1de9e4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1de9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1de9e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1de9e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de9ec: 0xc063608  jal         func_18D820
    ctx->pc = 0x1DE9ECu;
    SET_GPR_U32(ctx, 31, 0x1DE9F4u);
    ctx->pc = 0x1DE9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE9ECu;
    // 0x1de9f0: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x1DE9ECu, 0x1DE9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE9F4u;
label_1de9f4:
    // 0x1de9f4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1DE9F4u;
    SET_GPR_U32(ctx, 31, 0x1DE9FCu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1DE9F4u, 0x1DE9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE9FCu;
label_1de9fc:
    // 0x1de9fc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1DE9FCu;
    {
        const bool branch_taken_0x1de9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9FCu;
        // 0x1dea00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9fc) {
            ctx->pc = 0x1DEAE0u;
            goto label_1deae0;
        }
    }
    ctx->pc = 0x1DEA04u;
label_1dea04:
    // 0x1dea04: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1dea04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1dea08: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1dea08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1dea0c: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x1dea0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1dea10: 0x7a020290  lq          $v0, 0x290($s0)
    ctx->pc = 0x1dea10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 656)));
    // 0x1dea14: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1dea14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dea18: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1dea18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dea1c: 0xc04da20  jal         func_136880
    ctx->pc = 0x1DEA1Cu;
    SET_GPR_U32(ctx, 31, 0x1DEA24u);
    ctx->pc = 0x1DEA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEA1Cu;
    // 0x1dea20: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1DEA1Cu, 0x1DEA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA24u;
label_1dea24:
    // 0x1dea24: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1DEA24u;
    {
        const bool branch_taken_0x1dea24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dea24) {
            ctx->pc = 0x1DEACCu;
            goto label_1deacc;
        }
    }
    ctx->pc = 0x1DEA2Cu;
    // 0x1dea2c: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1dea2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1dea30: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1DEA30u;
    SET_GPR_U32(ctx, 31, 0x1DEA38u);
    ctx->pc = 0x1DEA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEA30u;
    // 0x1dea34: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1DEA30u, 0x1DEA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA38u;
label_1dea38:
    // 0x1dea38: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DEA38u;
    {
        const bool branch_taken_0x1dea38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dea38) {
            ctx->pc = 0x1DEACCu;
            goto label_1deacc;
        }
    }
    ctx->pc = 0x1DEA40u;
    // 0x1dea40: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x1DEA40u;
    SET_GPR_U32(ctx, 31, 0x1DEA48u);
    ctx->pc = 0x1DEA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEA40u;
    // 0x1dea44: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x1DEA40u, 0x1DEA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA48u;
label_1dea48:
    // 0x1dea48: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DEA48u;
    {
        const bool branch_taken_0x1dea48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dea48) {
            ctx->pc = 0x1DEACCu;
            goto label_1deacc;
        }
    }
    ctx->pc = 0x1DEA50u;
    // 0x1dea50: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1dea50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1dea54: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1dea54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dea58: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1DEA58u;
    SET_GPR_U32(ctx, 31, 0x1DEA60u);
    ctx->pc = 0x1DEA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEA58u;
    // 0x1dea5c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1DEA58u, 0x1DEA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA60u;
label_1dea60:
    // 0x1dea60: 0xc04e000  jal         func_138000
    ctx->pc = 0x1DEA60u;
    SET_GPR_U32(ctx, 31, 0x1DEA68u);
    ctx->pc = 0x1DEA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEA60u;
    // 0x1dea64: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1DEA60u, 0x1DEA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA68u;
label_1dea68:
    // 0x1dea68: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1dea68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dea6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dea6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dea70: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dea70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dea74: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DEA74u;
    SET_GPR_U32(ctx, 31, 0x1DEA7Cu);
    ctx->pc = 0x1DEA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEA74u;
    // 0x1dea78: 0x26060290  addiu       $a2, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DEA74u, 0x1DEA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA7Cu;
label_1dea7c:
    // 0x1dea7c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DEA7Cu;
    SET_GPR_U32(ctx, 31, 0x1DEA84u);
    ctx->pc = 0x1DEA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEA7Cu;
    // 0x1dea80: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DEA7Cu, 0x1DEA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA84u;
label_1dea84:
    // 0x1dea84: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dea84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dea88: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1dea88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dea8c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dea8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dea90: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dea90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dea94: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1dea94u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1dea98: 0x0  nop
    ctx->pc = 0x1dea98u;
    // NOP
    // 0x1dea9c: 0x0  nop
    ctx->pc = 0x1dea9cu;
    // NOP
    // 0x1deaa0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DEAA0u;
    SET_GPR_U32(ctx, 31, 0x1DEAA8u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DEAA0u, 0x1DEAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEAA8u;
label_1deaa8:
    // 0x1deaa8: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1deaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1deaac: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1deaacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1deab0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1deab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1deab4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DEAB4u;
    SET_GPR_U32(ctx, 31, 0x1DEABCu);
    ctx->pc = 0x1DEAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEAB4u;
    // 0x1deab8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DEAB4u, 0x1DEABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEABCu;
label_1deabc:
    // 0x1deabc: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1deabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1deac0: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x1deac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1deac4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1deac4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1deac8: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x1deac8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
label_1deacc:
    // 0x1deacc: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1deaccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dead0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dead0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dead4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DEAD4u;
    SET_GPR_U32(ctx, 31, 0x1DEADCu);
    ctx->pc = 0x1DEAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEAD4u;
    // 0x1dead8: 0x2484dbb0  addiu       $a0, $a0, -0x2450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DEAD4u, 0x1DEADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEADCu;
label_1deadc:
    // 0x1deadc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1deadcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1deae0:
    // 0x1deae0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1deae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1deae4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1deae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1deae8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1deae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1deaec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1deaecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1deaf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEAF0u;
        // 0x1deaf4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEAF8u;
    // 0x1deaf8: 0x0  nop
    ctx->pc = 0x1deaf8u;
    // NOP
    // 0x1deafc: 0x0  nop
    ctx->pc = 0x1deafcu;
    // NOP
    ctx->pc = 0x1deb00u;
}
