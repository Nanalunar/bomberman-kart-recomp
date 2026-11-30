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

// Function: sub_001911D0
// Address: 0x1911d0 - 0x1919d0
void sub_001911D0_0x1911d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001911D0_0x1911d0");
#endif

    switch (ctx->pc) {
        case 0x1911f8u: goto label_1911f8;
        case 0x191200u: goto label_191200;
        case 0x19120cu: goto label_19120c;
        case 0x19121cu: goto label_19121c;
        case 0x191230u: goto label_191230;
        case 0x1912d0u: goto label_1912d0;
        case 0x1912e4u: goto label_1912e4;
        case 0x1912ecu: goto label_1912ec;
        case 0x1912f4u: goto label_1912f4;
        case 0x191304u: goto label_191304;
        case 0x191310u: goto label_191310;
        case 0x191318u: goto label_191318;
        case 0x19132cu: goto label_19132c;
        case 0x191354u: goto label_191354;
        case 0x191360u: goto label_191360;
        case 0x19136cu: goto label_19136c;
        case 0x191374u: goto label_191374;
        case 0x19137cu: goto label_19137c;
        case 0x1913f4u: goto label_1913f4;
        case 0x191400u: goto label_191400;
        case 0x191408u: goto label_191408;
        case 0x19148cu: goto label_19148c;
        case 0x191498u: goto label_191498;
        case 0x1914a0u: goto label_1914a0;
        case 0x1914a8u: goto label_1914a8;
        case 0x191594u: goto label_191594;
        case 0x1915a0u: goto label_1915a0;
        case 0x1915a8u: goto label_1915a8;
        case 0x1915b0u: goto label_1915b0;
        case 0x1915e4u: goto label_1915e4;
        case 0x1915f0u: goto label_1915f0;
        case 0x1915fcu: goto label_1915fc;
        case 0x191608u: goto label_191608;
        case 0x19164cu: goto label_19164c;
        case 0x191658u: goto label_191658;
        case 0x191664u: goto label_191664;
        case 0x19167cu: goto label_19167c;
        case 0x1916a8u: goto label_1916a8;
        case 0x191718u: goto label_191718;
        case 0x19173cu: goto label_19173c;
        case 0x19176cu: goto label_19176c;
        case 0x191790u: goto label_191790;
        case 0x1917b8u: goto label_1917b8;
        case 0x191814u: goto label_191814;
        case 0x191858u: goto label_191858;
        case 0x19187cu: goto label_19187c;
        case 0x1918f8u: goto label_1918f8;
        case 0x191908u: goto label_191908;
        case 0x191914u: goto label_191914;
        case 0x19191cu: goto label_19191c;
        case 0x191928u: goto label_191928;
        case 0x191930u: goto label_191930;
        case 0x19193cu: goto label_19193c;
        case 0x191944u: goto label_191944;
        case 0x191950u: goto label_191950;
        case 0x191958u: goto label_191958;
        case 0x191964u: goto label_191964;
        case 0x19196cu: goto label_19196c;
        case 0x191978u: goto label_191978;
        case 0x191980u: goto label_191980;
        case 0x1919a4u: goto label_1919a4;
        default: break;
    }

    ctx->pc = 0x1911d0u;

    // 0x1911d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1911d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1911d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1911d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1911d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1911d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1911dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1911dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1911e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1911e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1911e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1911e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1911e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1911e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1911ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1911ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1911f0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1911F0u;
    SET_GPR_U32(ctx, 31, 0x1911F8u);
    ctx->pc = 0x1911F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911F0u;
    // 0x1911f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1911F0u, 0x1911F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911F8u;
label_1911f8:
    // 0x1911f8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1911F8u;
    SET_GPR_U32(ctx, 31, 0x191200u);
    ctx->pc = 0x1911FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911F8u;
    // 0x1911fc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1911F8u, 0x191200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191200u;
label_191200:
    // 0x191200: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x191200u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191204: 0xc049248  jal         func_124920
    ctx->pc = 0x191204u;
    SET_GPR_U32(ctx, 31, 0x19120Cu);
    ctx->pc = 0x191208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191204u;
    // 0x191208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x191204u, 0x19120Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19120Cu;
label_19120c:
    // 0x19120c: 0x144001e5  bnez        $v0, . + 4 + (0x1E5 << 2)
    ctx->pc = 0x19120Cu;
    {
        const bool branch_taken_0x19120c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19120c) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x191214u;
    // 0x191214: 0xc0520a4  jal         func_148290
    ctx->pc = 0x191214u;
    SET_GPR_U32(ctx, 31, 0x19121Cu);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x191214u, 0x19121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19121Cu;
label_19121c:
    // 0x19121c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x19121Cu;
    {
        const bool branch_taken_0x19121c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19121c) {
            ctx->pc = 0x1912A4u;
            goto label_1912a4;
        }
    }
    ctx->pc = 0x191224u;
    // 0x191224: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x191224u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191228: 0xc04921c  jal         func_124870
    ctx->pc = 0x191228u;
    SET_GPR_U32(ctx, 31, 0x191230u);
    ctx->pc = 0x19122Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191228u;
    // 0x19122c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x191228u, 0x191230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191230u;
label_191230:
    // 0x191230: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x191230u;
    {
        const bool branch_taken_0x191230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191230) {
            ctx->pc = 0x1912A4u;
            goto label_1912a4;
        }
    }
    ctx->pc = 0x191238u;
    // 0x191238: 0x86070008  lh          $a3, 0x8($s0)
    ctx->pc = 0x191238u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19123c: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x19123cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x191240: 0x24c60e78  addiu       $a2, $a2, 0xE78
    ctx->pc = 0x191240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3704));
    // 0x191244: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x191244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x191248: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x191248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x19124c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x19124cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x191250: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x191250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191254: 0x24a50e68  addiu       $a1, $a1, 0xE68
    ctx->pc = 0x191254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3688));
    // 0x191258: 0x24840e58  addiu       $a0, $a0, 0xE58
    ctx->pc = 0x191258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3672));
    // 0x19125c: 0x24630e40  addiu       $v1, $v1, 0xE40
    ctx->pc = 0x19125cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3648));
    // 0x191260: 0x24420e20  addiu       $v0, $v0, 0xE20
    ctx->pc = 0x191260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3616));
    // 0x191264: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x191264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x191268: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x191268u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x19126c: 0x86060008  lh          $a2, 0x8($s0)
    ctx->pc = 0x19126cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191270: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x191270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x191274: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x191274u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x191278: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x191278u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19127c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x19127cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x191280: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x191280u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x191284: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191288: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x191288u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x19128c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19128cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x191290: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x191290u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x191294: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x191294u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191298: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x191298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x19129c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19129cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1912a0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x1912a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
label_1912a4:
    // 0x1912a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1912a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1912a8: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1912A8u;
    {
        const bool branch_taken_0x1912a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1912ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912A8u;
        // 0x1912ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912a8) {
            ctx->pc = 0x1912C0u;
            goto label_1912c0;
        }
    }
    ctx->pc = 0x1912B0u;
    // 0x1912b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1912b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1912b4: 0x1662000d  bne         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1912B4u;
    {
        const bool branch_taken_0x1912b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1912b4) {
            ctx->pc = 0x1912ECu;
            goto label_1912ec;
        }
    }
    ctx->pc = 0x1912BCu;
    // 0x1912bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1912bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1912c0:
    // 0x1912c0: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1912C0u;
    {
        const bool branch_taken_0x1912c0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1912c0) {
            ctx->pc = 0x1912ECu;
            goto label_1912ec;
        }
    }
    ctx->pc = 0x1912C8u;
    // 0x1912c8: 0xc075188  jal         func_1D4620
    ctx->pc = 0x1912C8u;
    SET_GPR_U32(ctx, 31, 0x1912D0u);
    ctx->pc = 0x1912CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1912C8u;
    // 0x1912cc: 0x86040008  lh          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4620u, 0x1912C8u, 0x1912D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1912D0u;
label_1912d0:
    // 0x1912d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1912D0u;
    {
        const bool branch_taken_0x1912d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1912d0) {
            ctx->pc = 0x1912ECu;
            goto label_1912ec;
        }
    }
    ctx->pc = 0x1912D8u;
    // 0x1912d8: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x1912d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1912dc: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x1912DCu;
    SET_GPR_U32(ctx, 31, 0x1912E4u);
    ctx->pc = 0x1912E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1912DCu;
    // 0x1912e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x1912DCu, 0x1912E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1912E4u;
label_1912e4:
    // 0x1912e4: 0x100001b0  b           . + 4 + (0x1B0 << 2)
    ctx->pc = 0x1912E4u;
    {
        const bool branch_taken_0x1912e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912E4u;
        // 0x1912e8: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912e4) {
            ctx->pc = 0x1919A8u;
            goto label_1919a8;
        }
    }
    ctx->pc = 0x1912ECu;
label_1912ec:
    // 0x1912ec: 0xc0639cc  jal         func_18E730
    ctx->pc = 0x1912ECu;
    SET_GPR_U32(ctx, 31, 0x1912F4u);
    ctx->pc = 0x1912F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1912ECu;
    // 0x1912f0: 0x86040008  lh          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E730u, 0x1912ECu, 0x1912F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1912F4u;
label_1912f4:
    // 0x1912f4: 0x144001ab  bnez        $v0, . + 4 + (0x1AB << 2)
    ctx->pc = 0x1912F4u;
    {
        const bool branch_taken_0x1912f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1912f4) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x1912FCu;
    // 0x1912fc: 0xc04e25c  jal         func_138970
    ctx->pc = 0x1912FCu;
    SET_GPR_U32(ctx, 31, 0x191304u);
    ctx->pc = 0x191300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1912FCu;
    // 0x191300: 0x86040008  lh          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138970u, 0x1912FCu, 0x191304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191304u;
label_191304:
    // 0x191304: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x191304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x191308: 0xc051a90  jal         func_146A40
    ctx->pc = 0x191308u;
    SET_GPR_U32(ctx, 31, 0x191310u);
    ctx->pc = 0x19130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191308u;
    // 0x19130c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x191308u, 0x191310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191310u;
label_191310:
    // 0x191310: 0xc051a98  jal         func_146A60
    ctx->pc = 0x191310u;
    SET_GPR_U32(ctx, 31, 0x191318u);
    ctx->pc = 0x191314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191310u;
    // 0x191314: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x191310u, 0x191318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191318u;
label_191318:
    // 0x191318: 0x86070008  lh          $a3, 0x8($s0)
    ctx->pc = 0x191318u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19131c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x19131cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x191320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191324: 0xc06444c  jal         func_191130
    ctx->pc = 0x191324u;
    SET_GPR_U32(ctx, 31, 0x19132Cu);
    ctx->pc = 0x191328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191324u;
    // 0x191328: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191130u, 0x191324u, 0x19132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19132Cu;
label_19132c:
    // 0x19132c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19132cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x191330: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x191330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x191334: 0x460019b  bltz        $v1, . + 4 + (0x19B << 2)
    ctx->pc = 0x191334u;
    {
        const bool branch_taken_0x191334 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x191334) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x19133Cu;
    // 0x19133c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19133cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x191340: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x191340u;
    {
        const bool branch_taken_0x191340 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x191340) {
            ctx->pc = 0x19134Cu;
            goto label_19134c;
        }
    }
    ctx->pc = 0x191348u;
    // 0x191348: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x191348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_19134c:
    // 0x19134c: 0xc051b90  jal         func_146E40
    ctx->pc = 0x19134Cu;
    SET_GPR_U32(ctx, 31, 0x191354u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x19134Cu, 0x191354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191354u;
label_191354:
    // 0x191354: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191358: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x191358u;
    SET_GPR_U32(ctx, 31, 0x191360u);
    ctx->pc = 0x19135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191358u;
    // 0x19135c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x191358u, 0x191360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191360u;
label_191360:
    // 0x191360: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191364: 0xc04e0bc  jal         func_1382F0
    ctx->pc = 0x191364u;
    SET_GPR_U32(ctx, 31, 0x19136Cu);
    ctx->pc = 0x191368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191364u;
    // 0x191368: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382F0u, 0x191364u, 0x19136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19136Cu;
label_19136c:
    // 0x19136c: 0xc0646c0  jal         func_191B00
    ctx->pc = 0x19136Cu;
    SET_GPR_U32(ctx, 31, 0x191374u);
    ctx->pc = 0x191370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19136Cu;
    // 0x191370: 0x86040008  lh          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191B00u, 0x19136Cu, 0x191374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191374u;
label_191374:
    // 0x191374: 0xc04e2ec  jal         func_138BB0
    ctx->pc = 0x191374u;
    SET_GPR_U32(ctx, 31, 0x19137Cu);
    ctx->pc = 0x191378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191374u;
    // 0x191378: 0x86040008  lh          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BB0u, 0x191374u, 0x19137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19137Cu;
label_19137c:
    // 0x19137c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19137cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x191380: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x191380u;
    {
        const bool branch_taken_0x191380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x191380) {
            ctx->pc = 0x191390u;
            goto label_191390;
        }
    }
    ctx->pc = 0x191388u;
    // 0x191388: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x191388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x19138c: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x19138cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
label_191390:
    // 0x191390: 0x9603000e  lhu         $v1, 0xE($s0)
    ctx->pc = 0x191390u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x191394: 0x1860001c  blez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x191394u;
    {
        const bool branch_taken_0x191394 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x191394) {
            ctx->pc = 0x191408u;
            goto label_191408;
        }
    }
    ctx->pc = 0x19139Cu;
    // 0x19139c: 0x14400181  bnez        $v0, . + 4 + (0x181 << 2)
    ctx->pc = 0x19139Cu;
    {
        const bool branch_taken_0x19139c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19139c) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x1913A4u;
    // 0x1913a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1913a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1913a8: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x1913a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x1913ac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1913acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1913b0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1913B0u;
    {
        const bool branch_taken_0x1913b0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1913B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913B0u;
        // 0x1913b4: 0x122043  sra         $a0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913b0) {
            ctx->pc = 0x1913C0u;
            goto label_1913c0;
        }
    }
    ctx->pc = 0x1913B8u;
    // 0x1913b8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1913b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1913bc: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1913bcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_1913c0:
    // 0x1913c0: 0x6410004  bgez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1913C0u;
    {
        const bool branch_taken_0x1913c0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1913C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913C0u;
        // 0x1913c4: 0x32430001  andi        $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913c0) {
            ctx->pc = 0x1913D4u;
            goto label_1913d4;
        }
    }
    ctx->pc = 0x1913C8u;
    // 0x1913c8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1913C8u;
    {
        const bool branch_taken_0x1913c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1913c8) {
            ctx->pc = 0x1913D4u;
            goto label_1913d4;
        }
    }
    ctx->pc = 0x1913D0u;
    // 0x1913d0: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1913d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1913d4:
    // 0x1913d4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1913d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1913d8: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x1913d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1913dc: 0x14600171  bnez        $v1, . + 4 + (0x171 << 2)
    ctx->pc = 0x1913DCu;
    {
        const bool branch_taken_0x1913dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1913dc) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x1913E4u;
    // 0x1913e4: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x1913e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1913e8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1913e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1913ec: 0xc063978  jal         func_18E5E0
    ctx->pc = 0x1913ECu;
    SET_GPR_U32(ctx, 31, 0x1913F4u);
    ctx->pc = 0x1913F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1913ECu;
    // 0x1913f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E5E0u, 0x1913ECu, 0x1913F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1913F4u;
label_1913f4:
    // 0x1913f4: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x1913f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1913f8: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x1913F8u;
    SET_GPR_U32(ctx, 31, 0x191400u);
    ctx->pc = 0x1913FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1913F8u;
    // 0x1913fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x1913F8u, 0x191400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191400u;
label_191400:
    // 0x191400: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x191400u;
    {
        const bool branch_taken_0x191400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191400) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x191408u;
label_191408:
    // 0x191408: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x191408u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19140c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x19140cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191410: 0x24420e20  addiu       $v0, $v0, 0xE20
    ctx->pc = 0x191410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3616));
    // 0x191414: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x191414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x191418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x191418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19141c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x19141cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x191420: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x191420u;
    {
        const bool branch_taken_0x191420 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x191420) {
            ctx->pc = 0x191468u;
            goto label_191468;
        }
    }
    ctx->pc = 0x191428u;
    // 0x191428: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x191428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19142c: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x19142Cu;
    {
        const bool branch_taken_0x19142c = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x191430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19142Cu;
        // 0x191430: 0x121843  sra         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19142c) {
            ctx->pc = 0x19143Cu;
            goto label_19143c;
        }
    }
    ctx->pc = 0x191434u;
    // 0x191434: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x191434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x191438: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x191438u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_19143c:
    // 0x19143c: 0x6410004  bgez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x19143Cu;
    {
        const bool branch_taken_0x19143c = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x191440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19143Cu;
        // 0x191440: 0x32420001  andi        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19143c) {
            ctx->pc = 0x191450u;
            goto label_191450;
        }
    }
    ctx->pc = 0x191444u;
    // 0x191444: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x191444u;
    {
        const bool branch_taken_0x191444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191444) {
            ctx->pc = 0x191450u;
            goto label_191450;
        }
    }
    ctx->pc = 0x19144Cu;
    // 0x19144c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x19144cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_191450:
    // 0x191450: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x191450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x191454: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x191454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x191458: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191458u;
    {
        const bool branch_taken_0x191458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x191458) {
            ctx->pc = 0x191468u;
            goto label_191468;
        }
    }
    ctx->pc = 0x191460u;
    // 0x191460: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x191460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x191464: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x191464u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
label_191468:
    // 0x191468: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x191468u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x19146c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19146Cu;
    {
        const bool branch_taken_0x19146c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x19146c) {
            ctx->pc = 0x1914A0u;
            goto label_1914a0;
        }
    }
    ctx->pc = 0x191474u;
    // 0x191474: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x191474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x191478: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x191478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19147c: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x19147cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x191480: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191484: 0xc063978  jal         func_18E5E0
    ctx->pc = 0x191484u;
    SET_GPR_U32(ctx, 31, 0x19148Cu);
    ctx->pc = 0x191488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191484u;
    // 0x191488: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E5E0u, 0x191484u, 0x19148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19148Cu;
label_19148c:
    // 0x19148c: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x19148cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191490: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x191490u;
    SET_GPR_U32(ctx, 31, 0x191498u);
    ctx->pc = 0x191494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191490u;
    // 0x191494: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x191490u, 0x191498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191498u;
label_191498:
    // 0x191498: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x191498u;
    {
        const bool branch_taken_0x191498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191498) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x1914A0u;
label_1914a0:
    // 0x1914a0: 0xc0520a4  jal         func_148290
    ctx->pc = 0x1914A0u;
    SET_GPR_U32(ctx, 31, 0x1914A8u);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x1914A0u, 0x1914A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1914A8u;
label_1914a8:
    // 0x1914a8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1914A8u;
    {
        const bool branch_taken_0x1914a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1914a8) {
            ctx->pc = 0x1914FCu;
            goto label_1914fc;
        }
    }
    ctx->pc = 0x1914B0u;
    // 0x1914b0: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x1914b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1914b4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1914B4u;
    {
        const bool branch_taken_0x1914b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1914b4) {
            ctx->pc = 0x1914FCu;
            goto label_1914fc;
        }
    }
    ctx->pc = 0x1914BCu;
    // 0x1914bc: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x1914bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1914c0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1914C0u;
    {
        const bool branch_taken_0x1914c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1914c0) {
            ctx->pc = 0x1914FCu;
            goto label_1914fc;
        }
    }
    ctx->pc = 0x1914C8u;
    // 0x1914c8: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x1914c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1914cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1914CCu;
    {
        const bool branch_taken_0x1914cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1914cc) {
            ctx->pc = 0x1914FCu;
            goto label_1914fc;
        }
    }
    ctx->pc = 0x1914D4u;
    // 0x1914d4: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x1914d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1914d8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1914d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1914dc: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x1914dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x1914e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1914e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1914e4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1914e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1914e8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1914e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1914ec: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1914ECu;
    {
        const bool branch_taken_0x1914ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1914ec) {
            ctx->pc = 0x1914FCu;
            goto label_1914fc;
        }
    }
    ctx->pc = 0x1914F4u;
    // 0x1914f4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1914f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1914f8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1914f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1914fc:
    // 0x1914fc: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x1914fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191500: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x191500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191504: 0x24420e78  addiu       $v0, $v0, 0xE78
    ctx->pc = 0x191504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3704));
    // 0x191508: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x191508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x19150c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x19150cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x191510: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x191510u;
    {
        const bool branch_taken_0x191510 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x191514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191510u;
        // 0x191514: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191510) {
            ctx->pc = 0x191550u;
            goto label_191550;
        }
    }
    ctx->pc = 0x191518u;
    // 0x191518: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x191518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19151c: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x19151Cu;
    {
        const bool branch_taken_0x19151c = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x191520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19151Cu;
        // 0x191520: 0x121843  sra         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19151c) {
            ctx->pc = 0x19152Cu;
            goto label_19152c;
        }
    }
    ctx->pc = 0x191524u;
    // 0x191524: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x191524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x191528: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x191528u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_19152c:
    // 0x19152c: 0x6410004  bgez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x19152Cu;
    {
        const bool branch_taken_0x19152c = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x191530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19152Cu;
        // 0x191530: 0x32420001  andi        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19152c) {
            ctx->pc = 0x191540u;
            goto label_191540;
        }
    }
    ctx->pc = 0x191534u;
    // 0x191534: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x191534u;
    {
        const bool branch_taken_0x191534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191534) {
            ctx->pc = 0x191540u;
            goto label_191540;
        }
    }
    ctx->pc = 0x19153Cu;
    // 0x19153c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x19153cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_191540:
    // 0x191540: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x191540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x191544: 0xc2082a  slt         $at, $a2, $v0
    ctx->pc = 0x191544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x191548: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x191548u;
    {
        const bool branch_taken_0x191548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x191548) {
            ctx->pc = 0x191588u;
            goto label_191588;
        }
    }
    ctx->pc = 0x191550u;
label_191550:
    // 0x191550: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x191550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191554: 0x24420e68  addiu       $v0, $v0, 0xE68
    ctx->pc = 0x191554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3688));
    // 0x191558: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x191558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19155c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x19155cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x191560: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x191560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x191564: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x191564u;
    {
        const bool branch_taken_0x191564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x191564) {
            ctx->pc = 0x191588u;
            goto label_191588;
        }
    }
    ctx->pc = 0x19156Cu;
    // 0x19156c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x19156cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191570: 0x24420e58  addiu       $v0, $v0, 0xE58
    ctx->pc = 0x191570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3672));
    // 0x191574: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x191574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x191578: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x191578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19157c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x19157cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x191580: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x191580u;
    {
        const bool branch_taken_0x191580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x191580) {
            ctx->pc = 0x1915A8u;
            goto label_1915a8;
        }
    }
    ctx->pc = 0x191588u;
label_191588:
    // 0x191588: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x191588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19158c: 0xc063978  jal         func_18E5E0
    ctx->pc = 0x19158Cu;
    SET_GPR_U32(ctx, 31, 0x191594u);
    ctx->pc = 0x191590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19158Cu;
    // 0x191590: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E5E0u, 0x19158Cu, 0x191594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191594u;
label_191594:
    // 0x191594: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191598: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x191598u;
    SET_GPR_U32(ctx, 31, 0x1915A0u);
    ctx->pc = 0x19159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191598u;
    // 0x19159c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x191598u, 0x1915A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1915A0u;
label_1915a0:
    // 0x1915a0: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x1915A0u;
    {
        const bool branch_taken_0x1915a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1915a0) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x1915A8u;
label_1915a8:
    // 0x1915a8: 0xc04921c  jal         func_124870
    ctx->pc = 0x1915A8u;
    SET_GPR_U32(ctx, 31, 0x1915B0u);
    ctx->pc = 0x1915ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1915A8u;
    // 0x1915ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x1915A8u, 0x1915B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1915B0u;
label_1915b0:
    // 0x1915b0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1915B0u;
    {
        const bool branch_taken_0x1915b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1915b0) {
            ctx->pc = 0x1915FCu;
            goto label_1915fc;
        }
    }
    ctx->pc = 0x1915B8u;
    // 0x1915b8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1915b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1915bc: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1915bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1915c0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1915C0u;
    {
        const bool branch_taken_0x1915c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1915c0) {
            ctx->pc = 0x1915FCu;
            goto label_1915fc;
        }
    }
    ctx->pc = 0x1915C8u;
    // 0x1915c8: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x1915c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1915cc: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1915CCu;
    {
        const bool branch_taken_0x1915cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1915cc) {
            ctx->pc = 0x1915FCu;
            goto label_1915fc;
        }
    }
    ctx->pc = 0x1915D4u;
    // 0x1915d4: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x1915d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1915d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1915d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1915dc: 0xc063978  jal         func_18E5E0
    ctx->pc = 0x1915DCu;
    SET_GPR_U32(ctx, 31, 0x1915E4u);
    ctx->pc = 0x1915E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1915DCu;
    // 0x1915e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E5E0u, 0x1915DCu, 0x1915E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1915E4u;
label_1915e4:
    // 0x1915e4: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x1915e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1915e8: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x1915E8u;
    SET_GPR_U32(ctx, 31, 0x1915F0u);
    ctx->pc = 0x1915ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1915E8u;
    // 0x1915ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x1915E8u, 0x1915F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1915F0u;
label_1915f0:
    // 0x1915f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1915f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1915f4: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x1915F4u;
    {
        const bool branch_taken_0x1915f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1915F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915F4u;
        // 0x1915f8: 0xa2030018  sb          $v1, 0x18($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915f4) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x1915FCu;
label_1915fc:
    // 0x1915fc: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x1915fcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191600: 0xc04921c  jal         func_124870
    ctx->pc = 0x191600u;
    SET_GPR_U32(ctx, 31, 0x191608u);
    ctx->pc = 0x191604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191600u;
    // 0x191604: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x191600u, 0x191608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191608u;
label_191608:
    // 0x191608: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x191608u;
    {
        const bool branch_taken_0x191608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191608) {
            ctx->pc = 0x19161Cu;
            goto label_19161c;
        }
    }
    ctx->pc = 0x191610u;
    // 0x191610: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x191610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x191614: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x191614u;
    {
        const bool branch_taken_0x191614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191614) {
            ctx->pc = 0x19163Cu;
            goto label_19163c;
        }
    }
    ctx->pc = 0x19161Cu;
label_19161c:
    // 0x19161c: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x19161cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191620: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x191620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191624: 0x24420e40  addiu       $v0, $v0, 0xE40
    ctx->pc = 0x191624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3648));
    // 0x191628: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x191628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x19162c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19162cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x191630: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x191630u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x191634: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x191634u;
    {
        const bool branch_taken_0x191634 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x191634) {
            ctx->pc = 0x19167Cu;
            goto label_19167c;
        }
    }
    ctx->pc = 0x19163Cu;
label_19163c:
    // 0x19163c: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x19163cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191640: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x191640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x191644: 0xc063978  jal         func_18E5E0
    ctx->pc = 0x191644u;
    SET_GPR_U32(ctx, 31, 0x19164Cu);
    ctx->pc = 0x191648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191644u;
    // 0x191648: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E5E0u, 0x191644u, 0x19164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19164Cu;
label_19164c:
    // 0x19164c: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x19164cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191650: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x191650u;
    SET_GPR_U32(ctx, 31, 0x191658u);
    ctx->pc = 0x191654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191650u;
    // 0x191654: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x191650u, 0x191658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191658u;
label_191658:
    // 0x191658: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x191658u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19165c: 0xc04921c  jal         func_124870
    ctx->pc = 0x19165Cu;
    SET_GPR_U32(ctx, 31, 0x191664u);
    ctx->pc = 0x191660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19165Cu;
    // 0x191660: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x19165Cu, 0x191664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191664u;
label_191664:
    // 0x191664: 0x104000cf  beqz        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x191664u;
    {
        const bool branch_taken_0x191664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191664) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x19166Cu;
    // 0x19166c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19166cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x191670: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x191670u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x191674: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x191674u;
    {
        const bool branch_taken_0x191674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191674) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x19167Cu;
label_19167c:
    // 0x19167c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x19167cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x191680: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x191680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x191684: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x191684u;
    {
        const bool branch_taken_0x191684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x191684) {
            ctx->pc = 0x1916A8u;
            goto label_1916a8;
        }
    }
    ctx->pc = 0x19168Cu;
    // 0x19168c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19168cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x191690: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x191690u;
    {
        const bool branch_taken_0x191690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x191690) {
            ctx->pc = 0x1916ACu;
            goto label_1916ac;
        }
    }
    ctx->pc = 0x191698u;
    // 0x191698: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x191698u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x19169c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19169cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1916a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1916A0u;
    {
        const bool branch_taken_0x1916a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1916A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916A0u;
        // 0x1916a4: 0xa6020012  sh          $v0, 0x12($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916a0) {
            ctx->pc = 0x1916ACu;
            goto label_1916ac;
        }
    }
    ctx->pc = 0x1916A8u;
label_1916a8:
    // 0x1916a8: 0xa6000012  sh          $zero, 0x12($s0)
    ctx->pc = 0x1916a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 0));
label_1916ac:
    // 0x1916ac: 0x92030016  lbu         $v1, 0x16($s0)
    ctx->pc = 0x1916acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x1916b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1916b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1916b4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1916B4u;
    {
        const bool branch_taken_0x1916b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1916B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916B4u;
        // 0x1916b8: 0x32620010  andi        $v0, $s3, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916b4) {
            ctx->pc = 0x1916E0u;
            goto label_1916e0;
        }
    }
    ctx->pc = 0x1916BCu;
    // 0x1916bc: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x1916bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1916c0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1916c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1916c4: 0x24420e88  addiu       $v0, $v0, 0xE88
    ctx->pc = 0x1916c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3720));
    // 0x1916c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1916c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1916cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1916ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1916d0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1916D0u;
    {
        const bool branch_taken_0x1916d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1916d0) {
            ctx->pc = 0x1916DCu;
            goto label_1916dc;
        }
    }
    ctx->pc = 0x1916D8u;
    // 0x1916d8: 0xa6000012  sh          $zero, 0x12($s0)
    ctx->pc = 0x1916d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 0));
label_1916dc:
    // 0x1916dc: 0x32620010  andi        $v0, $s3, 0x10
    ctx->pc = 0x1916dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16);
label_1916e0:
    // 0x1916e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1916E0u;
    {
        const bool branch_taken_0x1916e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1916e0) {
            ctx->pc = 0x191718u;
            goto label_191718;
        }
    }
    ctx->pc = 0x1916E8u;
    // 0x1916e8: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x1916e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1916ec: 0x284100b5  slti        $at, $v0, 0xB5
    ctx->pc = 0x1916ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x1916f0: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1916F0u;
    {
        const bool branch_taken_0x1916f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1916f0) {
            ctx->pc = 0x191718u;
            goto label_191718;
        }
    }
    ctx->pc = 0x1916F8u;
    // 0x1916f8: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x1916f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x1916fc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1916fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191700: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x191700u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191704: 0x24420e88  addiu       $v0, $v0, 0xE88
    ctx->pc = 0x191704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3720));
    // 0x191708: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x191708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19170c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19170cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x191710: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x191710u;
    {
        const bool branch_taken_0x191710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191710u;
        // 0x191714: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191710) {
            ctx->pc = 0x191730u;
            goto label_191730;
        }
    }
    ctx->pc = 0x191718u;
label_191718:
    // 0x191718: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x191718u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x19171c: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x19171cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x191720: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x191720u;
    {
        const bool branch_taken_0x191720 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x191720) {
            ctx->pc = 0x191730u;
            goto label_191730;
        }
    }
    ctx->pc = 0x191728u;
    // 0x191728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x191728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19172c: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x19172cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
label_191730:
    // 0x191730: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x191730u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191734: 0xc04921c  jal         func_124870
    ctx->pc = 0x191734u;
    SET_GPR_U32(ctx, 31, 0x19173Cu);
    ctx->pc = 0x191738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191734u;
    // 0x191738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x191734u, 0x19173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19173Cu;
label_19173c:
    // 0x19173c: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x19173Cu;
    {
        const bool branch_taken_0x19173c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19173c) {
            ctx->pc = 0x1918A4u;
            goto label_1918a4;
        }
    }
    ctx->pc = 0x191744u;
    // 0x191744: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x191744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x191748: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x191748u;
    {
        const bool branch_taken_0x191748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x191748) {
            ctx->pc = 0x1918A4u;
            goto label_1918a4;
        }
    }
    ctx->pc = 0x191750u;
    // 0x191750: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x191750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x191754: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x191754u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x191758: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x191758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19175c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x19175Cu;
    {
        const bool branch_taken_0x19175c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x19175c) {
            ctx->pc = 0x191788u;
            goto label_191788;
        }
    }
    ctx->pc = 0x191764u;
    // 0x191764: 0xc051b90  jal         func_146E40
    ctx->pc = 0x191764u;
    SET_GPR_U32(ctx, 31, 0x19176Cu);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x191764u, 0x19176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19176Cu;
label_19176c:
    // 0x19176c: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x19176cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x191770: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x191770u;
    {
        const bool branch_taken_0x191770 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x191770) {
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x191778u;
    // 0x191778: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x191778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19177c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19177cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x191780: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x191780u;
    {
        const bool branch_taken_0x191780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x191780) {
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x191788u;
label_191788:
    // 0x191788: 0xc048068  jal         func_1201A0
    ctx->pc = 0x191788u;
    SET_GPR_U32(ctx, 31, 0x191790u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x191788u, 0x191790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191790u;
label_191790:
    // 0x191790: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x191790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x191794: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x191794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x191798: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x191798u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19179c: 0x0  nop
    ctx->pc = 0x19179cu;
    // NOP
    // 0x1917a0: 0x0  nop
    ctx->pc = 0x1917a0u;
    // NOP
    // 0x1917a4: 0x1010  mfhi        $v0
    ctx->pc = 0x1917a4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1917a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1917A8u;
    {
        const bool branch_taken_0x1917a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1917a8) {
            ctx->pc = 0x1917B8u;
            goto label_1917b8;
        }
    }
    ctx->pc = 0x1917B0u;
    // 0x1917b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1917B0u;
    {
        const bool branch_taken_0x1917b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1917B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1917B0u;
        // 0x1917b4: 0xa2030016  sb          $v1, 0x16($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1917b0) {
            ctx->pc = 0x1917C0u;
            goto label_1917c0;
        }
    }
    ctx->pc = 0x1917B8u;
label_1917b8:
    // 0x1917b8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1917b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1917bc: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x1917bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
label_1917c0:
    // 0x1917c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1917c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1917c4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1917c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1917c8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1917C8u;
    {
        const bool branch_taken_0x1917c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1917CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1917C8u;
        // 0x1917cc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1917c8) {
            ctx->pc = 0x1917ECu;
            goto label_1917ec;
        }
    }
    ctx->pc = 0x1917D0u;
    // 0x1917d0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1917d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1917d4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1917D4u;
    {
        const bool branch_taken_0x1917d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1917d4) {
            ctx->pc = 0x1917E8u;
            goto label_1917e8;
        }
    }
    ctx->pc = 0x1917DCu;
    // 0x1917dc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1917dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1917e0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1917E0u;
    {
        const bool branch_taken_0x1917e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1917e0) {
            ctx->pc = 0x1917F0u;
            goto label_1917f0;
        }
    }
    ctx->pc = 0x1917E8u;
label_1917e8:
    // 0x1917e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1917e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1917ec:
    // 0x1917ec: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x1917ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
label_1917f0:
    // 0x1917f0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1917f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1917f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1917f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1917f8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1917F8u;
    {
        const bool branch_taken_0x1917f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1917f8) {
            ctx->pc = 0x19180Cu;
            goto label_19180c;
        }
    }
    ctx->pc = 0x191800u;
    // 0x191800: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x191800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x191804: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x191804u;
    {
        const bool branch_taken_0x191804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x191804) {
            ctx->pc = 0x191834u;
            goto label_191834;
        }
    }
    ctx->pc = 0x19180Cu;
label_19180c:
    // 0x19180c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x19180Cu;
    SET_GPR_U32(ctx, 31, 0x191814u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x19180Cu, 0x191814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191814u;
label_191814:
    // 0x191814: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x191814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x191818: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x191818u;
    {
        const bool branch_taken_0x191818 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191818u;
        // 0x19181c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191818) {
            ctx->pc = 0x19182Cu;
            goto label_19182c;
        }
    }
    ctx->pc = 0x191820u;
    // 0x191820: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x191820u;
    {
        const bool branch_taken_0x191820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191820) {
            ctx->pc = 0x19182Cu;
            goto label_19182c;
        }
    }
    ctx->pc = 0x191828u;
    // 0x191828: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x191828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_19182c:
    // 0x19182c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19182cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x191830: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x191830u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
label_191834:
    // 0x191834: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x191834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x191838: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x191838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19183c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19183Cu;
    {
        const bool branch_taken_0x19183c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19183c) {
            ctx->pc = 0x191874u;
            goto label_191874;
        }
    }
    ctx->pc = 0x191844u;
    // 0x191844: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x191844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x191848: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x191848u;
    {
        const bool branch_taken_0x191848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x191848) {
            ctx->pc = 0x191874u;
            goto label_191874;
        }
    }
    ctx->pc = 0x191850u;
    // 0x191850: 0xc051b90  jal         func_146E40
    ctx->pc = 0x191850u;
    SET_GPR_U32(ctx, 31, 0x191858u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x191850u, 0x191858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191858u;
label_191858:
    // 0x191858: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x191858u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x19185c: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x19185Cu;
    {
        const bool branch_taken_0x19185c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19185c) {
            ctx->pc = 0x1918A4u;
            goto label_1918a4;
        }
    }
    ctx->pc = 0x191864u;
    // 0x191864: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x191864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x191868: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x191868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19186c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19186Cu;
    {
        const bool branch_taken_0x19186c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19186c) {
            ctx->pc = 0x1918A4u;
            goto label_1918a4;
        }
    }
    ctx->pc = 0x191874u;
label_191874:
    // 0x191874: 0xc048068  jal         func_1201A0
    ctx->pc = 0x191874u;
    SET_GPR_U32(ctx, 31, 0x19187Cu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x191874u, 0x19187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19187Cu;
label_19187c:
    // 0x19187c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19187cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x191880: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x191880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x191884: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x191884u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x191888: 0x0  nop
    ctx->pc = 0x191888u;
    // NOP
    // 0x19188c: 0x0  nop
    ctx->pc = 0x19188cu;
    // NOP
    // 0x191890: 0x1010  mfhi        $v0
    ctx->pc = 0x191890u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x191894: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191894u;
    {
        const bool branch_taken_0x191894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191894) {
            ctx->pc = 0x1918A4u;
            goto label_1918a4;
        }
    }
    ctx->pc = 0x19189Cu;
    // 0x19189c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19189cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1918a0: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x1918a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
label_1918a4:
    // 0x1918a4: 0x92020016  lbu         $v0, 0x16($s0)
    ctx->pc = 0x1918a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x1918a8: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1918A8u;
    {
        const bool branch_taken_0x1918a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1918a8) {
            ctx->pc = 0x191980u;
            goto label_191980;
        }
    }
    ctx->pc = 0x1918B0u;
    // 0x1918b0: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x1918b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1918b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1918B4u;
    {
        const bool branch_taken_0x1918b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1918b4) {
            ctx->pc = 0x1918CCu;
            goto label_1918cc;
        }
    }
    ctx->pc = 0x1918BCu;
    // 0x1918bc: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x1918bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1918c0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1918C0u;
    {
        const bool branch_taken_0x1918c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1918c0) {
            ctx->pc = 0x1918CCu;
            goto label_1918cc;
        }
    }
    ctx->pc = 0x1918C8u;
    // 0x1918c8: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x1918c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
label_1918cc:
    // 0x1918cc: 0x92020016  lbu         $v0, 0x16($s0)
    ctx->pc = 0x1918ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x1918d0: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x1918d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1918d4: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x1918D4u;
    {
        const bool branch_taken_0x1918d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1918d4) {
            ctx->pc = 0x191980u;
            goto label_191980;
        }
    }
    ctx->pc = 0x1918DCu;
    // 0x1918dc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1918dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1918e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1918e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1918e4: 0x24633f80  addiu       $v1, $v1, 0x3F80
    ctx->pc = 0x1918e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16256));
    // 0x1918e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1918e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1918ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1918ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1918f0: 0x400008  jr          $v0
    ctx->pc = 0x1918F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1918F8u: goto label_1918f8;
            case 0x19191Cu: goto label_19191c;
            case 0x191930u: goto label_191930;
            case 0x191944u: goto label_191944;
            case 0x191958u: goto label_191958;
            case 0x19196Cu: goto label_19196c;
            case 0x191980u: goto label_191980;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1918F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1918F8u;
label_1918f8:
    // 0x1918f8: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x1918f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1918fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1918fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191900: 0xc063978  jal         func_18E5E0
    ctx->pc = 0x191900u;
    SET_GPR_U32(ctx, 31, 0x191908u);
    ctx->pc = 0x191904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191900u;
    // 0x191904: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E5E0u, 0x191900u, 0x191908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191908u;
label_191908:
    // 0x191908: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19190c: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x19190Cu;
    SET_GPR_U32(ctx, 31, 0x191914u);
    ctx->pc = 0x191910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19190Cu;
    // 0x191910: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x19190Cu, 0x191914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191914u;
label_191914:
    // 0x191914: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x191914u;
    {
        const bool branch_taken_0x191914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191914) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x19191Cu;
label_19191c:
    // 0x19191c: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x19191cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191920: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x191920u;
    SET_GPR_U32(ctx, 31, 0x191928u);
    ctx->pc = 0x191924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191920u;
    // 0x191924: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x191920u, 0x191928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191928u;
label_191928:
    // 0x191928: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x191928u;
    {
        const bool branch_taken_0x191928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191928) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x191930u;
label_191930:
    // 0x191930: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191934: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x191934u;
    SET_GPR_U32(ctx, 31, 0x19193Cu);
    ctx->pc = 0x191938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191934u;
    // 0x191938: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x191934u, 0x19193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19193Cu;
label_19193c:
    // 0x19193c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x19193Cu;
    {
        const bool branch_taken_0x19193c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19193c) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x191944u;
label_191944:
    // 0x191944: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191948: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x191948u;
    SET_GPR_U32(ctx, 31, 0x191950u);
    ctx->pc = 0x19194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191948u;
    // 0x19194c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x191948u, 0x191950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191950u;
label_191950:
    // 0x191950: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x191950u;
    {
        const bool branch_taken_0x191950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191950) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x191958u;
label_191958:
    // 0x191958: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19195c: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x19195Cu;
    SET_GPR_U32(ctx, 31, 0x191964u);
    ctx->pc = 0x191960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19195Cu;
    // 0x191960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x19195Cu, 0x191964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191964u;
label_191964:
    // 0x191964: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x191964u;
    {
        const bool branch_taken_0x191964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191964) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x19196Cu;
label_19196c:
    // 0x19196c: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x19196cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191970: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x191970u;
    SET_GPR_U32(ctx, 31, 0x191978u);
    ctx->pc = 0x191974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191970u;
    // 0x191974: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x191970u, 0x191978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191978u;
label_191978:
    // 0x191978: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x191978u;
    {
        const bool branch_taken_0x191978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191978) {
            ctx->pc = 0x1919A4u;
            goto label_1919a4;
        }
    }
    ctx->pc = 0x191980u;
label_191980:
    // 0x191980: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x191980u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x191984: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x191984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191988: 0x24420e88  addiu       $v0, $v0, 0xE88
    ctx->pc = 0x191988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3720));
    // 0x19198c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x19198cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x191990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x191990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x191994: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x191994u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x191998: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x191998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19199c: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x19199Cu;
    SET_GPR_U32(ctx, 31, 0x1919A4u);
    ctx->pc = 0x1919A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19199Cu;
    // 0x1919a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x19199Cu, 0x1919A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1919A4u;
label_1919a4:
    // 0x1919a4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1919a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1919a8:
    // 0x1919a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1919a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1919ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1919acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1919b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1919b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1919b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1919b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1919b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1919b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1919bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1919BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1919C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919BCu;
        // 0x1919c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1919BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1919C4u;
    // 0x1919c4: 0x0  nop
    ctx->pc = 0x1919c4u;
    // NOP
    // 0x1919c8: 0x0  nop
    ctx->pc = 0x1919c8u;
    // NOP
    // 0x1919cc: 0x0  nop
    ctx->pc = 0x1919ccu;
    // NOP
    ctx->pc = 0x1919d0u;
}
