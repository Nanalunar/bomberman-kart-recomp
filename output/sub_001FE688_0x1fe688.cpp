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

// Function: sub_001FE688
// Address: 0x1fe688 - 0x1ffcf8
void sub_001FE688_0x1fe688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE688_0x1fe688");
#endif

    switch (ctx->pc) {
        case 0x1fe6c8u: goto label_1fe6c8;
        case 0x1fe6f8u: goto label_1fe6f8;
        case 0x1fe734u: goto label_1fe734;
        case 0x1fe758u: goto label_1fe758;
        case 0x1fe760u: goto label_1fe760;
        case 0x1fe780u: goto label_1fe780;
        case 0x1fe7e0u: goto label_1fe7e0;
        case 0x1fe81cu: goto label_1fe81c;
        case 0x1fe820u: goto label_1fe820;
        case 0x1fe82cu: goto label_1fe82c;
        case 0x1fe830u: goto label_1fe830;
        case 0x1fe850u: goto label_1fe850;
        case 0x1fe870u: goto label_1fe870;
        case 0x1fe8a8u: goto label_1fe8a8;
        case 0x1fe8d8u: goto label_1fe8d8;
        case 0x1fe8e8u: goto label_1fe8e8;
        case 0x1fe928u: goto label_1fe928;
        case 0x1fe930u: goto label_1fe930;
        case 0x1fe938u: goto label_1fe938;
        case 0x1fe968u: goto label_1fe968;
        case 0x1fe970u: goto label_1fe970;
        case 0x1fe978u: goto label_1fe978;
        case 0x1fe9a0u: goto label_1fe9a0;
        case 0x1fe9f8u: goto label_1fe9f8;
        case 0x1fea18u: goto label_1fea18;
        case 0x1fea64u: goto label_1fea64;
        case 0x1fea7cu: goto label_1fea7c;
        case 0x1feaacu: goto label_1feaac;
        case 0x1feac0u: goto label_1feac0;
        case 0x1feae8u: goto label_1feae8;
        case 0x1feb54u: goto label_1feb54;
        case 0x1feb80u: goto label_1feb80;
        case 0x1febb0u: goto label_1febb0;
        case 0x1fec90u: goto label_1fec90;
        case 0x1feca0u: goto label_1feca0;
        case 0x1fecc8u: goto label_1fecc8;
        case 0x1fecf4u: goto label_1fecf4;
        case 0x1fed20u: goto label_1fed20;
        case 0x1fed28u: goto label_1fed28;
        case 0x1fed60u: goto label_1fed60;
        case 0x1fed70u: goto label_1fed70;
        case 0x1fedc0u: goto label_1fedc0;
        case 0x1fee30u: goto label_1fee30;
        case 0x1fee38u: goto label_1fee38;
        case 0x1fee78u: goto label_1fee78;
        case 0x1fee80u: goto label_1fee80;
        case 0x1fee9cu: goto label_1fee9c;
        case 0x1feec0u: goto label_1feec0;
        case 0x1feec8u: goto label_1feec8;
        case 0x1fef48u: goto label_1fef48;
        case 0x1fef90u: goto label_1fef90;
        case 0x1fefccu: goto label_1fefcc;
        case 0x1feff8u: goto label_1feff8;
        case 0x1ff034u: goto label_1ff034;
        case 0x1ff08cu: goto label_1ff08c;
        case 0x1ff0a0u: goto label_1ff0a0;
        case 0x1ff0f4u: goto label_1ff0f4;
        case 0x1ff140u: goto label_1ff140;
        case 0x1ff17cu: goto label_1ff17c;
        case 0x1ff1a8u: goto label_1ff1a8;
        case 0x1ff1e4u: goto label_1ff1e4;
        case 0x1ff220u: goto label_1ff220;
        case 0x1ff25cu: goto label_1ff25c;
        case 0x1ff288u: goto label_1ff288;
        case 0x1ff2c4u: goto label_1ff2c4;
        case 0x1ff300u: goto label_1ff300;
        case 0x1ff318u: goto label_1ff318;
        case 0x1ff364u: goto label_1ff364;
        case 0x1ff3d0u: goto label_1ff3d0;
        case 0x1ff408u: goto label_1ff408;
        case 0x1ff440u: goto label_1ff440;
        case 0x1ff468u: goto label_1ff468;
        case 0x1ff498u: goto label_1ff498;
        case 0x1ff4e4u: goto label_1ff4e4;
        case 0x1ff548u: goto label_1ff548;
        case 0x1ff580u: goto label_1ff580;
        case 0x1ff5b8u: goto label_1ff5b8;
        case 0x1ff5e0u: goto label_1ff5e0;
        case 0x1ff61cu: goto label_1ff61c;
        case 0x1ff66cu: goto label_1ff66c;
        case 0x1ff680u: goto label_1ff680;
        case 0x1ff6c8u: goto label_1ff6c8;
        case 0x1ff708u: goto label_1ff708;
        case 0x1ff740u: goto label_1ff740;
        case 0x1ff768u: goto label_1ff768;
        case 0x1ff7a4u: goto label_1ff7a4;
        case 0x1ff834u: goto label_1ff834;
        case 0x1ff890u: goto label_1ff890;
        case 0x1ff8f0u: goto label_1ff8f0;
        case 0x1ff974u: goto label_1ff974;
        case 0x1ff994u: goto label_1ff994;
        case 0x1ff9e4u: goto label_1ff9e4;
        case 0x1ff9f8u: goto label_1ff9f8;
        case 0x1ffa20u: goto label_1ffa20;
        case 0x1ffa58u: goto label_1ffa58;
        case 0x1ffa80u: goto label_1ffa80;
        case 0x1ffabcu: goto label_1ffabc;
        case 0x1ffad0u: goto label_1ffad0;
        case 0x1ffb08u: goto label_1ffb08;
        case 0x1ffb58u: goto label_1ffb58;
        case 0x1ffba0u: goto label_1ffba0;
        case 0x1ffbd8u: goto label_1ffbd8;
        case 0x1ffc00u: goto label_1ffc00;
        case 0x1ffc38u: goto label_1ffc38;
        case 0x1ffc74u: goto label_1ffc74;
        case 0x1ffca4u: goto label_1ffca4;
        default: break;
    }

    ctx->pc = 0x1fe688u;

    // 0x1fe688: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x1fe688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x1fe68c: 0xffb00240  sd          $s0, 0x240($sp)
    ctx->pc = 0x1fe68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 16));
    // 0x1fe690: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1fe690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe694: 0xffb60270  sd          $s6, 0x270($sp)
    ctx->pc = 0x1fe694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 22));
    // 0x1fe698: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1fe698u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe69c: 0xafa401e4  sw          $a0, 0x1E4($sp)
    ctx->pc = 0x1fe69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 4));
    // 0x1fe6a0: 0xffb10248  sd          $s1, 0x248($sp)
    ctx->pc = 0x1fe6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 584), GPR_U64(ctx, 17));
    // 0x1fe6a4: 0xffb20250  sd          $s2, 0x250($sp)
    ctx->pc = 0x1fe6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 592), GPR_U64(ctx, 18));
    // 0x1fe6a8: 0xffb30258  sd          $s3, 0x258($sp)
    ctx->pc = 0x1fe6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 600), GPR_U64(ctx, 19));
    // 0x1fe6ac: 0xffb40260  sd          $s4, 0x260($sp)
    ctx->pc = 0x1fe6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 20));
    // 0x1fe6b0: 0xffb50268  sd          $s5, 0x268($sp)
    ctx->pc = 0x1fe6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 21));
    // 0x1fe6b4: 0xffb70278  sd          $s7, 0x278($sp)
    ctx->pc = 0x1fe6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 23));
    // 0x1fe6b8: 0xffbe0280  sd          $fp, 0x280($sp)
    ctx->pc = 0x1fe6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 30));
    // 0x1fe6bc: 0xffbf0288  sd          $ra, 0x288($sp)
    ctx->pc = 0x1fe6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 648), GPR_U64(ctx, 31));
    // 0x1fe6c0: 0xc07ed8a  jal         func_1FB628
    ctx->pc = 0x1FE6C0u;
    SET_GPR_U32(ctx, 31, 0x1FE6C8u);
    ctx->pc = 0x1FE6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE6C0u;
    // 0x1fe6c4: 0xafa501e8  sw          $a1, 0x1E8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB628u, 0x1FE6C0u, 0x1FE6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE6C8u;
label_1fe6c8:
    // 0x1fe6c8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1fe6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1fe6cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1fe6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fe6d0: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x1fe6d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1fe6d4: 0xafa201f4  sw          $v0, 0x1F4($sp)
    ctx->pc = 0x1fe6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
    // 0x1fe6d8: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x1fe6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1fe6dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE6DCu;
    {
        const bool branch_taken_0x1fe6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6DCu;
        // 0x1fe6e0: 0xafa001d8  sw          $zero, 0x1D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe6dc) {
            ctx->pc = 0x1FE6F0u;
            goto label_1fe6f0;
        }
    }
    ctx->pc = 0x1FE6E4u;
    // 0x1fe6e4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1fe6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1fe6e8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE6E8u;
    {
        const bool branch_taken_0x1fe6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe6e8) {
            ctx->pc = 0x1FE6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE6E8u;
            // 0x1fe6ec: 0x3063001a  andi        $v1, $v1, 0x1A (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)26);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE70Cu;
            goto label_1fe70c;
        }
    }
    ctx->pc = 0x1FE6F0u;
label_1fe6f0:
    // 0x1fe6f0: 0xc08002a  jal         func_2000A8
    ctx->pc = 0x1FE6F0u;
    SET_GPR_U32(ctx, 31, 0x1FE6F8u);
    ctx->pc = 0x1FE6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE6F0u;
    // 0x1fe6f4: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000A8u, 0x1FE6F0u, 0x1FE6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE6F8u;
label_1fe6f8:
    // 0x1fe6f8: 0x14400573  bnez        $v0, . + 4 + (0x573 << 2)
    ctx->pc = 0x1FE6F8u;
    {
        const bool branch_taken_0x1fe6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6F8u;
        // 0x1fe6fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe6f8) {
            ctx->pc = 0x1FFCC8u;
            goto label_1ffcc8;
        }
    }
    ctx->pc = 0x1FE700u;
    // 0x1fe700: 0x8fa501e8  lw          $a1, 0x1E8($sp)
    ctx->pc = 0x1fe700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1fe704: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x1fe704u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1fe708: 0x3063001a  andi        $v1, $v1, 0x1A
    ctx->pc = 0x1fe708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)26);
label_1fe70c:
    // 0x1fe70c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1fe70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fe710: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FE710u;
    {
        const bool branch_taken_0x1fe710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE710u;
        // 0x1fe714: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe710) {
            ctx->pc = 0x1FE740u;
            goto label_1fe740;
        }
    }
    ctx->pc = 0x1FE718u;
    // 0x1fe718: 0x8fa601e8  lw          $a2, 0x1E8($sp)
    ctx->pc = 0x1fe718u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1fe71c: 0x84c2000e  lh          $v0, 0xE($a2)
    ctx->pc = 0x1fe71cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x1fe720: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FE720u;
    {
        const bool branch_taken_0x1fe720 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1FE724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE720u;
        // 0x1fe724: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe720) {
            ctx->pc = 0x1FE740u;
            goto label_1fe740;
        }
    }
    ctx->pc = 0x1FE728u;
    // 0x1fe728: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1fe728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe72c: 0xc07f956  jal         func_1FE558
    ctx->pc = 0x1FE72Cu;
    SET_GPR_U32(ctx, 31, 0x1FE734u);
    ctx->pc = 0x1FE730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE72Cu;
    // 0x1fe730: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE558u, 0x1FE72Cu, 0x1FE734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE734u;
label_1fe734:
    // 0x1fe734: 0x10000565  b           . + 4 + (0x565 << 2)
    ctx->pc = 0x1FE734u;
    {
        const bool branch_taken_0x1fe734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE734u;
        // 0x1fe738: 0xdfb00240  ld          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe734) {
            ctx->pc = 0x1FFCCCu;
            goto label_1ffccc;
        }
    }
    ctx->pc = 0x1FE73Cu;
    // 0x1fe73c: 0x0  nop
    ctx->pc = 0x1fe73cu;
    // NOP
label_1fe740:
    // 0x1fe740: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1fe740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1fe744: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1fe744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1fe748: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1fe748u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe74c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1fe74cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1fe750: 0xafa001ec  sw          $zero, 0x1EC($sp)
    ctx->pc = 0x1fe750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 0));
    // 0x1fe754: 0x0  nop
    ctx->pc = 0x1fe754u;
    // NOP
label_1fe758:
    // 0x1fe758: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x1fe758u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe75c: 0x24110025  addiu       $s1, $zero, 0x25
    ctx->pc = 0x1fe75cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1fe760:
    // 0x1fe760: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fe760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1fe764: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1fe764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1fe768: 0x8c44d480  lw          $a0, -0x2B80($v0)
    ctx->pc = 0x1fe768u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26D480u));
    // 0x1fe76c: 0x27a501d4  addiu       $a1, $sp, 0x1D4
    ctx->pc = 0x1fe76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x1fe770: 0x8c67d488  lw          $a3, -0x2B78($v1)
    ctx->pc = 0x1fe770u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x26D488u));
    // 0x1fe774: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1fe774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe778: 0xc07f088  jal         func_1FC220
    ctx->pc = 0x1FE778u;
    SET_GPR_U32(ctx, 31, 0x1FE780u);
    ctx->pc = 0x1FE77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE778u;
    // 0x1fe77c: 0x27a801d8  addiu       $t0, $sp, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC220u, 0x1FE778u, 0x1FE780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE780u;
label_1fe780:
    // 0x1fe780: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe784: 0x5a000006  blezl       $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE784u;
    {
        const bool branch_taken_0x1fe784 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1fe784) {
            ctx->pc = 0x1FE788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE784u;
            // 0x1fe788: 0x2558823  subu        $s1, $s2, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE7A0u;
            goto label_1fe7a0;
        }
    }
    ctx->pc = 0x1FE78Cu;
    // 0x1fe78c: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x1fe78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1fe790: 0x1451fff3  bne         $v0, $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1FE790u;
    {
        const bool branch_taken_0x1fe790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1FE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE790u;
        // 0x1fe794: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe790) {
            ctx->pc = 0x1FE760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe760;
        }
    }
    ctx->pc = 0x1FE798u;
    // 0x1fe798: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1fe798u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1fe79c: 0x2558823  subu        $s1, $s2, $s5
    ctx->pc = 0x1fe79cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
label_1fe7a0:
    // 0x1fe7a0: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1FE7A0u;
    {
        const bool branch_taken_0x1fe7a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe7a0) {
            ctx->pc = 0x1FE7FCu;
            goto label_1fe7fc;
        }
    }
    ctx->pc = 0x1FE7A8u;
    // 0x1fe7a8: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x1fe7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x1fe7ac: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1fe7acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1fe7b0: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1fe7b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1fe7b4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1fe7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1fe7b8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1fe7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fe7bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fe7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fe7c0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1fe7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1fe7c4: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1fe7c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1fe7c8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1fe7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1fe7cc: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE7CCu;
    {
        const bool branch_taken_0x1fe7cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7CCu;
        // 0x1fe7d0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe7cc) {
            ctx->pc = 0x1FE7F0u;
            goto label_1fe7f0;
        }
    }
    ctx->pc = 0x1FE7D4u;
    // 0x1fe7d4: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1fe7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1fe7d8: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FE7D8u;
    SET_GPR_U32(ctx, 31, 0x1FE7E0u);
    ctx->pc = 0x1FE7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE7D8u;
    // 0x1fe7dc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FE7D8u, 0x1FE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE7E0u;
label_1fe7e0:
    // 0x1fe7e0: 0x14400534  bnez        $v0, . + 4 + (0x534 << 2)
    ctx->pc = 0x1FE7E0u;
    {
        const bool branch_taken_0x1fe7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7E0u;
        // 0x1fe7e4: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe7e0) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FE7E8u;
    // 0x1fe7e8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1fe7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fe7ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fe7ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fe7f0:
    // 0x1fe7f0: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x1fe7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1fe7f4: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x1fe7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1fe7f8: 0xafa501ec  sw          $a1, 0x1EC($sp)
    ctx->pc = 0x1fe7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 5));
label_1fe7fc:
    // 0x1fe7fc: 0x1a000525  blez        $s0, . + 4 + (0x525 << 2)
    ctx->pc = 0x1FE7FCu;
    {
        const bool branch_taken_0x1fe7fc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1FE800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7FCu;
        // 0x1fe800: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe7fc) {
            ctx->pc = 0x1FFC94u;
            goto label_1ffc94;
        }
    }
    ctx->pc = 0x1FE804u;
    // 0x1fe804: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x1fe804u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fe808: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fe808u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1fe80c: 0xafa00204  sw          $zero, 0x204($sp)
    ctx->pc = 0x1fe80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 0));
    // 0x1fe810: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1fe810u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe814: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x1fe814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x1fe818: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x1fe818u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe81c:
    // 0x1fe81c: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x1fe81cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1fe820:
    // 0x1fe820: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x1fe820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1fe824: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fe824u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1fe828: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x1fe828u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
label_1fe82c:
    // 0x1fe82c: 0x2623ffe0  addiu       $v1, $s1, -0x20
    ctx->pc = 0x1fe82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
label_1fe830:
    // 0x1fe830: 0x2c620059  sltiu       $v0, $v1, 0x59
    ctx->pc = 0x1fe830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)89) ? 1 : 0);
    // 0x1fe834: 0x104001b2  beqz        $v0, . + 4 + (0x1B2 << 2)
    ctx->pc = 0x1FE834u;
    {
        const bool branch_taken_0x1fe834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE834u;
        // 0x1fe838: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe834) {
            ctx->pc = 0x1FEF00u;
            goto label_1fef00;
        }
    }
    ctx->pc = 0x1FE83Cu;
    // 0x1fe83c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1fe83cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1fe840: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe844: 0x8c6358f0  lw          $v1, 0x58F0($v1)
    ctx->pc = 0x1fe844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 22768)));
    // 0x1fe848: 0x600008  jr          $v1
    ctx->pc = 0x1FE848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FE850u: goto label_1fe850;
            case 0x1FE868u: goto label_1fe868;
            case 0x1FE870u: goto label_1fe870;
            case 0x1FE88Cu: goto label_1fe88c;
            case 0x1FE898u: goto label_1fe898;
            case 0x1FE8A8u: goto label_1fe8a8;
            case 0x1FE928u: goto label_1fe928;
            case 0x1FE930u: goto label_1fe930;
            case 0x1FE968u: goto label_1fe968;
            case 0x1FE970u: goto label_1fe970;
            case 0x1FE978u: goto label_1fe978;
            case 0x1FE98Cu: goto label_1fe98c;
            case 0x1FE9A0u: goto label_1fe9a0;
            case 0x1FE9C0u: goto label_1fe9c0;
            case 0x1FE9C4u: goto label_1fe9c4;
            case 0x1FEA18u: goto label_1fea18;
            case 0x1FEBF8u: goto label_1febf8;
            case 0x1FEC58u: goto label_1fec58;
            case 0x1FEC5Cu: goto label_1fec5c;
            case 0x1FECA0u: goto label_1feca0;
            case 0x1FECC8u: goto label_1fecc8;
            case 0x1FED28u: goto label_1fed28;
            case 0x1FED2Cu: goto label_1fed2c;
            case 0x1FED70u: goto label_1fed70;
            case 0x1FED80u: goto label_1fed80;
            case 0x1FEF00u: goto label_1fef00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE848u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FE850u;
label_1fe850:
    // 0x1fe850: 0x83a201d1  lb          $v0, 0x1D1($sp)
    ctx->pc = 0x1fe850u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x1fe854: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x1FE854u;
    {
        const bool branch_taken_0x1fe854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe854) {
            ctx->pc = 0x1FE858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE854u;
            // 0x1fe858: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe820;
        }
    }
    ctx->pc = 0x1FE85Cu;
    // 0x1fe85c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1FE85Cu;
    {
        const bool branch_taken_0x1fe85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE85Cu;
        // 0x1fe860: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe85c) {
            ctx->pc = 0x1FE89Cu;
            goto label_1fe89c;
        }
    }
    ctx->pc = 0x1FE864u;
    // 0x1fe864: 0x0  nop
    ctx->pc = 0x1fe864u;
    // NOP
label_1fe868:
    // 0x1fe868: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1FE868u;
    {
        const bool branch_taken_0x1fe868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE868u;
        // 0x1fe86c: 0x36f70001  ori         $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe868) {
            ctx->pc = 0x1FE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE870u;
label_1fe870:
    // 0x1fe870: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1fe870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe874: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fe874u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fe878: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1fe878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fe87c: 0x441ffe7  bgez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1FE87Cu;
    {
        const bool branch_taken_0x1fe87c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1FE880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE87Cu;
        // 0x1fe880: 0xafa201f0  sw          $v0, 0x1F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe87c) {
            ctx->pc = 0x1FE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE884u;
    // 0x1fe884: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1fe884u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1fe888: 0xafa201f0  sw          $v0, 0x1F0($sp)
    ctx->pc = 0x1fe888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
label_1fe88c:
    // 0x1fe88c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1FE88Cu;
    {
        const bool branch_taken_0x1fe88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE88Cu;
        // 0x1fe890: 0x36f70004  ori         $s7, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe88c) {
            ctx->pc = 0x1FE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE894u;
    // 0x1fe894: 0x0  nop
    ctx->pc = 0x1fe894u;
    // NOP
label_1fe898:
    // 0x1fe898: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x1fe898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1fe89c:
    // 0x1fe89c: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x1fe89cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe8a0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1FE8A0u;
    {
        const bool branch_taken_0x1fe8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8A0u;
        // 0x1fe8a4: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe8a0) {
            ctx->pc = 0x1FE820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe820;
        }
    }
    ctx->pc = 0x1FE8A8u;
label_1fe8a8:
    // 0x1fe8a8: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1fe8a8u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe8ac: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x1fe8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1fe8b0: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE8B0u;
    {
        const bool branch_taken_0x1fe8b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8B0u;
        // 0x1fe8b4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe8b0) {
            ctx->pc = 0x1FE8D8u;
            goto label_1fe8d8;
        }
    }
    ctx->pc = 0x1FE8B8u;
    // 0x1fe8b8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1fe8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe8bc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1fe8bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fe8c0: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x1fe8c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe8c4: 0x2a82ffff  slti        $v0, $s4, -0x1
    ctx->pc = 0x1fe8c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x1fe8c8: 0x1040ffd4  beqz        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1FE8C8u;
    {
        const bool branch_taken_0x1fe8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8C8u;
        // 0x1fe8cc: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe8c8) {
            ctx->pc = 0x1FE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE8D0u;
    // 0x1fe8d0: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1FE8D0u;
    {
        const bool branch_taken_0x1fe8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8D0u;
        // 0x1fe8d4: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe8d0) {
            ctx->pc = 0x1FE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE8D8u;
label_1fe8d8:
    // 0x1fe8d8: 0x2622ffd0  addiu       $v0, $s1, -0x30
    ctx->pc = 0x1fe8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x1fe8dc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1fe8dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1fe8e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FE8E0u;
    {
        const bool branch_taken_0x1fe8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8E0u;
        // 0x1fe8e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe8e0) {
            ctx->pc = 0x1FE910u;
            goto label_1fe910;
        }
    }
    ctx->pc = 0x1FE8E8u;
label_1fe8e8:
    // 0x1fe8e8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1fe8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fe8ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1fe8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1fe8f0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1fe8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1fe8f4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1fe8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1fe8f8: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1fe8f8u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe8fc: 0x2450ffd0  addiu       $s0, $v0, -0x30
    ctx->pc = 0x1fe8fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x1fe900: 0x2622ffd0  addiu       $v0, $s1, -0x30
    ctx->pc = 0x1fe900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x1fe904: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1fe904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1fe908: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1FE908u;
    {
        const bool branch_taken_0x1fe908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE908u;
        // 0x1fe90c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe908) {
            ctx->pc = 0x1FE8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe8e8;
        }
    }
    ctx->pc = 0x1FE910u;
label_1fe910:
    // 0x1fe910: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x1fe910u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe914: 0x2a82ffff  slti        $v0, $s4, -0x1
    ctx->pc = 0x1fe914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x1fe918: 0x5440ffc4  bnel        $v0, $zero, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1FE918u;
    {
        const bool branch_taken_0x1fe918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe918) {
            ctx->pc = 0x1FE91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE918u;
            // 0x1fe91c: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE82Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe82c;
        }
    }
    ctx->pc = 0x1FE920u;
    // 0x1fe920: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1FE920u;
    {
        const bool branch_taken_0x1fe920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE920u;
        // 0x1fe924: 0x2623ffe0  addiu       $v1, $s1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe920) {
            ctx->pc = 0x1FE830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe830;
        }
    }
    ctx->pc = 0x1FE928u;
label_1fe928:
    // 0x1fe928: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1FE928u;
    {
        const bool branch_taken_0x1fe928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE928u;
        // 0x1fe92c: 0x36f70080  ori         $s7, $s7, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe928) {
            ctx->pc = 0x1FE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE930u;
label_1fe930:
    // 0x1fe930: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1fe930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe934: 0x0  nop
    ctx->pc = 0x1fe934u;
    // NOP
label_1fe938:
    // 0x1fe938: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1fe938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fe93c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1fe93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1fe940: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1fe940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1fe944: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1fe944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1fe948: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1fe948u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe94c: 0x2450ffd0  addiu       $s0, $v0, -0x30
    ctx->pc = 0x1fe94cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x1fe950: 0x2622ffd0  addiu       $v0, $s1, -0x30
    ctx->pc = 0x1fe950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x1fe954: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1fe954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1fe958: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1FE958u;
    {
        const bool branch_taken_0x1fe958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE958u;
        // 0x1fe95c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe958) {
            ctx->pc = 0x1FE938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe938;
        }
    }
    ctx->pc = 0x1FE960u;
    // 0x1fe960: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x1FE960u;
    {
        const bool branch_taken_0x1fe960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE960u;
        // 0x1fe964: 0xafb001f0  sw          $s0, 0x1F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe960) {
            ctx->pc = 0x1FE82Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe82c;
        }
    }
    ctx->pc = 0x1FE968u;
label_1fe968:
    // 0x1fe968: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x1FE968u;
    {
        const bool branch_taken_0x1fe968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE968u;
        // 0x1fe96c: 0x36f70008  ori         $s7, $s7, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe968) {
            ctx->pc = 0x1FE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE970u;
label_1fe970:
    // 0x1fe970: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1FE970u;
    {
        const bool branch_taken_0x1fe970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE970u;
        // 0x1fe974: 0x36f70040  ori         $s7, $s7, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe970) {
            ctx->pc = 0x1FE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE978u;
label_1fe978:
    // 0x1fe978: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x1fe978u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe97c: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x1fe97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1fe980: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE980u;
    {
        const bool branch_taken_0x1fe980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE980u;
        // 0x1fe984: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe980) {
            ctx->pc = 0x1FE998u;
            goto label_1fe998;
        }
    }
    ctx->pc = 0x1FE988u;
    // 0x1fe988: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fe988u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1fe98c:
    // 0x1fe98c: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1FE98Cu;
    {
        const bool branch_taken_0x1fe98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE98Cu;
        // 0x1fe990: 0x36f70020  ori         $s7, $s7, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe98c) {
            ctx->pc = 0x1FE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE994u;
    // 0x1fe994: 0x0  nop
    ctx->pc = 0x1fe994u;
    // NOP
label_1fe998:
    // 0x1fe998: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x1FE998u;
    {
        const bool branch_taken_0x1fe998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE998u;
        // 0x1fe99c: 0x36f70010  ori         $s7, $s7, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe998) {
            ctx->pc = 0x1FE820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe820;
        }
    }
    ctx->pc = 0x1FE9A0u;
label_1fe9a0:
    // 0x1fe9a0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1fe9a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe9a4: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fe9a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fe9a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1fe9a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fe9ac: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x1fe9acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1fe9b0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1fe9b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe9b4: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x1FE9B4u;
    {
        const bool branch_taken_0x1fe9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9B4u;
        // 0x1fe9b8: 0xa2a30000  sb          $v1, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9b4) {
            ctx->pc = 0x1FEF10u;
            goto label_1fef10;
        }
    }
    ctx->pc = 0x1FE9BCu;
    // 0x1fe9bc: 0x0  nop
    ctx->pc = 0x1fe9bcu;
    // NOP
label_1fe9c0:
    // 0x1fe9c0: 0x36f70010  ori         $s7, $s7, 0x10
    ctx->pc = 0x1fe9c0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16);
label_1fe9c4:
    // 0x1fe9c4: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1fe9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1fe9c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE9C8u;
    {
        const bool branch_taken_0x1fe9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9C8u;
        // 0x1fe9cc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9c8) {
            ctx->pc = 0x1FE9E0u;
            goto label_1fe9e0;
        }
    }
    ctx->pc = 0x1FE9D0u;
    // 0x1fe9d0: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fe9d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fe9d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FE9D4u;
    {
        const bool branch_taken_0x1fe9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9D4u;
        // 0x1fe9d8: 0xdc500000  ld          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9d4) {
            ctx->pc = 0x1FEA00u;
            goto label_1fea00;
        }
    }
    ctx->pc = 0x1FE9DCu;
    // 0x1fe9dc: 0x0  nop
    ctx->pc = 0x1fe9dcu;
    // NOP
label_1fe9e0:
    // 0x1fe9e0: 0x32e20040  andi        $v0, $s7, 0x40
    ctx->pc = 0x1fe9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
    // 0x1fe9e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE9E4u;
    {
        const bool branch_taken_0x1fe9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9E4u;
        // 0x1fe9e8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9e4) {
            ctx->pc = 0x1FE9F8u;
            goto label_1fe9f8;
        }
    }
    ctx->pc = 0x1FE9ECu;
    // 0x1fe9ec: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fe9ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fe9f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE9F0u;
    {
        const bool branch_taken_0x1fe9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9F0u;
        // 0x1fe9f4: 0x84500000  lh          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9f0) {
            ctx->pc = 0x1FEA00u;
            goto label_1fea00;
        }
    }
    ctx->pc = 0x1FE9F8u;
label_1fe9f8:
    // 0x1fe9f8: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fe9f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fe9fc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1fe9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fea00:
    // 0x1fea00: 0x60100f7  bgez        $s0, . + 4 + (0xF7 << 2)
    ctx->pc = 0x1FEA00u;
    {
        const bool branch_taken_0x1fea00 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1FEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA00u;
        // 0x1fea04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea00) {
            ctx->pc = 0x1FEDE0u;
            goto label_1fede0;
        }
    }
    ctx->pc = 0x1FEA08u;
    // 0x1fea08: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1fea08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1fea0c: 0x10802f  dsubu       $s0, $zero, $s0
    ctx->pc = 0x1fea0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) - GPR_U64(ctx, 16));
    // 0x1fea10: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x1FEA10u;
    {
        const bool branch_taken_0x1fea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA10u;
        // 0x1fea14: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea10) {
            ctx->pc = 0x1FEDE0u;
            goto label_1fede0;
        }
    }
    ctx->pc = 0x1FEA18u;
label_1fea18:
    // 0x1fea18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fea18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fea1c: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEA1Cu;
    {
        const bool branch_taken_0x1fea1c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FEA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA1Cu;
        // 0x1fea20: 0x24020067  addiu       $v0, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea1c) {
            ctx->pc = 0x1FEA30u;
            goto label_1fea30;
        }
    }
    ctx->pc = 0x1FEA24u;
    // 0x1fea24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FEA24u;
    {
        const bool branch_taken_0x1fea24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA24u;
        // 0x1fea28: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea24) {
            ctx->pc = 0x1FEA48u;
            goto label_1fea48;
        }
    }
    ctx->pc = 0x1FEA2Cu;
    // 0x1fea2c: 0x0  nop
    ctx->pc = 0x1fea2cu;
    // NOP
label_1fea30:
    // 0x1fea30: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEA30u;
    {
        const bool branch_taken_0x1fea30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FEA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA30u;
        // 0x1fea34: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea30) {
            ctx->pc = 0x1FEA40u;
            goto label_1fea40;
        }
    }
    ctx->pc = 0x1FEA38u;
    // 0x1fea38: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEA38u;
    {
        const bool branch_taken_0x1fea38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FEA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA38u;
        // 0x1fea3c: 0x32e20008  andi        $v0, $s7, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea38) {
            ctx->pc = 0x1FEA4Cu;
            goto label_1fea4c;
        }
    }
    ctx->pc = 0x1FEA40u;
label_1fea40:
    // 0x1fea40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fea40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fea44: 0x54a00a  movz        $s4, $v0, $s4
    ctx->pc = 0x1fea44u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
label_1fea48:
    // 0x1fea48: 0x32e20008  andi        $v0, $s7, 0x8
    ctx->pc = 0x1fea48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)8);
label_1fea4c:
    // 0x1fea4c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1fea4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fea50: 0xdc420000  ld          $v0, 0x0($v0)
    ctx->pc = 0x1fea50u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fea54: 0xffa201f8  sd          $v0, 0x1F8($sp)
    ctx->pc = 0x1fea54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 504), GPR_U64(ctx, 2));
    // 0x1fea58: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1fea58u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1fea5c: 0xc07f638  jal         func_1FD8E0
    ctx->pc = 0x1FEA5Cu;
    SET_GPR_U32(ctx, 31, 0x1FEA64u);
    ctx->pc = 0x1FEA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEA5Cu;
    // 0x1fea60: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD8E0u, 0x1FEA5Cu, 0x1FEA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA64u;
label_1fea64:
    // 0x1fea64: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1FEA64u;
    {
        const bool branch_taken_0x1fea64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea64) {
            ctx->pc = 0x1FEAA0u;
            goto label_1feaa0;
        }
    }
    ctx->pc = 0x1FEA6Cu;
    // 0x1fea6c: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1fea6cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1fea70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fea70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fea74: 0xc044422  jal         func_111088
    ctx->pc = 0x1FEA74u;
    SET_GPR_U32(ctx, 31, 0x1FEA7Cu);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1FEA74u, 0x1FEA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA7Cu;
label_1fea7c:
    // 0x1fea7c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEA7Cu;
    {
        const bool branch_taken_0x1fea7c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1FEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA7Cu;
        // 0x1fea80: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea7c) {
            ctx->pc = 0x1FEA90u;
            goto label_1fea90;
        }
    }
    ctx->pc = 0x1FEA84u;
    // 0x1fea84: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1fea84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1fea88: 0xa3a201d1  sb          $v0, 0x1D1($sp)
    ctx->pc = 0x1fea88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fea8c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_1fea90:
    // 0x1fea90: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x1fea90u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fea94: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x1FEA94u;
    {
        const bool branch_taken_0x1fea94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA94u;
        // 0x1fea98: 0x24555870  addiu       $s5, $v0, 0x5870 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 22640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea94) {
            ctx->pc = 0x1FEF14u;
            goto label_1fef14;
        }
    }
    ctx->pc = 0x1FEA9Cu;
    // 0x1fea9c: 0x0  nop
    ctx->pc = 0x1fea9cu;
    // NOP
label_1feaa0:
    // 0x1feaa0: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1feaa0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1feaa4: 0xc07f64a  jal         func_1FD928
    ctx->pc = 0x1FEAA4u;
    SET_GPR_U32(ctx, 31, 0x1FEAACu);
    ctx->pc = 0x1FD928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD928u, 0x1FEAA4u, 0x1FEAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEAACu;
label_1feaac:
    // 0x1feaac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEAACu;
    {
        const bool branch_taken_0x1feaac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAACu;
        // 0x1feab0: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feaac) {
            ctx->pc = 0x1FEAC0u;
            goto label_1feac0;
        }
    }
    ctx->pc = 0x1FEAB4u;
    // 0x1feab4: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x1feab4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1feab8: 0x10000116  b           . + 4 + (0x116 << 2)
    ctx->pc = 0x1FEAB8u;
    {
        const bool branch_taken_0x1feab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAB8u;
        // 0x1feabc: 0x24555878  addiu       $s5, $v0, 0x5878 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 22648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feab8) {
            ctx->pc = 0x1FEF14u;
            goto label_1fef14;
        }
    }
    ctx->pc = 0x1FEAC0u;
label_1feac0:
    // 0x1feac0: 0x36f70100  ori         $s7, $s7, 0x100
    ctx->pc = 0x1feac0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)256);
    // 0x1feac4: 0x8fa401e4  lw          $a0, 0x1E4($sp)
    ctx->pc = 0x1feac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1feac8: 0xdfa501f8  ld          $a1, 0x1F8($sp)
    ctx->pc = 0x1feac8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1feacc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1feaccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fead0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1fead0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fead4: 0x27a801d0  addiu       $t0, $sp, 0x1D0
    ctx->pc = 0x1fead4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1fead8: 0x27a901dc  addiu       $t1, $sp, 0x1DC
    ctx->pc = 0x1fead8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 476));
    // 0x1feadc: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1feadcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feae0: 0xc07ff3e  jal         func_1FFCF8
    ctx->pc = 0x1FEAE0u;
    SET_GPR_U32(ctx, 31, 0x1FEAE8u);
    ctx->pc = 0x1FEAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEAE0u;
    // 0x1feae4: 0x27ab01e0  addiu       $t3, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFCF8u, 0x1FEAE0u, 0x1FEAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEAE8u;
label_1feae8:
    // 0x1feae8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1feae8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feaec: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x1feaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1feaf0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEAF0u;
    {
        const bool branch_taken_0x1feaf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAF0u;
        // 0x1feaf4: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feaf0) {
            ctx->pc = 0x1FEB00u;
            goto label_1feb00;
        }
    }
    ctx->pc = 0x1FEAF8u;
    // 0x1feaf8: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1FEAF8u;
    {
        const bool branch_taken_0x1feaf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAF8u;
        // 0x1feafc: 0x8fa701dc  lw          $a3, 0x1DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feaf8) {
            ctx->pc = 0x1FEB30u;
            goto label_1feb30;
        }
    }
    ctx->pc = 0x1FEB00u;
label_1feb00:
    // 0x1feb00: 0x8fa701dc  lw          $a3, 0x1DC($sp)
    ctx->pc = 0x1feb00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1feb04: 0x28e2fffd  slti        $v0, $a3, -0x3
    ctx->pc = 0x1feb04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1feb08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEB08u;
    {
        const bool branch_taken_0x1feb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB08u;
        // 0x1feb0c: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb08) {
            ctx->pc = 0x1FEB20u;
            goto label_1feb20;
        }
    }
    ctx->pc = 0x1FEB10u;
    // 0x1feb10: 0x287102a  slt         $v0, $s4, $a3
    ctx->pc = 0x1feb10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1feb14: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEB14u;
    {
        const bool branch_taken_0x1feb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb14) {
            ctx->pc = 0x1FEB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEB14u;
            // 0x1feb18: 0x24110067  addiu       $s1, $zero, 0x67 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEB30u;
            goto label_1feb30;
        }
    }
    ctx->pc = 0x1FEB1Cu;
    // 0x1feb1c: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x1feb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_1feb20:
    // 0x1feb20: 0x3a240067  xori        $a0, $s1, 0x67
    ctx->pc = 0x1feb20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)103);
    // 0x1feb24: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x1feb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x1feb28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1feb28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feb2c: 0x64880b  movn        $s1, $v1, $a0
    ctx->pc = 0x1feb2cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_1feb30:
    // 0x1feb30: 0x2a220066  slti        $v0, $s1, 0x66
    ctx->pc = 0x1feb30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)102) ? 1 : 0);
    // 0x1feb34: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FEB34u;
    {
        const bool branch_taken_0x1feb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb34) {
            ctx->pc = 0x1FEB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEB34u;
            // 0x1feb38: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEB80u;
            goto label_1feb80;
        }
    }
    ctx->pc = 0x1FEB3Cu;
    // 0x1feb3c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1feb3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1feb40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1feb40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feb44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1feb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feb48: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1feb48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feb4c: 0xc07ffae  jal         func_1FFEB8
    ctx->pc = 0x1FEB4Cu;
    SET_GPR_U32(ctx, 31, 0x1FEB54u);
    ctx->pc = 0x1FEB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEB4Cu;
    // 0x1feb50: 0xafa701dc  sw          $a3, 0x1DC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEB8u, 0x1FEB4Cu, 0x1FEB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEB54u;
label_1feb54:
    // 0x1feb54: 0xafa20200  sw          $v0, 0x200($sp)
    ctx->pc = 0x1feb54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 2));
    // 0x1feb58: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1feb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1feb5c: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1feb5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1feb60: 0x28430002  slti        $v1, $v0, 0x2
    ctx->pc = 0x1feb60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1feb64: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEB64u;
    {
        const bool branch_taken_0x1feb64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB64u;
        // 0x1feb68: 0xc2f021  addu        $fp, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb64) {
            ctx->pc = 0x1FEB78u;
            goto label_1feb78;
        }
    }
    ctx->pc = 0x1FEB6Cu;
    // 0x1feb6c: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1feb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1feb70: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FEB70u;
    {
        const bool branch_taken_0x1feb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB70u;
        // 0x1feb74: 0x83a201d0  lb          $v0, 0x1D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb70) {
            ctx->pc = 0x1FEBE4u;
            goto label_1febe4;
        }
    }
    ctx->pc = 0x1FEB78u;
label_1feb78:
    // 0x1feb78: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1FEB78u;
    {
        const bool branch_taken_0x1feb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB78u;
        // 0x1feb7c: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb78) {
            ctx->pc = 0x1FEBE0u;
            goto label_1febe0;
        }
    }
    ctx->pc = 0x1FEB80u;
label_1feb80:
    // 0x1feb80: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FEB80u;
    {
        const bool branch_taken_0x1feb80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB80u;
        // 0x1feb84: 0x8fa501e0  lw          $a1, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb80) {
            ctx->pc = 0x1FEBB0u;
            goto label_1febb0;
        }
    }
    ctx->pc = 0x1FEB88u;
    // 0x1feb88: 0x18e00015  blez        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FEB88u;
    {
        const bool branch_taken_0x1feb88 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1FEB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB88u;
        // 0x1feb8c: 0x269e0002  addiu       $fp, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb88) {
            ctx->pc = 0x1FEBE0u;
            goto label_1febe0;
        }
    }
    ctx->pc = 0x1FEB90u;
    // 0x1feb90: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEB90u;
    {
        const bool branch_taken_0x1feb90 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB90u;
        // 0x1feb94: 0xe0f02d  daddu       $fp, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb90) {
            ctx->pc = 0x1FEBA4u;
            goto label_1feba4;
        }
    }
    ctx->pc = 0x1FEB98u;
    // 0x1feb98: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1feb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1feb9c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FEB9Cu;
    {
        const bool branch_taken_0x1feb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB9Cu;
        // 0x1feba0: 0x83a201d0  lb          $v0, 0x1D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb9c) {
            ctx->pc = 0x1FEBE4u;
            goto label_1febe4;
        }
    }
    ctx->pc = 0x1FEBA4u;
label_1feba4:
    // 0x1feba4: 0xf41021  addu        $v0, $a3, $s4
    ctx->pc = 0x1feba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 20)));
    // 0x1feba8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FEBA8u;
    {
        const bool branch_taken_0x1feba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBA8u;
        // 0x1febac: 0x245e0001  addiu       $fp, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feba8) {
            ctx->pc = 0x1FEBE0u;
            goto label_1febe0;
        }
    }
    ctx->pc = 0x1FEBB0u;
label_1febb0:
    // 0x1febb0: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x1febb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1febb4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEBB4u;
    {
        const bool branch_taken_0x1febb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBB4u;
        // 0x1febb8: 0x32e20001  andi        $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febb4) {
            ctx->pc = 0x1FEBD0u;
            goto label_1febd0;
        }
    }
    ctx->pc = 0x1FEBBCu;
    // 0x1febbc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FEBBCu;
    {
        const bool branch_taken_0x1febbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBBCu;
        // 0x1febc0: 0xe0f02d  daddu       $fp, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febbc) {
            ctx->pc = 0x1FEBE0u;
            goto label_1febe0;
        }
    }
    ctx->pc = 0x1FEBC4u;
    // 0x1febc4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEBC4u;
    {
        const bool branch_taken_0x1febc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBC4u;
        // 0x1febc8: 0x24fe0001  addiu       $fp, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febc4) {
            ctx->pc = 0x1FEBE0u;
            goto label_1febe0;
        }
    }
    ctx->pc = 0x1FEBCCu;
    // 0x1febcc: 0x0  nop
    ctx->pc = 0x1febccu;
    // NOP
label_1febd0:
    // 0x1febd0: 0x5ce00003  bgtzl       $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEBD0u;
    {
        const bool branch_taken_0x1febd0 = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x1febd0) {
            ctx->pc = 0x1FEBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEBD0u;
            // 0x1febd4: 0x24be0001  addiu       $fp, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEBE0u;
            goto label_1febe0;
        }
    }
    ctx->pc = 0x1FEBD8u;
    // 0x1febd8: 0xa71023  subu        $v0, $a1, $a3
    ctx->pc = 0x1febd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1febdc: 0x245e0002  addiu       $fp, $v0, 0x2
    ctx->pc = 0x1febdcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_1febe0:
    // 0x1febe0: 0x83a201d0  lb          $v0, 0x1D0($sp)
    ctx->pc = 0x1febe0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
label_1febe4:
    // 0x1febe4: 0x104000cb  beqz        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x1FEBE4u;
    {
        const bool branch_taken_0x1febe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBE4u;
        // 0x1febe8: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febe4) {
            ctx->pc = 0x1FEF14u;
            goto label_1fef14;
        }
    }
    ctx->pc = 0x1FEBECu;
    // 0x1febec: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x1FEBECu;
    {
        const bool branch_taken_0x1febec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBECu;
        // 0x1febf0: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febec) {
            ctx->pc = 0x1FEF14u;
            goto label_1fef14;
        }
    }
    ctx->pc = 0x1FEBF4u;
    // 0x1febf4: 0x0  nop
    ctx->pc = 0x1febf4u;
    // NOP
label_1febf8:
    // 0x1febf8: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1febf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1febfc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FEBFCu;
    {
        const bool branch_taken_0x1febfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBFCu;
        // 0x1fec00: 0x32e20040  andi        $v0, $s7, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febfc) {
            ctx->pc = 0x1FEC20u;
            goto label_1fec20;
        }
    }
    ctx->pc = 0x1FEC04u;
    // 0x1fec04: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x1fec04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fec08: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fec08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fec0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1fec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fec10: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x1fec10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1fec14: 0x1000fed0  b           . + 4 + (-0x130 << 2)
    ctx->pc = 0x1FEC14u;
    {
        const bool branch_taken_0x1fec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC14u;
        // 0x1fec18: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec14) {
            ctx->pc = 0x1FE758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe758;
        }
    }
    ctx->pc = 0x1FEC1Cu;
    // 0x1fec1c: 0x0  nop
    ctx->pc = 0x1fec1cu;
    // NOP
label_1fec20:
    // 0x1fec20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEC20u;
    {
        const bool branch_taken_0x1fec20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC20u;
        // 0x1fec24: 0x2c0182d  daddu       $v1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec20) {
            ctx->pc = 0x1FEC40u;
            goto label_1fec40;
        }
    }
    ctx->pc = 0x1FEC28u;
    // 0x1fec28: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fec28u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fec2c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1fec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fec30: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x1fec30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1fec34: 0x1000fec8  b           . + 4 + (-0x138 << 2)
    ctx->pc = 0x1FEC34u;
    {
        const bool branch_taken_0x1fec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC34u;
        // 0x1fec38: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec34) {
            ctx->pc = 0x1FE758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe758;
        }
    }
    ctx->pc = 0x1FEC3Cu;
    // 0x1fec3c: 0x0  nop
    ctx->pc = 0x1fec3cu;
    // NOP
label_1fec40:
    // 0x1fec40: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fec40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fec44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1fec44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fec48: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x1fec48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1fec4c: 0x1000fec2  b           . + 4 + (-0x13E << 2)
    ctx->pc = 0x1FEC4Cu;
    {
        const bool branch_taken_0x1fec4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC4Cu;
        // 0x1fec50: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec4c) {
            ctx->pc = 0x1FE758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe758;
        }
    }
    ctx->pc = 0x1FEC54u;
    // 0x1fec54: 0x0  nop
    ctx->pc = 0x1fec54u;
    // NOP
label_1fec58:
    // 0x1fec58: 0x36f70010  ori         $s7, $s7, 0x10
    ctx->pc = 0x1fec58u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16);
label_1fec5c:
    // 0x1fec5c: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1fec5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1fec60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEC60u;
    {
        const bool branch_taken_0x1fec60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC60u;
        // 0x1fec64: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec60) {
            ctx->pc = 0x1FEC78u;
            goto label_1fec78;
        }
    }
    ctx->pc = 0x1FEC68u;
    // 0x1fec68: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fec68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fec6c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FEC6Cu;
    {
        const bool branch_taken_0x1fec6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC6Cu;
        // 0x1fec70: 0xdc500000  ld          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec6c) {
            ctx->pc = 0x1FEC98u;
            goto label_1fec98;
        }
    }
    ctx->pc = 0x1FEC74u;
    // 0x1fec74: 0x0  nop
    ctx->pc = 0x1fec74u;
    // NOP
label_1fec78:
    // 0x1fec78: 0x32e20040  andi        $v0, $s7, 0x40
    ctx->pc = 0x1fec78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
    // 0x1fec7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEC7Cu;
    {
        const bool branch_taken_0x1fec7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC7Cu;
        // 0x1fec80: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec7c) {
            ctx->pc = 0x1FEC90u;
            goto label_1fec90;
        }
    }
    ctx->pc = 0x1FEC84u;
    // 0x1fec84: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fec84u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fec88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEC88u;
    {
        const bool branch_taken_0x1fec88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC88u;
        // 0x1fec8c: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec88) {
            ctx->pc = 0x1FEC98u;
            goto label_1fec98;
        }
    }
    ctx->pc = 0x1FEC90u;
label_1fec90:
    // 0x1fec90: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fec90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fec94: 0x9c500000  lwu         $s0, 0x0($v0)
    ctx->pc = 0x1fec94u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fec98:
    // 0x1fec98: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1FEC98u;
    {
        const bool branch_taken_0x1fec98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC98u;
        // 0x1fec9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec98) {
            ctx->pc = 0x1FEDDCu;
            goto label_1feddc;
        }
    }
    ctx->pc = 0x1FECA0u;
label_1feca0:
    // 0x1feca0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1feca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1feca4: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x1feca4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feca8: 0x24425880  addiu       $v0, $v0, 0x5880
    ctx->pc = 0x1feca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22656));
    // 0x1fecac: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1fecacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fecb0: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fecb0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fecb4: 0x36f70002  ori         $s7, $s7, 0x2
    ctx->pc = 0x1fecb4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)2);
    // 0x1fecb8: 0xafa2020c  sw          $v0, 0x20C($sp)
    ctx->pc = 0x1fecb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 2));
    // 0x1fecbc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fecbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fecc0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1FECC0u;
    {
        const bool branch_taken_0x1fecc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECC0u;
        // 0x1fecc4: 0x24110078  addiu       $s1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fecc0) {
            ctx->pc = 0x1FEDDCu;
            goto label_1feddc;
        }
    }
    ctx->pc = 0x1FECC8u;
label_1fecc8:
    // 0x1fecc8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1fecc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feccc: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x1fecccu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fecd0: 0x16a00003  bnez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FECD0u;
    {
        const bool branch_taken_0x1fecd0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECD0u;
        // 0x1fecd4: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fecd0) {
            ctx->pc = 0x1FECE0u;
            goto label_1fece0;
        }
    }
    ctx->pc = 0x1FECD8u;
    // 0x1fecd8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1fecdc: 0x24555898  addiu       $s5, $v0, 0x5898
    ctx->pc = 0x1fecdcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 22680));
label_1fece0:
    // 0x1fece0: 0x680000d  bltz        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x1FECE0u;
    {
        const bool branch_taken_0x1fece0 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x1FECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECE0u;
        // 0x1fece4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fece0) {
            ctx->pc = 0x1FED18u;
            goto label_1fed18;
        }
    }
    ctx->pc = 0x1FECE8u;
    // 0x1fece8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1fece8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fecec: 0xc07f096  jal         func_1FC258
    ctx->pc = 0x1FECECu;
    SET_GPR_U32(ctx, 31, 0x1FECF4u);
    ctx->pc = 0x1FECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FECECu;
    // 0x1fecf0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC258u, 0x1FECECu, 0x1FECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FECF4u;
label_1fecf4:
    // 0x1fecf4: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x1FECF4u;
    {
        const bool branch_taken_0x1fecf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECF4u;
        // 0x1fecf8: 0x280f02d  daddu       $fp, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fecf4) {
            ctx->pc = 0x1FEF10u;
            goto label_1fef10;
        }
    }
    ctx->pc = 0x1FECFCu;
    // 0x1fecfc: 0x55f023  subu        $fp, $v0, $s5
    ctx->pc = 0x1fecfcu;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1fed00: 0x29e102a  slt         $v0, $s4, $fp
    ctx->pc = 0x1fed00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1fed04: 0x50400083  beql        $v0, $zero, . + 4 + (0x83 << 2)
    ctx->pc = 0x1FED04u;
    {
        const bool branch_taken_0x1fed04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed04) {
            ctx->pc = 0x1FED08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FED04u;
            // 0x1fed08: 0xa3a001d1  sb          $zero, 0x1D1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEF14u;
            goto label_1fef14;
        }
    }
    ctx->pc = 0x1FED0Cu;
    // 0x1fed0c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1FED0Cu;
    {
        const bool branch_taken_0x1fed0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED0Cu;
        // 0x1fed10: 0x280f02d  daddu       $fp, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed0c) {
            ctx->pc = 0x1FEF10u;
            goto label_1fef10;
        }
    }
    ctx->pc = 0x1FED14u;
    // 0x1fed14: 0x0  nop
    ctx->pc = 0x1fed14u;
    // NOP
label_1fed18:
    // 0x1fed18: 0xc07f7ec  jal         func_1FDFB0
    ctx->pc = 0x1FED18u;
    SET_GPR_U32(ctx, 31, 0x1FED20u);
    ctx->pc = 0x1FED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FED18u;
    // 0x1fed1c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDFB0u, 0x1FED18u, 0x1FED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FED20u;
label_1fed20:
    // 0x1fed20: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1FED20u;
    {
        const bool branch_taken_0x1fed20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED20u;
        // 0x1fed24: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed20) {
            ctx->pc = 0x1FEF10u;
            goto label_1fef10;
        }
    }
    ctx->pc = 0x1FED28u;
label_1fed28:
    // 0x1fed28: 0x36f70010  ori         $s7, $s7, 0x10
    ctx->pc = 0x1fed28u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16);
label_1fed2c:
    // 0x1fed2c: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1fed2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1fed30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FED30u;
    {
        const bool branch_taken_0x1fed30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED30u;
        // 0x1fed34: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed30) {
            ctx->pc = 0x1FED48u;
            goto label_1fed48;
        }
    }
    ctx->pc = 0x1FED38u;
    // 0x1fed38: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fed38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fed3c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FED3Cu;
    {
        const bool branch_taken_0x1fed3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED3Cu;
        // 0x1fed40: 0xdc500000  ld          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed3c) {
            ctx->pc = 0x1FED68u;
            goto label_1fed68;
        }
    }
    ctx->pc = 0x1FED44u;
    // 0x1fed44: 0x0  nop
    ctx->pc = 0x1fed44u;
    // NOP
label_1fed48:
    // 0x1fed48: 0x32e20040  andi        $v0, $s7, 0x40
    ctx->pc = 0x1fed48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
    // 0x1fed4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FED4Cu;
    {
        const bool branch_taken_0x1fed4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED4Cu;
        // 0x1fed50: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed4c) {
            ctx->pc = 0x1FED60u;
            goto label_1fed60;
        }
    }
    ctx->pc = 0x1FED54u;
    // 0x1fed54: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fed54u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fed58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FED58u;
    {
        const bool branch_taken_0x1fed58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED58u;
        // 0x1fed5c: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed58) {
            ctx->pc = 0x1FED68u;
            goto label_1fed68;
        }
    }
    ctx->pc = 0x1FED60u;
label_1fed60:
    // 0x1fed60: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fed60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fed64: 0x9c500000  lwu         $s0, 0x0($v0)
    ctx->pc = 0x1fed64u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fed68:
    // 0x1fed68: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1FED68u;
    {
        const bool branch_taken_0x1fed68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED68u;
        // 0x1fed6c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed68) {
            ctx->pc = 0x1FEDDCu;
            goto label_1feddc;
        }
    }
    ctx->pc = 0x1FED70u;
label_1fed70:
    // 0x1fed70: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fed70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1fed74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FED74u;
    {
        const bool branch_taken_0x1fed74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED74u;
        // 0x1fed78: 0x244258a0  addiu       $v0, $v0, 0x58A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed74) {
            ctx->pc = 0x1FED88u;
            goto label_1fed88;
        }
    }
    ctx->pc = 0x1FED7Cu;
    // 0x1fed7c: 0x0  nop
    ctx->pc = 0x1fed7cu;
    // NOP
label_1fed80:
    // 0x1fed80: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fed80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1fed84: 0x24425880  addiu       $v0, $v0, 0x5880
    ctx->pc = 0x1fed84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22656));
label_1fed88:
    // 0x1fed88: 0xafa2020c  sw          $v0, 0x20C($sp)
    ctx->pc = 0x1fed88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 2));
    // 0x1fed8c: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1fed8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1fed90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FED90u;
    {
        const bool branch_taken_0x1fed90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED90u;
        // 0x1fed94: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed90) {
            ctx->pc = 0x1FEDA8u;
            goto label_1feda8;
        }
    }
    ctx->pc = 0x1FED98u;
    // 0x1fed98: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fed98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fed9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FED9Cu;
    {
        const bool branch_taken_0x1fed9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED9Cu;
        // 0x1feda0: 0xdc500000  ld          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed9c) {
            ctx->pc = 0x1FEDC8u;
            goto label_1fedc8;
        }
    }
    ctx->pc = 0x1FEDA4u;
    // 0x1feda4: 0x0  nop
    ctx->pc = 0x1feda4u;
    // NOP
label_1feda8:
    // 0x1feda8: 0x32e20040  andi        $v0, $s7, 0x40
    ctx->pc = 0x1feda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
    // 0x1fedac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEDACu;
    {
        const bool branch_taken_0x1fedac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDACu;
        // 0x1fedb0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fedac) {
            ctx->pc = 0x1FEDC0u;
            goto label_1fedc0;
        }
    }
    ctx->pc = 0x1FEDB4u;
    // 0x1fedb4: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fedb4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fedb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEDB8u;
    {
        const bool branch_taken_0x1fedb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDB8u;
        // 0x1fedbc: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fedb8) {
            ctx->pc = 0x1FEDC8u;
            goto label_1fedc8;
        }
    }
    ctx->pc = 0x1FEDC0u;
label_1fedc0:
    // 0x1fedc0: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1fedc0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fedc4: 0x9c500000  lwu         $s0, 0x0($v0)
    ctx->pc = 0x1fedc4u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fedc8:
    // 0x1fedc8: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1fedc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1fedcc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEDCCu;
    {
        const bool branch_taken_0x1fedcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDCCu;
        // 0x1fedd0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fedcc) {
            ctx->pc = 0x1FEDDCu;
            goto label_1feddc;
        }
    }
    ctx->pc = 0x1FEDD4u;
    // 0x1fedd4: 0x36e20002  ori         $v0, $s7, 0x2
    ctx->pc = 0x1fedd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)2);
    // 0x1fedd8: 0x50b80b  movn        $s7, $v0, $s0
    ctx->pc = 0x1fedd8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 2));
label_1feddc:
    // 0x1feddc: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x1feddcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
label_1fede0:
    // 0x1fede0: 0x6800003  bltz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEDE0u;
    {
        const bool branch_taken_0x1fede0 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x1FEDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDE0u;
        // 0x1fede4: 0xafb40204  sw          $s4, 0x204($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fede0) {
            ctx->pc = 0x1FEDF0u;
            goto label_1fedf0;
        }
    }
    ctx->pc = 0x1FEDE8u;
    // 0x1fede8: 0x2402ff7f  addiu       $v0, $zero, -0x81
    ctx->pc = 0x1fede8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1fedec: 0x2e2b824  and         $s7, $s7, $v0
    ctx->pc = 0x1fedecu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
label_1fedf0:
    // 0x1fedf0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEDF0u;
    {
        const bool branch_taken_0x1fedf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDF0u;
        // 0x1fedf4: 0x27b501bc  addiu       $s5, $sp, 0x1BC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fedf0) {
            ctx->pc = 0x1FEE04u;
            goto label_1fee04;
        }
    }
    ctx->pc = 0x1FEDF8u;
    // 0x1fedf8: 0x8fa60204  lw          $a2, 0x204($sp)
    ctx->pc = 0x1fedf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1fedfc: 0x10c0003d  beqz        $a2, . + 4 + (0x3D << 2)
    ctx->pc = 0x1FEDFCu;
    {
        const bool branch_taken_0x1fedfc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDFCu;
        // 0x1fee00: 0x3b51023  subu        $v0, $sp, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fedfc) {
            ctx->pc = 0x1FEEF4u;
            goto label_1feef4;
        }
    }
    ctx->pc = 0x1FEE04u;
label_1fee04:
    // 0x1fee04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fee04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fee08: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1FEE08u;
    {
        const bool branch_taken_0x1fee08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FEE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE08u;
        // 0x1fee0c: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee08) {
            ctx->pc = 0x1FEEA4u;
            goto label_1feea4;
        }
    }
    ctx->pc = 0x1FEE10u;
    // 0x1fee10: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FEE10u;
    {
        const bool branch_taken_0x1fee10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE10u;
        // 0x1fee14: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee10) {
            ctx->pc = 0x1FEE38u;
            goto label_1fee38;
        }
    }
    ctx->pc = 0x1FEE18u;
    // 0x1fee18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fee18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fee1c: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1FEE1Cu;
    {
        const bool branch_taken_0x1fee1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FEE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE1Cu;
        // 0x1fee20: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee1c) {
            ctx->pc = 0x1FEEC0u;
            goto label_1feec0;
        }
    }
    ctx->pc = 0x1FEE24u;
    // 0x1fee24: 0x245558b8  addiu       $s5, $v0, 0x58B8
    ctx->pc = 0x1fee24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 22712));
    // 0x1fee28: 0xc07f7ec  jal         func_1FDFB0
    ctx->pc = 0x1FEE28u;
    SET_GPR_U32(ctx, 31, 0x1FEE30u);
    ctx->pc = 0x1FEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEE28u;
    // 0x1fee2c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDFB0u, 0x1FEE28u, 0x1FEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEE30u;
label_1fee30:
    // 0x1fee30: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1FEE30u;
    {
        const bool branch_taken_0x1fee30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE30u;
        // 0x1fee34: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee30) {
            ctx->pc = 0x1FEF14u;
            goto label_1fef14;
        }
    }
    ctx->pc = 0x1FEE38u;
label_1fee38:
    // 0x1fee38: 0x2041024  and         $v0, $s0, $a0
    ctx->pc = 0x1fee38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    // 0x1fee3c: 0x1080fa  dsrl        $s0, $s0, 3
    ctx->pc = 0x1fee3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 3);
    // 0x1fee40: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x1fee40u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
    // 0x1fee44: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1fee44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1fee48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1fee48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fee4c: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FEE4Cu;
    {
        const bool branch_taken_0x1fee4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE4Cu;
        // 0x1fee50: 0xa2a30000  sb          $v1, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee4c) {
            ctx->pc = 0x1FEE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fee38;
        }
    }
    ctx->pc = 0x1FEE54u;
    // 0x1fee54: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1fee54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1fee58: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1FEE58u;
    {
        const bool branch_taken_0x1fee58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE58u;
        // 0x1fee5c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee58) {
            ctx->pc = 0x1FEEF0u;
            goto label_1feef0;
        }
    }
    ctx->pc = 0x1FEE60u;
    // 0x1fee60: 0x50620024  beql        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FEE60u;
    {
        const bool branch_taken_0x1fee60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fee60) {
            ctx->pc = 0x1FEE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEE60u;
            // 0x1fee64: 0x3b51023  subu        $v0, $sp, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEEF4u;
            goto label_1feef4;
        }
    }
    ctx->pc = 0x1FEE68u;
    // 0x1fee68: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1fee68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1fee6c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1FEE6Cu;
    {
        const bool branch_taken_0x1fee6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE6Cu;
        // 0x1fee70: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee6c) {
            ctx->pc = 0x1FEEF0u;
            goto label_1feef0;
        }
    }
    ctx->pc = 0x1FEE74u;
    // 0x1fee74: 0x0  nop
    ctx->pc = 0x1fee74u;
    // NOP
label_1fee78:
    // 0x1fee78: 0xc043f8e  jal         func_10FE38
    ctx->pc = 0x1FEE78u;
    SET_GPR_U32(ctx, 31, 0x1FEE80u);
    ctx->pc = 0x1FEE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEE78u;
    // 0x1fee7c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FE38u, 0x1FEE78u, 0x1FEE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEE80u;
label_1fee80:
    // 0x1fee80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fee80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fee84: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x1fee84u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
    // 0x1fee88: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1fee88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1fee8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1fee8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fee90: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1fee90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fee94: 0xc043e2e  jal         func_10F8B8
    ctx->pc = 0x1FEE94u;
    SET_GPR_U32(ctx, 31, 0x1FEE9Cu);
    ctx->pc = 0x1FEE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEE94u;
    // 0x1fee98: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F8B8u, 0x1FEE94u, 0x1FEE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEE9Cu;
label_1fee9c:
    // 0x1fee9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fee9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feea0: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x1feea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1feea4:
    // 0x1feea4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1FEEA4u;
    {
        const bool branch_taken_0x1feea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEEA4u;
        // 0x1feea8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feea4) {
            ctx->pc = 0x1FEE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fee78;
        }
    }
    ctx->pc = 0x1FEEACu;
    // 0x1feeac: 0x66020030  daddiu      $v0, $s0, 0x30
    ctx->pc = 0x1feeacu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)48);
    // 0x1feeb0: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1feeb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1feeb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1feeb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1feeb8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FEEB8u;
    {
        const bool branch_taken_0x1feeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEEB8u;
        // 0x1feebc: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feeb8) {
            ctx->pc = 0x1FEEF0u;
            goto label_1feef0;
        }
    }
    ctx->pc = 0x1FEEC0u;
label_1feec0:
    // 0x1feec0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1feec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1feec4: 0x0  nop
    ctx->pc = 0x1feec4u;
    // NOP
label_1feec8:
    // 0x1feec8: 0x8fa3020c  lw          $v1, 0x20C($sp)
    ctx->pc = 0x1feec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x1feecc: 0x2041024  and         $v0, $s0, $a0
    ctx->pc = 0x1feeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    // 0x1feed0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1feed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1feed4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1feed4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1feed8: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1feed8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1feedc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1feedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1feee0: 0x10813a  dsrl        $s0, $s0, 4
    ctx->pc = 0x1feee0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 4);
    // 0x1feee4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1feee4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1feee8: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1FEEE8u;
    {
        const bool branch_taken_0x1feee8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEEE8u;
        // 0x1feeec: 0xa2a30000  sb          $v1, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feee8) {
            ctx->pc = 0x1FEEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1feec8;
        }
    }
    ctx->pc = 0x1FEEF0u;
label_1feef0:
    // 0x1feef0: 0x3b51023  subu        $v0, $sp, $s5
    ctx->pc = 0x1feef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
label_1feef4:
    // 0x1feef4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEEF4u;
    {
        const bool branch_taken_0x1feef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEEF4u;
        // 0x1feef8: 0x245e01bc  addiu       $fp, $v0, 0x1BC (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 444));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feef4) {
            ctx->pc = 0x1FEF14u;
            goto label_1fef14;
        }
    }
    ctx->pc = 0x1FEEFCu;
    // 0x1feefc: 0x0  nop
    ctx->pc = 0x1feefcu;
    // NOP
label_1fef00:
    // 0x1fef00: 0x12200363  beqz        $s1, . + 4 + (0x363 << 2)
    ctx->pc = 0x1FEF00u;
    {
        const bool branch_taken_0x1fef00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF00u;
        // 0x1fef04: 0x27b50060  addiu       $s5, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef00) {
            ctx->pc = 0x1FFC90u;
            goto label_1ffc90;
        }
    }
    ctx->pc = 0x1FEF08u;
    // 0x1fef08: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1fef08u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fef0c: 0xa2b10000  sb          $s1, 0x0($s5)
    ctx->pc = 0x1fef0cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 17));
label_1fef10:
    // 0x1fef10: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x1fef10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
label_1fef14:
    // 0x1fef14: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1fef14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1fef18: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1fef18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fef1c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1fef1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fef20: 0x83a301d1  lb          $v1, 0x1D1($sp)
    ctx->pc = 0x1fef20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x1fef24: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x1fef24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1fef28: 0x93a401d1  lbu         $a0, 0x1D1($sp)
    ctx->pc = 0x1fef28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x1fef2c: 0xc2280a  movz        $a1, $a2, $v0
    ctx->pc = 0x1fef2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x1fef30: 0xafbe0208  sw          $fp, 0x208($sp)
    ctx->pc = 0x1fef30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 30));
    // 0x1fef34: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEF34u;
    {
        const bool branch_taken_0x1fef34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF34u;
        // 0x1fef38: 0xafa50208  sw          $a1, 0x208($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef34) {
            ctx->pc = 0x1FEF48u;
            goto label_1fef48;
        }
    }
    ctx->pc = 0x1FEF3Cu;
    // 0x1fef3c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1fef3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1fef40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEF40u;
    {
        const bool branch_taken_0x1fef40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF40u;
        // 0x1fef44: 0xafa50208  sw          $a1, 0x208($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef40) {
            ctx->pc = 0x1FEF58u;
            goto label_1fef58;
        }
    }
    ctx->pc = 0x1FEF48u;
label_1fef48:
    // 0x1fef48: 0x8fa30208  lw          $v1, 0x208($sp)
    ctx->pc = 0x1fef48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1fef4c: 0x32e20002  andi        $v0, $s7, 0x2
    ctx->pc = 0x1fef4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)2);
    // 0x1fef50: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1fef50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fef54: 0xafa30208  sw          $v1, 0x208($sp)
    ctx->pc = 0x1fef54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 3));
label_1fef58:
    // 0x1fef58: 0x32e50084  andi        $a1, $s7, 0x84
    ctx->pc = 0x1fef58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)132);
    // 0x1fef5c: 0x14a0003a  bnez        $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1FEF5Cu;
    {
        const bool branch_taken_0x1fef5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF5Cu;
        // 0x1fef60: 0xafa50210  sw          $a1, 0x210($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef5c) {
            ctx->pc = 0x1FF048u;
            goto label_1ff048;
        }
    }
    ctx->pc = 0x1FEF64u;
    // 0x1fef64: 0x8fa601f0  lw          $a2, 0x1F0($sp)
    ctx->pc = 0x1fef64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1fef68: 0x8fa20208  lw          $v0, 0x208($sp)
    ctx->pc = 0x1fef68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1fef6c: 0xc28023  subu        $s0, $a2, $v0
    ctx->pc = 0x1fef6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1fef70: 0x1a000035  blez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1FEF70u;
    {
        const bool branch_taken_0x1fef70 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1FEF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF70u;
        // 0x1fef74: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef70) {
            ctx->pc = 0x1FF048u;
            goto label_1ff048;
        }
    }
    ctx->pc = 0x1FEF78u;
    // 0x1fef78: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FEF78u;
    {
        const bool branch_taken_0x1fef78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF78u;
        // 0x1fef7c: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef78) {
            ctx->pc = 0x1FEFF8u;
            goto label_1feff8;
        }
    }
    ctx->pc = 0x1FEF80u;
    // 0x1fef80: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1fef80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fef84: 0x24f45850  addiu       $s4, $a3, 0x5850
    ctx->pc = 0x1fef84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 22608));
    // 0x1fef88: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x1fef88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
    // 0x1fef8c: 0x0  nop
    ctx->pc = 0x1fef8cu;
    // NOP
label_1fef90:
    // 0x1fef90: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x1fef90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x1fef94: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1fef94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1fef98: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1fef98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1fef9c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1fef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fefa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fefa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fefa4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1fefa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1fefa8: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1fefa8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1fefac: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1fefacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1fefb0: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FEFB0u;
    {
        const bool branch_taken_0x1fefb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFB0u;
        // 0x1fefb4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fefb0) {
            ctx->pc = 0x1FEFE0u;
            goto label_1fefe0;
        }
    }
    ctx->pc = 0x1FEFB8u;
    // 0x1fefb8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1fefb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1fefbc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1fefbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fefc0: 0x7fa60220  sq          $a2, 0x220($sp)
    ctx->pc = 0x1fefc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 6));
    // 0x1fefc4: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FEFC4u;
    SET_GPR_U32(ctx, 31, 0x1FEFCCu);
    ctx->pc = 0x1FEFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEFC4u;
    // 0x1fefc8: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FEFC4u, 0x1FEFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEFCCu;
label_1fefcc:
    // 0x1fefcc: 0x7ba60220  lq          $a2, 0x220($sp)
    ctx->pc = 0x1fefccu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1fefd0: 0x14400337  bnez        $v0, . + 4 + (0x337 << 2)
    ctx->pc = 0x1FEFD0u;
    {
        const bool branch_taken_0x1fefd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFD0u;
        // 0x1fefd4: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fefd0) {
            ctx->pc = 0x1FFCB0u;
            goto label_1ffcb0;
        }
    }
    ctx->pc = 0x1FEFD8u;
    // 0x1fefd8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1fefd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fefdc: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1fefdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1fefe0:
    // 0x1fefe0: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1fefe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1fefe4: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1fefe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1fefe8: 0x5040ffe9  beql        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1FEFE8u;
    {
        const bool branch_taken_0x1fefe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fefe8) {
            ctx->pc = 0x1FEFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEFE8u;
            // 0x1fefec: 0xae660004  sw          $a2, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEF90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fef90;
        }
    }
    ctx->pc = 0x1FEFF0u;
    // 0x1feff0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FEFF0u;
    {
        const bool branch_taken_0x1feff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFF0u;
        // 0x1feff4: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feff0) {
            ctx->pc = 0x1FEFFCu;
            goto label_1feffc;
        }
    }
    ctx->pc = 0x1FEFF8u;
label_1feff8:
    // 0x1feff8: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1feff8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1feffc:
    // 0x1feffc: 0x24e25850  addiu       $v0, $a3, 0x5850
    ctx->pc = 0x1feffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22608));
    // 0x1ff000: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff000u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff004: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff004u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff008: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff00c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff010: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff014: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ff014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ff018: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff018u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff01c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff01cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff020: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF020u;
    {
        const bool branch_taken_0x1ff020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF020u;
        // 0x1ff024: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff020) {
            ctx->pc = 0x1FF044u;
            goto label_1ff044;
        }
    }
    ctx->pc = 0x1FF028u;
    // 0x1ff028: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff02c: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF02Cu;
    SET_GPR_U32(ctx, 31, 0x1FF034u);
    ctx->pc = 0x1FF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF02Cu;
    // 0x1ff030: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF02Cu, 0x1FF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF034u;
label_1ff034:
    // 0x1ff034: 0x1440031f  bnez        $v0, . + 4 + (0x31F << 2)
    ctx->pc = 0x1FF034u;
    {
        const bool branch_taken_0x1ff034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF034u;
        // 0x1ff038: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff034) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF03Cu;
    // 0x1ff03c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ff03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff040: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ff040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ff044:
    // 0x1ff044: 0x93a401d1  lbu         $a0, 0x1D1($sp)
    ctx->pc = 0x1ff044u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
label_1ff048:
    // 0x1ff048: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FF048u;
    {
        const bool branch_taken_0x1ff048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF048u;
        // 0x1ff04c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff048) {
            ctx->pc = 0x1FF0A0u;
            goto label_1ff0a0;
        }
    }
    ctx->pc = 0x1FF050u;
    // 0x1ff050: 0x27a301d1  addiu       $v1, $sp, 0x1D1
    ctx->pc = 0x1ff050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 465));
    // 0x1ff054: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ff054u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ff058: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1ff058u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1ff05c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff05cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff060: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff064: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff068: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff06c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff070: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff070u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff074: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff078: 0x14800022  bnez        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FF078u;
    {
        const bool branch_taken_0x1ff078 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF078u;
        // 0x1ff07c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff078) {
            ctx->pc = 0x1FF104u;
            goto label_1ff104;
        }
    }
    ctx->pc = 0x1FF080u;
    // 0x1ff080: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff084: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF084u;
    SET_GPR_U32(ctx, 31, 0x1FF08Cu);
    ctx->pc = 0x1FF088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF084u;
    // 0x1ff088: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF084u, 0x1FF08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF08Cu;
label_1ff08c:
    // 0x1ff08c: 0x14400309  bnez        $v0, . + 4 + (0x309 << 2)
    ctx->pc = 0x1FF08Cu;
    {
        const bool branch_taken_0x1ff08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF08Cu;
        // 0x1ff090: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff08c) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF094u;
    // 0x1ff094: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ff094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff098: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1FF098u;
    {
        const bool branch_taken_0x1ff098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF098u;
        // 0x1ff09c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff098) {
            ctx->pc = 0x1FF104u;
            goto label_1ff104;
        }
    }
    ctx->pc = 0x1FF0A0u;
label_1ff0a0:
    // 0x1ff0a0: 0x32e20002  andi        $v0, $s7, 0x2
    ctx->pc = 0x1ff0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)2);
    // 0x1ff0a4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FF0A4u;
    {
        const bool branch_taken_0x1ff0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0A4u;
        // 0x1ff0a8: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff0a4) {
            ctx->pc = 0x1FF104u;
            goto label_1ff104;
        }
    }
    ctx->pc = 0x1FF0ACu;
    // 0x1ff0ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ff0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ff0b0: 0xa3a201c0  sb          $v0, 0x1C0($sp)
    ctx->pc = 0x1ff0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 448), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ff0b4: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x1ff0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1ff0b8: 0xa3b101c1  sb          $s1, 0x1C1($sp)
    ctx->pc = 0x1ff0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 449), (uint8_t)GPR_U32(ctx, 17));
    // 0x1ff0bc: 0xae640004  sw          $a0, 0x4($s3)
    ctx->pc = 0x1ff0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
    // 0x1ff0c0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1ff0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1ff0c4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff0c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff0c8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff0cc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff0d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff0d4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1ff0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1ff0d8: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff0d8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff0dc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff0e0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF0E0u;
    {
        const bool branch_taken_0x1ff0e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0E0u;
        // 0x1ff0e4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff0e0) {
            ctx->pc = 0x1FF104u;
            goto label_1ff104;
        }
    }
    ctx->pc = 0x1FF0E8u;
    // 0x1ff0e8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff0ec: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF0ECu;
    SET_GPR_U32(ctx, 31, 0x1FF0F4u);
    ctx->pc = 0x1FF0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF0ECu;
    // 0x1ff0f0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF0ECu, 0x1FF0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF0F4u;
label_1ff0f4:
    // 0x1ff0f4: 0x144002ef  bnez        $v0, . + 4 + (0x2EF << 2)
    ctx->pc = 0x1FF0F4u;
    {
        const bool branch_taken_0x1ff0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0F4u;
        // 0x1ff0f8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff0f4) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF0FCu;
    // 0x1ff0fc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ff0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff100: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ff100u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ff104:
    // 0x1ff104: 0x8fa30210  lw          $v1, 0x210($sp)
    ctx->pc = 0x1ff104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1ff108: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1ff108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ff10c: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1FF10Cu;
    {
        const bool branch_taken_0x1ff10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF10Cu;
        // 0x1ff110: 0x8fa40204  lw          $a0, 0x204($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff10c) {
            ctx->pc = 0x1FF1F8u;
            goto label_1ff1f8;
        }
    }
    ctx->pc = 0x1FF114u;
    // 0x1ff114: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1ff114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1ff118: 0x8fa50208  lw          $a1, 0x208($sp)
    ctx->pc = 0x1ff118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1ff11c: 0x858023  subu        $s0, $a0, $a1
    ctx->pc = 0x1ff11cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ff120: 0x1a000035  blez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1FF120u;
    {
        const bool branch_taken_0x1ff120 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1FF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF120u;
        // 0x1ff124: 0x8fa40204  lw          $a0, 0x204($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff120) {
            ctx->pc = 0x1FF1F8u;
            goto label_1ff1f8;
        }
    }
    ctx->pc = 0x1FF128u;
    // 0x1ff128: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff128u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff12c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1FF12Cu;
    {
        const bool branch_taken_0x1ff12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF12Cu;
        // 0x1ff130: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff12c) {
            ctx->pc = 0x1FF1A8u;
            goto label_1ff1a8;
        }
    }
    ctx->pc = 0x1FF134u;
    // 0x1ff134: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ff134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ff138: 0x24f45860  addiu       $s4, $a3, 0x5860
    ctx->pc = 0x1ff138u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff13c: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x1ff13cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
label_1ff140:
    // 0x1ff140: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x1ff140u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x1ff144: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff144u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff148: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff14c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff150: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff154: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ff154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ff158: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ff158u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff15c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ff15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ff160: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FF160u;
    {
        const bool branch_taken_0x1ff160 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF160u;
        // 0x1ff164: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff160) {
            ctx->pc = 0x1FF190u;
            goto label_1ff190;
        }
    }
    ctx->pc = 0x1FF168u;
    // 0x1ff168: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff16c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ff16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff170: 0x7fa60220  sq          $a2, 0x220($sp)
    ctx->pc = 0x1ff170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 6));
    // 0x1ff174: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF174u;
    SET_GPR_U32(ctx, 31, 0x1FF17Cu);
    ctx->pc = 0x1FF178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF174u;
    // 0x1ff178: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF174u, 0x1FF17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF17Cu;
label_1ff17c:
    // 0x1ff17c: 0x7ba60220  lq          $a2, 0x220($sp)
    ctx->pc = 0x1ff17cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1ff180: 0x144002cb  bnez        $v0, . + 4 + (0x2CB << 2)
    ctx->pc = 0x1FF180u;
    {
        const bool branch_taken_0x1ff180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF180u;
        // 0x1ff184: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff180) {
            ctx->pc = 0x1FFCB0u;
            goto label_1ffcb0;
        }
    }
    ctx->pc = 0x1FF188u;
    // 0x1ff188: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1ff188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff18c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ff18cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ff190:
    // 0x1ff190: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1ff190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1ff194: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff198: 0x5040ffe9  beql        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1FF198u;
    {
        const bool branch_taken_0x1ff198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff198) {
            ctx->pc = 0x1FF19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF198u;
            // 0x1ff19c: 0xae660004  sw          $a2, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff140;
        }
    }
    ctx->pc = 0x1FF1A0u;
    // 0x1ff1a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FF1A0u;
    {
        const bool branch_taken_0x1ff1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF1A0u;
        // 0x1ff1a4: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff1a0) {
            ctx->pc = 0x1FF1ACu;
            goto label_1ff1ac;
        }
    }
    ctx->pc = 0x1FF1A8u;
label_1ff1a8:
    // 0x1ff1a8: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ff1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1ff1ac:
    // 0x1ff1ac: 0x24e25860  addiu       $v0, $a3, 0x5860
    ctx->pc = 0x1ff1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff1b0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff1b4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff1b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff1b8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff1bc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff1c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff1c4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ff1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ff1c8: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff1c8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff1cc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff1d0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF1D0u;
    {
        const bool branch_taken_0x1ff1d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF1D0u;
        // 0x1ff1d4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff1d0) {
            ctx->pc = 0x1FF1F4u;
            goto label_1ff1f4;
        }
    }
    ctx->pc = 0x1FF1D8u;
    // 0x1ff1d8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff1dc: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF1DCu;
    SET_GPR_U32(ctx, 31, 0x1FF1E4u);
    ctx->pc = 0x1FF1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF1DCu;
    // 0x1ff1e0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF1DCu, 0x1FF1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF1E4u;
label_1ff1e4:
    // 0x1ff1e4: 0x144002b3  bnez        $v0, . + 4 + (0x2B3 << 2)
    ctx->pc = 0x1FF1E4u;
    {
        const bool branch_taken_0x1ff1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF1E4u;
        // 0x1ff1e8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff1e4) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF1ECu;
    // 0x1ff1ec: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1ff1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff1f0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1ff1f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ff1f4:
    // 0x1ff1f4: 0x8fa40204  lw          $a0, 0x204($sp)
    ctx->pc = 0x1ff1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
label_1ff1f8:
    // 0x1ff1f8: 0x9e8023  subu        $s0, $a0, $fp
    ctx->pc = 0x1ff1f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1ff1fc: 0x1a000036  blez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1FF1FCu;
    {
        const bool branch_taken_0x1ff1fc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1FF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF1FCu;
        // 0x1ff200: 0x32e20100  andi        $v0, $s7, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff1fc) {
            ctx->pc = 0x1FF2D8u;
            goto label_1ff2d8;
        }
    }
    ctx->pc = 0x1FF204u;
    // 0x1ff204: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff204u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff208: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FF208u;
    {
        const bool branch_taken_0x1ff208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF208u;
        // 0x1ff20c: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff208) {
            ctx->pc = 0x1FF288u;
            goto label_1ff288;
        }
    }
    ctx->pc = 0x1FF210u;
    // 0x1ff210: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ff210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ff214: 0x24f45860  addiu       $s4, $a3, 0x5860
    ctx->pc = 0x1ff214u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff218: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x1ff218u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
    // 0x1ff21c: 0x0  nop
    ctx->pc = 0x1ff21cu;
    // NOP
label_1ff220:
    // 0x1ff220: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x1ff220u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x1ff224: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff224u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff228: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff22c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff230: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff234: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ff234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ff238: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ff238u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff23c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ff23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ff240: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FF240u;
    {
        const bool branch_taken_0x1ff240 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF240u;
        // 0x1ff244: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff240) {
            ctx->pc = 0x1FF270u;
            goto label_1ff270;
        }
    }
    ctx->pc = 0x1FF248u;
    // 0x1ff248: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff24c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ff24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff250: 0x7fa60220  sq          $a2, 0x220($sp)
    ctx->pc = 0x1ff250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 6));
    // 0x1ff254: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF254u;
    SET_GPR_U32(ctx, 31, 0x1FF25Cu);
    ctx->pc = 0x1FF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF254u;
    // 0x1ff258: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF254u, 0x1FF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF25Cu;
label_1ff25c:
    // 0x1ff25c: 0x7ba60220  lq          $a2, 0x220($sp)
    ctx->pc = 0x1ff25cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1ff260: 0x14400293  bnez        $v0, . + 4 + (0x293 << 2)
    ctx->pc = 0x1FF260u;
    {
        const bool branch_taken_0x1ff260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF260u;
        // 0x1ff264: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff260) {
            ctx->pc = 0x1FFCB0u;
            goto label_1ffcb0;
        }
    }
    ctx->pc = 0x1FF268u;
    // 0x1ff268: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ff268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff26c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ff26cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ff270:
    // 0x1ff270: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1ff270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1ff274: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff278: 0x5040ffe9  beql        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1FF278u;
    {
        const bool branch_taken_0x1ff278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff278) {
            ctx->pc = 0x1FF27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF278u;
            // 0x1ff27c: 0xae660004  sw          $a2, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff220;
        }
    }
    ctx->pc = 0x1FF280u;
    // 0x1ff280: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FF280u;
    {
        const bool branch_taken_0x1ff280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF280u;
        // 0x1ff284: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff280) {
            ctx->pc = 0x1FF28Cu;
            goto label_1ff28c;
        }
    }
    ctx->pc = 0x1FF288u;
label_1ff288:
    // 0x1ff288: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ff288u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1ff28c:
    // 0x1ff28c: 0x24e25860  addiu       $v0, $a3, 0x5860
    ctx->pc = 0x1ff28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff290: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff290u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff294: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff294u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff298: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff29c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff2a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff2a4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ff2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ff2a8: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff2a8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff2ac: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff2b0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF2B0u;
    {
        const bool branch_taken_0x1ff2b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2B0u;
        // 0x1ff2b4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff2b0) {
            ctx->pc = 0x1FF2D4u;
            goto label_1ff2d4;
        }
    }
    ctx->pc = 0x1FF2B8u;
    // 0x1ff2b8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff2bc: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF2BCu;
    SET_GPR_U32(ctx, 31, 0x1FF2C4u);
    ctx->pc = 0x1FF2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF2BCu;
    // 0x1ff2c0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF2BCu, 0x1FF2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF2C4u;
label_1ff2c4:
    // 0x1ff2c4: 0x1440027b  bnez        $v0, . + 4 + (0x27B << 2)
    ctx->pc = 0x1FF2C4u;
    {
        const bool branch_taken_0x1ff2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2C4u;
        // 0x1ff2c8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff2c4) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF2CCu;
    // 0x1ff2cc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ff2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff2d0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ff2d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ff2d4:
    // 0x1ff2d4: 0x32e20100  andi        $v0, $s7, 0x100
    ctx->pc = 0x1ff2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)256);
label_1ff2d8:
    // 0x1ff2d8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF2D8u;
    {
        const bool branch_taken_0x1ff2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff2d8) {
            ctx->pc = 0x1FF2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF2D8u;
            // 0x1ff2dc: 0x2a220066  slti        $v0, $s1, 0x66 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)102) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF300u;
            goto label_1ff300;
        }
    }
    ctx->pc = 0x1FF2E0u;
    // 0x1ff2e0: 0xae7e0004  sw          $fp, 0x4($s3)
    ctx->pc = 0x1ff2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 30));
    // 0x1ff2e4: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1ff2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1ff2e8: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff2e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff2ec: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff2f0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff2f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff2f8: 0x1000020f  b           . + 4 + (0x20F << 2)
    ctx->pc = 0x1FF2F8u;
    {
        const bool branch_taken_0x1ff2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2F8u;
        // 0x1ff2fc: 0x7e1821  addu        $v1, $v1, $fp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff2f8) {
            ctx->pc = 0x1FFB38u;
            goto label_1ffb38;
        }
    }
    ctx->pc = 0x1FF300u;
label_1ff300:
    // 0x1ff300: 0x14400181  bnez        $v0, . + 4 + (0x181 << 2)
    ctx->pc = 0x1FF300u;
    {
        const bool branch_taken_0x1ff300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF300u;
        // 0x1ff304: 0x8fa201e0  lw          $v0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff300) {
            ctx->pc = 0x1FF908u;
            goto label_1ff908;
        }
    }
    ctx->pc = 0x1FF308u;
    // 0x1ff308: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1ff308u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1ff30c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ff30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff310: 0xc044422  jal         func_111088
    ctx->pc = 0x1FF310u;
    SET_GPR_U32(ctx, 31, 0x1FF318u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1FF310u, 0x1FF318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF318u;
label_1ff318:
    // 0x1ff318: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1FF318u;
    {
        const bool branch_taken_0x1ff318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF318u;
        // 0x1ff31c: 0x8fa301dc  lw          $v1, 0x1DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff318) {
            ctx->pc = 0x1FF498u;
            goto label_1ff498;
        }
    }
    ctx->pc = 0x1FF320u;
    // 0x1ff320: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ff320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff324: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ff324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ff328: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ff328u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
    // 0x1ff32c: 0x244258d8  addiu       $v0, $v0, 0x58D8
    ctx->pc = 0x1ff32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22744));
    // 0x1ff330: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff330u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff334: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff334u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff338: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff33c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff340: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff344: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff348: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff348u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff34c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff350: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF350u;
    {
        const bool branch_taken_0x1ff350 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF350u;
        // 0x1ff354: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff350) {
            ctx->pc = 0x1FF374u;
            goto label_1ff374;
        }
    }
    ctx->pc = 0x1FF358u;
    // 0x1ff358: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff35c: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF35Cu;
    SET_GPR_U32(ctx, 31, 0x1FF364u);
    ctx->pc = 0x1FF360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF35Cu;
    // 0x1ff360: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF35Cu, 0x1FF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF364u;
label_1ff364:
    // 0x1ff364: 0x14400253  bnez        $v0, . + 4 + (0x253 << 2)
    ctx->pc = 0x1FF364u;
    {
        const bool branch_taken_0x1ff364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF364u;
        // 0x1ff368: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff364) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF36Cu;
    // 0x1ff36c: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1ff36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff370: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1ff370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ff374:
    // 0x1ff374: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1ff374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1ff378: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x1ff378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff37c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1ff37cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ff380: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF380u;
    {
        const bool branch_taken_0x1ff380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff380) {
            ctx->pc = 0x1FF384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF380u;
            // 0x1ff384: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF398u;
            goto label_1ff398;
        }
    }
    ctx->pc = 0x1FF388u;
    // 0x1ff388: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1ff388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1ff38c: 0x104001f7  beqz        $v0, . + 4 + (0x1F7 << 2)
    ctx->pc = 0x1FF38Cu;
    {
        const bool branch_taken_0x1ff38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF38Cu;
        // 0x1ff390: 0x32e20004  andi        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff38c) {
            ctx->pc = 0x1FFB6Cu;
            goto label_1ffb6c;
        }
    }
    ctx->pc = 0x1FF394u;
    // 0x1ff394: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ff394u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1ff398:
    // 0x1ff398: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff39c: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x1ff39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1ff3a0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff3a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff3a8: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x1ff3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x1ff3ac: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff3acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff3b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff3b4: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ff3b4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff3b8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ff3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ff3bc: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF3BCu;
    {
        const bool branch_taken_0x1ff3bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF3BCu;
        // 0x1ff3c0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff3bc) {
            ctx->pc = 0x1FF3E0u;
            goto label_1ff3e0;
        }
    }
    ctx->pc = 0x1FF3C4u;
    // 0x1ff3c4: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff3c8: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF3C8u;
    SET_GPR_U32(ctx, 31, 0x1FF3D0u);
    ctx->pc = 0x1FF3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF3C8u;
    // 0x1ff3cc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF3C8u, 0x1FF3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF3D0u;
label_1ff3d0:
    // 0x1ff3d0: 0x14400238  bnez        $v0, . + 4 + (0x238 << 2)
    ctx->pc = 0x1FF3D0u;
    {
        const bool branch_taken_0x1ff3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF3D0u;
        // 0x1ff3d4: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff3d0) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF3D8u;
    // 0x1ff3d8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ff3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff3dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ff3dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ff3e0:
    // 0x1ff3e0: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1ff3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff3e4: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x1ff3e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ff3e8: 0x1a0001e0  blez        $s0, . + 4 + (0x1E0 << 2)
    ctx->pc = 0x1FF3E8u;
    {
        const bool branch_taken_0x1ff3e8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1FF3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF3E8u;
        // 0x1ff3ec: 0x32e20004  andi        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff3e8) {
            ctx->pc = 0x1FFB6Cu;
            goto label_1ffb6c;
        }
    }
    ctx->pc = 0x1FF3F0u;
    // 0x1ff3f0: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff3f4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FF3F4u;
    {
        const bool branch_taken_0x1ff3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF3F4u;
        // 0x1ff3f8: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff3f4) {
            ctx->pc = 0x1FF468u;
            goto label_1ff468;
        }
    }
    ctx->pc = 0x1FF3FCu;
    // 0x1ff3fc: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1ff3fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ff400: 0x24f15860  addiu       $s1, $a3, 0x5860
    ctx->pc = 0x1ff400u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff404: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1ff404u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
label_1ff408:
    // 0x1ff408: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1ff408u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1ff40c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff40cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff410: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff414: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff418: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff41c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ff41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ff420: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ff420u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff424: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ff424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ff428: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF428u;
    {
        const bool branch_taken_0x1ff428 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF428u;
        // 0x1ff42c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff428) {
            ctx->pc = 0x1FF450u;
            goto label_1ff450;
        }
    }
    ctx->pc = 0x1FF430u;
    // 0x1ff430: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff434: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ff434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff438: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF438u;
    SET_GPR_U32(ctx, 31, 0x1FF440u);
    ctx->pc = 0x1FF43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF438u;
    // 0x1ff43c: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF438u, 0x1FF440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF440u;
label_1ff440:
    // 0x1ff440: 0x1440021b  bnez        $v0, . + 4 + (0x21B << 2)
    ctx->pc = 0x1FF440u;
    {
        const bool branch_taken_0x1ff440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF440u;
        // 0x1ff444: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff440) {
            ctx->pc = 0x1FFCB0u;
            goto label_1ffcb0;
        }
    }
    ctx->pc = 0x1FF448u;
    // 0x1ff448: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ff448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff44c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ff44cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ff450:
    // 0x1ff450: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1ff450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1ff454: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff458: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1FF458u;
    {
        const bool branch_taken_0x1ff458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff458) {
            ctx->pc = 0x1FF45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF458u;
            // 0x1ff45c: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff408;
        }
    }
    ctx->pc = 0x1FF460u;
    // 0x1ff460: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FF460u;
    {
        const bool branch_taken_0x1ff460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF460u;
        // 0x1ff464: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff460) {
            ctx->pc = 0x1FF46Cu;
            goto label_1ff46c;
        }
    }
    ctx->pc = 0x1FF468u;
label_1ff468:
    // 0x1ff468: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ff468u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1ff46c:
    // 0x1ff46c: 0x24e25860  addiu       $v0, $a3, 0x5860
    ctx->pc = 0x1ff46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff470: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff470u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff474: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff474u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff478: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff47c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff480: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff484: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ff484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ff488: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff488u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff48c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff490: 0x100001ac  b           . + 4 + (0x1AC << 2)
    ctx->pc = 0x1FF490u;
    {
        const bool branch_taken_0x1ff490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF490u;
        // 0x1ff494: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff490) {
            ctx->pc = 0x1FFB44u;
            goto label_1ffb44;
        }
    }
    ctx->pc = 0x1FF498u;
label_1ff498:
    // 0x1ff498: 0x1c600079  bgtz        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x1FF498u;
    {
        const bool branch_taken_0x1ff498 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1FF49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF498u;
        // 0x1ff49c: 0x8fa201e0  lw          $v0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff498) {
            ctx->pc = 0x1FF680u;
            goto label_1ff680;
        }
    }
    ctx->pc = 0x1FF4A0u;
    // 0x1ff4a0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ff4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff4a4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ff4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ff4a8: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ff4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
    // 0x1ff4ac: 0x244258d8  addiu       $v0, $v0, 0x58D8
    ctx->pc = 0x1ff4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22744));
    // 0x1ff4b0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff4b4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff4b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff4b8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff4bc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff4c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff4c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff4c8: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff4c8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff4cc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff4d0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF4D0u;
    {
        const bool branch_taken_0x1ff4d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF4D0u;
        // 0x1ff4d4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff4d0) {
            ctx->pc = 0x1FF4F4u;
            goto label_1ff4f4;
        }
    }
    ctx->pc = 0x1FF4D8u;
    // 0x1ff4d8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff4dc: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF4DCu;
    SET_GPR_U32(ctx, 31, 0x1FF4E4u);
    ctx->pc = 0x1FF4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF4DCu;
    // 0x1ff4e0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF4DCu, 0x1FF4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF4E4u;
label_1ff4e4:
    // 0x1ff4e4: 0x144001f3  bnez        $v0, . + 4 + (0x1F3 << 2)
    ctx->pc = 0x1FF4E4u;
    {
        const bool branch_taken_0x1ff4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF4E4u;
        // 0x1ff4e8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff4e4) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF4ECu;
    // 0x1ff4ec: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1ff4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff4f0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1ff4f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ff4f4:
    // 0x1ff4f4: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1ff4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1ff4f8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF4F8u;
    {
        const bool branch_taken_0x1ff4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff4f8) {
            ctx->pc = 0x1FF4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF4F8u;
            // 0x1ff4fc: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF510u;
            goto label_1ff510;
        }
    }
    ctx->pc = 0x1FF500u;
    // 0x1ff500: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1ff500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff504: 0x10400199  beqz        $v0, . + 4 + (0x199 << 2)
    ctx->pc = 0x1FF504u;
    {
        const bool branch_taken_0x1ff504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF504u;
        // 0x1ff508: 0x32e20004  andi        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff504) {
            ctx->pc = 0x1FFB6Cu;
            goto label_1ffb6c;
        }
    }
    ctx->pc = 0x1FF50Cu;
    // 0x1ff50c: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ff50cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1ff510:
    // 0x1ff510: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff514: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x1ff514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1ff518: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff51c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff520: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x1ff520u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x1ff524: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff524u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff528: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff52c: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ff52cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff530: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ff530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ff534: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF534u;
    {
        const bool branch_taken_0x1ff534 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF534u;
        // 0x1ff538: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff534) {
            ctx->pc = 0x1FF558u;
            goto label_1ff558;
        }
    }
    ctx->pc = 0x1FF53Cu;
    // 0x1ff53c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff540: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF540u;
    SET_GPR_U32(ctx, 31, 0x1FF548u);
    ctx->pc = 0x1FF544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF540u;
    // 0x1ff544: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF540u, 0x1FF548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF548u;
label_1ff548:
    // 0x1ff548: 0x144001da  bnez        $v0, . + 4 + (0x1DA << 2)
    ctx->pc = 0x1FF548u;
    {
        const bool branch_taken_0x1ff548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF548u;
        // 0x1ff54c: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff548) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF550u;
    // 0x1ff550: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ff550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff554: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ff554u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ff558:
    // 0x1ff558: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1ff558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1ff55c: 0x28023  negu        $s0, $v0
    ctx->pc = 0x1ff55cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1ff560: 0x5a000033  blezl       $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1FF560u;
    {
        const bool branch_taken_0x1ff560 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1ff560) {
            ctx->pc = 0x1FF564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF560u;
            // 0x1ff564: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF630u;
            goto label_1ff630;
        }
    }
    ctx->pc = 0x1FF568u;
    // 0x1ff568: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff56c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FF56Cu;
    {
        const bool branch_taken_0x1ff56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF56Cu;
        // 0x1ff570: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff56c) {
            ctx->pc = 0x1FF5E0u;
            goto label_1ff5e0;
        }
    }
    ctx->pc = 0x1FF574u;
    // 0x1ff574: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1ff574u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ff578: 0x24f15860  addiu       $s1, $a3, 0x5860
    ctx->pc = 0x1ff578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff57c: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1ff57cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
label_1ff580:
    // 0x1ff580: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1ff580u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1ff584: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff584u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff588: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff58c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff590: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff594: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ff594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ff598: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ff598u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff59c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ff59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ff5a0: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF5A0u;
    {
        const bool branch_taken_0x1ff5a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF5A0u;
        // 0x1ff5a4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff5a0) {
            ctx->pc = 0x1FF5C8u;
            goto label_1ff5c8;
        }
    }
    ctx->pc = 0x1FF5A8u;
    // 0x1ff5a8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff5ac: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ff5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff5b0: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF5B0u;
    SET_GPR_U32(ctx, 31, 0x1FF5B8u);
    ctx->pc = 0x1FF5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF5B0u;
    // 0x1ff5b4: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF5B0u, 0x1FF5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF5B8u;
label_1ff5b8:
    // 0x1ff5b8: 0x144001bd  bnez        $v0, . + 4 + (0x1BD << 2)
    ctx->pc = 0x1FF5B8u;
    {
        const bool branch_taken_0x1ff5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF5B8u;
        // 0x1ff5bc: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff5b8) {
            ctx->pc = 0x1FFCB0u;
            goto label_1ffcb0;
        }
    }
    ctx->pc = 0x1FF5C0u;
    // 0x1ff5c0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ff5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff5c4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ff5c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ff5c8:
    // 0x1ff5c8: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1ff5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1ff5cc: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff5ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff5d0: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1FF5D0u;
    {
        const bool branch_taken_0x1ff5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff5d0) {
            ctx->pc = 0x1FF5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF5D0u;
            // 0x1ff5d4: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff580;
        }
    }
    ctx->pc = 0x1FF5D8u;
    // 0x1ff5d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FF5D8u;
    {
        const bool branch_taken_0x1ff5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF5D8u;
        // 0x1ff5dc: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff5d8) {
            ctx->pc = 0x1FF5E4u;
            goto label_1ff5e4;
        }
    }
    ctx->pc = 0x1FF5E0u;
label_1ff5e0:
    // 0x1ff5e0: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ff5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1ff5e4:
    // 0x1ff5e4: 0x24e25860  addiu       $v0, $a3, 0x5860
    ctx->pc = 0x1ff5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff5e8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff5ec: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff5ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff5f0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff5f4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff5f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff5fc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ff5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ff600: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff600u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff604: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff608: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF608u;
    {
        const bool branch_taken_0x1ff608 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF608u;
        // 0x1ff60c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff608) {
            ctx->pc = 0x1FF62Cu;
            goto label_1ff62c;
        }
    }
    ctx->pc = 0x1FF610u;
    // 0x1ff610: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff614: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF614u;
    SET_GPR_U32(ctx, 31, 0x1FF61Cu);
    ctx->pc = 0x1FF618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF614u;
    // 0x1ff618: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF614u, 0x1FF61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF61Cu;
label_1ff61c:
    // 0x1ff61c: 0x144001a5  bnez        $v0, . + 4 + (0x1A5 << 2)
    ctx->pc = 0x1FF61Cu;
    {
        const bool branch_taken_0x1ff61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF61Cu;
        // 0x1ff620: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff61c) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF624u;
    // 0x1ff624: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1ff624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff628: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ff628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ff62c:
    // 0x1ff62c: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1ff62cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
label_1ff630:
    // 0x1ff630: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1ff630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff634: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ff634u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ff638: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff638u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff63c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff640: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff644: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x1ff644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff648: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff64c: 0x28450008  slti        $a1, $v0, 0x8
    ctx->pc = 0x1ff64cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff650: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ff650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1ff654: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff658: 0x14a00143  bnez        $a1, . + 4 + (0x143 << 2)
    ctx->pc = 0x1FF658u;
    {
        const bool branch_taken_0x1ff658 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF658u;
        // 0x1ff65c: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff658) {
            ctx->pc = 0x1FFB68u;
            goto label_1ffb68;
        }
    }
    ctx->pc = 0x1FF660u;
    // 0x1ff660: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff664: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF664u;
    SET_GPR_U32(ctx, 31, 0x1FF66Cu);
    ctx->pc = 0x1FF668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF664u;
    // 0x1ff668: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF664u, 0x1FF66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF66Cu;
label_1ff66c:
    // 0x1ff66c: 0x14400191  bnez        $v0, . + 4 + (0x191 << 2)
    ctx->pc = 0x1FF66Cu;
    {
        const bool branch_taken_0x1ff66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF66Cu;
        // 0x1ff670: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff66c) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF674u;
    // 0x1ff674: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1ff674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff678: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x1FF678u;
    {
        const bool branch_taken_0x1ff678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF678u;
        // 0x1ff67c: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff678) {
            ctx->pc = 0x1FFB68u;
            goto label_1ffb68;
        }
    }
    ctx->pc = 0x1FF680u;
label_1ff680:
    // 0x1ff680: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1ff680u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ff684: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1FF684u;
    {
        const bool branch_taken_0x1ff684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF684u;
        // 0x1ff688: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff684) {
            ctx->pc = 0x1FF7F8u;
            goto label_1ff7f8;
        }
    }
    ctx->pc = 0x1FF68Cu;
    // 0x1ff68c: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1ff68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff690: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ff690u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ff694: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff694u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff698: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff69c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff6a0: 0x8fa501e0  lw          $a1, 0x1E0($sp)
    ctx->pc = 0x1ff6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff6a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff6a8: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ff6a8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff6ac: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ff6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1ff6b0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ff6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ff6b4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF6B4u;
    {
        const bool branch_taken_0x1ff6b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF6B4u;
        // 0x1ff6b8: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff6b4) {
            ctx->pc = 0x1FF6DCu;
            goto label_1ff6dc;
        }
    }
    ctx->pc = 0x1FF6BCu;
    // 0x1ff6bc: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff6c0: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF6C0u;
    SET_GPR_U32(ctx, 31, 0x1FF6C8u);
    ctx->pc = 0x1FF6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF6C0u;
    // 0x1ff6c4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF6C0u, 0x1FF6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF6C8u;
label_1ff6c8:
    // 0x1ff6c8: 0x1440017a  bnez        $v0, . + 4 + (0x17A << 2)
    ctx->pc = 0x1FF6C8u;
    {
        const bool branch_taken_0x1ff6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF6C8u;
        // 0x1ff6cc: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff6c8) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF6D0u;
    // 0x1ff6d0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ff6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff6d4: 0x8fa501e0  lw          $a1, 0x1E0($sp)
    ctx->pc = 0x1ff6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff6d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ff6d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ff6dc:
    // 0x1ff6dc: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1ff6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1ff6e0: 0x458023  subu        $s0, $v0, $a1
    ctx->pc = 0x1ff6e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ff6e4: 0x1a000034  blez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1FF6E4u;
    {
        const bool branch_taken_0x1ff6e4 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1FF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF6E4u;
        // 0x1ff6e8: 0x32e20001  andi        $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff6e4) {
            ctx->pc = 0x1FF7B8u;
            goto label_1ff7b8;
        }
    }
    ctx->pc = 0x1FF6ECu;
    // 0x1ff6ec: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff6ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff6f0: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FF6F0u;
    {
        const bool branch_taken_0x1ff6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF6F0u;
        // 0x1ff6f4: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff6f0) {
            ctx->pc = 0x1FF768u;
            goto label_1ff768;
        }
    }
    ctx->pc = 0x1FF6F8u;
    // 0x1ff6f8: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1ff6f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ff6fc: 0x24f15860  addiu       $s1, $a3, 0x5860
    ctx->pc = 0x1ff6fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff700: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1ff700u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x1ff704: 0x0  nop
    ctx->pc = 0x1ff704u;
    // NOP
label_1ff708:
    // 0x1ff708: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1ff708u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1ff70c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff70cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff710: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff714: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff718: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff71c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ff71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ff720: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ff720u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff724: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ff724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ff728: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF728u;
    {
        const bool branch_taken_0x1ff728 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF728u;
        // 0x1ff72c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff728) {
            ctx->pc = 0x1FF750u;
            goto label_1ff750;
        }
    }
    ctx->pc = 0x1FF730u;
    // 0x1ff730: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff734: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ff734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff738: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF738u;
    SET_GPR_U32(ctx, 31, 0x1FF740u);
    ctx->pc = 0x1FF73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF738u;
    // 0x1ff73c: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF738u, 0x1FF740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF740u;
label_1ff740:
    // 0x1ff740: 0x1440015b  bnez        $v0, . + 4 + (0x15B << 2)
    ctx->pc = 0x1FF740u;
    {
        const bool branch_taken_0x1ff740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF740u;
        // 0x1ff744: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff740) {
            ctx->pc = 0x1FFCB0u;
            goto label_1ffcb0;
        }
    }
    ctx->pc = 0x1FF748u;
    // 0x1ff748: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ff748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff74c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ff74cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ff750:
    // 0x1ff750: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1ff750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1ff754: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ff754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff758: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1FF758u;
    {
        const bool branch_taken_0x1ff758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff758) {
            ctx->pc = 0x1FF75Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF758u;
            // 0x1ff75c: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff708;
        }
    }
    ctx->pc = 0x1FF760u;
    // 0x1ff760: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FF760u;
    {
        const bool branch_taken_0x1ff760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF760u;
        // 0x1ff764: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff760) {
            ctx->pc = 0x1FF76Cu;
            goto label_1ff76c;
        }
    }
    ctx->pc = 0x1FF768u;
label_1ff768:
    // 0x1ff768: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ff768u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1ff76c:
    // 0x1ff76c: 0x24e25860  addiu       $v0, $a3, 0x5860
    ctx->pc = 0x1ff76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ff770: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff770u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff774: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff774u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff778: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff77c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff780: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff784: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ff784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ff788: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff788u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff78c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff790: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF790u;
    {
        const bool branch_taken_0x1ff790 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF790u;
        // 0x1ff794: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff790) {
            ctx->pc = 0x1FF7B4u;
            goto label_1ff7b4;
        }
    }
    ctx->pc = 0x1FF798u;
    // 0x1ff798: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff79c: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF79Cu;
    SET_GPR_U32(ctx, 31, 0x1FF7A4u);
    ctx->pc = 0x1FF7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF79Cu;
    // 0x1ff7a0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF79Cu, 0x1FF7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF7A4u;
label_1ff7a4:
    // 0x1ff7a4: 0x14400143  bnez        $v0, . + 4 + (0x143 << 2)
    ctx->pc = 0x1FF7A4u;
    {
        const bool branch_taken_0x1ff7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7A4u;
        // 0x1ff7a8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7a4) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF7ACu;
    // 0x1ff7ac: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ff7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff7b0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ff7b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ff7b4:
    // 0x1ff7b4: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1ff7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
label_1ff7b8:
    // 0x1ff7b8: 0x104000eb  beqz        $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x1FF7B8u;
    {
        const bool branch_taken_0x1ff7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7B8u;
        // 0x1ff7bc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7b8) {
            ctx->pc = 0x1FFB68u;
            goto label_1ffb68;
        }
    }
    ctx->pc = 0x1FF7C0u;
    // 0x1ff7c0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ff7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ff7c4: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x1ff7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x1ff7c8: 0x244258e0  addiu       $v0, $v0, 0x58E0
    ctx->pc = 0x1ff7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22752));
    // 0x1ff7cc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff7d0: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff7d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff7d4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff7d8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff7dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff7e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff7e4: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff7e4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff7e8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff7ec: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1FF7ECu;
    {
        const bool branch_taken_0x1ff7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7ECu;
        // 0x1ff7f0: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7ec) {
            ctx->pc = 0x1FFB44u;
            goto label_1ffb44;
        }
    }
    ctx->pc = 0x1FF7F4u;
    // 0x1ff7f4: 0x0  nop
    ctx->pc = 0x1ff7f4u;
    // NOP
label_1ff7f8:
    // 0x1ff7f8: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1ff7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1ff7fc: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ff7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ff800: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff800u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff804: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff808: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff80c: 0x8fa701dc  lw          $a3, 0x1DC($sp)
    ctx->pc = 0x1ff80cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1ff810: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff814: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ff814u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff818: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ff818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1ff81c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1ff81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1ff820: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF820u;
    {
        const bool branch_taken_0x1ff820 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF820u;
        // 0x1ff824: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff820) {
            ctx->pc = 0x1FF848u;
            goto label_1ff848;
        }
    }
    ctx->pc = 0x1FF828u;
    // 0x1ff828: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff82c: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF82Cu;
    SET_GPR_U32(ctx, 31, 0x1FF834u);
    ctx->pc = 0x1FF830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF82Cu;
    // 0x1ff830: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF82Cu, 0x1FF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF834u;
label_1ff834:
    // 0x1ff834: 0x1440011f  bnez        $v0, . + 4 + (0x11F << 2)
    ctx->pc = 0x1FF834u;
    {
        const bool branch_taken_0x1ff834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF834u;
        // 0x1ff838: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff834) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF83Cu;
    // 0x1ff83c: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1ff83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff840: 0x8fa701dc  lw          $a3, 0x1DC($sp)
    ctx->pc = 0x1ff840u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1ff844: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1ff844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ff848:
    // 0x1ff848: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff84c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ff84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ff850: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x1ff850u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x1ff854: 0x244258e0  addiu       $v0, $v0, 0x58E0
    ctx->pc = 0x1ff854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22752));
    // 0x1ff858: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff858u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff85c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff85cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff860: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff864: 0x2a7a821  addu        $s5, $s5, $a3
    ctx->pc = 0x1ff864u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x1ff868: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff86c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff870: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff874: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff874u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff878: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff87c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF87Cu;
    {
        const bool branch_taken_0x1ff87c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF87Cu;
        // 0x1ff880: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff87c) {
            ctx->pc = 0x1FF8A0u;
            goto label_1ff8a0;
        }
    }
    ctx->pc = 0x1FF884u;
    // 0x1ff884: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff888: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF888u;
    SET_GPR_U32(ctx, 31, 0x1FF890u);
    ctx->pc = 0x1FF88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF888u;
    // 0x1ff88c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF888u, 0x1FF890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF890u;
label_1ff890:
    // 0x1ff890: 0x14400108  bnez        $v0, . + 4 + (0x108 << 2)
    ctx->pc = 0x1FF890u;
    {
        const bool branch_taken_0x1ff890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF890u;
        // 0x1ff894: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff890) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF898u;
    // 0x1ff898: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ff898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff89c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ff89cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ff8a0:
    // 0x1ff8a0: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1ff8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1ff8a4: 0x8fa301dc  lw          $v1, 0x1DC($sp)
    ctx->pc = 0x1ff8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1ff8a8: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1ff8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff8ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ff8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ff8b0: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ff8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ff8b4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff8b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff8b8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff8bc: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x1ff8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff8c0: 0x8fa501dc  lw          $a1, 0x1DC($sp)
    ctx->pc = 0x1ff8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1ff8c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff8c8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff8cc: 0x28660008  slti        $a2, $v1, 0x8
    ctx->pc = 0x1ff8ccu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff8d0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1ff8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ff8d4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1ff8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1ff8d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ff8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ff8dc: 0x14c000a2  bnez        $a2, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1FF8DCu;
    {
        const bool branch_taken_0x1ff8dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8DCu;
        // 0x1ff8e0: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8dc) {
            ctx->pc = 0x1FFB68u;
            goto label_1ffb68;
        }
    }
    ctx->pc = 0x1FF8E4u;
    // 0x1ff8e4: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff8e8: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF8E8u;
    SET_GPR_U32(ctx, 31, 0x1FF8F0u);
    ctx->pc = 0x1FF8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF8E8u;
    // 0x1ff8ec: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF8E8u, 0x1FF8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF8F0u;
label_1ff8f0:
    // 0x1ff8f0: 0x144000f0  bnez        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x1FF8F0u;
    {
        const bool branch_taken_0x1ff8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8F0u;
        // 0x1ff8f4: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8f0) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF8F8u;
    // 0x1ff8f8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ff8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff8fc: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x1FF8FCu;
    {
        const bool branch_taken_0x1ff8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8FCu;
        // 0x1ff900: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8fc) {
            ctx->pc = 0x1FFB68u;
            goto label_1ffb68;
        }
    }
    ctx->pc = 0x1FF904u;
    // 0x1ff904: 0x0  nop
    ctx->pc = 0x1ff904u;
    // NOP
label_1ff908:
    // 0x1ff908: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1ff908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ff90c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF90Cu;
    {
        const bool branch_taken_0x1ff90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff90c) {
            ctx->pc = 0x1FF910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF90Cu;
            // 0x1ff910: 0x92a30000  lbu         $v1, 0x0($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF924u;
            goto label_1ff924;
        }
    }
    ctx->pc = 0x1FF914u;
    // 0x1ff914: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1ff914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1ff918: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1FF918u;
    {
        const bool branch_taken_0x1ff918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF918u;
        // 0x1ff91c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff918) {
            ctx->pc = 0x1FFAD0u;
            goto label_1ffad0;
        }
    }
    ctx->pc = 0x1FF920u;
    // 0x1ff920: 0x92a30000  lbu         $v1, 0x0($s5)
    ctx->pc = 0x1ff920u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
label_1ff924:
    // 0x1ff924: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1ff924u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1ff928: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1ff928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1ff92c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ff92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ff930: 0xa3a301c0  sb          $v1, 0x1C0($sp)
    ctx->pc = 0x1ff930u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 448), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff934: 0x27a201c0  addiu       $v0, $sp, 0x1C0
    ctx->pc = 0x1ff934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1ff938: 0xa3a401c1  sb          $a0, 0x1C1($sp)
    ctx->pc = 0x1ff938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 449), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ff93c: 0xae650004  sw          $a1, 0x4($s3)
    ctx->pc = 0x1ff93cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 5));
    // 0x1ff940: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ff940u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ff944: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff944u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff948: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ff948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff94c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ff94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff950: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ff950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ff954: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1ff954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1ff958: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ff958u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff95c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ff95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ff960: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF960u;
    {
        const bool branch_taken_0x1ff960 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF960u;
        // 0x1ff964: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff960) {
            ctx->pc = 0x1FF984u;
            goto label_1ff984;
        }
    }
    ctx->pc = 0x1FF968u;
    // 0x1ff968: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff96c: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF96Cu;
    SET_GPR_U32(ctx, 31, 0x1FF974u);
    ctx->pc = 0x1FF970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF96Cu;
    // 0x1ff970: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF96Cu, 0x1FF974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF974u;
label_1ff974:
    // 0x1ff974: 0x144000cf  bnez        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x1FF974u;
    {
        const bool branch_taken_0x1ff974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF974u;
        // 0x1ff978: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff974) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF97Cu;
    // 0x1ff97c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ff97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff980: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ff980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ff984:
    // 0x1ff984: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1ff984u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1ff988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ff988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff98c: 0xc044422  jal         func_111088
    ctx->pc = 0x1FF98Cu;
    SET_GPR_U32(ctx, 31, 0x1FF994u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1FF98Cu, 0x1FF994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF994u;
label_1ff994:
    // 0x1ff994: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1FF994u;
    {
        const bool branch_taken_0x1ff994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF994u;
        // 0x1ff998: 0x8fa201e0  lw          $v0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff994) {
            ctx->pc = 0x1FF9F8u;
            goto label_1ff9f8;
        }
    }
    ctx->pc = 0x1FF99Cu;
    // 0x1ff99c: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1ff99cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1ff9a0: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1ff9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff9a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ff9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ff9a8: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ff9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ff9ac: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ff9acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ff9b0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ff9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff9b4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ff9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ff9b8: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x1ff9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ff9bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ff9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ff9c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff9c4: 0x28450008  slti        $a1, $v0, 0x8
    ctx->pc = 0x1ff9c4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ff9c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1ff9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1ff9cc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ff9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1ff9d0: 0x14a00051  bnez        $a1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1FF9D0u;
    {
        const bool branch_taken_0x1ff9d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF9D0u;
        // 0x1ff9d4: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff9d0) {
            ctx->pc = 0x1FFB18u;
            goto label_1ffb18;
        }
    }
    ctx->pc = 0x1FF9D8u;
    // 0x1ff9d8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ff9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ff9dc: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FF9DCu;
    SET_GPR_U32(ctx, 31, 0x1FF9E4u);
    ctx->pc = 0x1FF9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF9DCu;
    // 0x1ff9e0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FF9DCu, 0x1FF9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF9E4u;
label_1ff9e4:
    // 0x1ff9e4: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x1FF9E4u;
    {
        const bool branch_taken_0x1ff9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF9E4u;
        // 0x1ff9e8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff9e4) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FF9ECu;
    // 0x1ff9ec: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1ff9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff9f0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1FF9F0u;
    {
        const bool branch_taken_0x1ff9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF9F0u;
        // 0x1ff9f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff9f0) {
            ctx->pc = 0x1FFB18u;
            goto label_1ffb18;
        }
    }
    ctx->pc = 0x1FF9F8u;
label_1ff9f8:
    // 0x1ff9f8: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x1ff9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ff9fc: 0x1a000047  blez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1FF9FCu;
    {
        const bool branch_taken_0x1ff9fc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1FFA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF9FCu;
        // 0x1ffa00: 0x8fa60200  lw          $a2, 0x200($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff9fc) {
            ctx->pc = 0x1FFB1Cu;
            goto label_1ffb1c;
        }
    }
    ctx->pc = 0x1FFA04u;
    // 0x1ffa04: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ffa04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ffa08: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FFA08u;
    {
        const bool branch_taken_0x1ffa08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA08u;
        // 0x1ffa0c: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa08) {
            ctx->pc = 0x1FFA80u;
            goto label_1ffa80;
        }
    }
    ctx->pc = 0x1FFA10u;
    // 0x1ffa10: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1ffa10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ffa14: 0x24f15860  addiu       $s1, $a3, 0x5860
    ctx->pc = 0x1ffa14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ffa18: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1ffa18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x1ffa1c: 0x0  nop
    ctx->pc = 0x1ffa1cu;
    // NOP
label_1ffa20:
    // 0x1ffa20: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1ffa20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1ffa24: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ffa24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ffa28: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ffa28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ffa2c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ffa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ffa30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ffa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ffa34: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ffa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ffa38: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ffa38u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ffa3c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ffa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ffa40: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FFA40u;
    {
        const bool branch_taken_0x1ffa40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA40u;
        // 0x1ffa44: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa40) {
            ctx->pc = 0x1FFA68u;
            goto label_1ffa68;
        }
    }
    ctx->pc = 0x1FFA48u;
    // 0x1ffa48: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ffa48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ffa4c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ffa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ffa50: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FFA50u;
    SET_GPR_U32(ctx, 31, 0x1FFA58u);
    ctx->pc = 0x1FFA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFA50u;
    // 0x1ffa54: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FFA50u, 0x1FFA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFA58u;
label_1ffa58:
    // 0x1ffa58: 0x14400095  bnez        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x1FFA58u;
    {
        const bool branch_taken_0x1ffa58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA58u;
        // 0x1ffa5c: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa58) {
            ctx->pc = 0x1FFCB0u;
            goto label_1ffcb0;
        }
    }
    ctx->pc = 0x1FFA60u;
    // 0x1ffa60: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1ffa60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ffa64: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1ffa64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ffa68:
    // 0x1ffa68: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1ffa68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1ffa6c: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ffa6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ffa70: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1FFA70u;
    {
        const bool branch_taken_0x1ffa70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffa70) {
            ctx->pc = 0x1FFA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFA70u;
            // 0x1ffa74: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ffa20;
        }
    }
    ctx->pc = 0x1FFA78u;
    // 0x1ffa78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFA78u;
    {
        const bool branch_taken_0x1ffa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA78u;
        // 0x1ffa7c: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa78) {
            ctx->pc = 0x1FFA84u;
            goto label_1ffa84;
        }
    }
    ctx->pc = 0x1FFA80u;
label_1ffa80:
    // 0x1ffa80: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ffa80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1ffa84:
    // 0x1ffa84: 0x24e25860  addiu       $v0, $a3, 0x5860
    ctx->pc = 0x1ffa84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22624));
    // 0x1ffa88: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ffa88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ffa8c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ffa8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ffa90: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ffa90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ffa94: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ffa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ffa98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ffa98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ffa9c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ffa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ffaa0: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ffaa0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ffaa4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ffaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ffaa8: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FFAA8u;
    {
        const bool branch_taken_0x1ffaa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFAA8u;
        // 0x1ffaac: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffaa8) {
            ctx->pc = 0x1FFB18u;
            goto label_1ffb18;
        }
    }
    ctx->pc = 0x1FFAB0u;
    // 0x1ffab0: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ffab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ffab4: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FFAB4u;
    SET_GPR_U32(ctx, 31, 0x1FFABCu);
    ctx->pc = 0x1FFAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFAB4u;
    // 0x1ffab8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FFAB4u, 0x1FFABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFABCu;
label_1ffabc:
    // 0x1ffabc: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x1FFABCu;
    {
        const bool branch_taken_0x1ffabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFABCu;
        // 0x1ffac0: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffabc) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FFAC4u;
    // 0x1ffac4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ffac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ffac8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1FFAC8u;
    {
        const bool branch_taken_0x1ffac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFAC8u;
        // 0x1ffacc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffac8) {
            ctx->pc = 0x1FFB18u;
            goto label_1ffb18;
        }
    }
    ctx->pc = 0x1FFAD0u;
label_1ffad0:
    // 0x1ffad0: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1ffad0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1ffad4: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ffad4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ffad8: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ffad8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ffadc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ffadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ffae0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ffae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ffae4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ffae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ffae8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ffae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ffaec: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ffaecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ffaf0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ffaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ffaf4: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FFAF4u;
    {
        const bool branch_taken_0x1ffaf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFAF4u;
        // 0x1ffaf8: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffaf4) {
            ctx->pc = 0x1FFB18u;
            goto label_1ffb18;
        }
    }
    ctx->pc = 0x1FFAFCu;
    // 0x1ffafc: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ffafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ffb00: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FFB00u;
    SET_GPR_U32(ctx, 31, 0x1FFB08u);
    ctx->pc = 0x1FFB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFB00u;
    // 0x1ffb04: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FFB00u, 0x1FFB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFB08u;
label_1ffb08:
    // 0x1ffb08: 0x1440006a  bnez        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x1FFB08u;
    {
        const bool branch_taken_0x1ffb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB08u;
        // 0x1ffb0c: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb08) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FFB10u;
    // 0x1ffb10: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ffb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ffb14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ffb14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ffb18:
    // 0x1ffb18: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1ffb18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
label_1ffb1c:
    // 0x1ffb1c: 0xae7d0000  sw          $sp, 0x0($s3)
    ctx->pc = 0x1ffb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 29));
    // 0x1ffb20: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x1ffb20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
    // 0x1ffb24: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ffb24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ffb28: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ffb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ffb2c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ffb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ffb30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ffb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ffb34: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1ffb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1ffb38:
    // 0x1ffb38: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ffb38u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ffb3c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ffb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ffb40: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ffb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1ffb44:
    // 0x1ffb44: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FFB44u;
    {
        const bool branch_taken_0x1ffb44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB44u;
        // 0x1ffb48: 0x32e20004  andi        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb44) {
            ctx->pc = 0x1FFB6Cu;
            goto label_1ffb6c;
        }
    }
    ctx->pc = 0x1FFB4Cu;
    // 0x1ffb4c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ffb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ffb50: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FFB50u;
    SET_GPR_U32(ctx, 31, 0x1FFB58u);
    ctx->pc = 0x1FFB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFB50u;
    // 0x1ffb54: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FFB50u, 0x1FFB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFB58u;
label_1ffb58:
    // 0x1ffb58: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1FFB58u;
    {
        const bool branch_taken_0x1ffb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB58u;
        // 0x1ffb5c: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb58) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FFB60u;
    // 0x1ffb60: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1ffb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ffb64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ffb64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ffb68:
    // 0x1ffb68: 0x32e20004  andi        $v0, $s7, 0x4
    ctx->pc = 0x1ffb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
label_1ffb6c:
    // 0x1ffb6c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1FFB6Cu;
    {
        const bool branch_taken_0x1ffb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB6Cu;
        // 0x1ffb70: 0x8fa301f0  lw          $v1, 0x1F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb6c) {
            ctx->pc = 0x1FFC40u;
            goto label_1ffc40;
        }
    }
    ctx->pc = 0x1FFB74u;
    // 0x1ffb74: 0x8fa40208  lw          $a0, 0x208($sp)
    ctx->pc = 0x1ffb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1ffb78: 0x648023  subu        $s0, $v1, $a0
    ctx->pc = 0x1ffb78u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ffb7c: 0x1a000032  blez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1FFB7Cu;
    {
        const bool branch_taken_0x1ffb7c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1FFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB7Cu;
        // 0x1ffb80: 0x8fa60208  lw          $a2, 0x208($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb7c) {
            ctx->pc = 0x1FFC48u;
            goto label_1ffc48;
        }
    }
    ctx->pc = 0x1FFB84u;
    // 0x1ffb84: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ffb84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ffb88: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FFB88u;
    {
        const bool branch_taken_0x1ffb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB88u;
        // 0x1ffb8c: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb88) {
            ctx->pc = 0x1FFC00u;
            goto label_1ffc00;
        }
    }
    ctx->pc = 0x1FFB90u;
    // 0x1ffb90: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1ffb90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ffb94: 0x24f15850  addiu       $s1, $a3, 0x5850
    ctx->pc = 0x1ffb94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 22608));
    // 0x1ffb98: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1ffb98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x1ffb9c: 0x0  nop
    ctx->pc = 0x1ffb9cu;
    // NOP
label_1ffba0:
    // 0x1ffba0: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1ffba0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1ffba4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ffba4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1ffba8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ffba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ffbac: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ffbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ffbb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ffbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ffbb4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ffbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ffbb8: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1ffbb8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ffbbc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1ffbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1ffbc0: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FFBC0u;
    {
        const bool branch_taken_0x1ffbc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFBC0u;
        // 0x1ffbc4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffbc0) {
            ctx->pc = 0x1FFBE8u;
            goto label_1ffbe8;
        }
    }
    ctx->pc = 0x1FFBC8u;
    // 0x1ffbc8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ffbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ffbcc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ffbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ffbd0: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FFBD0u;
    SET_GPR_U32(ctx, 31, 0x1FFBD8u);
    ctx->pc = 0x1FFBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFBD0u;
    // 0x1ffbd4: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FFBD0u, 0x1FFBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFBD8u;
label_1ffbd8:
    // 0x1ffbd8: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1FFBD8u;
    {
        const bool branch_taken_0x1ffbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFBD8u;
        // 0x1ffbdc: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffbd8) {
            ctx->pc = 0x1FFCB0u;
            goto label_1ffcb0;
        }
    }
    ctx->pc = 0x1FFBE0u;
    // 0x1ffbe0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ffbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ffbe4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ffbe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ffbe8:
    // 0x1ffbe8: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1ffbe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1ffbec: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1ffbecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ffbf0: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1FFBF0u;
    {
        const bool branch_taken_0x1ffbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffbf0) {
            ctx->pc = 0x1FFBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFBF0u;
            // 0x1ffbf4: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ffba0;
        }
    }
    ctx->pc = 0x1FFBF8u;
    // 0x1ffbf8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFBF8u;
    {
        const bool branch_taken_0x1ffbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFBF8u;
        // 0x1ffbfc: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffbf8) {
            ctx->pc = 0x1FFC04u;
            goto label_1ffc04;
        }
    }
    ctx->pc = 0x1FFC00u;
label_1ffc00:
    // 0x1ffc00: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1ffc00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1ffc04:
    // 0x1ffc04: 0x24e25850  addiu       $v0, $a3, 0x5850
    ctx->pc = 0x1ffc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22608));
    // 0x1ffc08: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ffc08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ffc0c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ffc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ffc10: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ffc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ffc14: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ffc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ffc18: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ffc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ffc1c: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1ffc1cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ffc20: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ffc20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ffc24: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFC24u;
    {
        const bool branch_taken_0x1ffc24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC24u;
        // 0x1ffc28: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc24) {
            ctx->pc = 0x1FFC40u;
            goto label_1ffc40;
        }
    }
    ctx->pc = 0x1FFC2Cu;
    // 0x1ffc2c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ffc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ffc30: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FFC30u;
    SET_GPR_U32(ctx, 31, 0x1FFC38u);
    ctx->pc = 0x1FFC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFC30u;
    // 0x1ffc34: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FFC30u, 0x1FFC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFC38u;
label_1ffc38:
    // 0x1ffc38: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1FFC38u;
    {
        const bool branch_taken_0x1ffc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC38u;
        // 0x1ffc3c: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc38) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FFC40u;
label_1ffc40:
    // 0x1ffc40: 0x8fa60208  lw          $a2, 0x208($sp)
    ctx->pc = 0x1ffc40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1ffc44: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x1ffc44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
label_1ffc48:
    // 0x1ffc48: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1ffc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1ffc4c: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x1ffc4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ffc50: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ffc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ffc54: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x1ffc54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1ffc58: 0xc2200a  movz        $a0, $a2, $v0
    ctx->pc = 0x1ffc58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
    // 0x1ffc5c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1ffc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1ffc60: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFC60u;
    {
        const bool branch_taken_0x1ffc60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC60u;
        // 0x1ffc64: 0xafa501ec  sw          $a1, 0x1EC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc60) {
            ctx->pc = 0x1FFC7Cu;
            goto label_1ffc7c;
        }
    }
    ctx->pc = 0x1FFC68u;
    // 0x1ffc68: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1ffc68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1ffc6c: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FFC6Cu;
    SET_GPR_U32(ctx, 31, 0x1FFC74u);
    ctx->pc = 0x1FFC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFC6Cu;
    // 0x1ffc70: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FFC6Cu, 0x1FFC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFC74u;
label_1ffc74:
    // 0x1ffc74: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1FFC74u;
    {
        const bool branch_taken_0x1ffc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC74u;
        // 0x1ffc78: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc74) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FFC7Cu;
label_1ffc7c:
    // 0x1ffc7c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ffc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ffc80: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ffc80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ffc84: 0x1000fab4  b           . + 4 + (-0x54C << 2)
    ctx->pc = 0x1FFC84u;
    {
        const bool branch_taken_0x1ffc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC84u;
        // 0x1ffc88: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc84) {
            ctx->pc = 0x1FE758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe758;
        }
    }
    ctx->pc = 0x1FFC8Cu;
    // 0x1ffc8c: 0x0  nop
    ctx->pc = 0x1ffc8cu;
    // NOP
label_1ffc90:
    // 0x1ffc90: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ffc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1ffc94:
    // 0x1ffc94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FFC94u;
    {
        const bool branch_taken_0x1ffc94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC94u;
        // 0x1ffc98: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc94) {
            ctx->pc = 0x1FFCACu;
            goto label_1ffcac;
        }
    }
    ctx->pc = 0x1FFC9Cu;
    // 0x1ffc9c: 0xc07f944  jal         func_1FE510
    ctx->pc = 0x1FFC9Cu;
    SET_GPR_U32(ctx, 31, 0x1FFCA4u);
    ctx->pc = 0x1FFCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFC9Cu;
    // 0x1ffca0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE510u, 0x1FFC9Cu, 0x1FFCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFCA4u;
label_1ffca4:
    // 0x1ffca4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFCA4u;
    {
        const bool branch_taken_0x1ffca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFCA4u;
        // 0x1ffca8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffca4) {
            ctx->pc = 0x1FFCB4u;
            goto label_1ffcb4;
        }
    }
    ctx->pc = 0x1FFCACu;
label_1ffcac:
    // 0x1ffcac: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ffcacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1ffcb0:
    // 0x1ffcb0: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x1ffcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
label_1ffcb4:
    // 0x1ffcb4: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x1ffcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1ffcb8: 0x9443000c  lhu         $v1, 0xC($v0)
    ctx->pc = 0x1ffcb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ffcbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ffcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ffcc0: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x1ffcc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1ffcc4: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x1ffcc4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_1ffcc8:
    // 0x1ffcc8: 0xdfb00240  ld          $s0, 0x240($sp)
    ctx->pc = 0x1ffcc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 576)));
label_1ffccc:
    // 0x1ffccc: 0xdfb10248  ld          $s1, 0x248($sp)
    ctx->pc = 0x1ffcccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1ffcd0: 0xdfb20250  ld          $s2, 0x250($sp)
    ctx->pc = 0x1ffcd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1ffcd4: 0xdfb30258  ld          $s3, 0x258($sp)
    ctx->pc = 0x1ffcd4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x1ffcd8: 0xdfb40260  ld          $s4, 0x260($sp)
    ctx->pc = 0x1ffcd8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1ffcdc: 0xdfb50268  ld          $s5, 0x268($sp)
    ctx->pc = 0x1ffcdcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 616)));
    // 0x1ffce0: 0xdfb60270  ld          $s6, 0x270($sp)
    ctx->pc = 0x1ffce0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1ffce4: 0xdfb70278  ld          $s7, 0x278($sp)
    ctx->pc = 0x1ffce4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 632)));
    // 0x1ffce8: 0xdfbe0280  ld          $fp, 0x280($sp)
    ctx->pc = 0x1ffce8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1ffcec: 0xdfbf0288  ld          $ra, 0x288($sp)
    ctx->pc = 0x1ffcecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x1ffcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFCF0u;
        // 0x1ffcf4: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFCF8u;
}
