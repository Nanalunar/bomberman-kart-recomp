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

// Function: sub_00134360
// Address: 0x134360 - 0x134550
void sub_00134360_0x134360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134360_0x134360");
#endif

    switch (ctx->pc) {
        case 0x134384u: goto label_134384;
        case 0x134398u: goto label_134398;
        case 0x1343b0u: goto label_1343b0;
        case 0x1343b8u: goto label_1343b8;
        case 0x1343c4u: goto label_1343c4;
        case 0x1343d4u: goto label_1343d4;
        case 0x1343e4u: goto label_1343e4;
        case 0x1343f0u: goto label_1343f0;
        case 0x134408u: goto label_134408;
        case 0x134444u: goto label_134444;
        case 0x134484u: goto label_134484;
        case 0x1344acu: goto label_1344ac;
        case 0x1344d0u: goto label_1344d0;
        case 0x1344d8u: goto label_1344d8;
        case 0x1344ecu: goto label_1344ec;
        default: break;
    }

    ctx->pc = 0x134360u;

    // 0x134360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x134360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x134364: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x134364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x134368: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x134368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x13436c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x13436cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x134370: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x134370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134374: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x134374u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x134378: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x134378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13437c: 0xc051b90  jal         func_146E40
    ctx->pc = 0x13437Cu;
    SET_GPR_U32(ctx, 31, 0x134384u);
    ctx->pc = 0x134380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13437Cu;
    // 0x134380: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x13437Cu, 0x134384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134384u;
label_134384:
    // 0x134384: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x134384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134388: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x134388u;
    {
        const bool branch_taken_0x134388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134388u;
        // 0x13438c: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134388) {
            ctx->pc = 0x1343A8u;
            goto label_1343a8;
        }
    }
    ctx->pc = 0x134390u;
    // 0x134390: 0xc051a98  jal         func_146A60
    ctx->pc = 0x134390u;
    SET_GPR_U32(ctx, 31, 0x134398u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x134390u, 0x134398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134398u;
label_134398:
    // 0x134398: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x134398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13439c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13439Cu;
    {
        const bool branch_taken_0x13439c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1343A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13439Cu;
        // 0x1343a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13439c) {
            ctx->pc = 0x1343B0u;
            goto label_1343b0;
        }
    }
    ctx->pc = 0x1343A4u;
    // 0x1343a4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1343a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1343a8:
    // 0x1343a8: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1343A8u;
    {
        const bool branch_taken_0x1343a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1343ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1343A8u;
        // 0x1343ac: 0xae030a5c  sw          $v1, 0xA5C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2652), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1343a8) {
            ctx->pc = 0x134534u;
            goto label_134534;
        }
    }
    ctx->pc = 0x1343B0u;
label_1343b0:
    // 0x1343b0: 0xc04920c  jal         func_124830
    ctx->pc = 0x1343B0u;
    SET_GPR_U32(ctx, 31, 0x1343B8u);
    ctx->pc = 0x1343B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343B0u;
    // 0x1343b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x1343B0u, 0x1343B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343B8u;
label_1343b8:
    // 0x1343b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1343b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1343bc: 0xc0491e8  jal         func_1247A0
    ctx->pc = 0x1343BCu;
    SET_GPR_U32(ctx, 31, 0x1343C4u);
    ctx->pc = 0x1343C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343BCu;
    // 0x1343c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247A0u, 0x1343BCu, 0x1343C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343C4u;
label_1343c4:
    // 0x1343c4: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x1343c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1343c8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1343c8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1343cc: 0xc0491e8  jal         func_1247A0
    ctx->pc = 0x1343CCu;
    SET_GPR_U32(ctx, 31, 0x1343D4u);
    ctx->pc = 0x1343D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343CCu;
    // 0x1343d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247A0u, 0x1343CCu, 0x1343D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343D4u;
label_1343d4:
    // 0x1343d4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1343d4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1343d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1343d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1343dc: 0xc04920c  jal         func_124830
    ctx->pc = 0x1343DCu;
    SET_GPR_U32(ctx, 31, 0x1343E4u);
    ctx->pc = 0x1343E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343DCu;
    // 0x1343e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x1343DCu, 0x1343E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343E4u;
label_1343e4:
    // 0x1343e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1343e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1343e8: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1343E8u;
    SET_GPR_U32(ctx, 31, 0x1343F0u);
    ctx->pc = 0x1343ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343E8u;
    // 0x1343ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1343E8u, 0x1343F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343F0u;
label_1343f0:
    // 0x1343f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1343f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1343f4: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x1343f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1343f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1343f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1343fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1343fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x134400: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x134400u;
    SET_GPR_U32(ctx, 31, 0x134408u);
    ctx->pc = 0x134404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134400u;
    // 0x134404: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x134400u, 0x134408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134408u;
label_134408:
    // 0x134408: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x134408u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13440c: 0x0  nop
    ctx->pc = 0x13440cu;
    // NOP
    // 0x134410: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x134410u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x134414: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x134414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x134418: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x134418u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x13441c: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x13441cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x134420: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x134420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x134424: 0x0  nop
    ctx->pc = 0x134424u;
    // NOP
    // 0x134428: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x134428u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13442c: 0x0  nop
    ctx->pc = 0x13442cu;
    // NOP
    // 0x134430: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x134430u;
    {
        const bool branch_taken_0x134430 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x134434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134430u;
        // 0x134434: 0xe6000b24  swc1        $f0, 0xB24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2852), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x134430) {
            ctx->pc = 0x13443Cu;
            goto label_13443c;
        }
    }
    ctx->pc = 0x134438u;
    // 0x134438: 0xe6010b24  swc1        $f1, 0xB24($s0)
    ctx->pc = 0x134438u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2852), bits); }
label_13443c:
    // 0x13443c: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x13443Cu;
    SET_GPR_U32(ctx, 31, 0x134444u);
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x13443Cu, 0x134444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134444u;
label_134444:
    // 0x134444: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x134444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x134448: 0xc6000b24  lwc1        $f0, 0xB24($s0)
    ctx->pc = 0x134448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13444c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x13444cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x134450: 0x3c023c44  lui         $v0, 0x3C44
    ctx->pc = 0x134450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15428 << 16));
    // 0x134454: 0x34429ba6  ori         $v0, $v0, 0x9BA6
    ctx->pc = 0x134454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x134458: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x134458u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x13445c: 0x0  nop
    ctx->pc = 0x13445cu;
    // NOP
    // 0x134460: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x134460u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134464: 0x0  nop
    ctx->pc = 0x134464u;
    // NOP
    // 0x134468: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x134468u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13446c: 0x0  nop
    ctx->pc = 0x13446cu;
    // NOP
    // 0x134470: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x134470u;
    {
        const bool branch_taken_0x134470 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x134470) {
            ctx->pc = 0x134484u;
            goto label_134484;
        }
    }
    ctx->pc = 0x134478u;
    // 0x134478: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x134478u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x13447c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x13447Cu;
    {
        const bool branch_taken_0x13447c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13447Cu;
        // 0x134480: 0x3c023f99  lui         $v0, 0x3F99 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13447c) {
            ctx->pc = 0x1344B8u;
            goto label_1344b8;
        }
    }
    ctx->pc = 0x134484u;
label_134484:
    // 0x134484: 0x3c023da3  lui         $v0, 0x3DA3
    ctx->pc = 0x134484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15779 << 16));
    // 0x134488: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x134488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x13448c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x13448cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x134490: 0x0  nop
    ctx->pc = 0x134490u;
    // NOP
    // 0x134494: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x134494u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134498: 0x0  nop
    ctx->pc = 0x134498u;
    // NOP
    // 0x13449c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x13449Cu;
    {
        const bool branch_taken_0x13449c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1344A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13449Cu;
        // 0x1344a0: 0x3c023e23  lui         $v0, 0x3E23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15907 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13449c) {
            ctx->pc = 0x1344ACu;
            goto label_1344ac;
        }
    }
    ctx->pc = 0x1344A4u;
    // 0x1344a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1344A4u;
    {
        const bool branch_taken_0x1344a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1344a4) {
            ctx->pc = 0x1344B4u;
            goto label_1344b4;
        }
    }
    ctx->pc = 0x1344ACu;
label_1344ac:
    // 0x1344ac: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1344acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1344b0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1344b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1344b4:
    // 0x1344b4: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x1344b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
label_1344b8:
    // 0x1344b8: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x1344b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1344bc: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1344bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1344c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1344c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1344c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1344c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1344c8: 0xc049200  jal         func_124800
    ctx->pc = 0x1344C8u;
    SET_GPR_U32(ctx, 31, 0x1344D0u);
    ctx->pc = 0x1344CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1344C8u;
    // 0x1344cc: 0x46020541  sub.s       $f21, $f0, $f2 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1344C8u, 0x1344D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1344D0u;
label_1344d0:
    // 0x1344d0: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1344D0u;
    SET_GPR_U32(ctx, 31, 0x1344D8u);
    ctx->pc = 0x1344D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1344D0u;
    // 0x1344d4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1344D0u, 0x1344D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1344D8u;
label_1344d8:
    // 0x1344d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1344d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1344dc: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x1344dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1344e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1344e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1344e4: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1344E4u;
    SET_GPR_U32(ctx, 31, 0x1344ECu);
    ctx->pc = 0x1344E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1344E4u;
    // 0x1344e8: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1344E4u, 0x1344ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1344ECu;
label_1344ec:
    // 0x1344ec: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x1344ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1344f0: 0x3c033e19  lui         $v1, 0x3E19
    ctx->pc = 0x1344f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15897 << 16));
    // 0x1344f4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1344f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1344f8: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1344f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1344fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1344fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134500: 0x0  nop
    ctx->pc = 0x134500u;
    // NOP
    // 0x134504: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x134504u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x134508: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x134508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x13450c: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x13450cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x134510: 0x4601a043  div.s       $f1, $f20, $f1
    ctx->pc = 0x134510u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[1]); }
    // 0x134514: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x134514u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x134518: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x134518u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x13451c: 0xc6020a5c  lwc1        $f2, 0xA5C($s0)
    ctx->pc = 0x13451cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x134520: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x134520u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134524: 0x4602a841  sub.s       $f1, $f21, $f2
    ctx->pc = 0x134524u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x134528: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x134528u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x13452c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x13452cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x134530: 0xe6000a5c  swc1        $f0, 0xA5C($s0)
    ctx->pc = 0x134530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2652), bits); }
label_134534:
    // 0x134534: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x134534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x134538: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x134538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x13453c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x13453cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x134540: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x134540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x134544: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x134544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134548: 0x3e00008  jr          $ra
    ctx->pc = 0x134548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134548u;
        // 0x13454c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134550u;
}
