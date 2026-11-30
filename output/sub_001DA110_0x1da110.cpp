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

// Function: sub_001DA110
// Address: 0x1da110 - 0x1da390
void sub_001DA110_0x1da110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA110_0x1da110");
#endif

    switch (ctx->pc) {
        case 0x1da13cu: goto label_1da13c;
        case 0x1da144u: goto label_1da144;
        case 0x1da150u: goto label_1da150;
        case 0x1da158u: goto label_1da158;
        case 0x1da16cu: goto label_1da16c;
        case 0x1da17cu: goto label_1da17c;
        case 0x1da188u: goto label_1da188;
        case 0x1da1c4u: goto label_1da1c4;
        case 0x1da1fcu: goto label_1da1fc;
        case 0x1da20cu: goto label_1da20c;
        case 0x1da224u: goto label_1da224;
        case 0x1da234u: goto label_1da234;
        case 0x1da23cu: goto label_1da23c;
        case 0x1da248u: goto label_1da248;
        case 0x1da258u: goto label_1da258;
        case 0x1da274u: goto label_1da274;
        case 0x1da298u: goto label_1da298;
        case 0x1da2a8u: goto label_1da2a8;
        case 0x1da2b8u: goto label_1da2b8;
        case 0x1da2c4u: goto label_1da2c4;
        case 0x1da2ecu: goto label_1da2ec;
        case 0x1da304u: goto label_1da304;
        case 0x1da314u: goto label_1da314;
        case 0x1da31cu: goto label_1da31c;
        case 0x1da338u: goto label_1da338;
        case 0x1da344u: goto label_1da344;
        case 0x1da34cu: goto label_1da34c;
        case 0x1da35cu: goto label_1da35c;
        case 0x1da368u: goto label_1da368;
        default: break;
    }

    ctx->pc = 0x1da110u;

    // 0x1da110: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1da110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1da114: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1da114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1da118: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1da118u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1da11c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1da11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1da120: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1da120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1da124: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1da124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1da128: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1da128u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1da12c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1da12cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da130: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1da130u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1da134: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DA134u;
    SET_GPR_U32(ctx, 31, 0x1DA13Cu);
    ctx->pc = 0x1DA138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA134u;
    // 0x1da138: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DA134u, 0x1DA13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA13Cu;
label_1da13c:
    // 0x1da13c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA13Cu;
    SET_GPR_U32(ctx, 31, 0x1DA144u);
    ctx->pc = 0x1DA140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA13Cu;
    // 0x1da140: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA13Cu, 0x1DA144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA144u;
label_1da144:
    // 0x1da144: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1da144u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da148: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DA148u;
    {
        const bool branch_taken_0x1da148 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da148) {
            ctx->pc = 0x1DA194u;
            goto label_1da194;
        }
    }
    ctx->pc = 0x1DA150u;
label_1da150:
    // 0x1da150: 0xc04e0bc  jal         func_1382F0
    ctx->pc = 0x1DA150u;
    SET_GPR_U32(ctx, 31, 0x1DA158u);
    ctx->pc = 0x1DA154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA150u;
    // 0x1da154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382F0u, 0x1DA150u, 0x1DA158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA158u;
label_1da158:
    // 0x1da158: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1da158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da15c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA15Cu;
    {
        const bool branch_taken_0x1da15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA15Cu;
        // 0x1da160: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da15c) {
            ctx->pc = 0x1DA17Cu;
            goto label_1da17c;
        }
    }
    ctx->pc = 0x1DA164u;
    // 0x1da164: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1DA164u;
    SET_GPR_U32(ctx, 31, 0x1DA16Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1DA164u, 0x1DA16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA16Cu;
label_1da16c:
    // 0x1da16c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1da16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1da170: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1da170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da174: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DA174u;
    SET_GPR_U32(ctx, 31, 0x1DA17Cu);
    ctx->pc = 0x1DA178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA174u;
    // 0x1da178: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DA174u, 0x1DA17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA17Cu;
label_1da17c:
    // 0x1da17c: 0x0  nop
    ctx->pc = 0x1da17cu;
    // NOP
    // 0x1da180: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA180u;
    SET_GPR_U32(ctx, 31, 0x1DA188u);
    ctx->pc = 0x1DA184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA180u;
    // 0x1da184: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA180u, 0x1DA188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA188u;
label_1da188:
    // 0x1da188: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1da188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da18c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1DA18Cu;
    {
        const bool branch_taken_0x1da18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da18c) {
            ctx->pc = 0x1DA150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da150;
        }
    }
    ctx->pc = 0x1DA194u;
label_1da194:
    // 0x1da194: 0x0  nop
    ctx->pc = 0x1da194u;
    // NOP
    // 0x1da198: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1da198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1da19c: 0xc6000460  lwc1        $f0, 0x460($s0)
    ctx->pc = 0x1da19cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da1a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1da1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1da1a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1da1a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1da1a8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1da1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1da1ac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1da1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da1b0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1da1b0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1da1b4: 0x0  nop
    ctx->pc = 0x1da1b4u;
    // NOP
    // 0x1da1b8: 0x0  nop
    ctx->pc = 0x1da1b8u;
    // NOP
    // 0x1da1bc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DA1BCu;
    SET_GPR_U32(ctx, 31, 0x1DA1C4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DA1BCu, 0x1DA1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1C4u;
label_1da1c4:
    // 0x1da1c4: 0xc6030010  lwc1        $f3, 0x10($s0)
    ctx->pc = 0x1da1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1da1c8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1da1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1da1cc: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x1da1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1da1d0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1da1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1da1d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1da1d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1da1d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1da1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da1dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1da1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1da1e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1da1e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da1e4: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1da1e4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1da1e8: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1da1e8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1da1ec: 0x0  nop
    ctx->pc = 0x1da1ecu;
    // NOP
    // 0x1da1f0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1da1f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1da1f4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DA1F4u;
    SET_GPR_U32(ctx, 31, 0x1DA1FCu);
    ctx->pc = 0x1DA1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1F4u;
    // 0x1da1f8: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DA1F4u, 0x1DA1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1FCu;
label_1da1fc:
    // 0x1da1fc: 0x26040490  addiu       $a0, $s0, 0x490
    ctx->pc = 0x1da1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x1da200: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1da200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1da204: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DA204u;
    SET_GPR_U32(ctx, 31, 0x1DA20Cu);
    ctx->pc = 0x1DA208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA204u;
    // 0x1da208: 0x260604a0  addiu       $a2, $s0, 0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DA204u, 0x1DA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA20Cu;
label_1da20c:
    // 0x1da20c: 0x3c023951  lui         $v0, 0x3951
    ctx->pc = 0x1da20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14673 << 16));
    // 0x1da210: 0x26040490  addiu       $a0, $s0, 0x490
    ctx->pc = 0x1da210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x1da214: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x1da214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x1da218: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1da218u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1da21c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DA21Cu;
    SET_GPR_U32(ctx, 31, 0x1DA224u);
    ctx->pc = 0x1DA220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA21Cu;
    // 0x1da220: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DA21Cu, 0x1DA224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA224u;
label_1da224:
    // 0x1da224: 0x26040480  addiu       $a0, $s0, 0x480
    ctx->pc = 0x1da224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    // 0x1da228: 0x26060490  addiu       $a2, $s0, 0x490
    ctx->pc = 0x1da228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x1da22c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DA22Cu;
    SET_GPR_U32(ctx, 31, 0x1DA234u);
    ctx->pc = 0x1DA230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA22Cu;
    // 0x1da230: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DA22Cu, 0x1DA234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA234u;
label_1da234:
    // 0x1da234: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DA234u;
    SET_GPR_U32(ctx, 31, 0x1DA23Cu);
    ctx->pc = 0x1DA238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA234u;
    // 0x1da238: 0x26040480  addiu       $a0, $s0, 0x480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DA234u, 0x1DA23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA23Cu;
label_1da23c:
    // 0x1da23c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1da23cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1da240: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DA240u;
    SET_GPR_U32(ctx, 31, 0x1DA248u);
    ctx->pc = 0x1DA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA240u;
    // 0x1da244: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DA240u, 0x1DA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA248u;
label_1da248:
    // 0x1da248: 0x3c033fe0  lui         $v1, 0x3FE0
    ctx->pc = 0x1da248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16352 << 16));
    // 0x1da24c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1da24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da250: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1DA250u;
    SET_GPR_U32(ctx, 31, 0x1DA258u);
    ctx->pc = 0x1DA254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA250u;
    // 0x1da254: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1DA250u, 0x1DA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA258u;
label_1da258:
    // 0x1da258: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DA258u;
    {
        const bool branch_taken_0x1da258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA258u;
        // 0x1da25c: 0x260404a0  addiu       $a0, $s0, 0x4A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da258) {
            ctx->pc = 0x1DA29Cu;
            goto label_1da29c;
        }
    }
    ctx->pc = 0x1DA260u;
    // 0x1da260: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1da260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1da264: 0x26040480  addiu       $a0, $s0, 0x480
    ctx->pc = 0x1da264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    // 0x1da268: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1da268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1da26c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DA26Cu;
    SET_GPR_U32(ctx, 31, 0x1DA274u);
    ctx->pc = 0x1DA270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA26Cu;
    // 0x1da270: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DA26Cu, 0x1DA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA274u;
label_1da274:
    // 0x1da274: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1da274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1da278: 0x26040480  addiu       $a0, $s0, 0x480
    ctx->pc = 0x1da278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    // 0x1da27c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1da27cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da280: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1da280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da284: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1da284u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1da288: 0x0  nop
    ctx->pc = 0x1da288u;
    // NOP
    // 0x1da28c: 0x0  nop
    ctx->pc = 0x1da28cu;
    // NOP
    // 0x1da290: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DA290u;
    SET_GPR_U32(ctx, 31, 0x1DA298u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DA290u, 0x1DA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA298u;
label_1da298:
    // 0x1da298: 0x260404a0  addiu       $a0, $s0, 0x4A0
    ctx->pc = 0x1da298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
label_1da29c:
    // 0x1da29c: 0x26060480  addiu       $a2, $s0, 0x480
    ctx->pc = 0x1da29cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    // 0x1da2a0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DA2A0u;
    SET_GPR_U32(ctx, 31, 0x1DA2A8u);
    ctx->pc = 0x1DA2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA2A0u;
    // 0x1da2a4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DA2A0u, 0x1DA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2A8u;
label_1da2a8:
    // 0x1da2a8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1da2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1da2ac: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1da2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1da2b0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DA2B0u;
    SET_GPR_U32(ctx, 31, 0x1DA2B8u);
    ctx->pc = 0x1DA2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA2B0u;
    // 0x1da2b4: 0x260604a0  addiu       $a2, $s0, 0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DA2B0u, 0x1DA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2B8u;
label_1da2b8:
    // 0x1da2b8: 0x26040490  addiu       $a0, $s0, 0x490
    ctx->pc = 0x1da2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x1da2bc: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1DA2BCu;
    SET_GPR_U32(ctx, 31, 0x1DA2C4u);
    ctx->pc = 0x1DA2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA2BCu;
    // 0x1da2c0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1DA2BCu, 0x1DA2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2C4u;
label_1da2c4:
    // 0x1da2c4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1da2c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1da2c8: 0x0  nop
    ctx->pc = 0x1da2c8u;
    // NOP
    // 0x1da2cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1da2ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1da2d0: 0x0  nop
    ctx->pc = 0x1da2d0u;
    // NOP
    // 0x1da2d4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA2D4u;
    {
        const bool branch_taken_0x1da2d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2D4u;
        // 0x1da2d8: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da2d4) {
            ctx->pc = 0x1DA2ECu;
            goto label_1da2ec;
        }
    }
    ctx->pc = 0x1DA2DCu;
    // 0x1da2dc: 0x26040480  addiu       $a0, $s0, 0x480
    ctx->pc = 0x1da2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    // 0x1da2e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1da2e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1da2e4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DA2E4u;
    SET_GPR_U32(ctx, 31, 0x1DA2ECu);
    ctx->pc = 0x1DA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA2E4u;
    // 0x1da2e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DA2E4u, 0x1DA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2ECu;
label_1da2ec:
    // 0x1da2ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1da2ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1da2f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1da2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1da2f4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1da2f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1da2f8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1da2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1da2fc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DA2FCu;
    SET_GPR_U32(ctx, 31, 0x1DA304u);
    ctx->pc = 0x1DA300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA2FCu;
    // 0x1da300: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DA2FCu, 0x1DA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA304u;
label_1da304:
    // 0x1da304: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1da304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1da308: 0x260504a0  addiu       $a1, $s0, 0x4A0
    ctx->pc = 0x1da308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    // 0x1da30c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1DA30Cu;
    SET_GPR_U32(ctx, 31, 0x1DA314u);
    ctx->pc = 0x1DA310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA30Cu;
    // 0x1da310: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1DA30Cu, 0x1DA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA314u;
label_1da314:
    // 0x1da314: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DA314u;
    SET_GPR_U32(ctx, 31, 0x1DA31Cu);
    ctx->pc = 0x1DA318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA314u;
    // 0x1da318: 0x260404a0  addiu       $a0, $s0, 0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DA314u, 0x1DA31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA31Cu;
label_1da31c:
    // 0x1da31c: 0x3c023f49  lui         $v0, 0x3F49
    ctx->pc = 0x1da31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16201 << 16));
    // 0x1da320: 0x344321fb  ori         $v1, $v0, 0x21FB
    ctx->pc = 0x1da320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8699);
    // 0x1da324: 0x3c026000  lui         $v0, 0x6000
    ctx->pc = 0x1da324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24576 << 16));
    // 0x1da328: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1da328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1da32c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1da32cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1da330: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DA330u;
    SET_GPR_U32(ctx, 31, 0x1DA338u);
    ctx->pc = 0x1DA334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA330u;
    // 0x1da334: 0x438825  or          $s1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DA330u, 0x1DA338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA338u;
label_1da338:
    // 0x1da338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1da338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da33c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1DA33Cu;
    SET_GPR_U32(ctx, 31, 0x1DA344u);
    ctx->pc = 0x1DA340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA33Cu;
    // 0x1da340: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1DA33Cu, 0x1DA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA344u;
label_1da344:
    // 0x1da344: 0xc044498  jal         func_111260
    ctx->pc = 0x1DA344u;
    SET_GPR_U32(ctx, 31, 0x1DA34Cu);
    ctx->pc = 0x1DA348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA344u;
    // 0x1da348: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1DA344u, 0x1DA34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA34Cu;
label_1da34c:
    // 0x1da34c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1da34cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1da350: 0x26040420  addiu       $a0, $s0, 0x420
    ctx->pc = 0x1da350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1056));
    // 0x1da354: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1DA354u;
    SET_GPR_U32(ctx, 31, 0x1DA35Cu);
    ctx->pc = 0x1DA358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA354u;
    // 0x1da358: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1DA354u, 0x1DA35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA35Cu;
label_1da35c:
    // 0x1da35c: 0xc60c0460  lwc1        $f12, 0x460($s0)
    ctx->pc = 0x1da35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1da360: 0xc075284  jal         func_1D4A10
    ctx->pc = 0x1DA360u;
    SET_GPR_U32(ctx, 31, 0x1DA368u);
    ctx->pc = 0x1DA364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA360u;
    // 0x1da364: 0x26040420  addiu       $a0, $s0, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4A10u, 0x1DA360u, 0x1DA368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA368u;
label_1da368:
    // 0x1da368: 0x7a030430  lq          $v1, 0x430($s0)
    ctx->pc = 0x1da368u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 1072)));
    // 0x1da36c: 0x7e030470  sq          $v1, 0x470($s0)
    ctx->pc = 0x1da36cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1136), GPR_VEC(ctx, 3));
    // 0x1da370: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1da370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da374: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1da374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1da378: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1da378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da37c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1da37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da380: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA380u;
        // 0x1da384: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA388u;
    // 0x1da388: 0x0  nop
    ctx->pc = 0x1da388u;
    // NOP
    // 0x1da38c: 0x0  nop
    ctx->pc = 0x1da38cu;
    // NOP
    ctx->pc = 0x1da390u;
}
