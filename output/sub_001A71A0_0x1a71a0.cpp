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

// Function: sub_001A71A0
// Address: 0x1a71a0 - 0x1a7590
void sub_001A71A0_0x1a71a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A71A0_0x1a71a0");
#endif

    switch (ctx->pc) {
        case 0x1a71d0u: goto label_1a71d0;
        case 0x1a71f4u: goto label_1a71f4;
        case 0x1a7218u: goto label_1a7218;
        case 0x1a7254u: goto label_1a7254;
        case 0x1a7274u: goto label_1a7274;
        case 0x1a727cu: goto label_1a727c;
        case 0x1a7288u: goto label_1a7288;
        case 0x1a7290u: goto label_1a7290;
        case 0x1a7298u: goto label_1a7298;
        case 0x1a72b0u: goto label_1a72b0;
        case 0x1a72b8u: goto label_1a72b8;
        case 0x1a72c0u: goto label_1a72c0;
        case 0x1a72c8u: goto label_1a72c8;
        case 0x1a72d0u: goto label_1a72d0;
        case 0x1a72d8u: goto label_1a72d8;
        case 0x1a72e0u: goto label_1a72e0;
        case 0x1a72ecu: goto label_1a72ec;
        case 0x1a72f4u: goto label_1a72f4;
        case 0x1a7328u: goto label_1a7328;
        case 0x1a733cu: goto label_1a733c;
        case 0x1a735cu: goto label_1a735c;
        case 0x1a737cu: goto label_1a737c;
        case 0x1a739cu: goto label_1a739c;
        case 0x1a73bcu: goto label_1a73bc;
        case 0x1a73dcu: goto label_1a73dc;
        case 0x1a73fcu: goto label_1a73fc;
        case 0x1a741cu: goto label_1a741c;
        case 0x1a743cu: goto label_1a743c;
        case 0x1a745cu: goto label_1a745c;
        case 0x1a747cu: goto label_1a747c;
        case 0x1a749cu: goto label_1a749c;
        case 0x1a74bcu: goto label_1a74bc;
        case 0x1a74dcu: goto label_1a74dc;
        case 0x1a74fcu: goto label_1a74fc;
        case 0x1a751cu: goto label_1a751c;
        case 0x1a753cu: goto label_1a753c;
        case 0x1a755cu: goto label_1a755c;
        default: break;
    }

    ctx->pc = 0x1a71a0u;

    // 0x1a71a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a71a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a71a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a71a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a71a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a71a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a71ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a71acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a71b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a71b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a71b4: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1a71b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1a71b8: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x1a71b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1a71bc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A71BCu;
    {
        const bool branch_taken_0x1a71bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A71C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71BCu;
        // 0x1a71c0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a71bc) {
            ctx->pc = 0x1A71D0u;
            goto label_1a71d0;
        }
    }
    ctx->pc = 0x1A71C4u;
    // 0x1a71c4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a71c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a71c8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A71C8u;
    SET_GPR_U32(ctx, 31, 0x1A71D0u);
    ctx->pc = 0x1A71CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A71C8u;
    // 0x1a71cc: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A71C8u, 0x1A71D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A71D0u;
label_1a71d0:
    // 0x1a71d0: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1a71d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1a71d4: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x1a71d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1a71d8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A71D8u;
    {
        const bool branch_taken_0x1a71d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a71d8) {
            ctx->pc = 0x1A71F4u;
            goto label_1a71f4;
        }
    }
    ctx->pc = 0x1A71E0u;
    // 0x1a71e0: 0x8e421008  lw          $v0, 0x1008($s2)
    ctx->pc = 0x1a71e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a71e4: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1a71e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a71e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a71e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a71ec: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1A71ECu;
    SET_GPR_U32(ctx, 31, 0x1A71F4u);
    ctx->pc = 0x1A71F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A71ECu;
    // 0x1a71f0: 0xae421008  sw          $v0, 0x1008($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1A71ECu, 0x1A71F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A71F4u;
label_1a71f4:
    // 0x1a71f4: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1a71f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1a71f8: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x1a71f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1a71fc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A71FCu;
    {
        const bool branch_taken_0x1a71fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a71fc) {
            ctx->pc = 0x1A7218u;
            goto label_1a7218;
        }
    }
    ctx->pc = 0x1A7204u;
    // 0x1a7204: 0x8e421008  lw          $v0, 0x1008($s2)
    ctx->pc = 0x1a7204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a7208: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1a7208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a720c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a720cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a7210: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1A7210u;
    SET_GPR_U32(ctx, 31, 0x1A7218u);
    ctx->pc = 0x1A7214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7210u;
    // 0x1a7214: 0xae421008  sw          $v0, 0x1008($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1A7210u, 0x1A7218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7218u;
label_1a7218:
    // 0x1a7218: 0x8e431008  lw          $v1, 0x1008($s2)
    ctx->pc = 0x1a7218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a721c: 0x28610012  slti        $at, $v1, 0x12
    ctx->pc = 0x1a721cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1a7220: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A7220u;
    {
        const bool branch_taken_0x1a7220 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7220) {
            ctx->pc = 0x1A722Cu;
            goto label_1a722c;
        }
    }
    ctx->pc = 0x1A7228u;
    // 0x1a7228: 0xae401008  sw          $zero, 0x1008($s2)
    ctx->pc = 0x1a7228u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 0));
label_1a722c:
    // 0x1a722c: 0x8e431008  lw          $v1, 0x1008($s2)
    ctx->pc = 0x1a722cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a7230: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A7230u;
    {
        const bool branch_taken_0x1a7230 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A7234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7230u;
        // 0x1a7234: 0x24030011  addiu       $v1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7230) {
            ctx->pc = 0x1A723Cu;
            goto label_1a723c;
        }
    }
    ctx->pc = 0x1A7238u;
    // 0x1a7238: 0xae431008  sw          $v1, 0x1008($s2)
    ctx->pc = 0x1a7238u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 3));
label_1a723c:
    // 0x1a723c: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1a723cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1a7240: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x1a7240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1a7244: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A7244u;
    {
        const bool branch_taken_0x1a7244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7244u;
        // 0x1a7248: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7244) {
            ctx->pc = 0x1A72F0u;
            goto label_1a72f0;
        }
    }
    ctx->pc = 0x1A724Cu;
    // 0x1a724c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1A724Cu;
    SET_GPR_U32(ctx, 31, 0x1A7254u);
    ctx->pc = 0x1A7250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A724Cu;
    // 0x1a7250: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1A724Cu, 0x1A7254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7254u;
label_1a7254:
    // 0x1a7254: 0x8e441008  lw          $a0, 0x1008($s2)
    ctx->pc = 0x1a7254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a7258: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1a7258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a725c: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A725Cu;
    {
        const bool branch_taken_0x1a725c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A725Cu;
        // 0x1a7260: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a725c) {
            ctx->pc = 0x1A7290u;
            goto label_1a7290;
        }
    }
    ctx->pc = 0x1A7264u;
    // 0x1a7264: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7264u;
    {
        const bool branch_taken_0x1a7264 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a7264) {
            ctx->pc = 0x1A7274u;
            goto label_1a7274;
        }
    }
    ctx->pc = 0x1A726Cu;
    // 0x1a726c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1A726Cu;
    {
        const bool branch_taken_0x1a726c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a726c) {
            ctx->pc = 0x1A72D8u;
            goto label_1a72d8;
        }
    }
    ctx->pc = 0x1A7274u;
label_1a7274:
    // 0x1a7274: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1A7274u;
    SET_GPR_U32(ctx, 31, 0x1A727Cu);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1A7274u, 0x1A727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A727Cu;
label_1a727c:
    // 0x1a727c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a727cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7280: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7280u;
    SET_GPR_U32(ctx, 31, 0x1A7288u);
    ctx->pc = 0x1A7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7280u;
    // 0x1a7284: 0x248468c0  addiu       $a0, $a0, 0x68C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7280u, 0x1A7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7288u;
label_1a7288:
    // 0x1a7288: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A7288u;
    {
        const bool branch_taken_0x1a7288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7288) {
            ctx->pc = 0x1A72ECu;
            goto label_1a72ec;
        }
    }
    ctx->pc = 0x1A7290u;
label_1a7290:
    // 0x1a7290: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1A7290u;
    SET_GPR_U32(ctx, 31, 0x1A7298u);
    ctx->pc = 0x1A7294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7290u;
    // 0x1a7294: 0xae401008  sw          $zero, 0x1008($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1A7290u, 0x1A7298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7298u;
label_1a7298:
    // 0x1a7298: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a7298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a729c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A729Cu;
    {
        const bool branch_taken_0x1a729c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A729Cu;
        // 0x1a72a0: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a729c) {
            ctx->pc = 0x1A72B8u;
            goto label_1a72b8;
        }
    }
    ctx->pc = 0x1A72A4u;
    // 0x1a72a4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a72a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a72a8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A72A8u;
    SET_GPR_U32(ctx, 31, 0x1A72B0u);
    ctx->pc = 0x1A72ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A72A8u;
    // 0x1a72ac: 0x24846900  addiu       $a0, $a0, 0x6900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A72A8u, 0x1A72B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A72B0u;
label_1a72b0:
    // 0x1a72b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A72B0u;
    {
        const bool branch_taken_0x1a72b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a72b0) {
            ctx->pc = 0x1A72ECu;
            goto label_1a72ec;
        }
    }
    ctx->pc = 0x1A72B8u;
label_1a72b8:
    // 0x1a72b8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A72B8u;
    SET_GPR_U32(ctx, 31, 0x1A72C0u);
    ctx->pc = 0x1A72BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A72B8u;
    // 0x1a72bc: 0x248468c0  addiu       $a0, $a0, 0x68C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A72B8u, 0x1A72C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A72C0u;
label_1a72c0:
    // 0x1a72c0: 0xc07a764  jal         func_1E9D90
    ctx->pc = 0x1A72C0u;
    SET_GPR_U32(ctx, 31, 0x1A72C8u);
    ctx->pc = 0x1A72C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A72C0u;
    // 0x1a72c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D90u, 0x1A72C0u, 0x1A72C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A72C8u;
label_1a72c8:
    // 0x1a72c8: 0xc04fdd0  jal         func_13F740
    ctx->pc = 0x1A72C8u;
    SET_GPR_U32(ctx, 31, 0x1A72D0u);
    ctx->pc = 0x1A72CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A72C8u;
    // 0x1a72cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F740u, 0x1A72C8u, 0x1A72D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A72D0u;
label_1a72d0:
    // 0x1a72d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A72D0u;
    {
        const bool branch_taken_0x1a72d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a72d0) {
            ctx->pc = 0x1A72ECu;
            goto label_1a72ec;
        }
    }
    ctx->pc = 0x1A72D8u;
label_1a72d8:
    // 0x1a72d8: 0xc06a288  jal         func_1A8A20
    ctx->pc = 0x1A72D8u;
    SET_GPR_U32(ctx, 31, 0x1A72E0u);
    ctx->pc = 0x1A8A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A20u, 0x1A72D8u, 0x1A72E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A72E0u;
label_1a72e0:
    // 0x1a72e0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a72e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a72e4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A72E4u;
    SET_GPR_U32(ctx, 31, 0x1A72ECu);
    ctx->pc = 0x1A72E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A72E4u;
    // 0x1a72e8: 0x24846890  addiu       $a0, $a0, 0x6890 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A72E4u, 0x1A72ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A72ECu;
label_1a72ec:
    // 0x1a72ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a72ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a72f0:
    // 0x1a72f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a72f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a72f4:
    // 0x1a72f4: 0x8e431008  lw          $v1, 0x1008($s2)
    ctx->pc = 0x1a72f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a72f8: 0x10700002  beq         $v1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A72F8u;
    {
        const bool branch_taken_0x1a72f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x1A72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A72F8u;
        // 0x1a72fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a72f8) {
            ctx->pc = 0x1A7304u;
            goto label_1a7304;
        }
    }
    ctx->pc = 0x1A7300u;
    // 0x1a7300: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7304:
    // 0x1a7304: 0x2e010012  sltiu       $at, $s0, 0x12
    ctx->pc = 0x1a7304u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x1a7308: 0x10200094  beqz        $at, . + 4 + (0x94 << 2)
    ctx->pc = 0x1A7308u;
    {
        const bool branch_taken_0x1a7308 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7308u;
        // 0x1a730c: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7308) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7310u;
    // 0x1a7310: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1a7310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1a7314: 0x24844280  addiu       $a0, $a0, 0x4280
    ctx->pc = 0x1a7314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17024));
    // 0x1a7318: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a7318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a731c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a731cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a7320: 0x600008  jr          $v1
    ctx->pc = 0x1A7320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A7328u: goto label_1a7328;
            case 0x1A7344u: goto label_1a7344;
            case 0x1A7364u: goto label_1a7364;
            case 0x1A7384u: goto label_1a7384;
            case 0x1A73A4u: goto label_1a73a4;
            case 0x1A73C4u: goto label_1a73c4;
            case 0x1A73E4u: goto label_1a73e4;
            case 0x1A7404u: goto label_1a7404;
            case 0x1A7424u: goto label_1a7424;
            case 0x1A7444u: goto label_1a7444;
            case 0x1A7464u: goto label_1a7464;
            case 0x1A7484u: goto label_1a7484;
            case 0x1A74A4u: goto label_1a74a4;
            case 0x1A74C4u: goto label_1a74c4;
            case 0x1A74E4u: goto label_1a74e4;
            case 0x1A7504u: goto label_1a7504;
            case 0x1A7524u: goto label_1a7524;
            case 0x1A7544u: goto label_1a7544;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7320u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A7328u;
label_1a7328:
    // 0x1a7328: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7328u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a732c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a732cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7330: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7334: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7334u;
    SET_GPR_U32(ctx, 31, 0x1A733Cu);
    ctx->pc = 0x1A7338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7334u;
    // 0x1a7338: 0x24e74160  addiu       $a3, $a3, 0x4160 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7334u, 0x1A733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A733Cu;
label_1a733c:
    // 0x1a733c: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x1A733Cu;
    {
        const bool branch_taken_0x1a733c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a733c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7344u;
label_1a7344:
    // 0x1a7344: 0x0  nop
    ctx->pc = 0x1a7344u;
    // NOP
    // 0x1a7348: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7348u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a734c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a734cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7350: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7354: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7354u;
    SET_GPR_U32(ctx, 31, 0x1A735Cu);
    ctx->pc = 0x1A7358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7354u;
    // 0x1a7358: 0x24e74178  addiu       $a3, $a3, 0x4178 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7354u, 0x1A735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A735Cu;
label_1a735c:
    // 0x1a735c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x1A735Cu;
    {
        const bool branch_taken_0x1a735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a735c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7364u;
label_1a7364:
    // 0x1a7364: 0x0  nop
    ctx->pc = 0x1a7364u;
    // NOP
    // 0x1a7368: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7368u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a736c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a736cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7370: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7374: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7374u;
    SET_GPR_U32(ctx, 31, 0x1A737Cu);
    ctx->pc = 0x1A7378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7374u;
    // 0x1a7378: 0x24e74188  addiu       $a3, $a3, 0x4188 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7374u, 0x1A737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A737Cu;
label_1a737c:
    // 0x1a737c: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1A737Cu;
    {
        const bool branch_taken_0x1a737c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a737c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7384u;
label_1a7384:
    // 0x1a7384: 0x0  nop
    ctx->pc = 0x1a7384u;
    // NOP
    // 0x1a7388: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7388u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a738c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a738cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7390: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7394: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7394u;
    SET_GPR_U32(ctx, 31, 0x1A739Cu);
    ctx->pc = 0x1A7398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7394u;
    // 0x1a7398: 0x24e74190  addiu       $a3, $a3, 0x4190 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7394u, 0x1A739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A739Cu;
label_1a739c:
    // 0x1a739c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x1A739Cu;
    {
        const bool branch_taken_0x1a739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a739c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A73A4u;
label_1a73a4:
    // 0x1a73a4: 0x0  nop
    ctx->pc = 0x1a73a4u;
    // NOP
    // 0x1a73a8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a73a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a73ac: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a73acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a73b0: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a73b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a73b4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A73B4u;
    SET_GPR_U32(ctx, 31, 0x1A73BCu);
    ctx->pc = 0x1A73B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A73B4u;
    // 0x1a73b8: 0x24e741a0  addiu       $a3, $a3, 0x41A0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A73B4u, 0x1A73BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A73BCu;
label_1a73bc:
    // 0x1a73bc: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x1A73BCu;
    {
        const bool branch_taken_0x1a73bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a73bc) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A73C4u;
label_1a73c4:
    // 0x1a73c4: 0x0  nop
    ctx->pc = 0x1a73c4u;
    // NOP
    // 0x1a73c8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a73c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a73cc: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a73ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a73d0: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a73d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a73d4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A73D4u;
    SET_GPR_U32(ctx, 31, 0x1A73DCu);
    ctx->pc = 0x1A73D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A73D4u;
    // 0x1a73d8: 0x24e741b0  addiu       $a3, $a3, 0x41B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A73D4u, 0x1A73DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A73DCu;
label_1a73dc:
    // 0x1a73dc: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1A73DCu;
    {
        const bool branch_taken_0x1a73dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a73dc) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A73E4u;
label_1a73e4:
    // 0x1a73e4: 0x0  nop
    ctx->pc = 0x1a73e4u;
    // NOP
    // 0x1a73e8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a73e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a73ec: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a73ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a73f0: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a73f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a73f4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A73F4u;
    SET_GPR_U32(ctx, 31, 0x1A73FCu);
    ctx->pc = 0x1A73F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A73F4u;
    // 0x1a73f8: 0x24e741c0  addiu       $a3, $a3, 0x41C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A73F4u, 0x1A73FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A73FCu;
label_1a73fc:
    // 0x1a73fc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1A73FCu;
    {
        const bool branch_taken_0x1a73fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a73fc) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7404u;
label_1a7404:
    // 0x1a7404: 0x0  nop
    ctx->pc = 0x1a7404u;
    // NOP
    // 0x1a7408: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7408u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a740c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a740cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7410: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7414: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7414u;
    SET_GPR_U32(ctx, 31, 0x1A741Cu);
    ctx->pc = 0x1A7418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7414u;
    // 0x1a7418: 0x24e741d0  addiu       $a3, $a3, 0x41D0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7414u, 0x1A741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A741Cu;
label_1a741c:
    // 0x1a741c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1A741Cu;
    {
        const bool branch_taken_0x1a741c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a741c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7424u;
label_1a7424:
    // 0x1a7424: 0x0  nop
    ctx->pc = 0x1a7424u;
    // NOP
    // 0x1a7428: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7428u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a742c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a742cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7430: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7434: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7434u;
    SET_GPR_U32(ctx, 31, 0x1A743Cu);
    ctx->pc = 0x1A7438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7434u;
    // 0x1a7438: 0x24e741e0  addiu       $a3, $a3, 0x41E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7434u, 0x1A743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A743Cu;
label_1a743c:
    // 0x1a743c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1A743Cu;
    {
        const bool branch_taken_0x1a743c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a743c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7444u;
label_1a7444:
    // 0x1a7444: 0x0  nop
    ctx->pc = 0x1a7444u;
    // NOP
    // 0x1a7448: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7448u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a744c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a744cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7450: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7454: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7454u;
    SET_GPR_U32(ctx, 31, 0x1A745Cu);
    ctx->pc = 0x1A7458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7454u;
    // 0x1a7458: 0x24e741f0  addiu       $a3, $a3, 0x41F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7454u, 0x1A745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A745Cu;
label_1a745c:
    // 0x1a745c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1A745Cu;
    {
        const bool branch_taken_0x1a745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a745c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7464u;
label_1a7464:
    // 0x1a7464: 0x0  nop
    ctx->pc = 0x1a7464u;
    // NOP
    // 0x1a7468: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7468u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a746c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a746cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7470: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7474: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7474u;
    SET_GPR_U32(ctx, 31, 0x1A747Cu);
    ctx->pc = 0x1A7478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7474u;
    // 0x1a7478: 0x24e74200  addiu       $a3, $a3, 0x4200 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7474u, 0x1A747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A747Cu;
label_1a747c:
    // 0x1a747c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1A747Cu;
    {
        const bool branch_taken_0x1a747c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a747c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7484u;
label_1a7484:
    // 0x1a7484: 0x0  nop
    ctx->pc = 0x1a7484u;
    // NOP
    // 0x1a7488: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7488u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a748c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a748cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7490: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7494: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7494u;
    SET_GPR_U32(ctx, 31, 0x1A749Cu);
    ctx->pc = 0x1A7498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7494u;
    // 0x1a7498: 0x24e74210  addiu       $a3, $a3, 0x4210 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7494u, 0x1A749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A749Cu;
label_1a749c:
    // 0x1a749c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1A749Cu;
    {
        const bool branch_taken_0x1a749c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a749c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A74A4u;
label_1a74a4:
    // 0x1a74a4: 0x0  nop
    ctx->pc = 0x1a74a4u;
    // NOP
    // 0x1a74a8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a74a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a74ac: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a74acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a74b0: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a74b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a74b4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A74B4u;
    SET_GPR_U32(ctx, 31, 0x1A74BCu);
    ctx->pc = 0x1A74B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A74B4u;
    // 0x1a74b8: 0x24e74220  addiu       $a3, $a3, 0x4220 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A74B4u, 0x1A74BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A74BCu;
label_1a74bc:
    // 0x1a74bc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1A74BCu;
    {
        const bool branch_taken_0x1a74bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a74bc) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A74C4u;
label_1a74c4:
    // 0x1a74c4: 0x0  nop
    ctx->pc = 0x1a74c4u;
    // NOP
    // 0x1a74c8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a74c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a74cc: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a74ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a74d0: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a74d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a74d4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A74D4u;
    SET_GPR_U32(ctx, 31, 0x1A74DCu);
    ctx->pc = 0x1A74D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A74D4u;
    // 0x1a74d8: 0x24e74238  addiu       $a3, $a3, 0x4238 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A74D4u, 0x1A74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A74DCu;
label_1a74dc:
    // 0x1a74dc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1A74DCu;
    {
        const bool branch_taken_0x1a74dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a74dc) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A74E4u;
label_1a74e4:
    // 0x1a74e4: 0x0  nop
    ctx->pc = 0x1a74e4u;
    // NOP
    // 0x1a74e8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a74e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a74ec: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a74ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a74f0: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a74f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a74f4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A74F4u;
    SET_GPR_U32(ctx, 31, 0x1A74FCu);
    ctx->pc = 0x1A74F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A74F4u;
    // 0x1a74f8: 0x24e74248  addiu       $a3, $a3, 0x4248 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A74F4u, 0x1A74FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A74FCu;
label_1a74fc:
    // 0x1a74fc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A74FCu;
    {
        const bool branch_taken_0x1a74fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a74fc) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7504u;
label_1a7504:
    // 0x1a7504: 0x0  nop
    ctx->pc = 0x1a7504u;
    // NOP
    // 0x1a7508: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7508u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a750c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a750cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7510: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7514: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7514u;
    SET_GPR_U32(ctx, 31, 0x1A751Cu);
    ctx->pc = 0x1A7518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7514u;
    // 0x1a7518: 0x24e74258  addiu       $a3, $a3, 0x4258 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7514u, 0x1A751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A751Cu;
label_1a751c:
    // 0x1a751c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1A751Cu;
    {
        const bool branch_taken_0x1a751c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a751c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7524u;
label_1a7524:
    // 0x1a7524: 0x0  nop
    ctx->pc = 0x1a7524u;
    // NOP
    // 0x1a7528: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7528u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a752c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a752cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7530: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7534: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7534u;
    SET_GPR_U32(ctx, 31, 0x1A753Cu);
    ctx->pc = 0x1A7538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7534u;
    // 0x1a7538: 0x24e74260  addiu       $a3, $a3, 0x4260 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7534u, 0x1A753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A753Cu;
label_1a753c:
    // 0x1a753c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A753Cu;
    {
        const bool branch_taken_0x1a753c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a753c) {
            ctx->pc = 0x1A755Cu;
            goto label_1a755c;
        }
    }
    ctx->pc = 0x1A7544u;
label_1a7544:
    // 0x1a7544: 0x0  nop
    ctx->pc = 0x1a7544u;
    // NOP
    // 0x1a7548: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7548u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a754c: 0x2625ff24  addiu       $a1, $s1, -0xDC
    ctx->pc = 0x1a754cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967076));
    // 0x1a7550: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7554: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A7554u;
    SET_GPR_U32(ctx, 31, 0x1A755Cu);
    ctx->pc = 0x1A7558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7554u;
    // 0x1a7558: 0x24e74268  addiu       $a3, $a3, 0x4268 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A7554u, 0x1A755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A755Cu;
label_1a755c:
    // 0x1a755c: 0x0  nop
    ctx->pc = 0x1a755cu;
    // NOP
    // 0x1a7560: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a7564: 0x2a030012  slti        $v1, $s0, 0x12
    ctx->pc = 0x1a7564u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1a7568: 0x1460ff62  bnez        $v1, . + 4 + (-0x9E << 2)
    ctx->pc = 0x1A7568u;
    {
        const bool branch_taken_0x1a7568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7568u;
        // 0x1a756c: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7568) {
            ctx->pc = 0x1A72F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a72f4;
        }
    }
    ctx->pc = 0x1A7570u;
    // 0x1a7570: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a7570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7574: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a7574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a7578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a757c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a757cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7580: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7580u;
        // 0x1a7584: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7588u;
    // 0x1a7588: 0x0  nop
    ctx->pc = 0x1a7588u;
    // NOP
    // 0x1a758c: 0x0  nop
    ctx->pc = 0x1a758cu;
    // NOP
    ctx->pc = 0x1a7590u;
}
