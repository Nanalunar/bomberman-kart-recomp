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

// Function: sub_001A5210
// Address: 0x1a5210 - 0x1a52d0
void sub_001A5210_0x1a5210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5210_0x1a5210");
#endif

    switch (ctx->pc) {
        case 0x1a5234u: goto label_1a5234;
        case 0x1a5240u: goto label_1a5240;
        case 0x1a5248u: goto label_1a5248;
        case 0x1a5254u: goto label_1a5254;
        case 0x1a526cu: goto label_1a526c;
        case 0x1a527cu: goto label_1a527c;
        case 0x1a528cu: goto label_1a528c;
        case 0x1a5298u: goto label_1a5298;
        case 0x1a52a8u: goto label_1a52a8;
        case 0x1a52b4u: goto label_1a52b4;
        default: break;
    }

    ctx->pc = 0x1a5210u;

    // 0x1a5210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a5210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a5214: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a5214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a5218: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a5218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a521c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a521cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a5220: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a5220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5224: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a5224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a5228: 0x8ca404d4  lw          $a0, 0x4D4($a1)
    ctx->pc = 0x1a5228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1236)));
    // 0x1a522c: 0xc069348  jal         func_1A4D20
    ctx->pc = 0x1A522Cu;
    SET_GPR_U32(ctx, 31, 0x1A5234u);
    ctx->pc = 0x1A5230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A522Cu;
    // 0x1a5230: 0x8ca504d8  lw          $a1, 0x4D8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4D20u, 0x1A522Cu, 0x1A5234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5234u;
label_1a5234:
    // 0x1a5234: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a5234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a5238: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A5238u;
    SET_GPR_U32(ctx, 31, 0x1A5240u);
    ctx->pc = 0x1A523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5238u;
    // 0x1a523c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A5238u, 0x1A5240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5240u;
label_1a5240:
    // 0x1a5240: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1A5240u;
    SET_GPR_U32(ctx, 31, 0x1A5248u);
    ctx->pc = 0x1A5244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5240u;
    // 0x1a5244: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1A5240u, 0x1A5248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5248u;
label_1a5248:
    // 0x1a5248: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1a5248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a524c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A524Cu;
    SET_GPR_U32(ctx, 31, 0x1A5254u);
    ctx->pc = 0x1A5250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A524Cu;
    // 0x1a5250: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A524Cu, 0x1A5254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5254u;
label_1a5254:
    // 0x1a5254: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a5254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5258: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a5258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a525c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a525cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a5260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5264: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1A5264u;
    SET_GPR_U32(ctx, 31, 0x1A526Cu);
    ctx->pc = 0x1A5268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5264u;
    // 0x1a5268: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1A5264u, 0x1A526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A526Cu;
label_1a526c:
    // 0x1a526c: 0x8e4504d4  lw          $a1, 0x4D4($s2)
    ctx->pc = 0x1a526cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1236)));
    // 0x1a5270: 0x8e4604d8  lw          $a2, 0x4D8($s2)
    ctx->pc = 0x1a5270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1240)));
    // 0x1a5274: 0xc05f58c  jal         func_17D630
    ctx->pc = 0x1A5274u;
    SET_GPR_U32(ctx, 31, 0x1A527Cu);
    ctx->pc = 0x1A5278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5274u;
    // 0x1a5278: 0x26440100  addiu       $a0, $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D630u, 0x1A5274u, 0x1A527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A527Cu;
label_1a527c:
    // 0x1a527c: 0x8e4504d4  lw          $a1, 0x4D4($s2)
    ctx->pc = 0x1a527cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1236)));
    // 0x1a5280: 0x8e4604d8  lw          $a2, 0x4D8($s2)
    ctx->pc = 0x1a5280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1240)));
    // 0x1a5284: 0xc05f5f0  jal         func_17D7C0
    ctx->pc = 0x1A5284u;
    SET_GPR_U32(ctx, 31, 0x1A528Cu);
    ctx->pc = 0x1A5288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5284u;
    // 0x1a5288: 0x26440300  addiu       $a0, $s2, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D7C0u, 0x1A5284u, 0x1A528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A528Cu;
label_1a528c:
    // 0x1a528c: 0x8e5004a8  lw          $s0, 0x4A8($s2)
    ctx->pc = 0x1a528cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1192)));
    // 0x1a5290: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1A5290u;
    SET_GPR_U32(ctx, 31, 0x1A5298u);
    ctx->pc = 0x1A5294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5290u;
    // 0x1a5294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1A5290u, 0x1A5298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5298u;
label_1a5298:
    // 0x1a5298: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a5298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a529c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a529cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a52a0: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x1A52A0u;
    SET_GPR_U32(ctx, 31, 0x1A52A8u);
    ctx->pc = 0x1A52A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A52A0u;
    // 0x1a52a4: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x1A52A0u, 0x1A52A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A52A8u;
label_1a52a8:
    // 0x1a52a8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a52a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a52ac: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A52ACu;
    SET_GPR_U32(ctx, 31, 0x1A52B4u);
    ctx->pc = 0x1A52B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A52ACu;
    // 0x1a52b0: 0x24844fb0  addiu       $a0, $a0, 0x4FB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A52ACu, 0x1A52B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A52B4u;
label_1a52b4:
    // 0x1a52b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a52b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a52b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a52b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a52bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a52bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a52c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a52c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a52c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A52C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A52C4u;
        // 0x1a52c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A52C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A52CCu;
    // 0x1a52cc: 0x0  nop
    ctx->pc = 0x1a52ccu;
    // NOP
    ctx->pc = 0x1a52d0u;
}
