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

// Function: sub_001BE3B0
// Address: 0x1be3b0 - 0x1be4f0
void sub_001BE3B0_0x1be3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE3B0_0x1be3b0");
#endif

    switch (ctx->pc) {
        case 0x1be45cu: goto label_1be45c;
        case 0x1be468u: goto label_1be468;
        case 0x1be478u: goto label_1be478;
        case 0x1be480u: goto label_1be480;
        case 0x1be49cu: goto label_1be49c;
        case 0x1be4b0u: goto label_1be4b0;
        case 0x1be4bcu: goto label_1be4bc;
        case 0x1be4d0u: goto label_1be4d0;
        default: break;
    }

    ctx->pc = 0x1be3b0u;

    // 0x1be3b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1be3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1be3b4: 0x24020aa0  addiu       $v0, $zero, 0xAA0
    ctx->pc = 0x1be3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
    // 0x1be3b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1be3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1be3bc: 0x24060960  addiu       $a2, $zero, 0x960
    ctx->pc = 0x1be3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2400));
    // 0x1be3c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1be3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1be3c4: 0x24030a00  addiu       $v1, $zero, 0xA00
    ctx->pc = 0x1be3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x1be3c8: 0x84a8012c  lh          $t0, 0x12C($a1)
    ctx->pc = 0x1be3c8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 300)));
    // 0x1be3cc: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x1be3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1be3d0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1be3d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1be3d4: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1be3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be3d8: 0x24e7ff0a  addiu       $a3, $a3, -0xF6
    ctx->pc = 0x1be3d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967050));
    // 0x1be3dc: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1be3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be3e0: 0xa7a70020  sh          $a3, 0x20($sp)
    ctx->pc = 0x1be3e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x1be3e4: 0x84a8012c  lh          $t0, 0x12C($a1)
    ctx->pc = 0x1be3e4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 300)));
    // 0x1be3e8: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x1be3e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1be3ec: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1be3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1be3f0: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1be3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be3f4: 0x24e7ff1e  addiu       $a3, $a3, -0xE2
    ctx->pc = 0x1be3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967070));
    // 0x1be3f8: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1be3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be3fc: 0xa7a70028  sh          $a3, 0x28($sp)
    ctx->pc = 0x1be3fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 7));
    // 0x1be400: 0x84a8012c  lh          $t0, 0x12C($a1)
    ctx->pc = 0x1be400u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 300)));
    // 0x1be404: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x1be404u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1be408: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1be408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1be40c: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1be40cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be410: 0x24e7ff0a  addiu       $a3, $a3, -0xF6
    ctx->pc = 0x1be410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967050));
    // 0x1be414: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1be414u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be418: 0xa7a70030  sh          $a3, 0x30($sp)
    ctx->pc = 0x1be418u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x1be41c: 0x84a7012c  lh          $a3, 0x12C($a1)
    ctx->pc = 0x1be41cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 300)));
    // 0x1be420: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x1be420u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1be424: 0xa7a20032  sh          $v0, 0x32($sp)
    ctx->pc = 0x1be424u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be428: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1be428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1be42c: 0xa7a60022  sh          $a2, 0x22($sp)
    ctx->pc = 0x1be42cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 6));
    // 0x1be430: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1be430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1be434: 0xa7a3002a  sh          $v1, 0x2A($sp)
    ctx->pc = 0x1be434u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be438: 0x2442ff1e  addiu       $v0, $v0, -0xE2
    ctx->pc = 0x1be438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967070));
    // 0x1be43c: 0xa7a3003a  sh          $v1, 0x3A($sp)
    ctx->pc = 0x1be43cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be440: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1be440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1be444: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1be444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1be448: 0xa7a20038  sh          $v0, 0x38($sp)
    ctx->pc = 0x1be448u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be44c: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1be44cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1be450: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1be450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1be454: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1BE454u;
    SET_GPR_U32(ctx, 31, 0x1BE45Cu);
    ctx->pc = 0x1BE458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE454u;
    // 0x1be458: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1BE454u, 0x1BE45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE45Cu;
label_1be45c:
    // 0x1be45c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be460: 0xc047600  jal         func_11D800
    ctx->pc = 0x1BE460u;
    SET_GPR_U32(ctx, 31, 0x1BE468u);
    ctx->pc = 0x1BE464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE460u;
    // 0x1be464: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1BE460u, 0x1BE468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE468u;
label_1be468:
    // 0x1be468: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be46c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1be46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1be470: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1BE470u;
    SET_GPR_U32(ctx, 31, 0x1BE478u);
    ctx->pc = 0x1BE474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE470u;
    // 0x1be474: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1BE470u, 0x1BE478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE478u;
label_1be478:
    // 0x1be478: 0xc046650  jal         func_119940
    ctx->pc = 0x1BE478u;
    SET_GPR_U32(ctx, 31, 0x1BE480u);
    ctx->pc = 0x1BE47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE478u;
    // 0x1be47c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1BE478u, 0x1BE480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE480u;
label_1be480:
    // 0x1be480: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1be480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1be484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be48c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1be48cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1be490: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1be490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1be494: 0xc047618  jal         func_11D860
    ctx->pc = 0x1BE494u;
    SET_GPR_U32(ctx, 31, 0x1BE49Cu);
    ctx->pc = 0x1BE498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE494u;
    // 0x1be498: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1BE494u, 0x1BE49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE49Cu;
label_1be49c:
    // 0x1be49c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1be49cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1be4a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be4a4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1be4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1be4a8: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1BE4A8u;
    SET_GPR_U32(ctx, 31, 0x1BE4B0u);
    ctx->pc = 0x1BE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE4A8u;
    // 0x1be4ac: 0x24c69280  addiu       $a2, $a2, -0x6D80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1BE4A8u, 0x1BE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE4B0u;
label_1be4b0:
    // 0x1be4b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be4b4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1BE4B4u;
    SET_GPR_U32(ctx, 31, 0x1BE4BCu);
    ctx->pc = 0x1BE4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE4B4u;
    // 0x1be4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1BE4B4u, 0x1BE4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE4BCu;
label_1be4bc:
    // 0x1be4bc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1be4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1be4c0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1be4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1be4c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1be4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be4c8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1BE4C8u;
    SET_GPR_U32(ctx, 31, 0x1BE4D0u);
    ctx->pc = 0x1BE4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE4C8u;
    // 0x1be4cc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1BE4C8u, 0x1BE4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE4D0u;
label_1be4d0:
    // 0x1be4d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1be4d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be4d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1be4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be4d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1be4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE4DCu;
        // 0x1be4e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE4E4u;
    // 0x1be4e4: 0x0  nop
    ctx->pc = 0x1be4e4u;
    // NOP
    // 0x1be4e8: 0x0  nop
    ctx->pc = 0x1be4e8u;
    // NOP
    // 0x1be4ec: 0x0  nop
    ctx->pc = 0x1be4ecu;
    // NOP
    ctx->pc = 0x1be4f0u;
}
