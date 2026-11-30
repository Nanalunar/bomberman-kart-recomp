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

// Function: sub_001A1230
// Address: 0x1a1230 - 0x1a1390
void sub_001A1230_0x1a1230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1230_0x1a1230");
#endif

    switch (ctx->pc) {
        case 0x1a1244u: goto label_1a1244;
        case 0x1a1258u: goto label_1a1258;
        case 0x1a1344u: goto label_1a1344;
        case 0x1a1354u: goto label_1a1354;
        case 0x1a1364u: goto label_1a1364;
        case 0x1a1374u: goto label_1a1374;
        default: break;
    }

    ctx->pc = 0x1a1230u;

    // 0x1a1230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1234: 0x240403c4  addiu       $a0, $zero, 0x3C4
    ctx->pc = 0x1a1234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
    // 0x1a1238: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a123c: 0xc048030  jal         func_1200C0
    ctx->pc = 0x1A123Cu;
    SET_GPR_U32(ctx, 31, 0x1A1244u);
    ctx->pc = 0x1A1240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A123Cu;
    // 0x1a1240: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x1A123Cu, 0x1A1244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1244u;
label_1a1244:
    // 0x1a1244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a1244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1248: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a1248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a124c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a124cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1250: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x1A1250u;
    SET_GPR_U32(ctx, 31, 0x1A1258u);
    ctx->pc = 0x1A1254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1250u;
    // 0x1a1254: 0x240603c4  addiu       $a2, $zero, 0x3C4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x1A1250u, 0x1A1258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1258u;
label_1a1258:
    // 0x1a1258: 0x240d0050  addiu       $t5, $zero, 0x50
    ctx->pc = 0x1a1258u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1a125c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1a125cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1a1260: 0x24030053  addiu       $v1, $zero, 0x53
    ctx->pc = 0x1a1260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1a1264: 0xa20d0000  sb          $t5, 0x0($s0)
    ctx->pc = 0x1a1264u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1a1268: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x1a1268u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a126c: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x1a126cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1a1270: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x1a1270u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a1274: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x1a1274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1a1278: 0xa2030003  sb          $v1, 0x3($s0)
    ctx->pc = 0x1a1278u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a127c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1a127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a1280: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1a1280u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a1284: 0x240c0080  addiu       $t4, $zero, 0x80
    ctx->pc = 0x1a1284u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a1288: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x1a1288u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a128c: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x1a128cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1a1290: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1a1290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1a1294: 0x240a0060  addiu       $t2, $zero, 0x60
    ctx->pc = 0x1a1294u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a1298: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x1a1298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x1a129c: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x1a129cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a12a0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1a12a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1a12a4: 0x24080070  addiu       $t0, $zero, 0x70
    ctx->pc = 0x1a12a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1a12a8: 0xae0b0014  sw          $t3, 0x14($s0)
    ctx->pc = 0x1a12a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 11));
    // 0x1a12ac: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x1a12acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x1a12b0: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x1a12b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
    // 0x1a12b4: 0x3c07bf80  lui         $a3, 0xBF80
    ctx->pc = 0x1a12b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49024 << 16));
    // 0x1a12b8: 0xae0a001c  sw          $t2, 0x1C($s0)
    ctx->pc = 0x1a12b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 10));
    // 0x1a12bc: 0x3c063f00  lui         $a2, 0x3F00
    ctx->pc = 0x1a12bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16128 << 16));
    // 0x1a12c0: 0xae0b0020  sw          $t3, 0x20($s0)
    ctx->pc = 0x1a12c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 11));
    // 0x1a12c4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a12c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a12c8: 0xae0d0024  sw          $t5, 0x24($s0)
    ctx->pc = 0x1a12c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 13));
    // 0x1a12cc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a12ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a12d0: 0xae0c0028  sw          $t4, 0x28($s0)
    ctx->pc = 0x1a12d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 12));
    // 0x1a12d4: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x1a12d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a12d8: 0xae0a002c  sw          $t2, 0x2C($s0)
    ctx->pc = 0x1a12d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 10));
    // 0x1a12dc: 0x24a54040  addiu       $a1, $a1, 0x4040
    ctx->pc = 0x1a12dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16448));
    // 0x1a12e0: 0xae0b0030  sw          $t3, 0x30($s0)
    ctx->pc = 0x1a12e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 11));
    // 0x1a12e4: 0xae0d0034  sw          $t5, 0x34($s0)
    ctx->pc = 0x1a12e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 13));
    // 0x1a12e8: 0xae0c0038  sw          $t4, 0x38($s0)
    ctx->pc = 0x1a12e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 12));
    // 0x1a12ec: 0xae0a003c  sw          $t2, 0x3C($s0)
    ctx->pc = 0x1a12ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 10));
    // 0x1a12f0: 0xae090040  sw          $t1, 0x40($s0)
    ctx->pc = 0x1a12f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 9));
    // 0x1a12f4: 0xae080044  sw          $t0, 0x44($s0)
    ctx->pc = 0x1a12f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 8));
    // 0x1a12f8: 0xae0c0048  sw          $t4, 0x48($s0)
    ctx->pc = 0x1a12f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 12));
    // 0x1a12fc: 0xae0d004c  sw          $t5, 0x4C($s0)
    ctx->pc = 0x1a12fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 13));
    // 0x1a1300: 0xae070050  sw          $a3, 0x50($s0)
    ctx->pc = 0x1a1300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 7));
    // 0x1a1304: 0xae060054  sw          $a2, 0x54($s0)
    ctx->pc = 0x1a1304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 6));
    // 0x1a1308: 0xae070058  sw          $a3, 0x58($s0)
    ctx->pc = 0x1a1308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 7));
    // 0x1a130c: 0xae03005c  sw          $v1, 0x5C($s0)
    ctx->pc = 0x1a130cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 3));
    // 0x1a1310: 0xae070060  sw          $a3, 0x60($s0)
    ctx->pc = 0x1a1310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 7));
    // 0x1a1314: 0xae060064  sw          $a2, 0x64($s0)
    ctx->pc = 0x1a1314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 6));
    // 0x1a1318: 0xae070068  sw          $a3, 0x68($s0)
    ctx->pc = 0x1a1318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 7));
    // 0x1a131c: 0xae03006c  sw          $v1, 0x6C($s0)
    ctx->pc = 0x1a131cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 3));
    // 0x1a1320: 0xae070070  sw          $a3, 0x70($s0)
    ctx->pc = 0x1a1320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 7));
    // 0x1a1324: 0xae060074  sw          $a2, 0x74($s0)
    ctx->pc = 0x1a1324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 6));
    // 0x1a1328: 0xae070078  sw          $a3, 0x78($s0)
    ctx->pc = 0x1a1328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 7));
    // 0x1a132c: 0xae03007c  sw          $v1, 0x7C($s0)
    ctx->pc = 0x1a132cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 3));
    // 0x1a1330: 0xae0200b0  sw          $v0, 0xB0($s0)
    ctx->pc = 0x1a1330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 2));
    // 0x1a1334: 0xae0200b4  sw          $v0, 0xB4($s0)
    ctx->pc = 0x1a1334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 2));
    // 0x1a1338: 0xae0200b8  sw          $v0, 0xB8($s0)
    ctx->pc = 0x1a1338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 2));
    // 0x1a133c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1A133Cu;
    SET_GPR_U32(ctx, 31, 0x1A1344u);
    ctx->pc = 0x1A1340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A133Cu;
    // 0x1a1340: 0xae0300bc  sw          $v1, 0xBC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1A133Cu, 0x1A1344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1344u;
label_1a1344:
    // 0x1a1344: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1a1344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1a1348: 0x26040104  addiu       $a0, $s0, 0x104
    ctx->pc = 0x1a1348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x1a134c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1A134Cu;
    SET_GPR_U32(ctx, 31, 0x1A1354u);
    ctx->pc = 0x1A1350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A134Cu;
    // 0x1a1350: 0x24a54030  addiu       $a1, $a1, 0x4030 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1A134Cu, 0x1A1354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1354u;
label_1a1354:
    // 0x1a1354: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1a1354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1a1358: 0x26040144  addiu       $a0, $s0, 0x144
    ctx->pc = 0x1a1358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
    // 0x1a135c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1A135Cu;
    SET_GPR_U32(ctx, 31, 0x1A1364u);
    ctx->pc = 0x1A1360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A135Cu;
    // 0x1a1360: 0x24a54030  addiu       $a1, $a1, 0x4030 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1A135Cu, 0x1A1364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1364u;
label_1a1364:
    // 0x1a1364: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1a1364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1a1368: 0x26040184  addiu       $a0, $s0, 0x184
    ctx->pc = 0x1a1368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x1a136c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1A136Cu;
    SET_GPR_U32(ctx, 31, 0x1A1374u);
    ctx->pc = 0x1A1370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A136Cu;
    // 0x1a1370: 0x24a54030  addiu       $a1, $a1, 0x4030 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1A136Cu, 0x1A1374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1374u;
label_1a1374:
    // 0x1a1374: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a1374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a137c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a137cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1380: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1380u;
        // 0x1a1384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1388u;
    // 0x1a1388: 0x0  nop
    ctx->pc = 0x1a1388u;
    // NOP
    // 0x1a138c: 0x0  nop
    ctx->pc = 0x1a138cu;
    // NOP
    ctx->pc = 0x1a1390u;
}
