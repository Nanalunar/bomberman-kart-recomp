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

// Function: sub_001EF0C0
// Address: 0x1ef0c0 - 0x1ef290
void sub_001EF0C0_0x1ef0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF0C0_0x1ef0c0");
#endif

    switch (ctx->pc) {
        case 0x1ef0f0u: goto label_1ef0f0;
        case 0x1ef10cu: goto label_1ef10c;
        case 0x1ef128u: goto label_1ef128;
        case 0x1ef140u: goto label_1ef140;
        case 0x1ef148u: goto label_1ef148;
        case 0x1ef160u: goto label_1ef160;
        case 0x1ef178u: goto label_1ef178;
        case 0x1ef194u: goto label_1ef194;
        case 0x1ef1b4u: goto label_1ef1b4;
        case 0x1ef1bcu: goto label_1ef1bc;
        case 0x1ef1c4u: goto label_1ef1c4;
        case 0x1ef1e0u: goto label_1ef1e0;
        case 0x1ef1fcu: goto label_1ef1fc;
        case 0x1ef21cu: goto label_1ef21c;
        case 0x1ef23cu: goto label_1ef23c;
        case 0x1ef274u: goto label_1ef274;
        default: break;
    }

    ctx->pc = 0x1ef0c0u;

    // 0x1ef0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ef0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ef0c4: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x1ef0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
    // 0x1ef0c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ef0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ef0cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ef0ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef0d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ef0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ef0d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ef0d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ef0d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ef0d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef0dc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ef0dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ef0e0: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x1ef0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1ef0e4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ef0e4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ef0e8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF0E8u;
    SET_GPR_U32(ctx, 31, 0x1EF0F0u);
    ctx->pc = 0x1EF0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF0E8u;
    // 0x1ef0ec: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF0E8u, 0x1EF0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF0F0u;
label_1ef0f0:
    // 0x1ef0f0: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1ef0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1ef0f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ef0f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef0f8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ef0f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ef0fc: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x1ef0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
    // 0x1ef100: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ef100u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ef104: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF104u;
    SET_GPR_U32(ctx, 31, 0x1EF10Cu);
    ctx->pc = 0x1EF108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF104u;
    // 0x1ef108: 0x26040240  addiu       $a0, $s0, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF104u, 0x1EF10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF10Cu;
label_1ef10c:
    // 0x1ef10c: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x1ef10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
    // 0x1ef110: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ef110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef114: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ef114u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ef118: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1ef118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1ef11c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ef11cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ef120: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF120u;
    SET_GPR_U32(ctx, 31, 0x1EF128u);
    ctx->pc = 0x1EF124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF120u;
    // 0x1ef124: 0x26040250  addiu       $a0, $s0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF120u, 0x1EF128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF128u;
label_1ef128:
    // 0x1ef128: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1ef128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1ef12c: 0x26040260  addiu       $a0, $s0, 0x260
    ctx->pc = 0x1ef12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    // 0x1ef130: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ef130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef134: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ef134u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ef138: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF138u;
    SET_GPR_U32(ctx, 31, 0x1EF140u);
    ctx->pc = 0x1EF13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF138u;
    // 0x1ef13c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF138u, 0x1EF140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF140u;
label_1ef140:
    // 0x1ef140: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1EF140u;
    SET_GPR_U32(ctx, 31, 0x1EF148u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1EF140u, 0x1EF148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF148u;
label_1ef148:
    // 0x1ef148: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef14c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ef14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ef150: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EF150u;
    {
        const bool branch_taken_0x1ef150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef150) {
            ctx->pc = 0x1EF1BCu;
            goto label_1ef1bc;
        }
    }
    ctx->pc = 0x1EF158u;
    // 0x1ef158: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1EF158u;
    SET_GPR_U32(ctx, 31, 0x1EF160u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1EF158u, 0x1EF160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF160u;
label_1ef160:
    // 0x1ef160: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef164: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1ef164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1ef168: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x1ef168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x1ef16c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ef16cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ef170: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1EF170u;
    SET_GPR_U32(ctx, 31, 0x1EF178u);
    ctx->pc = 0x1EF174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF170u;
    // 0x1ef174: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1EF170u, 0x1EF178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF178u;
label_1ef178:
    // 0x1ef178: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ef178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef17c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1ef17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1ef180: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1ef180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1ef184: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ef184u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef188: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ef188u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ef18c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1EF18Cu;
    SET_GPR_U32(ctx, 31, 0x1EF194u);
    ctx->pc = 0x1EF190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF18Cu;
    // 0x1ef190: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1EF18Cu, 0x1EF194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF194u;
label_1ef194:
    // 0x1ef194: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef198: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1ef198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ef19c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1ef19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1ef1a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ef1a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ef1a4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1ef1a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1ef1a8: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1ef1a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1ef1ac: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF1ACu;
    SET_GPR_U32(ctx, 31, 0x1EF1B4u);
    ctx->pc = 0x1EF1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF1ACu;
    // 0x1ef1b0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF1ACu, 0x1EF1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1B4u;
label_1ef1b4:
    // 0x1ef1b4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1EF1B4u;
    {
        const bool branch_taken_0x1ef1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1B4u;
        // 0x1ef1b8: 0x7a030290  lq          $v1, 0x290($s0) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1b4) {
            ctx->pc = 0x1EF220u;
            goto label_1ef220;
        }
    }
    ctx->pc = 0x1EF1BCu;
label_1ef1bc:
    // 0x1ef1bc: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1EF1BCu;
    SET_GPR_U32(ctx, 31, 0x1EF1C4u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1EF1BCu, 0x1EF1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1C4u;
label_1ef1c4:
    // 0x1ef1c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ef1c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef1c8: 0x2402ffe8  addiu       $v0, $zero, -0x18
    ctx->pc = 0x1ef1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967272));
    // 0x1ef1cc: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x1ef1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1ef1d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ef1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef1d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ef1d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ef1d8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1EF1D8u;
    SET_GPR_U32(ctx, 31, 0x1EF1E0u);
    ctx->pc = 0x1EF1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF1D8u;
    // 0x1ef1dc: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1EF1D8u, 0x1EF1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1E0u;
label_1ef1e0:
    // 0x1ef1e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ef1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef1e4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1ef1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1ef1e8: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1ef1e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1ef1ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ef1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef1f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ef1f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ef1f4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1EF1F4u;
    SET_GPR_U32(ctx, 31, 0x1EF1FCu);
    ctx->pc = 0x1EF1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF1F4u;
    // 0x1ef1f8: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1EF1F4u, 0x1EF1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1FCu;
label_1ef1fc:
    // 0x1ef1fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef200: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1ef200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ef204: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1ef204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1ef208: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ef208u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ef20c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1ef20cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1ef210: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1ef210u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1ef214: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF214u;
    SET_GPR_U32(ctx, 31, 0x1EF21Cu);
    ctx->pc = 0x1EF218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF214u;
    // 0x1ef218: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF214u, 0x1EF21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF21Cu;
label_1ef21c:
    // 0x1ef21c: 0x7a030290  lq          $v1, 0x290($s0)
    ctx->pc = 0x1ef21cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 656)));
label_1ef220:
    // 0x1ef220: 0x3c02bdcc  lui         $v0, 0xBDCC
    ctx->pc = 0x1ef220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48588 << 16));
    // 0x1ef224: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ef224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ef228: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1ef228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1ef22c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ef22cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef230: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ef230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef234: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EF234u;
    SET_GPR_U32(ctx, 31, 0x1EF23Cu);
    ctx->pc = 0x1EF238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF234u;
    // 0x1ef238: 0x7e0302b0  sq          $v1, 0x2B0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 688), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EF234u, 0x1EF23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF23Cu;
label_1ef23c:
    // 0x1ef23c: 0xc60002b8  lwc1        $f0, 0x2B8($s0)
    ctx->pc = 0x1ef23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ef240: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1ef240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1ef244: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ef244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ef248: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ef248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ef24c: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x1ef24cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x1ef250: 0x2484f290  addiu       $a0, $a0, -0xD70
    ctx->pc = 0x1ef250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963856));
    // 0x1ef254: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1ef254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1ef258: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ef258u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ef25c: 0xe60002b8  swc1        $f0, 0x2B8($s0)
    ctx->pc = 0x1ef25cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 696), bits); }
    // 0x1ef260: 0xae030220  sw          $v1, 0x220($s0)
    ctx->pc = 0x1ef260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 3));
    // 0x1ef264: 0xae030224  sw          $v1, 0x224($s0)
    ctx->pc = 0x1ef264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 548), GPR_U32(ctx, 3));
    // 0x1ef268: 0xae030228  sw          $v1, 0x228($s0)
    ctx->pc = 0x1ef268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 552), GPR_U32(ctx, 3));
    // 0x1ef26c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EF26Cu;
    SET_GPR_U32(ctx, 31, 0x1EF274u);
    ctx->pc = 0x1EF270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF26Cu;
    // 0x1ef270: 0xae02022c  sw          $v0, 0x22C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EF26Cu, 0x1EF274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF274u;
label_1ef274:
    // 0x1ef274: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ef274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef278: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ef278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ef27c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ef27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef280: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ef280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ef284: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ef284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef288: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF288u;
        // 0x1ef28c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF290u;
}
