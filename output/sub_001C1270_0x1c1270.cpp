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

// Function: sub_001C1270
// Address: 0x1c1270 - 0x1c16b0
void sub_001C1270_0x1c1270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1270_0x1c1270");
#endif

    switch (ctx->pc) {
        case 0x1c12e0u: goto label_1c12e0;
        case 0x1c1330u: goto label_1c1330;
        case 0x1c13acu: goto label_1c13ac;
        case 0x1c13ecu: goto label_1c13ec;
        case 0x1c141cu: goto label_1c141c;
        case 0x1c1448u: goto label_1c1448;
        case 0x1c145cu: goto label_1c145c;
        case 0x1c146cu: goto label_1c146c;
        case 0x1c147cu: goto label_1c147c;
        case 0x1c1490u: goto label_1c1490;
        case 0x1c14b8u: goto label_1c14b8;
        case 0x1c14d0u: goto label_1c14d0;
        case 0x1c14fcu: goto label_1c14fc;
        case 0x1c1510u: goto label_1c1510;
        case 0x1c1520u: goto label_1c1520;
        case 0x1c1530u: goto label_1c1530;
        case 0x1c1548u: goto label_1c1548;
        case 0x1c1558u: goto label_1c1558;
        case 0x1c1570u: goto label_1c1570;
        case 0x1c1584u: goto label_1c1584;
        case 0x1c1594u: goto label_1c1594;
        case 0x1c15a4u: goto label_1c15a4;
        case 0x1c15c0u: goto label_1c15c0;
        case 0x1c15c8u: goto label_1c15c8;
        case 0x1c15fcu: goto label_1c15fc;
        case 0x1c1628u: goto label_1c1628;
        case 0x1c1638u: goto label_1c1638;
        case 0x1c1648u: goto label_1c1648;
        case 0x1c167cu: goto label_1c167c;
        default: break;
    }

    ctx->pc = 0x1c1270u;

    // 0x1c1270: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1c1270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1c1274: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c1274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1278: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c1278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c127c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c127cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1280: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c1280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c1284: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c1284u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c1288: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c1288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c128c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1c128cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1290: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c1290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c1294: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c1294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c1298: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c1298u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c129c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c129cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c12a0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c12a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c12a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c12a8: 0x26c602a0  addiu       $a2, $s6, 0x2A0
    ctx->pc = 0x1c12a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 672));
    // 0x1c12ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c12acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c12b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c12b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c12b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c12b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c12b8: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x1c12b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x1c12bc: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c12bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c12c0: 0x8cb702f0  lw          $s7, 0x2F0($a1)
    ctx->pc = 0x1c12c0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c12c4: 0x8ca202f4  lw          $v0, 0x2F4($a1)
    ctx->pc = 0x1c12c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c12c8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c12c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c12cc: 0x8ca202f8  lw          $v0, 0x2F8($a1)
    ctx->pc = 0x1c12ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c12d0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1c12d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1c12d4: 0x8cb00300  lw          $s0, 0x300($a1)
    ctx->pc = 0x1c12d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1c12d8: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C12D8u;
    SET_GPR_U32(ctx, 31, 0x1C12E0u);
    ctx->pc = 0x1C12DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C12D8u;
    // 0x1c12dc: 0x24050066  addiu       $a1, $zero, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C12D8u, 0x1C12E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12E0u;
label_1c12e0:
    // 0x1c12e0: 0x8ec3011c  lw          $v1, 0x11C($s6)
    ctx->pc = 0x1c12e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 284)));
    // 0x1c12e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c12e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c12e8: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c12e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c12ec: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C12ECu;
    {
        const bool branch_taken_0x1c12ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C12ECu;
        // 0x1c12f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c12ec) {
            ctx->pc = 0x1C1320u;
            goto label_1c1320;
        }
    }
    ctx->pc = 0x1C12F4u;
    // 0x1c12f4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c12f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c12f8: 0x3c023c03  lui         $v0, 0x3C03
    ctx->pc = 0x1c12f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15363 << 16));
    // 0x1c12fc: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c12fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c1300: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c1300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1304: 0x0  nop
    ctx->pc = 0x1c1304u;
    // NOP
    // 0x1c1308: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c1308u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c130c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1c130cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1c1310: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c1310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1314: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c1314u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c1318: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1c1318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1c131c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c131cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1320:
    // 0x1c1320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1324: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c1324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1328: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c1328u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c132c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1c132cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1c1330:
    // 0x1c1330: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x1c1330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1c1334: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1338: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1c1338u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c133c: 0x0  nop
    ctx->pc = 0x1c133cu;
    // NOP
    // 0x1c1340: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1340u;
    {
        const bool branch_taken_0x1c1340 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1340) {
            ctx->pc = 0x1C1350u;
            goto label_1c1350;
        }
    }
    ctx->pc = 0x1C1348u;
    // 0x1c1348: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c1348u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c134c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c134cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c1350:
    // 0x1c1350: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1354: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1c1354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1358: 0x0  nop
    ctx->pc = 0x1c1358u;
    // NOP
    // 0x1c135c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C135Cu;
    {
        const bool branch_taken_0x1c135c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c135c) {
            ctx->pc = 0x1C136Cu;
            goto label_1c136c;
        }
    }
    ctx->pc = 0x1C1364u;
    // 0x1c1364: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c1364u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c1368: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c136c:
    // 0x1c136c: 0x0  nop
    ctx->pc = 0x1c136cu;
    // NOP
    // 0x1c1370: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c1374: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x1c1374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1c1378: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1C1378u;
    {
        const bool branch_taken_0x1c1378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1378u;
        // 0x1c137c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1378) {
            ctx->pc = 0x1C1330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1330;
        }
    }
    ctx->pc = 0x1C1380u;
    // 0x1c1380: 0x8ec302e8  lw          $v1, 0x2E8($s6)
    ctx->pc = 0x1c1380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 744)));
    // 0x1c1384: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c1384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1388: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c1388u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c138c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c138cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1390: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c1390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1394: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c1398: 0xaec302e8  sw          $v1, 0x2E8($s6)
    ctx->pc = 0x1c1398u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 744), GPR_U32(ctx, 3));
    // 0x1c139c: 0xaec20220  sw          $v0, 0x220($s6)
    ctx->pc = 0x1c139cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 544), GPR_U32(ctx, 2));
    // 0x1c13a0: 0xaec20224  sw          $v0, 0x224($s6)
    ctx->pc = 0x1c13a0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 548), GPR_U32(ctx, 2));
    // 0x1c13a4: 0xaec20228  sw          $v0, 0x228($s6)
    ctx->pc = 0x1c13a4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 552), GPR_U32(ctx, 2));
    // 0x1c13a8: 0xaec2022c  sw          $v0, 0x22C($s6)
    ctx->pc = 0x1c13a8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 556), GPR_U32(ctx, 2));
label_1c13ac:
    // 0x1c13ac: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c13acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c13b0: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x1c13b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c13b4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1c13b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c13b8: 0x18600083  blez        $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x1C13B8u;
    {
        const bool branch_taken_0x1c13b8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1c13b8) {
            ctx->pc = 0x1C15C8u;
            goto label_1c15c8;
        }
    }
    ctx->pc = 0x1C13C0u;
    // 0x1c13c0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1c13c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c13c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c13c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c13c8: 0x51f021  addu        $fp, $v0, $s1
    ctx->pc = 0x1c13c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c13cc: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1c13ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1c13d0: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x1c13d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c13d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c13d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c13d8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C13D8u;
    {
        const bool branch_taken_0x1c13d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C13D8u;
        // 0x1c13dc: 0x15243c  dsll32      $a0, $s5, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c13d8) {
            ctx->pc = 0x1C13F4u;
            goto label_1c13f4;
        }
    }
    ctx->pc = 0x1C13E0u;
    // 0x1c13e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c13e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c13e4: 0xc05d03c  jal         func_1740F0
    ctx->pc = 0x1C13E4u;
    SET_GPR_U32(ctx, 31, 0x1C13ECu);
    ctx->pc = 0x1C13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13E4u;
    // 0x1c13e8: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1740F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1740F0u, 0x1C13E4u, 0x1C13ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C13ECu;
label_1c13ec:
    // 0x1c13ec: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1C13ECu;
    {
        const bool branch_taken_0x1c13ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c13ec) {
            ctx->pc = 0x1C15A4u;
            goto label_1c15a4;
        }
    }
    ctx->pc = 0x1C13F4u;
label_1c13f4:
    // 0x1c13f4: 0x0  nop
    ctx->pc = 0x1c13f4u;
    // NOP
    // 0x1c13f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c13f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c13fc: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C13FCu;
    {
        const bool branch_taken_0x1c13fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c13fc) {
            ctx->pc = 0x1C14B8u;
            goto label_1c14b8;
        }
    }
    ctx->pc = 0x1C1404u;
    // 0x1c1404: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c1404u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c1408: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1c1408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1c140c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c140cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c1410: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c1410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c1414: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C1414u;
    SET_GPR_U32(ctx, 31, 0x1C141Cu);
    ctx->pc = 0x1C1418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1414u;
    // 0x1c1418: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C1414u, 0x1C141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C141Cu;
label_1c141c:
    // 0x1c141c: 0xc7a100d8  lwc1        $f1, 0xD8($sp)
    ctx->pc = 0x1c141cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c1420: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1c1420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1c1424: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1424u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1428: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c1428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c142c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c142cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1430: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1c1430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1c1434: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c1434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c1438: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c1438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c143c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c143cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c1440: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C1440u;
    SET_GPR_U32(ctx, 31, 0x1C1448u);
    ctx->pc = 0x1C1444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1440u;
    // 0x1c1444: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C1440u, 0x1C1448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1448u;
label_1c1448:
    // 0x1c1448: 0x2f2a021  addu        $s4, $s7, $s2
    ctx->pc = 0x1c1448u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1c144c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1c144cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c1450: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c1450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1454: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C1454u;
    SET_GPR_U32(ctx, 31, 0x1C145Cu);
    ctx->pc = 0x1C1458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1454u;
    // 0x1c1458: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C1454u, 0x1C145Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C145Cu;
label_1c145c:
    // 0x1c145c: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1c145cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1c1460: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c1460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1464: 0xc05d020  jal         func_174080
    ctx->pc = 0x1C1464u;
    SET_GPR_U32(ctx, 31, 0x1C146Cu);
    ctx->pc = 0x1C1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1464u;
    // 0x1c1468: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174080u, 0x1C1464u, 0x1C146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C146Cu;
label_1c146c:
    // 0x1c146c: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1c146cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1c1470: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c1470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1474: 0xc05d03c  jal         func_1740F0
    ctx->pc = 0x1C1474u;
    SET_GPR_U32(ctx, 31, 0x1C147Cu);
    ctx->pc = 0x1C1478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1474u;
    // 0x1c1478: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1740F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1740F0u, 0x1C1474u, 0x1C147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C147Cu;
label_1c147c:
    // 0x1c147c: 0x8ec402e0  lw          $a0, 0x2E0($s6)
    ctx->pc = 0x1c147cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 736)));
    // 0x1c1480: 0x24050059  addiu       $a1, $zero, 0x59
    ctx->pc = 0x1c1480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1c1484: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c1484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1488: 0xc04a510  jal         func_129440
    ctx->pc = 0x1C1488u;
    SET_GPR_U32(ctx, 31, 0x1C1490u);
    ctx->pc = 0x1C148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1488u;
    // 0x1c148c: 0x27a700ec  addiu       $a3, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1C1488u, 0x1C1490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1490u;
label_1c1490:
    // 0x1c1490: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1c1490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1c1494: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c1494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c1498: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x1c1498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c149c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1c149cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1c14a0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c14a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c14a4: 0x0  nop
    ctx->pc = 0x1c14a4u;
    // NOP
    // 0x1c14a8: 0x4501003e  bc1t        . + 4 + (0x3E << 2)
    ctx->pc = 0x1C14A8u;
    {
        const bool branch_taken_0x1c14a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C14ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C14A8u;
        // 0x1c14ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c14a8) {
            ctx->pc = 0x1C15A4u;
            goto label_1c15a4;
        }
    }
    ctx->pc = 0x1C14B0u;
    // 0x1c14b0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1C14B0u;
    {
        const bool branch_taken_0x1c14b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C14B0u;
        // 0x1c14b4: 0xafc20000  sw          $v0, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c14b0) {
            ctx->pc = 0x1C15A4u;
            goto label_1c15a4;
        }
    }
    ctx->pc = 0x1C14B8u;
label_1c14b8:
    // 0x1c14b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c14b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c14bc: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C14BCu;
    {
        const bool branch_taken_0x1c14bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C14C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C14BCu;
        // 0x1c14c0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c14bc) {
            ctx->pc = 0x1C1548u;
            goto label_1c1548;
        }
    }
    ctx->pc = 0x1C14C4u;
    // 0x1c14c4: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x1c14c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1c14c8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C14C8u;
    SET_GPR_U32(ctx, 31, 0x1C14D0u);
    ctx->pc = 0x1C14CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C14C8u;
    // 0x1c14cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C14C8u, 0x1C14D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14D0u;
label_1c14d0:
    // 0x1c14d0: 0xc7a100d8  lwc1        $f1, 0xD8($sp)
    ctx->pc = 0x1c14d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c14d4: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1c14d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1c14d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c14d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c14dc: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c14dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c14e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c14e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14e4: 0x3c023b03  lui         $v0, 0x3B03
    ctx->pc = 0x1c14e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15107 << 16));
    // 0x1c14e8: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c14e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c14ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c14ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c14f0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c14f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c14f4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C14F4u;
    SET_GPR_U32(ctx, 31, 0x1C14FCu);
    ctx->pc = 0x1C14F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C14F4u;
    // 0x1c14f8: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C14F4u, 0x1C14FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14FCu;
label_1c14fc:
    // 0x1c14fc: 0x2f2a021  addu        $s4, $s7, $s2
    ctx->pc = 0x1c14fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1c1500: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1c1500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c1504: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c1504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1508: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C1508u;
    SET_GPR_U32(ctx, 31, 0x1C1510u);
    ctx->pc = 0x1C150Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1508u;
    // 0x1c150c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C1508u, 0x1C1510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1510u;
label_1c1510:
    // 0x1c1510: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1c1510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1c1514: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c1514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1518: 0xc05d020  jal         func_174080
    ctx->pc = 0x1C1518u;
    SET_GPR_U32(ctx, 31, 0x1C1520u);
    ctx->pc = 0x1C151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1518u;
    // 0x1c151c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174080u, 0x1C1518u, 0x1C1520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1520u;
label_1c1520:
    // 0x1c1520: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1c1520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1c1524: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c1524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1528: 0xc05d03c  jal         func_1740F0
    ctx->pc = 0x1C1528u;
    SET_GPR_U32(ctx, 31, 0x1C1530u);
    ctx->pc = 0x1C152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1528u;
    // 0x1c152c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1740F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1740F0u, 0x1C1528u, 0x1C1530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1530u;
label_1c1530:
    // 0x1c1530: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1c1530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c1534: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x1c1534u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1c1538: 0x1420001a  bnez        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C1538u;
    {
        const bool branch_taken_0x1c1538 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1538u;
        // 0x1c153c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1538) {
            ctx->pc = 0x1C15A4u;
            goto label_1c15a4;
        }
    }
    ctx->pc = 0x1C1540u;
    // 0x1c1540: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C1540u;
    {
        const bool branch_taken_0x1c1540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1540u;
        // 0x1c1544: 0xafc20000  sw          $v0, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1540) {
            ctx->pc = 0x1C15A4u;
            goto label_1c15a4;
        }
    }
    ctx->pc = 0x1C1548u;
label_1c1548:
    // 0x1c1548: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c1548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c154c: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x1c154cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1c1550: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C1550u;
    SET_GPR_U32(ctx, 31, 0x1C1558u);
    ctx->pc = 0x1C1554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1550u;
    // 0x1c1554: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C1550u, 0x1C1558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1558u;
label_1c1558:
    // 0x1c1558: 0x3c023b03  lui         $v0, 0x3B03
    ctx->pc = 0x1c1558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15107 << 16));
    // 0x1c155c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c155cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c1560: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c1560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c1564: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c1564u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c1568: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C1568u;
    SET_GPR_U32(ctx, 31, 0x1C1570u);
    ctx->pc = 0x1C156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1568u;
    // 0x1c156c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C1568u, 0x1C1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1570u;
label_1c1570:
    // 0x1c1570: 0x2f2a021  addu        $s4, $s7, $s2
    ctx->pc = 0x1c1570u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1c1574: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1c1574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c1578: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c1578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c157c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C157Cu;
    SET_GPR_U32(ctx, 31, 0x1C1584u);
    ctx->pc = 0x1C1580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C157Cu;
    // 0x1c1580: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C157Cu, 0x1C1584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1584u;
label_1c1584:
    // 0x1c1584: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1c1584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1c1588: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c1588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c158c: 0xc05d020  jal         func_174080
    ctx->pc = 0x1C158Cu;
    SET_GPR_U32(ctx, 31, 0x1C1594u);
    ctx->pc = 0x1C1590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C158Cu;
    // 0x1c1590: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174080u, 0x1C158Cu, 0x1C1594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1594u;
label_1c1594:
    // 0x1c1594: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1c1594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1c1598: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c1598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c159c: 0xc05d03c  jal         func_1740F0
    ctx->pc = 0x1C159Cu;
    SET_GPR_U32(ctx, 31, 0x1C15A4u);
    ctx->pc = 0x1C15A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C159Cu;
    // 0x1c15a0: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1740F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1740F0u, 0x1C159Cu, 0x1C15A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15A4u;
label_1c15a4:
    // 0x1c15a4: 0x0  nop
    ctx->pc = 0x1c15a4u;
    // NOP
    // 0x1c15a8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1c15a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c15ac: 0x284201ff  slti        $v0, $v0, 0x1FF
    ctx->pc = 0x1c15acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)511) ? 1 : 0);
    // 0x1c15b0: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C15B0u;
    {
        const bool branch_taken_0x1c15b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C15B0u;
        // 0x1c15b4: 0x15243c  dsll32      $a0, $s5, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c15b0) {
            ctx->pc = 0x1C1654u;
            goto label_1c1654;
        }
    }
    ctx->pc = 0x1C15B8u;
    // 0x1c15b8: 0xc05cf90  jal         func_173E40
    ctx->pc = 0x1C15B8u;
    SET_GPR_U32(ctx, 31, 0x1C15C0u);
    ctx->pc = 0x1C15BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15B8u;
    // 0x1c15bc: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173E40u, 0x1C15B8u, 0x1C15C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15C0u;
label_1c15c0:
    // 0x1c15c0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1C15C0u;
    {
        const bool branch_taken_0x1c15c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C15C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C15C0u;
        // 0x1c15c4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c15c0) {
            ctx->pc = 0x1C1654u;
            goto label_1c1654;
        }
    }
    ctx->pc = 0x1C15C8u;
label_1c15c8:
    // 0x1c15c8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1c15c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c15cc: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C15CCu;
    {
        const bool branch_taken_0x1c15cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c15cc) {
            ctx->pc = 0x1C1654u;
            goto label_1c1654;
        }
    }
    ctx->pc = 0x1C15D4u;
    // 0x1c15d4: 0x8ec202e8  lw          $v0, 0x2E8($s6)
    ctx->pc = 0x1c15d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 744)));
    // 0x1c15d8: 0x2842007f  slti        $v0, $v0, 0x7F
    ctx->pc = 0x1c15d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)127) ? 1 : 0);
    // 0x1c15dc: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C15DCu;
    {
        const bool branch_taken_0x1c15dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c15dc) {
            ctx->pc = 0x1C1654u;
            goto label_1c1654;
        }
    }
    ctx->pc = 0x1C15E4u;
    // 0x1c15e4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1c15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c15e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c15e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c15ec: 0x51a021  addu        $s4, $v0, $s1
    ctx->pc = 0x1c15ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c15f0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1c15f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1c15f4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C15F4u;
    SET_GPR_U32(ctx, 31, 0x1C15FCu);
    ctx->pc = 0x1C15F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15F4u;
    // 0x1c15f8: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C15F4u, 0x1C15FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15FCu;
label_1c15fc:
    // 0x1c15fc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1c15fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1c1600: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1600u;
    {
        const bool branch_taken_0x1c1600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1600) {
            ctx->pc = 0x1C1610u;
            goto label_1c1610;
        }
    }
    ctx->pc = 0x1C1608u;
    // 0x1c1608: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c160c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1c160cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1c1610:
    // 0x1c1610: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x1c1610u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c1614: 0x2f29821  addu        $s3, $s7, $s2
    ctx->pc = 0x1c1614u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1c1618: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1c1618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1c161c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1c161cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1c1620: 0xc05cf60  jal         func_173D80
    ctx->pc = 0x1C1620u;
    SET_GPR_U32(ctx, 31, 0x1C1628u);
    ctx->pc = 0x1C1624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1620u;
    // 0x1c1624: 0x7e620000  sq          $v0, 0x0($s3) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173D80u, 0x1C1620u, 0x1C1628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1628u;
label_1c1628:
    // 0x1c1628: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1c1628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1c162c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c162cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1630: 0xc05d020  jal         func_174080
    ctx->pc = 0x1C1630u;
    SET_GPR_U32(ctx, 31, 0x1C1638u);
    ctx->pc = 0x1C1634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1630u;
    // 0x1c1634: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174080u, 0x1C1630u, 0x1C1638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1638u;
label_1c1638:
    // 0x1c1638: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1c1638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1c163c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c163cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1640: 0xc05d03c  jal         func_1740F0
    ctx->pc = 0x1C1640u;
    SET_GPR_U32(ctx, 31, 0x1C1648u);
    ctx->pc = 0x1C1644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1640u;
    // 0x1c1644: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1740F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1740F0u, 0x1C1640u, 0x1C1648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1648u;
label_1c1648:
    // 0x1c1648: 0xaec002e8  sw          $zero, 0x2E8($s6)
    ctx->pc = 0x1c1648u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 744), GPR_U32(ctx, 0));
    // 0x1c164c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c164cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1650: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1c1650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_1c1654:
    // 0x1c1654: 0x0  nop
    ctx->pc = 0x1c1654u;
    // NOP
    // 0x1c1658: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1c1658u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1c165c: 0x2aa20010  slti        $v0, $s5, 0x10
    ctx->pc = 0x1c165cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c1660: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1c1660u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1c1664: 0x1440ff51  bnez        $v0, . + 4 + (-0xAF << 2)
    ctx->pc = 0x1C1664u;
    {
        const bool branch_taken_0x1c1664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1664u;
        // 0x1c1668: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1664) {
            ctx->pc = 0x1C13ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c13ac;
        }
    }
    ctx->pc = 0x1C166Cu;
    // 0x1c166c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c166cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c1670: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1c1670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1674: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C1674u;
    SET_GPR_U32(ctx, 31, 0x1C167Cu);
    ctx->pc = 0x1C1678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1674u;
    // 0x1c1678: 0x24840ed0  addiu       $a0, $a0, 0xED0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C1674u, 0x1C167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C167Cu;
label_1c167c:
    // 0x1c167c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c167cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c1680: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c1680u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1684: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c1684u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c1688: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c1688u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c168c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c168cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c1690: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c1690u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1694: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c1694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c1698: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c1698u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c169c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c169cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c16a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c16a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c16a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c16a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c16a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C16A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C16A8u;
        // 0x1c16ac: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C16A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C16B0u;
}
