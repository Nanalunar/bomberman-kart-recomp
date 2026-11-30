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

// Function: sub_0017F1C0
// Address: 0x17f1c0 - 0x17f2c0
void sub_0017F1C0_0x17f1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F1C0_0x17f1c0");
#endif

    switch (ctx->pc) {
        case 0x17f1fcu: goto label_17f1fc;
        case 0x17f230u: goto label_17f230;
        case 0x17f244u: goto label_17f244;
        case 0x17f270u: goto label_17f270;
        case 0x17f27cu: goto label_17f27c;
        case 0x17f288u: goto label_17f288;
        case 0x17f298u: goto label_17f298;
        case 0x17f2a4u: goto label_17f2a4;
        default: break;
    }

    ctx->pc = 0x17f1c0u;

    // 0x17f1c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x17f1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x17f1c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17f1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17f1c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17f1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17f1cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17f1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17f1d0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17f1d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f1d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17f1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17f1d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17f1d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f1dc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17f1dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17f1e0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x17f1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f1e4: 0x8f839208  lw          $v1, -0x6DF8($gp)
    ctx->pc = 0x17f1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939144)));
    // 0x17f1e8: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x17F1E8u;
    {
        const bool branch_taken_0x17f1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F1E8u;
        // 0x17f1ec: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f1e8) {
            ctx->pc = 0x17F2A4u;
            goto label_17f2a4;
        }
    }
    ctx->pc = 0x17F1F0u;
    // 0x17f1f0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x17f1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17f1f4: 0xc045d64  jal         func_117590
    ctx->pc = 0x17F1F4u;
    SET_GPR_U32(ctx, 31, 0x17F1FCu);
    ctx->pc = 0x17F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F1F4u;
    // 0x17f1f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x17F1F4u, 0x17F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F1FCu;
label_17f1fc:
    // 0x17f1fc: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x17f1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f200: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f204: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17f204u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f208: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x17f208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x17f20c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x17f20cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x17f210: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x17f210u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x17f214: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x17f214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x17f218: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x17f218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f21c: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x17f21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x17f220: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x17f220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f224: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x17f224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x17f228: 0xc046384  jal         func_118E10
    ctx->pc = 0x17F228u;
    SET_GPR_U32(ctx, 31, 0x17F230u);
    ctx->pc = 0x17F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F228u;
    // 0x17f22c: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17F228u, 0x17F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F230u;
label_17f230:
    // 0x17f230: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x17f230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f234: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x17f234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x17f238: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x17f238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17f23c: 0xc05fb44  jal         func_17ED10
    ctx->pc = 0x17F23Cu;
    SET_GPR_U32(ctx, 31, 0x17F244u);
    ctx->pc = 0x17F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F23Cu;
    // 0x17f240: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ED10u, 0x17F23Cu, 0x17F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F244u;
label_17f244:
    // 0x17f244: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x17F244u;
    {
        const bool branch_taken_0x17f244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f244) {
            ctx->pc = 0x17F2A4u;
            goto label_17f2a4;
        }
    }
    ctx->pc = 0x17F24Cu;
    // 0x17f24c: 0xac400214  sw          $zero, 0x214($v0)
    ctx->pc = 0x17f24cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 532), GPR_U32(ctx, 0));
    // 0x17f250: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x17f250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f254: 0xac440210  sw          $a0, 0x210($v0)
    ctx->pc = 0x17f254u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 528), GPR_U32(ctx, 4));
    // 0x17f258: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17f258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17f25c: 0xa043045d  sb          $v1, 0x45D($v0)
    ctx->pc = 0x17f25cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1117), (uint8_t)GPR_U32(ctx, 3));
    // 0x17f260: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17f260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f264: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17f264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f268: 0xc05fcf0  jal         func_17F3C0
    ctx->pc = 0x17F268u;
    SET_GPR_U32(ctx, 31, 0x17F270u);
    ctx->pc = 0x17F26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F268u;
    // 0x17f26c: 0xa4510458  sh          $s1, 0x458($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 1112), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F3C0u, 0x17F268u, 0x17F270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F270u;
label_17f270:
    // 0x17f270: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17f270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f274: 0xc05fcfc  jal         func_17F3F0
    ctx->pc = 0x17F274u;
    SET_GPR_U32(ctx, 31, 0x17F27Cu);
    ctx->pc = 0x17F278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F274u;
    // 0x17f278: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F3F0u, 0x17F274u, 0x17F27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F27Cu;
label_17f27c:
    // 0x17f27c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x17f27cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x17f280: 0xc05fd08  jal         func_17F420
    ctx->pc = 0x17F280u;
    SET_GPR_U32(ctx, 31, 0x17F288u);
    ctx->pc = 0x17F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F280u;
    // 0x17f284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F420u, 0x17F280u, 0x17F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F288u;
label_17f288:
    // 0x17f288: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f28c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17f28cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f290: 0xc05fd14  jal         func_17F450
    ctx->pc = 0x17F290u;
    SET_GPR_U32(ctx, 31, 0x17F298u);
    ctx->pc = 0x17F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F290u;
    // 0x17f294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F450u, 0x17F290u, 0x17F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F298u;
label_17f298:
    // 0x17f298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17f298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f29c: 0xc05fd20  jal         func_17F480
    ctx->pc = 0x17F29Cu;
    SET_GPR_U32(ctx, 31, 0x17F2A4u);
    ctx->pc = 0x17F2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F29Cu;
    // 0x17f2a0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F480u, 0x17F29Cu, 0x17F2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F2A4u;
label_17f2a4:
    // 0x17f2a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17f2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17f2a8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17f2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17f2ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17f2acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17f2b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17f2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17f2b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17f2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x17F2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F2B8u;
        // 0x17f2bc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F2C0u;
}
