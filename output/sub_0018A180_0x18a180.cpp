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

// Function: sub_0018A180
// Address: 0x18a180 - 0x18a260
void sub_0018A180_0x18a180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A180_0x18a180");
#endif

    switch (ctx->pc) {
        case 0x18a1c0u: goto label_18a1c0;
        case 0x18a1d4u: goto label_18a1d4;
        case 0x18a1dcu: goto label_18a1dc;
        case 0x18a1e8u: goto label_18a1e8;
        case 0x18a1f4u: goto label_18a1f4;
        case 0x18a200u: goto label_18a200;
        case 0x18a20cu: goto label_18a20c;
        default: break;
    }

    ctx->pc = 0x18a180u;

    // 0x18a180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18a180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18a184: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18a184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a188: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18a188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18a18c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x18a18cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18a190: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18a190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18a194: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18a194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18a198: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18a198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18a19c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18a19cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a1a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18a1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18a1a4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18a1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18a1a8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18a1a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18a1ac: 0x2484a0c0  addiu       $a0, $a0, -0x5F40
    ctx->pc = 0x18a1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942912));
    // 0x18a1b0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18a1b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18a1b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18a1b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a1b8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18A1B8u;
    SET_GPR_U32(ctx, 31, 0x18A1C0u);
    ctx->pc = 0x18A1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A1B8u;
    // 0x18a1bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18A1B8u, 0x18A1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1C0u;
label_18a1c0:
    // 0x18a1c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18a1c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a1c4: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x18A1C4u;
    {
        const bool branch_taken_0x18a1c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a1c4) {
            ctx->pc = 0x18A23Cu;
            goto label_18a23c;
        }
    }
    ctx->pc = 0x18A1CCu;
    // 0x18a1cc: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18A1CCu;
    SET_GPR_U32(ctx, 31, 0x18A1D4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18A1CCu, 0x18A1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1D4u;
label_18a1d4:
    // 0x18a1d4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18A1D4u;
    SET_GPR_U32(ctx, 31, 0x18A1DCu);
    ctx->pc = 0x18A1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A1D4u;
    // 0x18a1d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18A1D4u, 0x18A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1DCu;
label_18a1dc:
    // 0x18a1dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18a1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a1e0: 0xc0627e0  jal         func_189F80
    ctx->pc = 0x18A1E0u;
    SET_GPR_U32(ctx, 31, 0x18A1E8u);
    ctx->pc = 0x18A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A1E0u;
    // 0x18a1e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189F80u, 0x18A1E0u, 0x18A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1E8u;
label_18a1e8:
    // 0x18a1e8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18a1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18a1ec: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18A1ECu;
    SET_GPR_U32(ctx, 31, 0x18A1F4u);
    ctx->pc = 0x18A1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A1ECu;
    // 0x18a1f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18A1ECu, 0x18A1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1F4u;
label_18a1f4:
    // 0x18a1f4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x18a1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x18a1f8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18A1F8u;
    SET_GPR_U32(ctx, 31, 0x18A200u);
    ctx->pc = 0x18A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A1F8u;
    // 0x18a1fc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18A1F8u, 0x18A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A200u;
label_18a200:
    // 0x18a200: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x18a200u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x18a204: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18A204u;
    SET_GPR_U32(ctx, 31, 0x18A20Cu);
    ctx->pc = 0x18A208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A204u;
    // 0x18a208: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18A204u, 0x18A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A20Cu;
label_18a20c:
    // 0x18a20c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x18a20cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x18a210: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x18a210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18a214: 0xa223000c  sb          $v1, 0xC($s1)
    ctx->pc = 0x18a214u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a218: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x18a218u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a21c: 0xa223000e  sb          $v1, 0xE($s1)
    ctx->pc = 0x18a21cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a220: 0xa223000f  sb          $v1, 0xF($s1)
    ctx->pc = 0x18a220u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a224: 0xe6340010  swc1        $f20, 0x10($s1)
    ctx->pc = 0x18a224u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x18a228: 0xe6340014  swc1        $f20, 0x14($s1)
    ctx->pc = 0x18a228u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x18a22c: 0x7a430000  lq          $v1, 0x0($s2)
    ctx->pc = 0x18a22cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18a230: 0x7e230020  sq          $v1, 0x20($s1)
    ctx->pc = 0x18a230u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 3));
    // 0x18a234: 0xa6200030  sh          $zero, 0x30($s1)
    ctx->pc = 0x18a234u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x18a238: 0xa6200032  sh          $zero, 0x32($s1)
    ctx->pc = 0x18a238u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 50), (uint16_t)GPR_U32(ctx, 0));
label_18a23c:
    // 0x18a23c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18a23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a240: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18a240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18a244: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18a244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a248: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18a248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a24c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18a24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a250: 0x3e00008  jr          $ra
    ctx->pc = 0x18A250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A250u;
        // 0x18a254: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A258u;
    // 0x18a258: 0x0  nop
    ctx->pc = 0x18a258u;
    // NOP
    // 0x18a25c: 0x0  nop
    ctx->pc = 0x18a25cu;
    // NOP
    ctx->pc = 0x18a260u;
}
