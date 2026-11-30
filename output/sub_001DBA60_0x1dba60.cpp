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

// Function: sub_001DBA60
// Address: 0x1dba60 - 0x1dbcf0
void sub_001DBA60_0x1dba60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBA60_0x1dba60");
#endif

    switch (ctx->pc) {
        case 0x1dbab8u: goto label_1dbab8;
        case 0x1dbac0u: goto label_1dbac0;
        case 0x1dbad8u: goto label_1dbad8;
        case 0x1dbaecu: goto label_1dbaec;
        case 0x1dbb14u: goto label_1dbb14;
        case 0x1dbb1cu: goto label_1dbb1c;
        case 0x1dbb28u: goto label_1dbb28;
        case 0x1dbb40u: goto label_1dbb40;
        case 0x1dbb54u: goto label_1dbb54;
        case 0x1dbb78u: goto label_1dbb78;
        case 0x1dbbf4u: goto label_1dbbf4;
        case 0x1dbc3cu: goto label_1dbc3c;
        case 0x1dbc44u: goto label_1dbc44;
        case 0x1dbc54u: goto label_1dbc54;
        case 0x1dbc6cu: goto label_1dbc6c;
        case 0x1dbc78u: goto label_1dbc78;
        case 0x1dbcb0u: goto label_1dbcb0;
        default: break;
    }

    ctx->pc = 0x1dba60u;

    // 0x1dba60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1dba60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1dba64: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1dba64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1dba68: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1dba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1dba6c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1dba6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1dba70: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1dba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1dba74: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1dba74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1dba78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1dba78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1dba7c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1dba7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba80: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1dba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1dba84: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dba84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1dba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1dba8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1dba8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1dba90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dba90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dba94: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1dba94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1dba98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dba98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba9c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1dba9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1dbaa0: 0x8cbe02ec  lw          $fp, 0x2EC($a1)
    ctx->pc = 0x1dbaa0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dbaa4: 0x8cb702f4  lw          $s7, 0x2F4($a1)
    ctx->pc = 0x1dbaa4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1dbaa8: 0x8cb102f8  lw          $s1, 0x2F8($a1)
    ctx->pc = 0x1dbaa8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1dbaac: 0x8cb202fc  lw          $s2, 0x2FC($a1)
    ctx->pc = 0x1dbaacu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1dbab0: 0x8cb30300  lw          $s3, 0x300($a1)
    ctx->pc = 0x1dbab0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1dbab4: 0x0  nop
    ctx->pc = 0x1dbab4u;
    // NOP
label_1dbab8:
    // 0x1dbab8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBAB8u;
    SET_GPR_U32(ctx, 31, 0x1DBAC0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBAB8u, 0x1DBAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBAC0u;
label_1dbac0:
    // 0x1dbac0: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1dbac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1dbac4: 0x24020136  addiu       $v0, $zero, 0x136
    ctx->pc = 0x1dbac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
    // 0x1dbac8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dbac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbacc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbaccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbad0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBAD0u;
    SET_GPR_U32(ctx, 31, 0x1DBAD8u);
    ctx->pc = 0x1DBAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBAD0u;
    // 0x1dbad4: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBAD0u, 0x1DBAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBAD8u;
label_1dbad8:
    // 0x1dbad8: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1dbad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1dbadc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1dbadcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1dbae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbae4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBAE4u;
    SET_GPR_U32(ctx, 31, 0x1DBAECu);
    ctx->pc = 0x1DBAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBAE4u;
    // 0x1dbae8: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBAE4u, 0x1DBAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBAECu;
label_1dbaec:
    // 0x1dbaec: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x1dbaecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1dbaf0: 0x3d4b021  addu        $s6, $fp, $s4
    ctx->pc = 0x1dbaf0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x1dbaf4: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x1dbaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x1dbaf8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1dbaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbafc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dbafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbb00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbb00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbb04: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1dbb04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1dbb08: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1dbb08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1dbb0c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DBB0Cu;
    SET_GPR_U32(ctx, 31, 0x1DBB14u);
    ctx->pc = 0x1DBB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB0Cu;
    // 0x1dbb10: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DBB0Cu, 0x1DBB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB14u;
label_1dbb14:
    // 0x1dbb14: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1DBB14u;
    {
        const bool branch_taken_0x1dbb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbb14) {
            ctx->pc = 0x1DBB78u;
            goto label_1dbb78;
        }
    }
    ctx->pc = 0x1DBB1Cu;
label_1dbb1c:
    // 0x1dbb1c: 0x0  nop
    ctx->pc = 0x1dbb1cu;
    // NOP
    // 0x1dbb20: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBB20u;
    SET_GPR_U32(ctx, 31, 0x1DBB28u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBB20u, 0x1DBB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB28u;
label_1dbb28:
    // 0x1dbb28: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1dbb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1dbb2c: 0x24020136  addiu       $v0, $zero, 0x136
    ctx->pc = 0x1dbb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
    // 0x1dbb30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dbb30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbb34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbb34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbb38: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBB38u;
    SET_GPR_U32(ctx, 31, 0x1DBB40u);
    ctx->pc = 0x1DBB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB38u;
    // 0x1dbb3c: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBB38u, 0x1DBB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB40u;
label_1dbb40:
    // 0x1dbb40: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1dbb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1dbb44: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1dbb44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1dbb48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbb48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbb4c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBB4Cu;
    SET_GPR_U32(ctx, 31, 0x1DBB54u);
    ctx->pc = 0x1DBB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB4Cu;
    // 0x1dbb50: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBB4Cu, 0x1DBB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB54u;
label_1dbb54:
    // 0x1dbb54: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x1dbb54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1dbb58: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1dbb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbb5c: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x1dbb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x1dbb60: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dbb60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbb64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbb64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbb68: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1dbb68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1dbb6c: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1dbb6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1dbb70: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DBB70u;
    SET_GPR_U32(ctx, 31, 0x1DBB78u);
    ctx->pc = 0x1DBB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB70u;
    // 0x1dbb74: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DBB70u, 0x1DBB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB78u;
label_1dbb78:
    // 0x1dbb78: 0x3c02c28c  lui         $v0, 0xC28C
    ctx->pc = 0x1dbb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49804 << 16));
    // 0x1dbb7c: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x1dbb7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dbb80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbb80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbb84: 0x0  nop
    ctx->pc = 0x1dbb84u;
    // NOP
    // 0x1dbb88: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dbb88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dbb8c: 0x0  nop
    ctx->pc = 0x1dbb8cu;
    // NOP
    // 0x1dbb90: 0x4501ffe2  bc1t        . + 4 + (-0x1E << 2)
    ctx->pc = 0x1DBB90u;
    {
        const bool branch_taken_0x1dbb90 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DBB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB90u;
        // 0x1dbb94: 0x3c02439b  lui         $v0, 0x439B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17307 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbb90) {
            ctx->pc = 0x1DBB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbb1c;
        }
    }
    ctx->pc = 0x1DBB98u;
    // 0x1dbb98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbb98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbb9c: 0x0  nop
    ctx->pc = 0x1dbb9cu;
    // NOP
    // 0x1dbba0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dbba0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dbba4: 0x0  nop
    ctx->pc = 0x1dbba4u;
    // NOP
    // 0x1dbba8: 0x4500ffdc  bc1f        . + 4 + (-0x24 << 2)
    ctx->pc = 0x1DBBA8u;
    {
        const bool branch_taken_0x1dbba8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dbba8) {
            ctx->pc = 0x1DBB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbb1c;
        }
    }
    ctx->pc = 0x1DBBB0u;
    // 0x1dbbb0: 0xc6c10008  lwc1        $f1, 0x8($s6)
    ctx->pc = 0x1dbbb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dbbb4: 0x3c02c4d4  lui         $v0, 0xC4D4
    ctx->pc = 0x1dbbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50388 << 16));
    // 0x1dbbb8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1dbbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1dbbbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbbbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbbc0: 0x0  nop
    ctx->pc = 0x1dbbc0u;
    // NOP
    // 0x1dbbc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dbbc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dbbc8: 0x0  nop
    ctx->pc = 0x1dbbc8u;
    // NOP
    // 0x1dbbcc: 0x4501ffd3  bc1t        . + 4 + (-0x2D << 2)
    ctx->pc = 0x1DBBCCu;
    {
        const bool branch_taken_0x1dbbcc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DBBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBBCCu;
        // 0x1dbbd0: 0x3c0243c8  lui         $v0, 0x43C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbbcc) {
            ctx->pc = 0x1DBB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbb1c;
        }
    }
    ctx->pc = 0x1DBBD4u;
    // 0x1dbbd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbbd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbbd8: 0x0  nop
    ctx->pc = 0x1dbbd8u;
    // NOP
    // 0x1dbbdc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dbbdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dbbe0: 0x0  nop
    ctx->pc = 0x1dbbe0u;
    // NOP
    // 0x1dbbe4: 0x4500ffcd  bc1f        . + 4 + (-0x33 << 2)
    ctx->pc = 0x1DBBE4u;
    {
        const bool branch_taken_0x1dbbe4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dbbe4) {
            ctx->pc = 0x1DBB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbb1c;
        }
    }
    ctx->pc = 0x1DBBECu;
    // 0x1dbbec: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBBECu;
    SET_GPR_U32(ctx, 31, 0x1DBBF4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBBECu, 0x1DBBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBBF4u;
label_1dbbf4:
    // 0x1dbbf4: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x1dbbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1dbbf8: 0x2f52021  addu        $a0, $s7, $s5
    ctx->pc = 0x1dbbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x1dbbfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dbbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbc00: 0x2752821  addu        $a1, $s3, $s5
    ctx->pc = 0x1dbc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x1dbc04: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1dbc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1dbc08: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1dbc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1dbc0c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1dbc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1dbc10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1dbc10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dbc14: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x1dbc14u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dbc18: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x1dbc18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dbc1c: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x1dbc1cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dbc20: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1dbc20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1dbc24: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x1dbc24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dbc28: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x1dbc28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1dbc2c: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x1DBC2Cu;
    {
        const bool branch_taken_0x1dbc2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBC2Cu;
        // 0x1dbc30: 0xa0a30003  sb          $v1, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbc2c) {
            ctx->pc = 0x1DBAB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbab8;
        }
    }
    ctx->pc = 0x1DBC34u;
    // 0x1dbc34: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dbc34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbc38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dbc38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dbc3c:
    // 0x1dbc3c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBC3Cu;
    SET_GPR_U32(ctx, 31, 0x1DBC44u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBC3Cu, 0x1DBC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBC44u;
label_1dbc44:
    // 0x1dbc44: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1dbc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1dbc48: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1dbc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1dbc4c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBC4Cu;
    SET_GPR_U32(ctx, 31, 0x1DBC54u);
    ctx->pc = 0x1DBC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBC4Cu;
    // 0x1dbc50: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBC4Cu, 0x1DBC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBC54u;
label_1dbc54:
    // 0x1dbc54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dbc54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbc58: 0x2509821  addu        $s3, $s2, $s0
    ctx->pc = 0x1dbc58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1dbc5c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1dbc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1dbc60: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dbc60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbc64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DBC64u;
    {
        const bool branch_taken_0x1dbc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBC64u;
        // 0x1dbc68: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbc64) {
            ctx->pc = 0x1DBC88u;
            goto label_1dbc88;
        }
    }
    ctx->pc = 0x1DBC6Cu;
label_1dbc6c:
    // 0x1dbc6c: 0x0  nop
    ctx->pc = 0x1dbc6cu;
    // NOP
    // 0x1dbc70: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBC70u;
    SET_GPR_U32(ctx, 31, 0x1DBC78u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBC70u, 0x1DBC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBC78u;
label_1dbc78:
    // 0x1dbc78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dbc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbc7c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1dbc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1dbc80: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dbc80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbc84: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1dbc84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1dbc88:
    // 0x1dbc88: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1dbc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1dbc8c: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DBC8Cu;
    {
        const bool branch_taken_0x1dbc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbc8c) {
            ctx->pc = 0x1DBC6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbc6c;
        }
    }
    ctx->pc = 0x1DBC94u;
    // 0x1dbc94: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1dbc94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1dbc98: 0x2a820010  slti        $v0, $s4, 0x10
    ctx->pc = 0x1dbc98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1dbc9c: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1DBC9Cu;
    {
        const bool branch_taken_0x1dbc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBC9Cu;
        // 0x1dbca0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbc9c) {
            ctx->pc = 0x1DBC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbc3c;
        }
    }
    ctx->pc = 0x1DBCA4u;
    // 0x1dbca4: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dbca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dbca8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DBCA8u;
    SET_GPR_U32(ctx, 31, 0x1DBCB0u);
    ctx->pc = 0x1DBCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBCA8u;
    // 0x1dbcac: 0x2484bcf0  addiu       $a0, $a0, -0x4310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DBCA8u, 0x1DBCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBCB0u;
label_1dbcb0:
    // 0x1dbcb0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1dbcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dbcb4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1dbcb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1dbcb8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1dbcb8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dbcbc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1dbcbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1dbcc0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1dbcc0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dbcc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dbcc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbcc8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1dbcc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dbccc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1dbcccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dbcd0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1dbcd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dbcd4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1dbcd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dbcd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1dbcd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dbcdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1dbcdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbce0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1dbce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbce4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBCE4u;
        // 0x1dbce8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBCECu;
    // 0x1dbcec: 0x0  nop
    ctx->pc = 0x1dbcecu;
    // NOP
    ctx->pc = 0x1dbcf0u;
}
