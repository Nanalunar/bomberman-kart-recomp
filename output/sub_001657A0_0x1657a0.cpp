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

// Function: sub_001657A0
// Address: 0x1657a0 - 0x1658f0
void sub_001657A0_0x1657a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001657A0_0x1657a0");
#endif

    switch (ctx->pc) {
        case 0x1657b8u: goto label_1657b8;
        case 0x1657d0u: goto label_1657d0;
        case 0x1657d8u: goto label_1657d8;
        case 0x1657e8u: goto label_1657e8;
        case 0x1657f8u: goto label_1657f8;
        case 0x165800u: goto label_165800;
        case 0x16581cu: goto label_16581c;
        case 0x165844u: goto label_165844;
        case 0x16585cu: goto label_16585c;
        case 0x165890u: goto label_165890;
        case 0x1658b0u: goto label_1658b0;
        case 0x1658c0u: goto label_1658c0;
        case 0x1658d4u: goto label_1658d4;
        default: break;
    }

    ctx->pc = 0x1657a0u;

    // 0x1657a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1657a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1657a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1657a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1657a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1657a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1657ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1657acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657b0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1657B0u;
    SET_GPR_U32(ctx, 31, 0x1657B8u);
    ctx->pc = 0x1657B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1657B0u;
    // 0x1657b4: 0x3c04108e  lui         $a0, 0x108E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4238 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1657B0u, 0x1657B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1657B8u;
label_1657b8:
    // 0x1657b8: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1657b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1657bc: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1657bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1657c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1657C0u;
    {
        const bool branch_taken_0x1657c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1657C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1657C0u;
        // 0x1657c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1657c0) {
            ctx->pc = 0x1657D0u;
            goto label_1657d0;
        }
    }
    ctx->pc = 0x1657C8u;
    // 0x1657c8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1657C8u;
    {
        const bool branch_taken_0x1657c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1657CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1657C8u;
        // 0x1657cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1657c8) {
            ctx->pc = 0x1658D8u;
            goto label_1658d8;
        }
    }
    ctx->pc = 0x1657D0u;
label_1657d0:
    // 0x1657d0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1657D0u;
    SET_GPR_U32(ctx, 31, 0x1657D8u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1657D0u, 0x1657D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1657D8u;
label_1657d8:
    // 0x1657d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1657d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657dc: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1657dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1657e0: 0xc047600  jal         func_11D800
    ctx->pc = 0x1657E0u;
    SET_GPR_U32(ctx, 31, 0x1657E8u);
    ctx->pc = 0x1657E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1657E0u;
    // 0x1657e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1657E0u, 0x1657E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1657E8u;
label_1657e8:
    // 0x1657e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1657e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657ec: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1657ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1657f0: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1657F0u;
    SET_GPR_U32(ctx, 31, 0x1657F8u);
    ctx->pc = 0x1657F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1657F0u;
    // 0x1657f4: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1657F0u, 0x1657F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1657F8u;
label_1657f8:
    // 0x1657f8: 0xc046650  jal         func_119940
    ctx->pc = 0x1657F8u;
    SET_GPR_U32(ctx, 31, 0x165800u);
    ctx->pc = 0x1657FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1657F8u;
    // 0x1657fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1657F8u, 0x165800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165800u;
label_165800:
    // 0x165800: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x165800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x165804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x165804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x165808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16580c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16580cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x165810: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x165810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x165814: 0xc047618  jal         func_11D860
    ctx->pc = 0x165814u;
    SET_GPR_U32(ctx, 31, 0x16581Cu);
    ctx->pc = 0x165818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165814u;
    // 0x165818: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x165814u, 0x16581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16581Cu;
label_16581c:
    // 0x16581c: 0x838391b4  lb          $v1, -0x6E4C($gp)
    ctx->pc = 0x16581cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x165820: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x165820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165824: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x165824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x165828: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x165828u;
    {
        const bool branch_taken_0x165828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x165828) {
            ctx->pc = 0x165894u;
            goto label_165894;
        }
    }
    ctx->pc = 0x165830u;
    // 0x165830: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x165830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x165834: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165834u;
    {
        const bool branch_taken_0x165834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x165838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165834u;
        // 0x165838: 0x3c06002c  lui         $a2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165834) {
            ctx->pc = 0x165844u;
            goto label_165844;
        }
    }
    ctx->pc = 0x16583Cu;
    // 0x16583c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x16583Cu;
    {
        const bool branch_taken_0x16583c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16583Cu;
        // 0x165840: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16583c) {
            ctx->pc = 0x1658B8u;
            goto label_1658b8;
        }
    }
    ctx->pc = 0x165844u;
label_165844:
    // 0x165844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x165844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165848: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x165848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x16584c: 0x24c6f890  addiu       $a2, $a2, -0x770
    ctx->pc = 0x16584cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965392));
    // 0x165850: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x165850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x165854: 0xc050b84  jal         func_142E10
    ctx->pc = 0x165854u;
    SET_GPR_U32(ctx, 31, 0x16585Cu);
    ctx->pc = 0x165858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165854u;
    // 0x165858: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x165854u, 0x16585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16585Cu;
label_16585c:
    // 0x16585c: 0x978891b8  lhu         $t0, -0x6E48($gp)
    ctx->pc = 0x16585cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939064)));
    // 0x165860: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x165860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165864: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x165864u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x165868: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x165868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16586c: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x16586cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x165870: 0x24c6f8b0  addiu       $a2, $a2, -0x750
    ctx->pc = 0x165870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965424));
    // 0x165874: 0x81103  sra         $v0, $t0, 4
    ctx->pc = 0x165874u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 4));
    // 0x165878: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x165878u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x16587c: 0x0  nop
    ctx->pc = 0x16587cu;
    // NOP
    // 0x165880: 0x0  nop
    ctx->pc = 0x165880u;
    // NOP
    // 0x165884: 0x4010  mfhi        $t0
    ctx->pc = 0x165884u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x165888: 0xc050b84  jal         func_142E10
    ctx->pc = 0x165888u;
    SET_GPR_U32(ctx, 31, 0x165890u);
    ctx->pc = 0x16588Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165888u;
    // 0x16588c: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x165888u, 0x165890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165890u;
label_165890:
    // 0x165890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x165890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_165894:
    // 0x165894: 0x878791bc  lh          $a3, -0x6E44($gp)
    ctx->pc = 0x165894u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939068)));
    // 0x165898: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x165898u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x16589c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16589cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1658a0: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x1658a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1658a4: 0x24c6f910  addiu       $a2, $a2, -0x6F0
    ctx->pc = 0x1658a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965520));
    // 0x1658a8: 0xc050b84  jal         func_142E10
    ctx->pc = 0x1658A8u;
    SET_GPR_U32(ctx, 31, 0x1658B0u);
    ctx->pc = 0x1658ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1658A8u;
    // 0x1658ac: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x1658A8u, 0x1658B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1658B0u;
label_1658b0:
    // 0x1658b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1658b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1658b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1658b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1658b8:
    // 0x1658b8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1658B8u;
    SET_GPR_U32(ctx, 31, 0x1658C0u);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1658B8u, 0x1658C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1658C0u;
label_1658c0:
    // 0x1658c0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1658c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1658c4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1658c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1658c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1658c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1658cc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1658CCu;
    SET_GPR_U32(ctx, 31, 0x1658D4u);
    ctx->pc = 0x1658D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1658CCu;
    // 0x1658d0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1658CCu, 0x1658D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1658D4u;
label_1658d4:
    // 0x1658d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1658d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1658d8:
    // 0x1658d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1658d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1658dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1658dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1658e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1658E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1658E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1658E0u;
        // 0x1658e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1658E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1658E8u;
    // 0x1658e8: 0x0  nop
    ctx->pc = 0x1658e8u;
    // NOP
    // 0x1658ec: 0x0  nop
    ctx->pc = 0x1658ecu;
    // NOP
    ctx->pc = 0x1658f0u;
}
