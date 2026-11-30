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

// Function: sub_001CB5B0
// Address: 0x1cb5b0 - 0x1cb6c0
void sub_001CB5B0_0x1cb5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB5B0_0x1cb5b0");
#endif

    switch (ctx->pc) {
        case 0x1cb5d4u: goto label_1cb5d4;
        case 0x1cb5e0u: goto label_1cb5e0;
        case 0x1cb608u: goto label_1cb608;
        case 0x1cb618u: goto label_1cb618;
        case 0x1cb628u: goto label_1cb628;
        case 0x1cb638u: goto label_1cb638;
        case 0x1cb648u: goto label_1cb648;
        case 0x1cb650u: goto label_1cb650;
        case 0x1cb66cu: goto label_1cb66c;
        case 0x1cb684u: goto label_1cb684;
        case 0x1cb690u: goto label_1cb690;
        case 0x1cb6a4u: goto label_1cb6a4;
        default: break;
    }

    ctx->pc = 0x1cb5b0u;

    // 0x1cb5b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cb5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cb5b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1cb5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1cb5b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cb5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cb5bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb5c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cb5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb5c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cb5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb5c8: 0x260418c0  addiu       $a0, $s0, 0x18C0
    ctx->pc = 0x1cb5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    // 0x1cb5cc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1CB5CCu;
    SET_GPR_U32(ctx, 31, 0x1CB5D4u);
    ctx->pc = 0x1CB5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB5CCu;
    // 0x1cb5d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1CB5CCu, 0x1CB5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB5D4u;
label_1cb5d4:
    // 0x1cb5d4: 0x26061eec  addiu       $a2, $s0, 0x1EEC
    ctx->pc = 0x1cb5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 7916));
    // 0x1cb5d8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1cb5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb5dc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1cb5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1cb5e0:
    // 0x1cb5e0: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x1cb5e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cb5e4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1cb5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1cb5e8: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x1cb5e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1cb5ec: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x1cb5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb5f0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1cb5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1cb5f4: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x1cb5f4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cb5f8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CB5F8u;
    {
        const bool branch_taken_0x1cb5f8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1CB5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB5F8u;
        // 0x1cb5fc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb5f8) {
            ctx->pc = 0x1CB5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb5e0;
        }
    }
    ctx->pc = 0x1CB600u;
    // 0x1cb600: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB600u;
    SET_GPR_U32(ctx, 31, 0x1CB608u);
    ctx->pc = 0x1CB604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB600u;
    // 0x1cb604: 0x260418c0  addiu       $a0, $s0, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB600u, 0x1CB608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB608u;
label_1cb608:
    // 0x1cb608: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1cb608u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1cb60c: 0x260418c0  addiu       $a0, $s0, 0x18C0
    ctx->pc = 0x1cb60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    // 0x1cb610: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB610u;
    SET_GPR_U32(ctx, 31, 0x1CB618u);
    ctx->pc = 0x1CB614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB610u;
    // 0x1cb614: 0xa7a20032  sh          $v0, 0x32($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB610u, 0x1CB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB618u;
label_1cb618:
    // 0x1cb618: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1cb618u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cb61c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cb61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb620: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1CB620u;
    SET_GPR_U32(ctx, 31, 0x1CB628u);
    ctx->pc = 0x1CB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB620u;
    // 0x1cb624: 0xa7a20034  sh          $v0, 0x34($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1CB620u, 0x1CB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB628u;
label_1cb628:
    // 0x1cb628: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb62c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1cb62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1cb630: 0xc047600  jal         func_11D800
    ctx->pc = 0x1CB630u;
    SET_GPR_U32(ctx, 31, 0x1CB638u);
    ctx->pc = 0x1CB634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB630u;
    // 0x1cb634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1CB630u, 0x1CB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB638u;
label_1cb638:
    // 0x1cb638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb63c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1cb63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1cb640: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1CB640u;
    SET_GPR_U32(ctx, 31, 0x1CB648u);
    ctx->pc = 0x1CB644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB640u;
    // 0x1cb644: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1CB640u, 0x1CB648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB648u;
label_1cb648:
    // 0x1cb648: 0xc046650  jal         func_119940
    ctx->pc = 0x1CB648u;
    SET_GPR_U32(ctx, 31, 0x1CB650u);
    ctx->pc = 0x1CB64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB648u;
    // 0x1cb64c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1CB648u, 0x1CB650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB650u;
label_1cb650:
    // 0x1cb650: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1cb650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cb654: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cb654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb65c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1cb65cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1cb660: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1cb660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cb664: 0xc047618  jal         func_11D860
    ctx->pc = 0x1CB664u;
    SET_GPR_U32(ctx, 31, 0x1CB66Cu);
    ctx->pc = 0x1CB668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB664u;
    // 0x1cb668: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1CB664u, 0x1CB66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB66Cu;
label_1cb66c:
    // 0x1cb66c: 0x260518bc  addiu       $a1, $s0, 0x18BC
    ctx->pc = 0x1cb66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6332));
    // 0x1cb670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb674: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1cb674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb678: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1cb678u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1cb67c: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x1CB67Cu;
    SET_GPR_U32(ctx, 31, 0x1CB684u);
    ctx->pc = 0x1CB680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB67Cu;
    // 0x1cb680: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x1CB67Cu, 0x1CB684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB684u;
label_1cb684:
    // 0x1cb684: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb688: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1CB688u;
    SET_GPR_U32(ctx, 31, 0x1CB690u);
    ctx->pc = 0x1CB68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB688u;
    // 0x1cb68c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1CB688u, 0x1CB690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB690u;
label_1cb690:
    // 0x1cb690: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1cb690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1cb694: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb698: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1cb698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb69c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1CB69Cu;
    SET_GPR_U32(ctx, 31, 0x1CB6A4u);
    ctx->pc = 0x1CB6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB69Cu;
    // 0x1cb6a0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1CB69Cu, 0x1CB6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6A4u;
label_1cb6a4:
    // 0x1cb6a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cb6a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1cb6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb6ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cb6acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb6b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB6B4u;
        // 0x1cb6b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB6BCu;
    // 0x1cb6bc: 0x0  nop
    ctx->pc = 0x1cb6bcu;
    // NOP
    ctx->pc = 0x1cb6c0u;
}
