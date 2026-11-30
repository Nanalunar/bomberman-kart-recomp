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

// Function: sub_00156200
// Address: 0x156200 - 0x156300
void sub_00156200_0x156200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156200_0x156200");
#endif

    switch (ctx->pc) {
        case 0x156218u: goto label_156218;
        case 0x156224u: goto label_156224;
        case 0x156234u: goto label_156234;
        case 0x15623cu: goto label_15623c;
        case 0x156258u: goto label_156258;
        case 0x156274u: goto label_156274;
        case 0x15628cu: goto label_15628c;
        case 0x156294u: goto label_156294;
        case 0x1562a8u: goto label_1562a8;
        case 0x1562c4u: goto label_1562c4;
        case 0x1562d0u: goto label_1562d0;
        case 0x1562e4u: goto label_1562e4;
        default: break;
    }

    ctx->pc = 0x156200u;

    // 0x156200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x156200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x156204: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x156204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x156208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15620c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15620cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x156210: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x156210u;
    SET_GPR_U32(ctx, 31, 0x156218u);
    ctx->pc = 0x156214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156210u;
    // 0x156214: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x156210u, 0x156218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156218u;
label_156218:
    // 0x156218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15621c: 0xc047600  jal         func_11D800
    ctx->pc = 0x15621Cu;
    SET_GPR_U32(ctx, 31, 0x156224u);
    ctx->pc = 0x156220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15621Cu;
    // 0x156220: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15621Cu, 0x156224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156224u;
label_156224:
    // 0x156224: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156228: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x156228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x15622c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x15622Cu;
    SET_GPR_U32(ctx, 31, 0x156234u);
    ctx->pc = 0x156230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15622Cu;
    // 0x156230: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x15622Cu, 0x156234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156234u;
label_156234:
    // 0x156234: 0xc046650  jal         func_119940
    ctx->pc = 0x156234u;
    SET_GPR_U32(ctx, 31, 0x15623Cu);
    ctx->pc = 0x156238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156234u;
    // 0x156238: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x156234u, 0x15623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15623Cu;
label_15623c:
    // 0x15623c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x15623cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x156240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x156240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x156244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156248: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x156248u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x15624c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x15624cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x156250: 0xc047618  jal         func_11D860
    ctx->pc = 0x156250u;
    SET_GPR_U32(ctx, 31, 0x156258u);
    ctx->pc = 0x156254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156250u;
    // 0x156254: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x156250u, 0x156258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156258u;
label_156258:
    // 0x156258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15625c: 0x3c02013f  lui         $v0, 0x13F
    ctx->pc = 0x15625cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)319 << 16));
    // 0x156260: 0x34430050  ori         $v1, $v0, 0x50
    ctx->pc = 0x156260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)80);
    // 0x156264: 0x3c02027f  lui         $v0, 0x27F
    ctx->pc = 0x156264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)639 << 16));
    // 0x156268: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x156268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x15626c: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x15626Cu;
    SET_GPR_U32(ctx, 31, 0x156274u);
    ctx->pc = 0x156270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15626Cu;
    // 0x156270: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x15626Cu, 0x156274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156274u;
label_156274:
    // 0x156274: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x156274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x156278: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15627c: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x15627cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x156280: 0x260624e4  addiu       $a2, $s0, 0x24E4
    ctx->pc = 0x156280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 9444));
    // 0x156284: 0xc050d50  jal         func_143540
    ctx->pc = 0x156284u;
    SET_GPR_U32(ctx, 31, 0x15628Cu);
    ctx->pc = 0x156288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156284u;
    // 0x156288: 0x260727e4  addiu       $a3, $s0, 0x27E4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 10212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x156284u, 0x15628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15628Cu;
label_15628c:
    // 0x15628c: 0xc046658  jal         func_119960
    ctx->pc = 0x15628Cu;
    SET_GPR_U32(ctx, 31, 0x156294u);
    ctx->pc = 0x156290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15628Cu;
    // 0x156290: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x15628Cu, 0x156294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156294u;
label_156294:
    // 0x156294: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x156294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x156298: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x156298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x15629c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x15629cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1562a0: 0xc04665c  jal         func_119970
    ctx->pc = 0x1562A0u;
    SET_GPR_U32(ctx, 31, 0x1562A8u);
    ctx->pc = 0x1562A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1562A0u;
    // 0x1562a4: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1562A0u, 0x1562A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1562A8u;
label_1562a8:
    // 0x1562a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1562a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1562ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1562acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1562b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1562b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1562b4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1562b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1562b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1562b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1562bc: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x1562BCu;
    SET_GPR_U32(ctx, 31, 0x1562C4u);
    ctx->pc = 0x1562C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1562BCu;
    // 0x1562c0: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x1562BCu, 0x1562C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1562C4u;
label_1562c4:
    // 0x1562c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1562c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1562c8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1562C8u;
    SET_GPR_U32(ctx, 31, 0x1562D0u);
    ctx->pc = 0x1562CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1562C8u;
    // 0x1562cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1562C8u, 0x1562D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1562D0u;
label_1562d0:
    // 0x1562d0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1562d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1562d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1562d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1562d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1562d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1562dc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1562DCu;
    SET_GPR_U32(ctx, 31, 0x1562E4u);
    ctx->pc = 0x1562E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1562DCu;
    // 0x1562e0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1562DCu, 0x1562E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1562E4u;
label_1562e4:
    // 0x1562e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1562e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1562e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1562e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1562ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1562ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1562f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1562f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1562f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1562F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1562F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1562F4u;
        // 0x1562f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1562F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1562FCu;
    // 0x1562fc: 0x0  nop
    ctx->pc = 0x1562fcu;
    // NOP
    ctx->pc = 0x156300u;
}
