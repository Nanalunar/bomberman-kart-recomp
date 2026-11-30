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

// Function: sub_001A61F0
// Address: 0x1a61f0 - 0x1a6410
void sub_001A61F0_0x1a61f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A61F0_0x1a61f0");
#endif

    switch (ctx->pc) {
        case 0x1a6214u: goto label_1a6214;
        case 0x1a6220u: goto label_1a6220;
        case 0x1a6230u: goto label_1a6230;
        case 0x1a623cu: goto label_1a623c;
        case 0x1a6250u: goto label_1a6250;
        case 0x1a6270u: goto label_1a6270;
        case 0x1a627cu: goto label_1a627c;
        case 0x1a628cu: goto label_1a628c;
        case 0x1a62a0u: goto label_1a62a0;
        case 0x1a62b4u: goto label_1a62b4;
        case 0x1a63d0u: goto label_1a63d0;
        case 0x1a63f4u: goto label_1a63f4;
        default: break;
    }

    ctx->pc = 0x1a61f0u;

    // 0x1a61f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a61f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a61f4: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1a61f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1a61f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a61f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a61fc: 0x248411e0  addiu       $a0, $a0, 0x11E0
    ctx->pc = 0x1a61fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4576));
    // 0x1a6200: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a6200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a6204: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a6204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a6208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a620c: 0xc044708  jal         func_111C20
    ctx->pc = 0x1A620Cu;
    SET_GPR_U32(ctx, 31, 0x1A6214u);
    ctx->pc = 0x1A6210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A620Cu;
    // 0x1a6210: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x1A620Cu, 0x1A6214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6214u;
label_1a6214:
    // 0x1a6214: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a6214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a6218: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A6218u;
    {
        const bool branch_taken_0x1a6218 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6218) {
            ctx->pc = 0x1A625Cu;
            goto label_1a625c;
        }
    }
    ctx->pc = 0x1A6220u;
label_1a6220:
    // 0x1a6220: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1a6220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1a6224: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a6224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6228: 0xc04471a  jal         func_111C68
    ctx->pc = 0x1A6228u;
    SET_GPR_U32(ctx, 31, 0x1A6230u);
    ctx->pc = 0x1A622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6228u;
    // 0x1a622c: 0x248411e0  addiu       $a0, $a0, 0x11E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x1A6228u, 0x1A6230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6230u;
label_1a6230:
    // 0x1a6230: 0x9444000c  lhu         $a0, 0xC($v0)
    ctx->pc = 0x1a6230u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1a6234: 0xc046ccc  jal         func_11B330
    ctx->pc = 0x1A6234u;
    SET_GPR_U32(ctx, 31, 0x1A623Cu);
    ctx->pc = 0x1A6238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6234u;
    // 0x1a6238: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B330u, 0x1A6234u, 0x1A623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A623Cu;
label_1a623c:
    // 0x1a623c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1a623cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1a6240: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x1a6240u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a6244: 0x248411e0  addiu       $a0, $a0, 0x11E0
    ctx->pc = 0x1a6244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4576));
    // 0x1a6248: 0xc044708  jal         func_111C20
    ctx->pc = 0x1A6248u;
    SET_GPR_U32(ctx, 31, 0x1A6250u);
    ctx->pc = 0x1A624Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6248u;
    // 0x1a624c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x1A6248u, 0x1A6250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6250u;
label_1a6250:
    // 0x1a6250: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1a6250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a6254: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A6254u;
    {
        const bool branch_taken_0x1a6254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6254) {
            ctx->pc = 0x1A6220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6220;
        }
    }
    ctx->pc = 0x1A625Cu;
label_1a625c:
    // 0x1a625c: 0x0  nop
    ctx->pc = 0x1a625cu;
    // NOP
    // 0x1a6260: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1a6260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1a6264: 0x248411e0  addiu       $a0, $a0, 0x11E0
    ctx->pc = 0x1a6264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4576));
    // 0x1a6268: 0xc044706  jal         func_111C18
    ctx->pc = 0x1A6268u;
    SET_GPR_U32(ctx, 31, 0x1A6270u);
    ctx->pc = 0x1A626Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6268u;
    // 0x1a626c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1A6268u, 0x1A6270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6270u;
label_1a6270:
    // 0x1a6270: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a6270u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a6274: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x1A6274u;
    {
        const bool branch_taken_0x1a6274 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6274) {
            ctx->pc = 0x1A63DCu;
            goto label_1a63dc;
        }
    }
    ctx->pc = 0x1A627Cu;
label_1a627c:
    // 0x1a627c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1a627cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1a6280: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a6280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6284: 0xc04470a  jal         func_111C28
    ctx->pc = 0x1A6284u;
    SET_GPR_U32(ctx, 31, 0x1A628Cu);
    ctx->pc = 0x1A6288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6284u;
    // 0x1a6288: 0x248411e0  addiu       $a0, $a0, 0x11E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C28u, 0x1A6284u, 0x1A628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A628Cu;
label_1a628c:
    // 0x1a628c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1a628cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1a6290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6294: 0x248411e0  addiu       $a0, $a0, 0x11E0
    ctx->pc = 0x1a6294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4576));
    // 0x1a6298: 0xc044710  jal         func_111C40
    ctx->pc = 0x1A6298u;
    SET_GPR_U32(ctx, 31, 0x1A62A0u);
    ctx->pc = 0x1A629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6298u;
    // 0x1a629c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1A6298u, 0x1A62A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A62A0u;
label_1a62a0:
    // 0x1a62a0: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1a62a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1a62a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a62a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a62a8: 0x248411e0  addiu       $a0, $a0, 0x11E0
    ctx->pc = 0x1a62a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4576));
    // 0x1a62ac: 0xc04471a  jal         func_111C68
    ctx->pc = 0x1A62ACu;
    SET_GPR_U32(ctx, 31, 0x1A62B4u);
    ctx->pc = 0x1A62B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A62ACu;
    // 0x1a62b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x1A62ACu, 0x1A62B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A62B4u;
label_1a62b4:
    // 0x1a62b4: 0x3c03fff8  lui         $v1, 0xFFF8
    ctx->pc = 0x1a62b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65528 << 16));
    // 0x1a62b8: 0xde050040  ld          $a1, 0x40($s0)
    ctx->pc = 0x1a62b8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1a62bc: 0x3464001f  ori         $a0, $v1, 0x1F
    ctx->pc = 0x1a62bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)31);
    // 0x1a62c0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1a62c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1a62c4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1a62c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1a62c8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1a62c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1a62cc: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x1a62ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1a62d0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1a62d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1a62d4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1a62d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1a62d8: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x1a62d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
    // 0x1a62dc: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x1a62dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a62e0: 0xde030040  ld          $v1, 0x40($s0)
    ctx->pc = 0x1a62e0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1a62e4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1a62e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1a62e8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1a62e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a62ec: 0x9484000e  lhu         $a0, 0xE($a0)
    ctx->pc = 0x1a62ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1a62f0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1a62f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1a62f4: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x1a62f4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
    // 0x1a62f8: 0x9223000b  lbu         $v1, 0xB($s1)
    ctx->pc = 0x1a62f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x1a62fc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A62FCu;
    {
        const bool branch_taken_0x1a62fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a62fc) {
            ctx->pc = 0x1A6324u;
            goto label_1a6324;
        }
    }
    ctx->pc = 0x1A6304u;
    // 0x1a6304: 0x86240008  lh          $a0, 0x8($s1)
    ctx->pc = 0x1a6304u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1a6308: 0xde030040  ld          $v1, 0x40($s0)
    ctx->pc = 0x1a6308u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1a630c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1a630cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1a6310: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1a6310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a6314: 0x9484000e  lhu         $a0, 0xE($a0)
    ctx->pc = 0x1a6314u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1a6318: 0x4217c  dsll32      $a0, $a0, 5
    ctx->pc = 0x1a6318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 5));
    // 0x1a631c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1a631cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1a6320: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x1a6320u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
label_1a6324:
    // 0x1a6324: 0x0  nop
    ctx->pc = 0x1a6324u;
    // NOP
    // 0x1a6328: 0xde050020  ld          $a1, 0x20($s0)
    ctx->pc = 0x1a6328u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a632c: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x1a632cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x1a6330: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1a6330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1a6334: 0x348400fc  ori         $a0, $a0, 0xFC
    ctx->pc = 0x1a6334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)252);
    // 0x1a6338: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x1a6338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1a633c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1a633cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1a6340: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1a6340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1a6344: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1a6344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1a6348: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x1a6348u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
    // 0x1a634c: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1a634cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1a6350: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6350u;
    {
        const bool branch_taken_0x1a6350 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1A6354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6350u;
        // 0x1a6354: 0x32100  sll         $a0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6350) {
            ctx->pc = 0x1A636Cu;
            goto label_1a636c;
        }
    }
    ctx->pc = 0x1A6358u;
    // 0x1a6358: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1a6358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a635c: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x1a635cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a6360: 0x9484000e  lhu         $a0, 0xE($a0)
    ctx->pc = 0x1a6360u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1a6364: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1a6364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1a6368: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x1a6368u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
label_1a636c:
    // 0x1a636c: 0x0  nop
    ctx->pc = 0x1a636cu;
    // NOP
    // 0x1a6370: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x1a6370u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1a6374: 0x4600007  bltz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A6374u;
    {
        const bool branch_taken_0x1a6374 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1A6378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6374u;
        // 0x1a6378: 0x32100  sll         $a0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6374) {
            ctx->pc = 0x1A6394u;
            goto label_1a6394;
        }
    }
    ctx->pc = 0x1A637Cu;
    // 0x1a637c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1a637cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a6380: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x1a6380u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a6384: 0x9484000e  lhu         $a0, 0xE($a0)
    ctx->pc = 0x1a6384u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1a6388: 0x42538  dsll        $a0, $a0, 20
    ctx->pc = 0x1a6388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 20);
    // 0x1a638c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1a638cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1a6390: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x1a6390u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
label_1a6394:
    // 0x1a6394: 0x0  nop
    ctx->pc = 0x1a6394u;
    // NOP
    // 0x1a6398: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x1a6398u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1a639c: 0x4600007  bltz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A639Cu;
    {
        const bool branch_taken_0x1a639c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1A63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A639Cu;
        // 0x1a63a0: 0x32100  sll         $a0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a639c) {
            ctx->pc = 0x1A63BCu;
            goto label_1a63bc;
        }
    }
    ctx->pc = 0x1A63A4u;
    // 0x1a63a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a63a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a63a8: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x1a63a8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a63ac: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x1a63acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1a63b0: 0x2123c  dsll32      $v0, $v0, 8
    ctx->pc = 0x1a63b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 8));
    // 0x1a63b4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1a63b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a63b8: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x1a63b8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
label_1a63bc:
    // 0x1a63bc: 0x0  nop
    ctx->pc = 0x1a63bcu;
    // NOP
    // 0x1a63c0: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1a63c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1a63c4: 0x248411e0  addiu       $a0, $a0, 0x11E0
    ctx->pc = 0x1a63c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4576));
    // 0x1a63c8: 0xc044706  jal         func_111C18
    ctx->pc = 0x1A63C8u;
    SET_GPR_U32(ctx, 31, 0x1A63D0u);
    ctx->pc = 0x1A63CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A63C8u;
    // 0x1a63cc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1A63C8u, 0x1A63D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A63D0u;
label_1a63d0:
    // 0x1a63d0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1a63d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a63d4: 0x1440ffa9  bnez        $v0, . + 4 + (-0x57 << 2)
    ctx->pc = 0x1A63D4u;
    {
        const bool branch_taken_0x1a63d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a63d4) {
            ctx->pc = 0x1A627Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a627c;
        }
    }
    ctx->pc = 0x1A63DCu;
label_1a63dc:
    // 0x1a63dc: 0x0  nop
    ctx->pc = 0x1a63dcu;
    // NOP
    // 0x1a63e0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a63e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a63e4: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1a63e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1a63e8: 0x248460c0  addiu       $a0, $a0, 0x60C0
    ctx->pc = 0x1a63e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24768));
    // 0x1a63ec: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A63ECu;
    SET_GPR_U32(ctx, 31, 0x1A63F4u);
    ctx->pc = 0x1A63F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A63ECu;
    // 0x1a63f0: 0x24a511e0  addiu       $a1, $a1, 0x11E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A63ECu, 0x1A63F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A63F4u;
label_1a63f4:
    // 0x1a63f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a63f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a63f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a63f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a63fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a63fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6400: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a6400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6404: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6404u;
        // 0x1a6408: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A640Cu;
    // 0x1a640c: 0x0  nop
    ctx->pc = 0x1a640cu;
    // NOP
    ctx->pc = 0x1a6410u;
}
