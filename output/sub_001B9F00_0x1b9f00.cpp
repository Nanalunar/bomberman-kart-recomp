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

// Function: sub_001B9F00
// Address: 0x1b9f00 - 0x1ba2f0
void sub_001B9F00_0x1b9f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9F00_0x1b9f00");
#endif

    switch (ctx->pc) {
        case 0x1b9f40u: goto label_1b9f40;
        case 0x1b9f50u: goto label_1b9f50;
        case 0x1b9f58u: goto label_1b9f58;
        case 0x1b9fa4u: goto label_1b9fa4;
        case 0x1b9fb8u: goto label_1b9fb8;
        case 0x1ba008u: goto label_1ba008;
        case 0x1ba01cu: goto label_1ba01c;
        case 0x1ba034u: goto label_1ba034;
        case 0x1ba048u: goto label_1ba048;
        case 0x1ba060u: goto label_1ba060;
        case 0x1ba074u: goto label_1ba074;
        case 0x1ba0a4u: goto label_1ba0a4;
        case 0x1ba0ccu: goto label_1ba0cc;
        case 0x1ba130u: goto label_1ba130;
        case 0x1ba14cu: goto label_1ba14c;
        case 0x1ba1b4u: goto label_1ba1b4;
        case 0x1ba1c4u: goto label_1ba1c4;
        case 0x1ba1d8u: goto label_1ba1d8;
        case 0x1ba1e0u: goto label_1ba1e0;
        case 0x1ba1e8u: goto label_1ba1e8;
        case 0x1ba1f4u: goto label_1ba1f4;
        case 0x1ba204u: goto label_1ba204;
        case 0x1ba21cu: goto label_1ba21c;
        case 0x1ba22cu: goto label_1ba22c;
        case 0x1ba240u: goto label_1ba240;
        case 0x1ba248u: goto label_1ba248;
        case 0x1ba25cu: goto label_1ba25c;
        case 0x1ba268u: goto label_1ba268;
        case 0x1ba274u: goto label_1ba274;
        case 0x1ba280u: goto label_1ba280;
        case 0x1ba288u: goto label_1ba288;
        case 0x1ba294u: goto label_1ba294;
        case 0x1ba2a4u: goto label_1ba2a4;
        default: break;
    }

    ctx->pc = 0x1b9f00u;

    // 0x1b9f00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b9f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b9f04: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b9f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b9f08: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b9f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b9f0c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b9f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b9f10: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b9f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b9f14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b9f14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9f18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b9f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b9f1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b9f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b9f20: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b9f20u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b9f24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b9f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9f28: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1b9f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1b9f2c: 0x0  nop
    ctx->pc = 0x1b9f2cu;
    // NOP
    // 0x1b9f30: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b9f30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b9f34: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1b9f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1b9f38: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1B9F38u;
    SET_GPR_U32(ctx, 31, 0x1B9F40u);
    ctx->pc = 0x1B9F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9F38u;
    // 0x1b9f3c: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1B9F38u, 0x1B9F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F40u;
label_1b9f40:
    // 0x1b9f40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9F40u;
    {
        const bool branch_taken_0x1b9f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F40u;
        // 0x1b9f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f40) {
            ctx->pc = 0x1B9F50u;
            goto label_1b9f50;
        }
    }
    ctx->pc = 0x1B9F48u;
    // 0x1b9f48: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x1B9F48u;
    {
        const bool branch_taken_0x1b9f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F48u;
        // 0x1b9f4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f48) {
            ctx->pc = 0x1BA2C0u;
            goto label_1ba2c0;
        }
    }
    ctx->pc = 0x1B9F50u;
label_1b9f50:
    // 0x1b9f50: 0xc049248  jal         func_124920
    ctx->pc = 0x1B9F50u;
    SET_GPR_U32(ctx, 31, 0x1B9F58u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1B9F50u, 0x1B9F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F58u;
label_1b9f58:
    // 0x1b9f58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9F58u;
    {
        const bool branch_taken_0x1b9f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9f58) {
            ctx->pc = 0x1B9F6Cu;
            goto label_1b9f6c;
        }
    }
    ctx->pc = 0x1B9F60u;
    // 0x1b9f60: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1b9f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1b9f64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b9f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b9f68: 0xae6202e8  sw          $v0, 0x2E8($s3)
    ctx->pc = 0x1b9f68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 2));
label_1b9f6c:
    // 0x1b9f6c: 0x8e63011c  lw          $v1, 0x11C($s3)
    ctx->pc = 0x1b9f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
    // 0x1b9f70: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1b9f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b9f74: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1b9f74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1b9f78: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1B9F78u;
    {
        const bool branch_taken_0x1b9f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F78u;
        // 0x1b9f7c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f78) {
            ctx->pc = 0x1BA060u;
            goto label_1ba060;
        }
    }
    ctx->pc = 0x1B9F80u;
    // 0x1b9f80: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B9F80u;
    {
        const bool branch_taken_0x1b9f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b9f80) {
            ctx->pc = 0x1BA034u;
            goto label_1ba034;
        }
    }
    ctx->pc = 0x1B9F88u;
    // 0x1b9f88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b9f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9f8c: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B9F8Cu;
    {
        const bool branch_taken_0x1b9f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F8Cu;
        // 0x1b9f90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f8c) {
            ctx->pc = 0x1BA008u;
            goto label_1ba008;
        }
    }
    ctx->pc = 0x1B9F94u;
    // 0x1b9f94: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9F94u;
    {
        const bool branch_taken_0x1b9f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b9f94) {
            ctx->pc = 0x1B9FA4u;
            goto label_1b9fa4;
        }
    }
    ctx->pc = 0x1B9F9Cu;
    // 0x1b9f9c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1B9F9Cu;
    {
        const bool branch_taken_0x1b9f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F9Cu;
        // 0x1b9fa0: 0x8e620278  lw          $v0, 0x278($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f9c) {
            ctx->pc = 0x1BA088u;
            goto label_1ba088;
        }
    }
    ctx->pc = 0x1B9FA4u;
label_1b9fa4:
    // 0x1b9fa4: 0x8e620324  lw          $v0, 0x324($s3)
    ctx->pc = 0x1b9fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x1b9fa8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9FA8u;
    {
        const bool branch_taken_0x1b9fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9FA8u;
        // 0x1b9fac: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9fa8) {
            ctx->pc = 0x1B9FC4u;
            goto label_1b9fc4;
        }
    }
    ctx->pc = 0x1B9FB0u;
    // 0x1b9fb0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B9FB0u;
    SET_GPR_U32(ctx, 31, 0x1B9FB8u);
    ctx->pc = 0x1B9FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9FB0u;
    // 0x1b9fb4: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B9FB0u, 0x1B9FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9FB8u;
label_1b9fb8:
    // 0x1b9fb8: 0xae620304  sw          $v0, 0x304($s3)
    ctx->pc = 0x1b9fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 772), GPR_U32(ctx, 2));
    // 0x1b9fbc: 0xae600324  sw          $zero, 0x324($s3)
    ctx->pc = 0x1b9fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 804), GPR_U32(ctx, 0));
    // 0x1b9fc0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b9fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1b9fc4:
    // 0x1b9fc4: 0x8e6302e8  lw          $v1, 0x2E8($s3)
    ctx->pc = 0x1b9fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1b9fc8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1b9fc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1b9fcc: 0x3c02427c  lui         $v0, 0x427C
    ctx->pc = 0x1b9fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17020 << 16));
    // 0x1b9fd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b9fd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9fd4: 0x2462001e  addiu       $v0, $v1, 0x1E
    ctx->pc = 0x1b9fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 30));
    // 0x1b9fd8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b9fd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b9fdc: 0x0  nop
    ctx->pc = 0x1b9fdcu;
    // NOP
    // 0x1b9fe0: 0x46800d60  cvt.s.w     $f21, $f1
    ctx->pc = 0x1b9fe0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x1b9fe4: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x1b9fe4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x1b9fe8: 0x0  nop
    ctx->pc = 0x1b9fe8u;
    // NOP
    // 0x1b9fec: 0x0  nop
    ctx->pc = 0x1b9fecu;
    // NOP
    // 0x1b9ff0: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x1b9ff0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b9ff4: 0x0  nop
    ctx->pc = 0x1b9ff4u;
    // NOP
    // 0x1b9ff8: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x1B9FF8u;
    {
        const bool branch_taken_0x1b9ff8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b9ff8) {
            ctx->pc = 0x1BA084u;
            goto label_1ba084;
        }
    }
    ctx->pc = 0x1BA000u;
    // 0x1ba000: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1BA000u;
    {
        const bool branch_taken_0x1ba000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA000u;
        // 0x1ba004: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba000) {
            ctx->pc = 0x1BA084u;
            goto label_1ba084;
        }
    }
    ctx->pc = 0x1BA008u;
label_1ba008:
    // 0x1ba008: 0x8e620324  lw          $v0, 0x324($s3)
    ctx->pc = 0x1ba008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x1ba00c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA00Cu;
    {
        const bool branch_taken_0x1ba00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA00Cu;
        // 0x1ba010: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba00c) {
            ctx->pc = 0x1BA028u;
            goto label_1ba028;
        }
    }
    ctx->pc = 0x1BA014u;
    // 0x1ba014: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BA014u;
    SET_GPR_U32(ctx, 31, 0x1BA01Cu);
    ctx->pc = 0x1BA018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA014u;
    // 0x1ba018: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BA014u, 0x1BA01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA01Cu;
label_1ba01c:
    // 0x1ba01c: 0xae620304  sw          $v0, 0x304($s3)
    ctx->pc = 0x1ba01cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 772), GPR_U32(ctx, 2));
    // 0x1ba020: 0xae600324  sw          $zero, 0x324($s3)
    ctx->pc = 0x1ba020u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 804), GPR_U32(ctx, 0));
    // 0x1ba024: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ba024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1ba028:
    // 0x1ba028: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ba028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ba02c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1BA02Cu;
    {
        const bool branch_taken_0x1ba02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba02c) {
            ctx->pc = 0x1BA084u;
            goto label_1ba084;
        }
    }
    ctx->pc = 0x1BA034u;
label_1ba034:
    // 0x1ba034: 0x8e620324  lw          $v0, 0x324($s3)
    ctx->pc = 0x1ba034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x1ba038: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA038u;
    {
        const bool branch_taken_0x1ba038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA038u;
        // 0x1ba03c: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba038) {
            ctx->pc = 0x1BA054u;
            goto label_1ba054;
        }
    }
    ctx->pc = 0x1BA040u;
    // 0x1ba040: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BA040u;
    SET_GPR_U32(ctx, 31, 0x1BA048u);
    ctx->pc = 0x1BA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA040u;
    // 0x1ba044: 0x24040087  addiu       $a0, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BA040u, 0x1BA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA048u;
label_1ba048:
    // 0x1ba048: 0xae620304  sw          $v0, 0x304($s3)
    ctx->pc = 0x1ba048u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 772), GPR_U32(ctx, 2));
    // 0x1ba04c: 0xae600324  sw          $zero, 0x324($s3)
    ctx->pc = 0x1ba04cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 804), GPR_U32(ctx, 0));
    // 0x1ba050: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1ba050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
label_1ba054:
    // 0x1ba054: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ba054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ba058: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1BA058u;
    {
        const bool branch_taken_0x1ba058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba058) {
            ctx->pc = 0x1BA084u;
            goto label_1ba084;
        }
    }
    ctx->pc = 0x1BA060u;
label_1ba060:
    // 0x1ba060: 0x8e620324  lw          $v0, 0x324($s3)
    ctx->pc = 0x1ba060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x1ba064: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA064u;
    {
        const bool branch_taken_0x1ba064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA064u;
        // 0x1ba068: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba064) {
            ctx->pc = 0x1BA080u;
            goto label_1ba080;
        }
    }
    ctx->pc = 0x1BA06Cu;
    // 0x1ba06c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BA06Cu;
    SET_GPR_U32(ctx, 31, 0x1BA074u);
    ctx->pc = 0x1BA070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA06Cu;
    // 0x1ba070: 0x24040075  addiu       $a0, $zero, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BA06Cu, 0x1BA074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA074u;
label_1ba074:
    // 0x1ba074: 0xae620304  sw          $v0, 0x304($s3)
    ctx->pc = 0x1ba074u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 772), GPR_U32(ctx, 2));
    // 0x1ba078: 0xae600324  sw          $zero, 0x324($s3)
    ctx->pc = 0x1ba078u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 804), GPR_U32(ctx, 0));
    // 0x1ba07c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ba07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1ba080:
    // 0x1ba080: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ba080u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ba084:
    // 0x1ba084: 0x8e620278  lw          $v0, 0x278($s3)
    ctx->pc = 0x1ba084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 632)));
label_1ba088:
    // 0x1ba088: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1BA088u;
    {
        const bool branch_taken_0x1ba088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA088u;
        // 0x1ba08c: 0x3c034496  lui         $v1, 0x4496 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17558 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba088) {
            ctx->pc = 0x1BA130u;
            goto label_1ba130;
        }
    }
    ctx->pc = 0x1BA090u;
    // 0x1ba090: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1ba090u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ba094: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1ba094u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1ba098: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1ba098u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1ba09c: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BA09Cu;
    {
        const bool branch_taken_0x1ba09c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA09Cu;
        // 0x1ba0a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba09c) {
            ctx->pc = 0x1BA104u;
            goto label_1ba104;
        }
    }
    ctx->pc = 0x1BA0A4u;
label_1ba0a4:
    // 0x1ba0a4: 0x3c034348  lui         $v1, 0x4348
    ctx->pc = 0x1ba0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17224 << 16));
    // 0x1ba0a8: 0x3c024416  lui         $v0, 0x4416
    ctx->pc = 0x1ba0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17430 << 16));
    // 0x1ba0ac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ba0acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ba0b0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1ba0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ba0b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ba0b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ba0b8: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x1ba0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1ba0bc: 0x46140b02  mul.s       $f12, $f1, $f20
    ctx->pc = 0x1ba0bcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1ba0c0: 0x26460030  addiu       $a2, $s2, 0x30
    ctx->pc = 0x1ba0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x1ba0c4: 0xc050908  jal         func_142420
    ctx->pc = 0x1BA0C4u;
    SET_GPR_U32(ctx, 31, 0x1BA0CCu);
    ctx->pc = 0x1BA0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA0C4u;
    // 0x1ba0c8: 0x46140342  mul.s       $f13, $f0, $f20 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x1BA0C4u, 0x1BA0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA0CCu;
label_1ba0cc:
    // 0x1ba0cc: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x1ba0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1ba0d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ba0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ba0d4: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x1ba0d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ba0d8: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x1ba0d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1ba0dc: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1ba0dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ba0e0: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1ba0e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1ba0e4: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1ba0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1ba0e8: 0x24c6ffc0  addiu       $a2, $a2, -0x40
    ctx->pc = 0x1ba0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967232));
    // 0x1ba0ec: 0xc83018  mult        $a2, $a2, $t0
    ctx->pc = 0x1ba0ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1ba0f0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1ba0f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1ba0f4: 0xafa70068  sw          $a3, 0x68($sp)
    ctx->pc = 0x1ba0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
    // 0x1ba0f8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1ba0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1ba0fc: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1BA0FCu;
    {
        const bool branch_taken_0x1ba0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0FCu;
        // 0x1ba100: 0xafa3006c  sw          $v1, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba0fc) {
            ctx->pc = 0x1BA0A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba0a4;
        }
    }
    ctx->pc = 0x1BA104u;
label_1ba104:
    // 0x1ba104: 0x0  nop
    ctx->pc = 0x1ba104u;
    // NOP
    // 0x1ba108: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1ba108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1ba10c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA10Cu;
    {
        const bool branch_taken_0x1ba10c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1BA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA10Cu;
        // 0x1ba110: 0x311c3  sra         $v0, $v1, 7 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba10c) {
            ctx->pc = 0x1BA11Cu;
            goto label_1ba11c;
        }
    }
    ctx->pc = 0x1BA114u;
    // 0x1ba114: 0x2462007f  addiu       $v0, $v1, 0x7F
    ctx->pc = 0x1ba114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x1ba118: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x1ba118u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
label_1ba11c:
    // 0x1ba11c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1ba11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x1ba120: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1ba120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1ba124: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1ba124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1ba128: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BA128u;
    {
        const bool branch_taken_0x1ba128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA128u;
        // 0x1ba12c: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba128) {
            ctx->pc = 0x1BA14Cu;
            goto label_1ba14c;
        }
    }
    ctx->pc = 0x1BA130u;
label_1ba130:
    // 0x1ba130: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1ba130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1ba134: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1ba134u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ba138: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x1ba138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1ba13c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ba13cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba140: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x1ba140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1ba144: 0xc050908  jal         func_142420
    ctx->pc = 0x1BA144u;
    SET_GPR_U32(ctx, 31, 0x1BA14Cu);
    ctx->pc = 0x1BA148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA144u;
    // 0x1ba148: 0x266602a0  addiu       $a2, $s3, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x1BA144u, 0x1BA14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA14Cu;
label_1ba14c:
    // 0x1ba14c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1ba14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1ba150: 0x28410080  slti        $at, $v0, 0x80
    ctx->pc = 0x1ba150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1ba154: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA154u;
    {
        const bool branch_taken_0x1ba154 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA154u;
        // 0x1ba158: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba154) {
            ctx->pc = 0x1BA160u;
            goto label_1ba160;
        }
    }
    ctx->pc = 0x1BA15Cu;
    // 0x1ba15c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1ba15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_1ba160:
    // 0x1ba160: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1ba160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ba164: 0x28410080  slti        $at, $v0, 0x80
    ctx->pc = 0x1ba164u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1ba168: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA168u;
    {
        const bool branch_taken_0x1ba168 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA168u;
        // 0x1ba16c: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba168) {
            ctx->pc = 0x1BA174u;
            goto label_1ba174;
        }
    }
    ctx->pc = 0x1BA170u;
    // 0x1ba170: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x1ba170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_1ba174:
    // 0x1ba174: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1ba174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ba178: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ba178u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ba17c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1ba17cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1ba180: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ba180u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ba184: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ba184u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ba188: 0x0  nop
    ctx->pc = 0x1ba188u;
    // NOP
    // 0x1ba18c: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x1ba18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x1ba190: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1ba190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ba194: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x1ba194u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ba198: 0x1420003e  bnez        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x1BA198u;
    {
        const bool branch_taken_0x1ba198 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba198) {
            ctx->pc = 0x1BA294u;
            goto label_1ba294;
        }
    }
    ctx->pc = 0x1BA1A0u;
    // 0x1ba1a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ba1a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ba1a4: 0x0  nop
    ctx->pc = 0x1ba1a4u;
    // NOP
    // 0x1ba1a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ba1a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ba1ac: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BA1ACu;
    SET_GPR_U32(ctx, 31, 0x1BA1B4u);
    ctx->pc = 0x1BA1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA1ACu;
    // 0x1ba1b0: 0x46140302  mul.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BA1ACu, 0x1BA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1B4u;
label_1ba1b4:
    // 0x1ba1b4: 0x3c034010  lui         $v1, 0x4010
    ctx->pc = 0x1ba1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16400 << 16));
    // 0x1ba1b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ba1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba1bc: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1BA1BCu;
    SET_GPR_U32(ctx, 31, 0x1BA1C4u);
    ctx->pc = 0x1BA1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA1BCu;
    // 0x1ba1c0: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1BA1BCu, 0x1BA1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1C4u;
label_1ba1c4:
    // 0x1ba1c4: 0x3c03405f  lui         $v1, 0x405F
    ctx->pc = 0x1ba1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16479 << 16));
    // 0x1ba1c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ba1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba1cc: 0x3462c000  ori         $v0, $v1, 0xC000
    ctx->pc = 0x1ba1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1ba1d0: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1BA1D0u;
    SET_GPR_U32(ctx, 31, 0x1BA1D8u);
    ctx->pc = 0x1BA1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA1D0u;
    // 0x1ba1d4: 0x2203c  dsll32      $a0, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1BA1D0u, 0x1BA1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1D8u;
label_1ba1d8:
    // 0x1ba1d8: 0xc06d3b0  jal         func_1B4EC0
    ctx->pc = 0x1BA1D8u;
    SET_GPR_U32(ctx, 31, 0x1BA1E0u);
    ctx->pc = 0x1BA1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA1D8u;
    // 0x1ba1dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4EC0u, 0x1BA1D8u, 0x1BA1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1E0u;
label_1ba1e0:
    // 0x1ba1e0: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1BA1E0u;
    SET_GPR_U32(ctx, 31, 0x1BA1E8u);
    ctx->pc = 0x1BA1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA1E0u;
    // 0x1ba1e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1BA1E0u, 0x1BA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1E8u;
label_1ba1e8:
    // 0x1ba1e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba1e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba1ec: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1BA1ECu;
    SET_GPR_U32(ctx, 31, 0x1BA1F4u);
    ctx->pc = 0x1BA1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA1ECu;
    // 0x1ba1f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1BA1ECu, 0x1BA1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1F4u;
label_1ba1f4:
    // 0x1ba1f4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1BA1F4u;
    {
        const bool branch_taken_0x1ba1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba1f4) {
            ctx->pc = 0x1BA294u;
            goto label_1ba294;
        }
    }
    ctx->pc = 0x1BA1FCu;
    // 0x1ba1fc: 0xc06d3b4  jal         func_1B4ED0
    ctx->pc = 0x1BA1FCu;
    SET_GPR_U32(ctx, 31, 0x1BA204u);
    ctx->pc = 0x1B4ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4ED0u, 0x1BA1FCu, 0x1BA204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA204u;
label_1ba204:
    // 0x1ba204: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1BA204u;
    {
        const bool branch_taken_0x1ba204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba204) {
            ctx->pc = 0x1BA294u;
            goto label_1ba294;
        }
    }
    ctx->pc = 0x1BA20Cu;
    // 0x1ba20c: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1ba20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ba210: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ba210u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ba214: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BA214u;
    SET_GPR_U32(ctx, 31, 0x1BA21Cu);
    ctx->pc = 0x1BA218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA214u;
    // 0x1ba218: 0x46140302  mul.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BA214u, 0x1BA21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA21Cu;
label_1ba21c:
    // 0x1ba21c: 0x3c034010  lui         $v1, 0x4010
    ctx->pc = 0x1ba21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16400 << 16));
    // 0x1ba220: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ba220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba224: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1BA224u;
    SET_GPR_U32(ctx, 31, 0x1BA22Cu);
    ctx->pc = 0x1BA228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA224u;
    // 0x1ba228: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1BA224u, 0x1BA22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA22Cu;
label_1ba22c:
    // 0x1ba22c: 0x3c03405f  lui         $v1, 0x405F
    ctx->pc = 0x1ba22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16479 << 16));
    // 0x1ba230: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ba230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba234: 0x3462c000  ori         $v0, $v1, 0xC000
    ctx->pc = 0x1ba234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1ba238: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1BA238u;
    SET_GPR_U32(ctx, 31, 0x1BA240u);
    ctx->pc = 0x1BA23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA238u;
    // 0x1ba23c: 0x2203c  dsll32      $a0, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1BA238u, 0x1BA240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA240u;
label_1ba240:
    // 0x1ba240: 0xc044464  jal         func_111190
    ctx->pc = 0x1BA240u;
    SET_GPR_U32(ctx, 31, 0x1BA248u);
    ctx->pc = 0x1BA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA240u;
    // 0x1ba244: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1BA240u, 0x1BA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA248u;
label_1ba248:
    // 0x1ba248: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ba248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba24c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1ba24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1ba250: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x1ba250u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ba254: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BA254u;
    SET_GPR_U32(ctx, 31, 0x1BA25Cu);
    ctx->pc = 0x1BA258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA254u;
    // 0x1ba258: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BA254u, 0x1BA25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA25Cu;
label_1ba25c:
    // 0x1ba25c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ba25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba260: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1BA260u;
    SET_GPR_U32(ctx, 31, 0x1BA268u);
    ctx->pc = 0x1BA264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA260u;
    // 0x1ba264: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1BA260u, 0x1BA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA268u;
label_1ba268:
    // 0x1ba268: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1ba268u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1ba26c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BA26Cu;
    SET_GPR_U32(ctx, 31, 0x1BA274u);
    ctx->pc = 0x1BA270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA26Cu;
    // 0x1ba270: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BA26Cu, 0x1BA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA274u;
label_1ba274:
    // 0x1ba274: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ba274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba278: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1BA278u;
    SET_GPR_U32(ctx, 31, 0x1BA280u);
    ctx->pc = 0x1BA27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA278u;
    // 0x1ba27c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1BA278u, 0x1BA280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA280u;
label_1ba280:
    // 0x1ba280: 0xc044464  jal         func_111190
    ctx->pc = 0x1BA280u;
    SET_GPR_U32(ctx, 31, 0x1BA288u);
    ctx->pc = 0x1BA284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA280u;
    // 0x1ba284: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1BA280u, 0x1BA288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA288u;
label_1ba288:
    // 0x1ba288: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ba288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba28c: 0xc06d3a0  jal         func_1B4E80
    ctx->pc = 0x1BA28Cu;
    SET_GPR_U32(ctx, 31, 0x1BA294u);
    ctx->pc = 0x1BA290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA28Cu;
    // 0x1ba290: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4E80u, 0x1BA28Cu, 0x1BA294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA294u;
label_1ba294:
    // 0x1ba294: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x1ba294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ba298: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x1ba298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1ba29c: 0xc050678  jal         func_1419E0
    ctx->pc = 0x1BA29Cu;
    SET_GPR_U32(ctx, 31, 0x1BA2A4u);
    ctx->pc = 0x1BA2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA29Cu;
    // 0x1ba2a0: 0x8e640304  lw          $a0, 0x304($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1419E0u, 0x1BA29Cu, 0x1BA2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA2A4u;
label_1ba2a4:
    // 0x1ba2a4: 0xae620304  sw          $v0, 0x304($s3)
    ctx->pc = 0x1ba2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 772), GPR_U32(ctx, 2));
    // 0x1ba2a8: 0x8e620304  lw          $v0, 0x304($s3)
    ctx->pc = 0x1ba2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 772)));
    // 0x1ba2ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA2ACu;
    {
        const bool branch_taken_0x1ba2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba2ac) {
            ctx->pc = 0x1BA2BCu;
            goto label_1ba2bc;
        }
    }
    ctx->pc = 0x1BA2B4u;
    // 0x1ba2b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ba2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba2b8: 0xae620324  sw          $v0, 0x324($s3)
    ctx->pc = 0x1ba2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 804), GPR_U32(ctx, 2));
label_1ba2bc:
    // 0x1ba2bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ba2bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba2c0:
    // 0x1ba2c0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ba2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ba2c4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ba2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ba2c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ba2c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ba2cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ba2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ba2d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ba2d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ba2d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ba2d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba2d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ba2d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2DCu;
        // 0x1ba2e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA2E4u;
    // 0x1ba2e4: 0x0  nop
    ctx->pc = 0x1ba2e4u;
    // NOP
    // 0x1ba2e8: 0x0  nop
    ctx->pc = 0x1ba2e8u;
    // NOP
    // 0x1ba2ec: 0x0  nop
    ctx->pc = 0x1ba2ecu;
    // NOP
    ctx->pc = 0x1ba2f0u;
}
