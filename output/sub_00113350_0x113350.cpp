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

// Function: sub_00113350
// Address: 0x113350 - 0x113508
void sub_00113350_0x113350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113350_0x113350");
#endif

    switch (ctx->pc) {
        case 0x1133d0u: goto label_1133d0;
        case 0x1133f0u: goto label_1133f0;
        case 0x113450u: goto label_113450;
        case 0x113480u: goto label_113480;
        case 0x1134c4u: goto label_1134c4;
        default: break;
    }

    ctx->pc = 0x113350u;

    // 0x113350: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x113350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x113354: 0x30edffff  andi        $t5, $a3, 0xFFFF
    ctx->pc = 0x113354u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x113358: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x113358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x11335c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x113360: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x113360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x113364: 0x25a3007e  addiu       $v1, $t5, 0x7E
    ctx->pc = 0x113364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 126));
    // 0x113368: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x113368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11336c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x11336cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113370: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x113370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x113374: 0x3112ffff  andi        $s2, $t0, 0xFFFF
    ctx->pc = 0x113374u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x113378: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11337c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11337cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113380: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x113380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x113384: 0x25a4003f  addiu       $a0, $t5, 0x3F
    ctx->pc = 0x113384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 63));
    // 0x113388: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x113388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x11338c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x11338cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x113390: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x113390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x113394: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x113394u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x113398: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x113398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x11339c: 0x39983  sra         $s3, $v1, 6
    ctx->pc = 0x11339cu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 6));
    // 0x1133a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1133a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1133a4: 0x96270004  lhu         $a3, 0x4($s1)
    ctx->pc = 0x1133a4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1133a8: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1133a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1133ac: 0x1240004a  beqz        $s2, . + 4 + (0x4A << 2)
    ctx->pc = 0x1133ACu;
    {
        const bool branch_taken_0x1133ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1133B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133ACu;
        // 0x1133b0: 0x30d4ffff  andi        $s4, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1133ac) {
            ctx->pc = 0x1134D8u;
            goto label_1134d8;
        }
    }
    ctx->pc = 0x1133B4u;
    // 0x1133b4: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x1133b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x1133b8: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x1133b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x1133bc: 0x24557640  addiu       $s5, $v0, 0x7640
    ctx->pc = 0x1133bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30272));
    // 0x1133c0: 0x247e7620  addiu       $fp, $v1, 0x7620
    ctx->pc = 0x1133c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 30240));
    // 0x1133c4: 0x26b70004  addiu       $s7, $s5, 0x4
    ctx->pc = 0x1133c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1133c8: 0x2416ffe0  addiu       $s6, $zero, -0x20
    ctx->pc = 0x1133c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1133cc: 0x0  nop
    ctx->pc = 0x1133ccu;
    // NOP
label_1133d0:
    // 0x1133d0: 0x11a0003c  beqz        $t5, . + 4 + (0x3C << 2)
    ctx->pc = 0x1133D0u;
    {
        const bool branch_taken_0x1133d0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1133D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133D0u;
        // 0x1133d4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1133d0) {
            ctx->pc = 0x1134C4u;
            goto label_1134c4;
        }
    }
    ctx->pc = 0x1133D8u;
    // 0x1133d8: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x1133d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1133dc: 0xb3143  sra         $a2, $t3, 5
    ctx->pc = 0x1133dcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 11), 5));
    // 0x1133e0: 0x3179001f  andi        $t9, $t3, 0x1F
    ctx->pc = 0x1133e0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
    // 0x1133e4: 0x25780008  addiu       $t8, $t3, 0x8
    ctx->pc = 0x1133e4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x1133e8: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x1133e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x1133ec: 0x0  nop
    ctx->pc = 0x1133ecu;
    // NOP
label_1133f0:
    // 0x1133f0: 0x3142003f  andi        $v0, $t2, 0x3F
    ctx->pc = 0x1133f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)63);
    // 0x1133f4: 0x2652818  mult        $a1, $s3, $a1
    ctx->pc = 0x1133f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1133f8: 0x33240018  andi        $a0, $t9, 0x18
    ctx->pc = 0x1133f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)24);
    // 0x1133fc: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1133fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x113400: 0xa1983  sra         $v1, $t2, 6
    ctx->pc = 0x113400u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 10), 6));
    // 0x113404: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x113404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x113408: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x113408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x11340c: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x11340cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x113410: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x113410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113414: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x113414u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x113418: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x113418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11341c: 0x254f0008  addiu       $t7, $t2, 0x8
    ctx->pc = 0x11341cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x113420: 0x100702d  daddu       $t6, $t0, $zero
    ctx->pc = 0x113420u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x113424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x113428: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x113428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x11342c: 0x3062001f  andi        $v0, $v1, 0x1F
    ctx->pc = 0x11342cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x113430: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x113430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x113434: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x113434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x113438: 0x572021  addu        $a0, $v0, $s7
    ctx->pc = 0x113438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x11343c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x11343cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x113440: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x113440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x113444: 0x8c4c0000  lw          $t4, 0x0($v0)
    ctx->pc = 0x113444u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x113448: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x113448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11344c: 0x1671821  addu        $v1, $t3, $a3
    ctx->pc = 0x11344cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
label_113450:
    // 0x113450: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x113450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x113454: 0x6d2018  mult        $a0, $v1, $t5
    ctx->pc = 0x113454u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x113458: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x113458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11345c: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x11345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x113460: 0x24e90001  addiu       $t1, $a3, 0x1
    ctx->pc = 0x113460u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x113464: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x113464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x113468: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x113468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x11346c: 0x8a1821  addu        $v1, $a0, $t2
    ctx->pc = 0x11346cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x113470: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x113470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x113474: 0x4e2021  addu        $a0, $v0, $t6
    ctx->pc = 0x113474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x113478: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x113478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x11347c: 0x0  nop
    ctx->pc = 0x11347cu;
    // NOP
label_113480:
    // 0x113480: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x113480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x113484: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x113484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x113488: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x113488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x11348c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x11348cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x113490: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x113490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x113494: 0x4e1fffa  bgez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x113494u;
    {
        const bool branch_taken_0x113494 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x113494) {
            ctx->pc = 0x113480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113480;
        }
    }
    ctx->pc = 0x11349Cu;
    // 0x11349c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x11349cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1134a0: 0x28e20008  slti        $v0, $a3, 0x8
    ctx->pc = 0x1134a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1134a4: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1134A4u;
    {
        const bool branch_taken_0x1134a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1134a4) {
            ctx->pc = 0x1134A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1134A4u;
            // 0x1134a8: 0x1671821  addu        $v1, $t3, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113450;
        }
    }
    ctx->pc = 0x1134ACu;
    // 0x1134ac: 0x1e0502d  daddu       $t2, $t7, $zero
    ctx->pc = 0x1134acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1134b0: 0x14d102a  slt         $v0, $t2, $t5
    ctx->pc = 0x1134b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1134b4: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1134B4u;
    {
        const bool branch_taken_0x1134b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1134B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134B4u;
        // 0x1134b8: 0x62940  sll         $a1, $a2, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1134b4) {
            ctx->pc = 0x1133F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1133f0;
        }
    }
    ctx->pc = 0x1134BCu;
    // 0x1134bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1134BCu;
    {
        const bool branch_taken_0x1134bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1134C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134BCu;
        // 0x1134c0: 0x300582d  daddu       $t3, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1134bc) {
            ctx->pc = 0x1134CCu;
            goto label_1134cc;
        }
    }
    ctx->pc = 0x1134C4u;
label_1134c4:
    // 0x1134c4: 0x25780008  addiu       $t8, $t3, 0x8
    ctx->pc = 0x1134c4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x1134c8: 0x300582d  daddu       $t3, $t8, $zero
    ctx->pc = 0x1134c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
label_1134cc:
    // 0x1134cc: 0x172102a  slt         $v0, $t3, $s2
    ctx->pc = 0x1134ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1134d0: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1134D0u;
    {
        const bool branch_taken_0x1134d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1134d0) {
            ctx->pc = 0x1133D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1133d0;
        }
    }
    ctx->pc = 0x1134D8u;
label_1134d8:
    // 0x1134d8: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x1134d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1134dc: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x1134dcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1134e0: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1134e0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1134e4: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1134e4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1134e8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1134e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1134ec: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1134ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1134f0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1134f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1134f4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1134f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1134f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1134f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1134fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1134FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134FCu;
        // 0x113500: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1134FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113504u;
    // 0x113504: 0x0  nop
    ctx->pc = 0x113504u;
    // NOP
    ctx->pc = 0x113508u;
}
