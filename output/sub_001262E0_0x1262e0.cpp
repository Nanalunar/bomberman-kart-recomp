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

// Function: sub_001262E0
// Address: 0x1262e0 - 0x126380
void sub_001262E0_0x1262e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001262E0_0x1262e0");
#endif

    switch (ctx->pc) {
        case 0x126304u: goto label_126304;
        case 0x12630cu: goto label_12630c;
        case 0x126314u: goto label_126314;
        case 0x12631cu: goto label_12631c;
        case 0x126324u: goto label_126324;
        case 0x12632cu: goto label_12632c;
        case 0x126334u: goto label_126334;
        case 0x12633cu: goto label_12633c;
        case 0x126344u: goto label_126344;
        case 0x12634cu: goto label_12634c;
        default: break;
    }

    ctx->pc = 0x1262e0u;

    // 0x1262e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1262e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1262e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1262e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1262e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1262e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1262ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1262ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1262f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1262f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1262f4: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1262f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1262f8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1262f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1262fc: 0xc0461e0  jal         func_118780
    ctx->pc = 0x1262FCu;
    SET_GPR_U32(ctx, 31, 0x126304u);
    ctx->pc = 0x126300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1262FCu;
    // 0x126300: 0x7c820110  sq          $v0, 0x110($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 272), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x1262FCu, 0x126304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126304u;
label_126304:
    // 0x126304: 0xc046112  jal         func_118448
    ctx->pc = 0x126304u;
    SET_GPR_U32(ctx, 31, 0x12630Cu);
    ctx->pc = 0x126308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126304u;
    // 0x126308: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x126304u, 0x12630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12630Cu;
label_12630c:
    // 0x12630c: 0xc046112  jal         func_118448
    ctx->pc = 0x12630Cu;
    SET_GPR_U32(ctx, 31, 0x126314u);
    ctx->pc = 0x126310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12630Cu;
    // 0x126310: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x12630Cu, 0x126314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126314u;
label_126314:
    // 0x126314: 0xc046112  jal         func_118448
    ctx->pc = 0x126314u;
    SET_GPR_U32(ctx, 31, 0x12631Cu);
    ctx->pc = 0x126318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126314u;
    // 0x126318: 0x260400a0  addiu       $a0, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x126314u, 0x12631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12631Cu;
label_12631c:
    // 0x12631c: 0xc046112  jal         func_118448
    ctx->pc = 0x12631Cu;
    SET_GPR_U32(ctx, 31, 0x126324u);
    ctx->pc = 0x126320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12631Cu;
    // 0x126320: 0x260400b0  addiu       $a0, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x12631Cu, 0x126324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126324u;
label_126324:
    // 0x126324: 0xc046112  jal         func_118448
    ctx->pc = 0x126324u;
    SET_GPR_U32(ctx, 31, 0x12632Cu);
    ctx->pc = 0x126328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126324u;
    // 0x126328: 0x260400c0  addiu       $a0, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x126324u, 0x12632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12632Cu;
label_12632c:
    // 0x12632c: 0xc046112  jal         func_118448
    ctx->pc = 0x12632Cu;
    SET_GPR_U32(ctx, 31, 0x126334u);
    ctx->pc = 0x126330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12632Cu;
    // 0x126330: 0x260400d0  addiu       $a0, $s0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x12632Cu, 0x126334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126334u;
label_126334:
    // 0x126334: 0xc046112  jal         func_118448
    ctx->pc = 0x126334u;
    SET_GPR_U32(ctx, 31, 0x12633Cu);
    ctx->pc = 0x126338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126334u;
    // 0x126338: 0x260400e0  addiu       $a0, $s0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x126334u, 0x12633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12633Cu;
label_12633c:
    // 0x12633c: 0xc046112  jal         func_118448
    ctx->pc = 0x12633Cu;
    SET_GPR_U32(ctx, 31, 0x126344u);
    ctx->pc = 0x126340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12633Cu;
    // 0x126340: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x12633Cu, 0x126344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126344u;
label_126344:
    // 0x126344: 0xc046118  jal         func_118460
    ctx->pc = 0x126344u;
    SET_GPR_U32(ctx, 31, 0x12634Cu);
    ctx->pc = 0x126348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126344u;
    // 0x126348: 0x26040120  addiu       $a0, $s0, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x126344u, 0x12634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12634Cu;
label_12634c:
    // 0x12634c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12634cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x126350: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x126350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x126354: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x126354u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126358: 0xe6140134  swc1        $f20, 0x134($s0)
    ctx->pc = 0x126358u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 308), bits); }
    // 0x12635c: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x12635cu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x126360: 0xe6000138  swc1        $f0, 0x138($s0)
    ctx->pc = 0x126360u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 312), bits); }
    // 0x126364: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x126364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126368: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x126368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12636c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12636cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126370: 0x3e00008  jr          $ra
    ctx->pc = 0x126370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126370u;
        // 0x126374: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126378u;
    // 0x126378: 0x0  nop
    ctx->pc = 0x126378u;
    // NOP
    // 0x12637c: 0x0  nop
    ctx->pc = 0x12637cu;
    // NOP
    ctx->pc = 0x126380u;
}
