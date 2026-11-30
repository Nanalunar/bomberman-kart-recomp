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

// Function: sub_001651C0
// Address: 0x1651c0 - 0x1654e0
void sub_001651C0_0x1651c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001651C0_0x1651c0");
#endif

    switch (ctx->pc) {
        case 0x1651f0u: goto label_1651f0;
        case 0x1651f8u: goto label_1651f8;
        case 0x165204u: goto label_165204;
        case 0x165210u: goto label_165210;
        case 0x16521cu: goto label_16521c;
        case 0x165228u: goto label_165228;
        case 0x165230u: goto label_165230;
        case 0x165238u: goto label_165238;
        case 0x165254u: goto label_165254;
        case 0x16525cu: goto label_16525c;
        case 0x165264u: goto label_165264;
        case 0x165270u: goto label_165270;
        case 0x165278u: goto label_165278;
        case 0x165280u: goto label_165280;
        case 0x16528cu: goto label_16528c;
        case 0x1652a4u: goto label_1652a4;
        case 0x1652acu: goto label_1652ac;
        case 0x1652d8u: goto label_1652d8;
        case 0x1652f0u: goto label_1652f0;
        case 0x1652fcu: goto label_1652fc;
        case 0x165378u: goto label_165378;
        case 0x165380u: goto label_165380;
        case 0x16538cu: goto label_16538c;
        case 0x1653a4u: goto label_1653a4;
        case 0x1653acu: goto label_1653ac;
        case 0x1653dcu: goto label_1653dc;
        case 0x1653e4u: goto label_1653e4;
        case 0x1653f0u: goto label_1653f0;
        case 0x1653fcu: goto label_1653fc;
        case 0x16544cu: goto label_16544c;
        case 0x16545cu: goto label_16545c;
        case 0x1654acu: goto label_1654ac;
        case 0x1654b8u: goto label_1654b8;
        default: break;
    }

    ctx->pc = 0x1651c0u;

    // 0x1651c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1651c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1651c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1651c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1651c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1651c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1651cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1651ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1651d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1651d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1651d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1651d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1651d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1651d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1651dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1651dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1651e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1651e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1651e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1651e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1651e8: 0xc046658  jal         func_119960
    ctx->pc = 0x1651E8u;
    SET_GPR_U32(ctx, 31, 0x1651F0u);
    ctx->pc = 0x1651ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1651E8u;
    // 0x1651ec: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1651E8u, 0x1651F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1651F0u;
label_1651f0:
    // 0x1651f0: 0xc04665c  jal         func_119970
    ctx->pc = 0x1651F0u;
    SET_GPR_U32(ctx, 31, 0x1651F8u);
    ctx->pc = 0x1651F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1651F0u;
    // 0x1651f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1651F0u, 0x1651F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1651F8u;
label_1651f8:
    // 0x1651f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1651f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1651fc: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1651FCu;
    SET_GPR_U32(ctx, 31, 0x165204u);
    ctx->pc = 0x165200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1651FCu;
    // 0x165200: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1651FCu, 0x165204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165204u;
label_165204:
    // 0x165204: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x165204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x165208: 0xc0599a4  jal         func_166690
    ctx->pc = 0x165208u;
    SET_GPR_U32(ctx, 31, 0x165210u);
    ctx->pc = 0x16520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165208u;
    // 0x16520c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x165208u, 0x165210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165210u;
label_165210:
    // 0x165210: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x165210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x165214: 0xc0599a4  jal         func_166690
    ctx->pc = 0x165214u;
    SET_GPR_U32(ctx, 31, 0x16521Cu);
    ctx->pc = 0x165218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165214u;
    // 0x165218: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x165214u, 0x16521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16521Cu;
label_16521c:
    // 0x16521c: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x16521cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x165220: 0xc0599a4  jal         func_166690
    ctx->pc = 0x165220u;
    SET_GPR_U32(ctx, 31, 0x165228u);
    ctx->pc = 0x165224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165220u;
    // 0x165224: 0x3c041089  lui         $a0, 0x1089 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4233 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x165220u, 0x165228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165228u;
label_165228:
    // 0x165228: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x165228u;
    SET_GPR_U32(ctx, 31, 0x165230u);
    ctx->pc = 0x16522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165228u;
    // 0x16522c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x165228u, 0x165230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165230u;
label_165230:
    // 0x165230: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x165230u;
    SET_GPR_U32(ctx, 31, 0x165238u);
    ctx->pc = 0x165234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165230u;
    // 0x165234: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x165230u, 0x165238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165238u;
label_165238:
    // 0x165238: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x165238u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x16523c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x16523cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x165240: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x165240u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x165244: 0x1220009c  beqz        $s1, . + 4 + (0x9C << 2)
    ctx->pc = 0x165244u;
    {
        const bool branch_taken_0x165244 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x165248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165244u;
        // 0x165248: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165244) {
            ctx->pc = 0x1654B8u;
            goto label_1654b8;
        }
    }
    ctx->pc = 0x16524Cu;
    // 0x16524c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x16524Cu;
    SET_GPR_U32(ctx, 31, 0x165254u);
    ctx->pc = 0x165250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16524Cu;
    // 0x165250: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x16524Cu, 0x165254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165254u;
label_165254:
    // 0x165254: 0xc057154  jal         func_15C550
    ctx->pc = 0x165254u;
    SET_GPR_U32(ctx, 31, 0x16525Cu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x165254u, 0x16525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16525Cu;
label_16525c:
    // 0x16525c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x16525Cu;
    SET_GPR_U32(ctx, 31, 0x165264u);
    ctx->pc = 0x165260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16525Cu;
    // 0x165260: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x16525Cu, 0x165264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165264u;
label_165264:
    // 0x165264: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x165264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165268: 0xc050a90  jal         func_142A40
    ctx->pc = 0x165268u;
    SET_GPR_U32(ctx, 31, 0x165270u);
    ctx->pc = 0x16526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165268u;
    // 0x16526c: 0x26040dd4  addiu       $a0, $s0, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x165268u, 0x165270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165270u;
label_165270:
    // 0x165270: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x165270u;
    SET_GPR_U32(ctx, 31, 0x165278u);
    ctx->pc = 0x165274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165270u;
    // 0x165274: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x165270u, 0x165278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165278u;
label_165278:
    // 0x165278: 0xc044706  jal         func_111C18
    ctx->pc = 0x165278u;
    SET_GPR_U32(ctx, 31, 0x165280u);
    ctx->pc = 0x16527Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165278u;
    // 0x16527c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x165278u, 0x165280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165280u;
label_165280:
    // 0x165280: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x165280u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165284: 0xc0500c4  jal         func_140310
    ctx->pc = 0x165284u;
    SET_GPR_U32(ctx, 31, 0x16528Cu);
    ctx->pc = 0x165288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165284u;
    // 0x165288: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x165284u, 0x16528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16528Cu;
label_16528c:
    // 0x16528c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x16528cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x165290: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x165290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x165294: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x165294u;
    {
        const bool branch_taken_0x165294 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x165298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165294u;
        // 0x165298: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165294) {
            ctx->pc = 0x1652D0u;
            goto label_1652d0;
        }
    }
    ctx->pc = 0x16529Cu;
    // 0x16529c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x16529cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1652a0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1652a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1652a4:
    // 0x1652a4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1652A4u;
    SET_GPR_U32(ctx, 31, 0x1652ACu);
    ctx->pc = 0x1652A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1652A4u;
    // 0x1652a8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1652A4u, 0x1652ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1652ACu;
label_1652ac:
    // 0x1652ac: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1652acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1652b0: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x1652b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1652b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1652b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1652b8: 0x26b50050  addiu       $s5, $s5, 0x50
    ctx->pc = 0x1652b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x1652bc: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1652bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1652c0: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x1652c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x1652c4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1652c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1652c8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1652C8u;
    {
        const bool branch_taken_0x1652c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1652CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652C8u;
        // 0x1652cc: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1652c8) {
            ctx->pc = 0x1652A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1652a4;
        }
    }
    ctx->pc = 0x1652D0u;
label_1652d0:
    // 0x1652d0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1652D0u;
    SET_GPR_U32(ctx, 31, 0x1652D8u);
    ctx->pc = 0x1652D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1652D0u;
    // 0x1652d4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1652D0u, 0x1652D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1652D8u;
label_1652d8:
    // 0x1652d8: 0xae020db8  sw          $v0, 0xDB8($s0)
    ctx->pc = 0x1652d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3512), GPR_U32(ctx, 2));
    // 0x1652dc: 0x8e020db8  lw          $v0, 0xDB8($s0)
    ctx->pc = 0x1652dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3512)));
    // 0x1652e0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1652E0u;
    {
        const bool branch_taken_0x1652e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1652E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652E0u;
        // 0x1652e4: 0x3c041089  lui         $a0, 0x1089 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4233 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1652e0) {
            ctx->pc = 0x165370u;
            goto label_165370;
        }
    }
    ctx->pc = 0x1652E8u;
    // 0x1652e8: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1652E8u;
    SET_GPR_U32(ctx, 31, 0x1652F0u);
    ctx->pc = 0x1652ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1652E8u;
    // 0x1652ec: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1652E8u, 0x1652F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1652F0u;
label_1652f0:
    // 0x1652f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1652f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1652f4: 0xc044710  jal         func_111C40
    ctx->pc = 0x1652F4u;
    SET_GPR_U32(ctx, 31, 0x1652FCu);
    ctx->pc = 0x1652F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1652F4u;
    // 0x1652f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1652F4u, 0x1652FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1652FCu;
label_1652fc:
    // 0x1652fc: 0xa6000dbc  sh          $zero, 0xDBC($s0)
    ctx->pc = 0x1652fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3516), (uint16_t)GPR_U32(ctx, 0));
    // 0x165300: 0x132023  negu        $a0, $s3
    ctx->pc = 0x165300u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x165304: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x165304u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x165308: 0x141823  negu        $v1, $s4
    ctx->pc = 0x165308u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x16530c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x16530cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x165310: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x165310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165314: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x165314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x165318: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x165318u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x16531c: 0xa6060dc6  sh          $a2, 0xDC6($s0)
    ctx->pc = 0x16531cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3526), (uint16_t)GPR_U32(ctx, 6));
    // 0x165320: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x165320u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x165324: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x165324u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x165328: 0xa6060dc8  sh          $a2, 0xDC8($s0)
    ctx->pc = 0x165328u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3528), (uint16_t)GPR_U32(ctx, 6));
    // 0x16532c: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x16532cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x165330: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x165330u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x165334: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x165334u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x165338: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x165338u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x16533c: 0xa6060dca  sh          $a2, 0xDCA($s0)
    ctx->pc = 0x16533cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3530), (uint16_t)GPR_U32(ctx, 6));
    // 0x165340: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x165340u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x165344: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x165344u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x165348: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x165348u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x16534c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16534cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x165350: 0xa6020dcc  sh          $v0, 0xDCC($s0)
    ctx->pc = 0x165350u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3532), (uint16_t)GPR_U32(ctx, 2));
    // 0x165354: 0xa6050dbe  sh          $a1, 0xDBE($s0)
    ctx->pc = 0x165354u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3518), (uint16_t)GPR_U32(ctx, 5));
    // 0x165358: 0xa6040dc0  sh          $a0, 0xDC0($s0)
    ctx->pc = 0x165358u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3520), (uint16_t)GPR_U32(ctx, 4));
    // 0x16535c: 0xa6000dce  sh          $zero, 0xDCE($s0)
    ctx->pc = 0x16535cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3534), (uint16_t)GPR_U32(ctx, 0));
    // 0x165360: 0xa2000dd0  sb          $zero, 0xDD0($s0)
    ctx->pc = 0x165360u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3536), (uint8_t)GPR_U32(ctx, 0));
    // 0x165364: 0xa2000dd1  sb          $zero, 0xDD1($s0)
    ctx->pc = 0x165364u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3537), (uint8_t)GPR_U32(ctx, 0));
    // 0x165368: 0xa6030dd2  sh          $v1, 0xDD2($s0)
    ctx->pc = 0x165368u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3538), (uint16_t)GPR_U32(ctx, 3));
    // 0x16536c: 0x3c041089  lui         $a0, 0x1089
    ctx->pc = 0x16536cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4233 << 16));
label_165370:
    // 0x165370: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x165370u;
    SET_GPR_U32(ctx, 31, 0x165378u);
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x165370u, 0x165378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165378u;
label_165378:
    // 0x165378: 0xc044706  jal         func_111C18
    ctx->pc = 0x165378u;
    SET_GPR_U32(ctx, 31, 0x165380u);
    ctx->pc = 0x16537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165378u;
    // 0x16537c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x165378u, 0x165380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165380u;
label_165380:
    // 0x165380: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x165380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165384: 0xc0500c4  jal         func_140310
    ctx->pc = 0x165384u;
    SET_GPR_U32(ctx, 31, 0x16538Cu);
    ctx->pc = 0x165388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165384u;
    // 0x165388: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x165384u, 0x16538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16538Cu;
label_16538c:
    // 0x16538c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x16538cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x165390: 0xae020c18  sw          $v0, 0xC18($s0)
    ctx->pc = 0x165390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3096), GPR_U32(ctx, 2));
    // 0x165394: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x165394u;
    {
        const bool branch_taken_0x165394 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x165398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165394u;
        // 0x165398: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165394) {
            ctx->pc = 0x1653D0u;
            goto label_1653d0;
        }
    }
    ctx->pc = 0x16539Cu;
    // 0x16539c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16539cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1653a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1653a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1653a4:
    // 0x1653a4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1653A4u;
    SET_GPR_U32(ctx, 31, 0x1653ACu);
    ctx->pc = 0x1653A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1653A4u;
    // 0x1653a8: 0x3c041089  lui         $a0, 0x1089 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4233 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1653A4u, 0x1653ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1653ACu;
label_1653ac:
    // 0x1653ac: 0x8e030c18  lw          $v1, 0xC18($s0)
    ctx->pc = 0x1653acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3096)));
    // 0x1653b0: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1653b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1653b4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1653b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1653b8: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1653b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1653bc: 0x293102a  slt         $v0, $s4, $s3
    ctx->pc = 0x1653bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1653c0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1653c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1653c4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1653c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1653c8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1653C8u;
    {
        const bool branch_taken_0x1653c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1653CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1653C8u;
        // 0x1653cc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1653c8) {
            ctx->pc = 0x1653A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1653a4;
        }
    }
    ctx->pc = 0x1653D0u;
label_1653d0:
    // 0x1653d0: 0x26040dd4  addiu       $a0, $s0, 0xDD4
    ctx->pc = 0x1653d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3540));
    // 0x1653d4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1653D4u;
    SET_GPR_U32(ctx, 31, 0x1653DCu);
    ctx->pc = 0x1653D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1653D4u;
    // 0x1653d8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1653D4u, 0x1653DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1653DCu;
label_1653dc:
    // 0x1653dc: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1653DCu;
    SET_GPR_U32(ctx, 31, 0x1653E4u);
    ctx->pc = 0x1653E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1653DCu;
    // 0x1653e0: 0x3c041089  lui         $a0, 0x1089 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4233 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1653DCu, 0x1653E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1653E4u;
label_1653e4:
    // 0x1653e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1653e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1653e8: 0xc044710  jal         func_111C40
    ctx->pc = 0x1653E8u;
    SET_GPR_U32(ctx, 31, 0x1653F0u);
    ctx->pc = 0x1653ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1653E8u;
    // 0x1653ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1653E8u, 0x1653F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1653F0u;
label_1653f0:
    // 0x1653f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1653f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1653f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1653f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1653f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1653f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1653fc:
    // 0x1653fc: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1653fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x165400: 0x26040dd4  addiu       $a0, $s0, 0xDD4
    ctx->pc = 0x165400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3540));
    // 0x165404: 0xa6530c1c  sh          $s3, 0xC1C($s2)
    ctx->pc = 0x165404u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 3100), (uint16_t)GPR_U32(ctx, 19));
    // 0x165408: 0x8682000c  lh          $v0, 0xC($s4)
    ctx->pc = 0x165408u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x16540c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16540cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x165410: 0xa6420c26  sh          $v0, 0xC26($s2)
    ctx->pc = 0x165410u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 3110), (uint16_t)GPR_U32(ctx, 2));
    // 0x165414: 0x8682000e  lh          $v0, 0xE($s4)
    ctx->pc = 0x165414u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x165418: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x165418u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16541c: 0xa6420c28  sh          $v0, 0xC28($s2)
    ctx->pc = 0x16541cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 3112), (uint16_t)GPR_U32(ctx, 2));
    // 0x165420: 0x86830010  lh          $v1, 0x10($s4)
    ctx->pc = 0x165420u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x165424: 0x8682000c  lh          $v0, 0xC($s4)
    ctx->pc = 0x165424u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x165428: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x165428u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16542c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16542cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x165430: 0xa6420c2a  sh          $v0, 0xC2A($s2)
    ctx->pc = 0x165430u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 3114), (uint16_t)GPR_U32(ctx, 2));
    // 0x165434: 0x86830012  lh          $v1, 0x12($s4)
    ctx->pc = 0x165434u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x165438: 0x8682000e  lh          $v0, 0xE($s4)
    ctx->pc = 0x165438u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x16543c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x16543cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x165440: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x165440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x165444: 0xc050acc  jal         func_142B30
    ctx->pc = 0x165444u;
    SET_GPR_U32(ctx, 31, 0x16544Cu);
    ctx->pc = 0x165448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165444u;
    // 0x165448: 0xa6420c2c  sh          $v0, 0xC2C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 3116), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x165444u, 0x16544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16544Cu;
label_16544c:
    // 0x16544c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x16544cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x165450: 0x26040dd4  addiu       $a0, $s0, 0xDD4
    ctx->pc = 0x165450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3540));
    // 0x165454: 0xc050acc  jal         func_142B30
    ctx->pc = 0x165454u;
    SET_GPR_U32(ctx, 31, 0x16545Cu);
    ctx->pc = 0x165458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165454u;
    // 0x165458: 0xa6420c1e  sh          $v0, 0xC1E($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 3102), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x165454u, 0x16545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16545Cu;
label_16545c:
    // 0x16545c: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x16545cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x165460: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x165460u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x165464: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x165464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165468: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x165468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x16546c: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x16546cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x165470: 0xa6450c20  sh          $a1, 0xC20($s2)
    ctx->pc = 0x165470u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 3104), (uint16_t)GPR_U32(ctx, 5));
    // 0x165474: 0x2a620011  slti        $v0, $s3, 0x11
    ctx->pc = 0x165474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x165478: 0xa6400c2e  sh          $zero, 0xC2E($s2)
    ctx->pc = 0x165478u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 3118), (uint16_t)GPR_U32(ctx, 0));
    // 0x16547c: 0xa2440c30  sb          $a0, 0xC30($s2)
    ctx->pc = 0x16547cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3120), (uint8_t)GPR_U32(ctx, 4));
    // 0x165480: 0xa2400c31  sb          $zero, 0xC31($s2)
    ctx->pc = 0x165480u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3121), (uint8_t)GPR_U32(ctx, 0));
    // 0x165484: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x165484u;
    {
        const bool branch_taken_0x165484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165484u;
        // 0x165488: 0xa6430c32  sh          $v1, 0xC32($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 3122), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165484) {
            ctx->pc = 0x1653FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1653fc;
        }
    }
    ctx->pc = 0x16548Cu;
    // 0x16548c: 0x26040df8  addiu       $a0, $s0, 0xDF8
    ctx->pc = 0x16548cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3576));
    // 0x165490: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x165490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x165494: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x165494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x165498: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x165498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16549c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16549cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1654a0: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x1654a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1654a4: 0xc052e24  jal         func_14B890
    ctx->pc = 0x1654A4u;
    SET_GPR_U32(ctx, 31, 0x1654ACu);
    ctx->pc = 0x1654A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1654A4u;
    // 0x1654a8: 0xae000db4  sw          $zero, 0xDB4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3508), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x1654A4u, 0x1654ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1654ACu;
label_1654ac:
    // 0x1654ac: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1654acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1654b0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1654B0u;
    SET_GPR_U32(ctx, 31, 0x1654B8u);
    ctx->pc = 0x1654B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1654B0u;
    // 0x1654b4: 0x24844ff0  addiu       $a0, $a0, 0x4FF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1654B0u, 0x1654B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1654B8u;
label_1654b8:
    // 0x1654b8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1654b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1654bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1654bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1654c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1654c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1654c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1654c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1654c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1654c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1654cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1654ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1654d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1654d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1654d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1654d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1654d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1654D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654D8u;
        // 0x1654dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654E0u;
}
