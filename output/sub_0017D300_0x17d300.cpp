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

// Function: sub_0017D300
// Address: 0x17d300 - 0x17d3c0
void sub_0017D300_0x17d300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D300_0x17d300");
#endif

    switch (ctx->pc) {
        case 0x17d324u: goto label_17d324;
        case 0x17d330u: goto label_17d330;
        case 0x17d338u: goto label_17d338;
        case 0x17d344u: goto label_17d344;
        case 0x17d35cu: goto label_17d35c;
        case 0x17d36cu: goto label_17d36c;
        case 0x17d37cu: goto label_17d37c;
        case 0x17d388u: goto label_17d388;
        case 0x17d398u: goto label_17d398;
        case 0x17d3a4u: goto label_17d3a4;
        default: break;
    }

    ctx->pc = 0x17d300u;

    // 0x17d300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17d300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17d304: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17d304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17d308: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d30c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d310: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17d310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d314: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d318: 0x8ca404d8  lw          $a0, 0x4D8($a1)
    ctx->pc = 0x17d318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1240)));
    // 0x17d31c: 0xc05f230  jal         func_17C8C0
    ctx->pc = 0x17D31Cu;
    SET_GPR_U32(ctx, 31, 0x17D324u);
    ctx->pc = 0x17D320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D31Cu;
    // 0x17d320: 0x8ca504dc  lw          $a1, 0x4DC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C8C0u, 0x17D31Cu, 0x17D324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D324u;
label_17d324:
    // 0x17d324: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x17d324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17d328: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17D328u;
    SET_GPR_U32(ctx, 31, 0x17D330u);
    ctx->pc = 0x17D32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D328u;
    // 0x17d32c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17D328u, 0x17D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D330u;
label_17d330:
    // 0x17d330: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17D330u;
    SET_GPR_U32(ctx, 31, 0x17D338u);
    ctx->pc = 0x17D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D330u;
    // 0x17d334: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17D330u, 0x17D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D338u;
label_17d338:
    // 0x17d338: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x17d338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17d33c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17D33Cu;
    SET_GPR_U32(ctx, 31, 0x17D344u);
    ctx->pc = 0x17D340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D33Cu;
    // 0x17d340: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17D33Cu, 0x17D344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D344u;
label_17d344:
    // 0x17d344: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17d344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d348: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17d348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d34c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17d34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d350: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17d350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d354: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17D354u;
    SET_GPR_U32(ctx, 31, 0x17D35Cu);
    ctx->pc = 0x17D358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D354u;
    // 0x17d358: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17D354u, 0x17D35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D35Cu;
label_17d35c:
    // 0x17d35c: 0x8e4504d8  lw          $a1, 0x4D8($s2)
    ctx->pc = 0x17d35cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1240)));
    // 0x17d360: 0x8e4604dc  lw          $a2, 0x4DC($s2)
    ctx->pc = 0x17d360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1244)));
    // 0x17d364: 0xc05f58c  jal         func_17D630
    ctx->pc = 0x17D364u;
    SET_GPR_U32(ctx, 31, 0x17D36Cu);
    ctx->pc = 0x17D368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D364u;
    // 0x17d368: 0x26440100  addiu       $a0, $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D630u, 0x17D364u, 0x17D36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D36Cu;
label_17d36c:
    // 0x17d36c: 0x8e4504d8  lw          $a1, 0x4D8($s2)
    ctx->pc = 0x17d36cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1240)));
    // 0x17d370: 0x8e4604dc  lw          $a2, 0x4DC($s2)
    ctx->pc = 0x17d370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1244)));
    // 0x17d374: 0xc05f5f0  jal         func_17D7C0
    ctx->pc = 0x17D374u;
    SET_GPR_U32(ctx, 31, 0x17D37Cu);
    ctx->pc = 0x17D378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D374u;
    // 0x17d378: 0x26440300  addiu       $a0, $s2, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D7C0u, 0x17D374u, 0x17D37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D37Cu;
label_17d37c:
    // 0x17d37c: 0x8e5004ac  lw          $s0, 0x4AC($s2)
    ctx->pc = 0x17d37cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1196)));
    // 0x17d380: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17D380u;
    SET_GPR_U32(ctx, 31, 0x17D388u);
    ctx->pc = 0x17D384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D380u;
    // 0x17d384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17D380u, 0x17D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D388u;
label_17d388:
    // 0x17d388: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17d388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d38c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17d38cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d390: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17D390u;
    SET_GPR_U32(ctx, 31, 0x17D398u);
    ctx->pc = 0x17D394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D390u;
    // 0x17d394: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17D390u, 0x17D398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D398u;
label_17d398:
    // 0x17d398: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17d398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17d39c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17D39Cu;
    SET_GPR_U32(ctx, 31, 0x17D3A4u);
    ctx->pc = 0x17D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D39Cu;
    // 0x17d3a0: 0x2484cb50  addiu       $a0, $a0, -0x34B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17D39Cu, 0x17D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D3A4u;
label_17d3a4:
    // 0x17d3a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17d3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d3a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d3a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d3ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d3acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d3b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x17D3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D3B4u;
        // 0x17d3b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D3BCu;
    // 0x17d3bc: 0x0  nop
    ctx->pc = 0x17d3bcu;
    // NOP
    ctx->pc = 0x17d3c0u;
}
