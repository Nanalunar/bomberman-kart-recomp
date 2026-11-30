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

// Function: sub_0018C2F0
// Address: 0x18c2f0 - 0x18c400
void sub_0018C2F0_0x18c2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C2F0_0x18c2f0");
#endif

    switch (ctx->pc) {
        case 0x18c324u: goto label_18c324;
        case 0x18c338u: goto label_18c338;
        case 0x18c340u: goto label_18c340;
        case 0x18c350u: goto label_18c350;
        case 0x18c364u: goto label_18c364;
        case 0x18c37cu: goto label_18c37c;
        case 0x18c3ccu: goto label_18c3cc;
        case 0x18c3dcu: goto label_18c3dc;
        case 0x18c3e8u: goto label_18c3e8;
        default: break;
    }

    ctx->pc = 0x18c2f0u;

    // 0x18c2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18c2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18c2f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18c2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18c2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18c2fc: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x18c2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x18c300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18c304: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18c304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18c308: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18c308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c30c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18c30cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c310: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18c310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18c314: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18c314u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c318: 0x2484c0f0  addiu       $a0, $a0, -0x3F10
    ctx->pc = 0x18c318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951152));
    // 0x18c31c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18C31Cu;
    SET_GPR_U32(ctx, 31, 0x18C324u);
    ctx->pc = 0x18C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C31Cu;
    // 0x18c320: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18C31Cu, 0x18C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C324u;
label_18c324:
    // 0x18c324: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c328: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x18C328u;
    {
        const bool branch_taken_0x18c328 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c328) {
            ctx->pc = 0x18C3E8u;
            goto label_18c3e8;
        }
    }
    ctx->pc = 0x18C330u;
    // 0x18c330: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18C330u;
    SET_GPR_U32(ctx, 31, 0x18C338u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18C330u, 0x18C338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C338u;
label_18c338:
    // 0x18c338: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18C338u;
    SET_GPR_U32(ctx, 31, 0x18C340u);
    ctx->pc = 0x18C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C338u;
    // 0x18c33c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18C338u, 0x18C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C340u;
label_18c340:
    // 0x18c340: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x18c340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x18c344: 0xa6110014  sh          $s1, 0x14($s0)
    ctx->pc = 0x18c344u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 17));
    // 0x18c348: 0xc051b50  jal         func_146D40
    ctx->pc = 0x18C348u;
    SET_GPR_U32(ctx, 31, 0x18C350u);
    ctx->pc = 0x18C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C348u;
    // 0x18c34c: 0x86040014  lh          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x18C348u, 0x18C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C350u;
label_18c350:
    // 0x18c350: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x18c350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x18c354: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x18c354u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c358: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x18c358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x18c35c: 0xc060f50  jal         func_183D40
    ctx->pc = 0x18C35Cu;
    SET_GPR_U32(ctx, 31, 0x18C364u);
    ctx->pc = 0x18C360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C35Cu;
    // 0x18c360: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D40u, 0x18C35Cu, 0x18C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C364u;
label_18c364:
    // 0x18c364: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x18c364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x18c368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18c368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c36c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x18c36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x18c370: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18c370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c374: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18C374u;
    {
        const bool branch_taken_0x18c374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C374u;
        // 0x18c378: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c374) {
            ctx->pc = 0x18C3A4u;
            goto label_18c3a4;
        }
    }
    ctx->pc = 0x18C37Cu;
label_18c37c:
    // 0x18c37c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x18c37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18c380: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x18c380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x18c384: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x18c384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c388: 0x2071821  addu        $v1, $s0, $a3
    ctx->pc = 0x18c388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x18c38c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x18c38cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x18c390: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x18c390u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x18c394: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x18c394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x18c398: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x18c398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x18c39c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x18c39cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x18c3a0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x18c3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_18c3a4:
    // 0x18c3a4: 0x0  nop
    ctx->pc = 0x18c3a4u;
    // NOP
    // 0x18c3a8: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x18c3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x18c3ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18c3acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18c3b0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x18c3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x18c3b4: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x18C3B4u;
    {
        const bool branch_taken_0x18c3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C3B4u;
        // 0x18c3b8: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c3b4) {
            ctx->pc = 0x18C37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c37c;
        }
    }
    ctx->pc = 0x18C3BCu;
    // 0x18c3bc: 0xa6020016  sh          $v0, 0x16($s0)
    ctx->pc = 0x18c3bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c3c0: 0x86110014  lh          $s1, 0x14($s0)
    ctx->pc = 0x18c3c0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x18c3c4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18C3C4u;
    SET_GPR_U32(ctx, 31, 0x18C3CCu);
    ctx->pc = 0x18C3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C3C4u;
    // 0x18c3c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18C3C4u, 0x18C3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C3CCu;
label_18c3cc:
    // 0x18c3cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18c3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c3d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18c3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c3d4: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x18C3D4u;
    SET_GPR_U32(ctx, 31, 0x18C3DCu);
    ctx->pc = 0x18C3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C3D4u;
    // 0x18c3d8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x18C3D4u, 0x18C3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C3DCu;
label_18c3dc:
    // 0x18c3dc: 0x86040014  lh          $a0, 0x14($s0)
    ctx->pc = 0x18c3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x18c3e0: 0xc062478  jal         func_1891E0
    ctx->pc = 0x18C3E0u;
    SET_GPR_U32(ctx, 31, 0x18C3E8u);
    ctx->pc = 0x18C3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C3E0u;
    // 0x18c3e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1891E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1891E0u, 0x18C3E0u, 0x18C3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C3E8u;
label_18c3e8:
    // 0x18c3e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18c3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c3ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18c3ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c3f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18c3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x18C3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C3F4u;
        // 0x18c3f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C3FCu;
    // 0x18c3fc: 0x0  nop
    ctx->pc = 0x18c3fcu;
    // NOP
    ctx->pc = 0x18c400u;
}
