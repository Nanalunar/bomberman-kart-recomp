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

// Function: sub_0012D220
// Address: 0x12d220 - 0x12e320
void sub_0012D220_0x12d220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D220_0x12d220");
#endif

    switch (ctx->pc) {
        case 0x12d25cu: goto label_12d25c;
        case 0x12d264u: goto label_12d264;
        case 0x12d26cu: goto label_12d26c;
        case 0x12d290u: goto label_12d290;
        case 0x12d2a4u: goto label_12d2a4;
        case 0x12d2c4u: goto label_12d2c4;
        case 0x12d2d8u: goto label_12d2d8;
        case 0x12d2e0u: goto label_12d2e0;
        case 0x12d2f0u: goto label_12d2f0;
        case 0x12d334u: goto label_12d334;
        case 0x12d3d0u: goto label_12d3d0;
        case 0x12d3fcu: goto label_12d3fc;
        case 0x12d438u: goto label_12d438;
        case 0x12d468u: goto label_12d468;
        case 0x12d480u: goto label_12d480;
        case 0x12d4b0u: goto label_12d4b0;
        case 0x12d4c4u: goto label_12d4c4;
        case 0x12d4ecu: goto label_12d4ec;
        case 0x12d514u: goto label_12d514;
        case 0x12d570u: goto label_12d570;
        case 0x12d59cu: goto label_12d59c;
        case 0x12d5c4u: goto label_12d5c4;
        case 0x12d5e0u: goto label_12d5e0;
        case 0x12d5f8u: goto label_12d5f8;
        case 0x12d604u: goto label_12d604;
        case 0x12d620u: goto label_12d620;
        case 0x12d62cu: goto label_12d62c;
        case 0x12d654u: goto label_12d654;
        case 0x12d668u: goto label_12d668;
        case 0x12d694u: goto label_12d694;
        case 0x12d6f0u: goto label_12d6f0;
        case 0x12d71cu: goto label_12d71c;
        case 0x12d738u: goto label_12d738;
        case 0x12d760u: goto label_12d760;
        case 0x12d7a8u: goto label_12d7a8;
        case 0x12d7d0u: goto label_12d7d0;
        case 0x12d878u: goto label_12d878;
        case 0x12da88u: goto label_12da88;
        case 0x12da98u: goto label_12da98;
        case 0x12dbe0u: goto label_12dbe0;
        case 0x12dcd8u: goto label_12dcd8;
        case 0x12dd28u: goto label_12dd28;
        case 0x12ded0u: goto label_12ded0;
        case 0x12df0cu: goto label_12df0c;
        case 0x12df60u: goto label_12df60;
        case 0x12dfb0u: goto label_12dfb0;
        case 0x12dfe0u: goto label_12dfe0;
        case 0x12e020u: goto label_12e020;
        case 0x12e098u: goto label_12e098;
        case 0x12e114u: goto label_12e114;
        case 0x12e194u: goto label_12e194;
        case 0x12e1c8u: goto label_12e1c8;
        case 0x12e208u: goto label_12e208;
        case 0x12e280u: goto label_12e280;
        case 0x12e2d8u: goto label_12e2d8;
        default: break;
    }

    ctx->pc = 0x12d220u;

    // 0x12d220: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x12d220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x12d224: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x12d224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x12d228: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x12d228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x12d22c: 0x24845120  addiu       $a0, $a0, 0x5120
    ctx->pc = 0x12d22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20768));
    // 0x12d230: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x12d230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12d234: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x12d234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12d238: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12d238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x12d23c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12d23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12d240: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12d240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12d244: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12d244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12d248: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12d248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12d24c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12d24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12d250: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12d250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12d254: 0xc044bb2  jal         func_112EC8
    ctx->pc = 0x12D254u;
    SET_GPR_U32(ctx, 31, 0x12D25Cu);
    ctx->pc = 0x12D258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D254u;
    // 0x12d258: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x12D254u, 0x12D25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D25Cu;
label_12d25c:
    // 0x12d25c: 0xc04310e  jal         func_10C438
    ctx->pc = 0x12D25Cu;
    SET_GPR_U32(ctx, 31, 0x12D264u);
    ctx->pc = 0x12D260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D25Cu;
    // 0x12d260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C438u, 0x12D25Cu, 0x12D264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D264u;
label_12d264:
    // 0x12d264: 0x1000041c  b           . + 4 + (0x41C << 2)
    ctx->pc = 0x12D264u;
    {
        const bool branch_taken_0x12d264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d264) {
            ctx->pc = 0x12E2D8u;
            goto label_12e2d8;
        }
    }
    ctx->pc = 0x12D26Cu;
label_12d26c:
    // 0x12d26c: 0x93828f4c  lbu         $v0, -0x70B4($gp)
    ctx->pc = 0x12d26cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938444)));
    // 0x12d270: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x12D270u;
    {
        const bool branch_taken_0x12d270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d270) {
            ctx->pc = 0x12D2D8u;
            goto label_12d2d8;
        }
    }
    ctx->pc = 0x12D278u;
    // 0x12d278: 0x93838f50  lbu         $v1, -0x70B0($gp)
    ctx->pc = 0x12d278u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938448)));
    // 0x12d27c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12d27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d280: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x12D280u;
    {
        const bool branch_taken_0x12d280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D280u;
        // 0x12d284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d280) {
            ctx->pc = 0x12D2ACu;
            goto label_12d2ac;
        }
    }
    ctx->pc = 0x12D288u;
    // 0x12d288: 0xc0430da  jal         func_10C368
    ctx->pc = 0x12D288u;
    SET_GPR_U32(ctx, 31, 0x12D290u);
    ctx->pc = 0x10C368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C368u, 0x12D288u, 0x12D290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D290u;
label_12d290:
    // 0x12d290: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d294: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D294u;
    {
        const bool branch_taken_0x12d294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d294) {
            ctx->pc = 0x12D2ACu;
            goto label_12d2ac;
        }
    }
    ctx->pc = 0x12D29Cu;
    // 0x12d29c: 0xc04b40c  jal         func_12D030
    ctx->pc = 0x12D29Cu;
    SET_GPR_U32(ctx, 31, 0x12D2A4u);
    ctx->pc = 0x12D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D030u, 0x12D29Cu, 0x12D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D2A4u;
label_12d2a4:
    // 0x12d2a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x12D2A4u;
    {
        const bool branch_taken_0x12d2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d2a4) {
            ctx->pc = 0x12D2D8u;
            goto label_12d2d8;
        }
    }
    ctx->pc = 0x12D2ACu;
label_12d2ac:
    // 0x12d2ac: 0x0  nop
    ctx->pc = 0x12d2acu;
    // NOP
    // 0x12d2b0: 0x93828f50  lbu         $v0, -0x70B0($gp)
    ctx->pc = 0x12d2b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938448)));
    // 0x12d2b4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12D2B4u;
    {
        const bool branch_taken_0x12d2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D2B4u;
        // 0x12d2b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d2b4) {
            ctx->pc = 0x12D2D8u;
            goto label_12d2d8;
        }
    }
    ctx->pc = 0x12D2BCu;
    // 0x12d2bc: 0xc0430da  jal         func_10C368
    ctx->pc = 0x12D2BCu;
    SET_GPR_U32(ctx, 31, 0x12D2C4u);
    ctx->pc = 0x10C368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C368u, 0x12D2BCu, 0x12D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D2C4u;
label_12d2c4:
    // 0x12d2c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d2c8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D2C8u;
    {
        const bool branch_taken_0x12d2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d2c8) {
            ctx->pc = 0x12D2D8u;
            goto label_12d2d8;
        }
    }
    ctx->pc = 0x12D2D0u;
    // 0x12d2d0: 0xc04b40c  jal         func_12D030
    ctx->pc = 0x12D2D0u;
    SET_GPR_U32(ctx, 31, 0x12D2D8u);
    ctx->pc = 0x12D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D030u, 0x12D2D0u, 0x12D2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D2D8u;
label_12d2d8:
    // 0x12d2d8: 0xc058ea8  jal         func_163AA0
    ctx->pc = 0x12D2D8u;
    SET_GPR_U32(ctx, 31, 0x12D2E0u);
    ctx->pc = 0x163AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163AA0u, 0x12D2D8u, 0x12D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D2E0u;
label_12d2e0:
    // 0x12d2e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12d2e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d2e4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x12d2e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d2e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12d2e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d2ec: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x12d2ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12d2f0:
    // 0x12d2f0: 0x27828f30  addiu       $v0, $gp, -0x70D0
    ctx->pc = 0x12d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938416));
    // 0x12d2f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12d2f8: 0x27838f48  addiu       $v1, $gp, -0x70B8
    ctx->pc = 0x12d2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938440));
    // 0x12d2fc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x12d2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x12d300: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x12d304: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x12d304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x12d308: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x12d308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x12d30c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x12d30cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12d310: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x12d310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12d314: 0x10400266  beqz        $v0, . + 4 + (0x266 << 2)
    ctx->pc = 0x12D314u;
    {
        const bool branch_taken_0x12d314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D314u;
        // 0x12d318: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d314) {
            ctx->pc = 0x12DCB0u;
            goto label_12dcb0;
        }
    }
    ctx->pc = 0x12D31Cu;
    // 0x12d31c: 0x24423110  addiu       $v0, $v0, 0x3110
    ctx->pc = 0x12d31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12560));
    // 0x12d320: 0x579021  addu        $s2, $v0, $s7
    ctx->pc = 0x12d320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x12d324: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x12d324u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12d328: 0x96450002  lhu         $a1, 0x2($s2)
    ctx->pc = 0x12d328u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x12d32c: 0xc042e14  jal         func_10B850
    ctx->pc = 0x12D32Cu;
    SET_GPR_U32(ctx, 31, 0x12D334u);
    ctx->pc = 0x12D330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D32Cu;
    // 0x12d330: 0x26530002  addiu       $s3, $s2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B850u, 0x12D32Cu, 0x12D334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D334u;
label_12d334:
    // 0x12d334: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x12d334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x12d338: 0x24632f80  addiu       $v1, $v1, 0x2F80
    ctx->pc = 0x12d338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12160));
    // 0x12d33c: 0x77f021  addu        $fp, $v1, $s7
    ctx->pc = 0x12d33cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x12d340: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x12d340u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x12d344: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x12d344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x12d348: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D348u;
    {
        const bool branch_taken_0x12d348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D348u;
        // 0x12d34c: 0x27838f38  addiu       $v1, $gp, -0x70C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d348) {
            ctx->pc = 0x12D358u;
            goto label_12d358;
        }
    }
    ctx->pc = 0x12D350u;
    // 0x12d350: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d354: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12d354u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12d358:
    // 0x12d358: 0x27838f38  addiu       $v1, $gp, -0x70C8
    ctx->pc = 0x12d358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938424));
    // 0x12d35c: 0x71a021  addu        $s4, $v1, $s1
    ctx->pc = 0x12d35cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d360: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x12d360u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12d364: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x12d364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x12d368: 0x108300e1  beq         $a0, $v1, . + 4 + (0xE1 << 2)
    ctx->pc = 0x12D368u;
    {
        const bool branch_taken_0x12d368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D368u;
        // 0x12d36c: 0x24030063  addiu       $v1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d368) {
            ctx->pc = 0x12D6F0u;
            goto label_12d6f0;
        }
    }
    ctx->pc = 0x12D370u;
    // 0x12d370: 0x108300bd  beq         $a0, $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x12D370u;
    {
        const bool branch_taken_0x12d370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d370) {
            ctx->pc = 0x12D668u;
            goto label_12d668;
        }
    }
    ctx->pc = 0x12D378u;
    // 0x12d378: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x12d378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x12d37c: 0x108300a8  beq         $a0, $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x12D37Cu;
    {
        const bool branch_taken_0x12d37c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D37Cu;
        // 0x12d380: 0x2403004f  addiu       $v1, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d37c) {
            ctx->pc = 0x12D620u;
            goto label_12d620;
        }
    }
    ctx->pc = 0x12D384u;
    // 0x12d384: 0x1083009c  beq         $a0, $v1, . + 4 + (0x9C << 2)
    ctx->pc = 0x12D384u;
    {
        const bool branch_taken_0x12d384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d384) {
            ctx->pc = 0x12D5F8u;
            goto label_12d5f8;
        }
    }
    ctx->pc = 0x12D38Cu;
    // 0x12d38c: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x12d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x12d390: 0x1083007e  beq         $a0, $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x12D390u;
    {
        const bool branch_taken_0x12d390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D390u;
        // 0x12d394: 0x24030047  addiu       $v1, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d390) {
            ctx->pc = 0x12D58Cu;
            goto label_12d58c;
        }
    }
    ctx->pc = 0x12D398u;
    // 0x12d398: 0x1083006e  beq         $a0, $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x12D398u;
    {
        const bool branch_taken_0x12d398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d398) {
            ctx->pc = 0x12D554u;
            goto label_12d554;
        }
    }
    ctx->pc = 0x12D3A0u;
    // 0x12d3a0: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x12d3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x12d3a4: 0x1083005f  beq         $a0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x12D3A4u;
    {
        const bool branch_taken_0x12d3a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3A4u;
        // 0x12d3a8: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d3a4) {
            ctx->pc = 0x12D524u;
            goto label_12d524;
        }
    }
    ctx->pc = 0x12D3ACu;
    // 0x12d3ac: 0x1083004b  beq         $a0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x12D3ACu;
    {
        const bool branch_taken_0x12d3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d3ac) {
            ctx->pc = 0x12D4DCu;
            goto label_12d4dc;
        }
    }
    ctx->pc = 0x12D3B4u;
    // 0x12d3b4: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x12d3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x12d3b8: 0x1083003d  beq         $a0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x12D3B8u;
    {
        const bool branch_taken_0x12d3b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d3b8) {
            ctx->pc = 0x12D4B0u;
            goto label_12d4b0;
        }
    }
    ctx->pc = 0x12D3C0u;
    // 0x12d3c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D3C0u;
    {
        const bool branch_taken_0x12d3c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d3c0) {
            ctx->pc = 0x12D3D0u;
            goto label_12d3d0;
        }
    }
    ctx->pc = 0x12D3C8u;
    // 0x12d3c8: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x12D3C8u;
    {
        const bool branch_taken_0x12d3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d3c8) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D3D0u;
label_12d3d0:
    // 0x12d3d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12d3d4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D3D4u;
    {
        const bool branch_taken_0x12d3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x12D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3D4u;
        // 0x12d3d8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d3d4) {
            ctx->pc = 0x12D3E4u;
            goto label_12d3e4;
        }
    }
    ctx->pc = 0x12D3DCu;
    // 0x12d3dc: 0x144300e2  bne         $v0, $v1, . + 4 + (0xE2 << 2)
    ctx->pc = 0x12D3DCu;
    {
        const bool branch_taken_0x12d3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d3dc) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D3E4u;
label_12d3e4:
    // 0x12d3e4: 0x0  nop
    ctx->pc = 0x12d3e4u;
    // NOP
    // 0x12d3e8: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x12d3e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12d3ec: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d3ecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d3f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12d3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d3f4: 0xc042f0c  jal         func_10BC30
    ctx->pc = 0x12D3F4u;
    SET_GPR_U32(ctx, 31, 0x12D3FCu);
    ctx->pc = 0x12D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D3F4u;
    // 0x12d3f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10BC30u, 0x12D3F4u, 0x12D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D3FCu;
label_12d3fc:
    // 0x12d3fc: 0x27838f40  addiu       $v1, $gp, -0x70C0
    ctx->pc = 0x12d3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938432));
    // 0x12d400: 0x71a821  addu        $s5, $v1, $s1
    ctx->pc = 0x12d400u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d404: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x12d404u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x12d408: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x12d408u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x12d40c: 0x104000d6  beqz        $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x12D40Cu;
    {
        const bool branch_taken_0x12d40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d40c) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D414u;
    // 0x12d414: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x12d414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x12d418: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x12d418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12d41c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12D41Cu;
    {
        const bool branch_taken_0x12d41c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12d41c) {
            ctx->pc = 0x12D444u;
            goto label_12d444;
        }
    }
    ctx->pc = 0x12D424u;
    // 0x12d424: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x12d424u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12d428: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x12d428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12d42c: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d42cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d430: 0xc042f0c  jal         func_10BC30
    ctx->pc = 0x12D430u;
    SET_GPR_U32(ctx, 31, 0x12D438u);
    ctx->pc = 0x12D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D430u;
    // 0x12d434: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10BC30u, 0x12D430u, 0x12D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D438u;
label_12d438:
    // 0x12d438: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12D438u;
    {
        const bool branch_taken_0x12d438 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x12d438) {
            ctx->pc = 0x12D444u;
            goto label_12d444;
        }
    }
    ctx->pc = 0x12D440u;
    // 0x12d440: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x12d440u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
label_12d444:
    // 0x12d444: 0x0  nop
    ctx->pc = 0x12d444u;
    // NOP
    // 0x12d448: 0x96a30000  lhu         $v1, 0x0($s5)
    ctx->pc = 0x12d448u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x12d44c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x12d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x12d450: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12D450u;
    {
        const bool branch_taken_0x12d450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D450u;
        // 0x12d454: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d450) {
            ctx->pc = 0x12D494u;
            goto label_12d494;
        }
    }
    ctx->pc = 0x12D458u;
    // 0x12d458: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D458u;
    {
        const bool branch_taken_0x12d458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12d458) {
            ctx->pc = 0x12D468u;
            goto label_12d468;
        }
    }
    ctx->pc = 0x12D460u;
    // 0x12d460: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x12D460u;
    {
        const bool branch_taken_0x12d460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d460) {
            ctx->pc = 0x12D4A4u;
            goto label_12d4a4;
        }
    }
    ctx->pc = 0x12D468u;
label_12d468:
    // 0x12d468: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x12d468u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12d46c: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x12d46cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12d470: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x12d470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12d474: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d474u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d478: 0xc042e7c  jal         func_10B9F0
    ctx->pc = 0x12D478u;
    SET_GPR_U32(ctx, 31, 0x12D480u);
    ctx->pc = 0x12D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D478u;
    // 0x12d47c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B9F0u, 0x12D478u, 0x12D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D480u;
label_12d480:
    // 0x12d480: 0x104000b9  beqz        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x12D480u;
    {
        const bool branch_taken_0x12d480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d480) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D488u;
    // 0x12d488: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x12d488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x12d48c: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x12D48Cu;
    {
        const bool branch_taken_0x12d48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D48Cu;
        // 0x12d490: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d48c) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D494u;
label_12d494:
    // 0x12d494: 0x0  nop
    ctx->pc = 0x12d494u;
    // NOP
    // 0x12d498: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x12d498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x12d49c: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x12D49Cu;
    {
        const bool branch_taken_0x12d49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D49Cu;
        // 0x12d4a0: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d49c) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D4A4u;
label_12d4a4:
    // 0x12d4a4: 0x0  nop
    ctx->pc = 0x12d4a4u;
    // NOP
    // 0x12d4a8: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x12D4A8u;
    {
        const bool branch_taken_0x12d4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D4A8u;
        // 0x12d4ac: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d4a8) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D4B0u;
label_12d4b0:
    // 0x12d4b0: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x12d4b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12d4b4: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d4b4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d4b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12d4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d4bc: 0xc042f5a  jal         func_10BD68
    ctx->pc = 0x12D4BCu;
    SET_GPR_U32(ctx, 31, 0x12D4C4u);
    ctx->pc = 0x12D4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D4BCu;
    // 0x12d4c0: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10BD68u, 0x12D4BCu, 0x12D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D4C4u;
label_12d4c4:
    // 0x12d4c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d4c8: 0x144300a7  bne         $v0, $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x12D4C8u;
    {
        const bool branch_taken_0x12d4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d4c8) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D4D0u;
    // 0x12d4d0: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x12d4d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12d4d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12d4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12d4d8: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x12d4d8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_12d4dc:
    // 0x12d4dc: 0x0  nop
    ctx->pc = 0x12d4dcu;
    // NOP
    // 0x12d4e0: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d4e0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d4e4: 0xc042e5a  jal         func_10B968
    ctx->pc = 0x12D4E4u;
    SET_GPR_U32(ctx, 31, 0x12D4ECu);
    ctx->pc = 0x12D4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D4E4u;
    // 0x12d4e8: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B968u, 0x12D4E4u, 0x12D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D4ECu;
label_12d4ec:
    // 0x12d4ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d4f0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12D4F0u;
    {
        const bool branch_taken_0x12d4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d4f0) {
            ctx->pc = 0x12D504u;
            goto label_12d504;
        }
    }
    ctx->pc = 0x12D4F8u;
    // 0x12d4f8: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x12d4f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12d4fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12d4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12d500: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x12d500u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_12d504:
    // 0x12d504: 0x0  nop
    ctx->pc = 0x12d504u;
    // NOP
    // 0x12d508: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d508u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d50c: 0xc042e5a  jal         func_10B968
    ctx->pc = 0x12D50Cu;
    SET_GPR_U32(ctx, 31, 0x12D514u);
    ctx->pc = 0x12D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D50Cu;
    // 0x12d510: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B968u, 0x12D50Cu, 0x12D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D514u;
label_12d514:
    // 0x12d514: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x12D514u;
    {
        const bool branch_taken_0x12d514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d514) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D51Cu;
    // 0x12d51c: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x12D51Cu;
    {
        const bool branch_taken_0x12d51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D51Cu;
        // 0x12d520: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d51c) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D524u;
label_12d524:
    // 0x12d524: 0x0  nop
    ctx->pc = 0x12d524u;
    // NOP
    // 0x12d528: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12d528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12d52c: 0x24422a10  addiu       $v0, $v0, 0x2A10
    ctx->pc = 0x12d52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10768));
    // 0x12d530: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d534: 0x562021  addu        $a0, $v0, $s6
    ctx->pc = 0x12d534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x12d538: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x12d538u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12d53c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x12d53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d540: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x12d540u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x12d544: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x12d544u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x12d548: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x12d548u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x12d54c: 0xa0820004  sb          $v0, 0x4($a0)
    ctx->pc = 0x12d54cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x12d550: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x12d550u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
label_12d554:
    // 0x12d554: 0x0  nop
    ctx->pc = 0x12d554u;
    // NOP
    // 0x12d558: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x12d558u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12d55c: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d55cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d560: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12d560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12d564: 0x24422a10  addiu       $v0, $v0, 0x2A10
    ctx->pc = 0x12d564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10768));
    // 0x12d568: 0xc042fb8  jal         func_10BEE0
    ctx->pc = 0x12D568u;
    SET_GPR_U32(ctx, 31, 0x12D570u);
    ctx->pc = 0x12D56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D568u;
    // 0x12d56c: 0x563021  addu        $a2, $v0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10BEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10BEE0u, 0x12D568u, 0x12D570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D570u;
label_12d570:
    // 0x12d570: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d574: 0x1443007c  bne         $v0, $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x12D574u;
    {
        const bool branch_taken_0x12d574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d574) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D57Cu;
    // 0x12d57c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x12d57cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12d580: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12d584: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x12D584u;
    {
        const bool branch_taken_0x12d584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D584u;
        // 0x12d588: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d584) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D58Cu;
label_12d58c:
    // 0x12d58c: 0x0  nop
    ctx->pc = 0x12d58cu;
    // NOP
    // 0x12d590: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d590u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d594: 0xc042e5a  jal         func_10B968
    ctx->pc = 0x12D594u;
    SET_GPR_U32(ctx, 31, 0x12D59Cu);
    ctx->pc = 0x12D598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D594u;
    // 0x12d598: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B968u, 0x12D594u, 0x12D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D59Cu;
label_12d59c:
    // 0x12d59c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d5a0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12D5A0u;
    {
        const bool branch_taken_0x12d5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d5a0) {
            ctx->pc = 0x12D5B4u;
            goto label_12d5b4;
        }
    }
    ctx->pc = 0x12D5A8u;
    // 0x12d5a8: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x12d5a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12d5ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12d5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12d5b0: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x12d5b0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_12d5b4:
    // 0x12d5b4: 0x0  nop
    ctx->pc = 0x12d5b4u;
    // NOP
    // 0x12d5b8: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d5b8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d5bc: 0xc042e5a  jal         func_10B968
    ctx->pc = 0x12D5BCu;
    SET_GPR_U32(ctx, 31, 0x12D5C4u);
    ctx->pc = 0x12D5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5BCu;
    // 0x12d5c0: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B968u, 0x12D5BCu, 0x12D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D5C4u;
label_12d5c4:
    // 0x12d5c4: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x12D5C4u;
    {
        const bool branch_taken_0x12d5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d5c4) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D5CCu;
    // 0x12d5cc: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x12d5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x12d5d0: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x12d5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x12d5d4: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d5d4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d5d8: 0xc043048  jal         func_10C120
    ctx->pc = 0x12D5D8u;
    SET_GPR_U32(ctx, 31, 0x12D5E0u);
    ctx->pc = 0x12D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5D8u;
    // 0x12d5dc: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C120u, 0x12D5D8u, 0x12D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D5E0u;
label_12d5e0:
    // 0x12d5e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d5e4: 0x14430060  bne         $v0, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x12D5E4u;
    {
        const bool branch_taken_0x12d5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d5e4) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D5ECu;
    // 0x12d5ec: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x12d5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x12d5f0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x12D5F0u;
    {
        const bool branch_taken_0x12d5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D5F0u;
        // 0x12d5f4: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d5f0) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D5F8u;
label_12d5f8:
    // 0x12d5f8: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d5f8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d5fc: 0xc043060  jal         func_10C180
    ctx->pc = 0x12D5FCu;
    SET_GPR_U32(ctx, 31, 0x12D604u);
    ctx->pc = 0x12D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5FCu;
    // 0x12d600: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C180u, 0x12D5FCu, 0x12D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D604u;
label_12d604:
    // 0x12d604: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d608: 0x14430057  bne         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x12D608u;
    {
        const bool branch_taken_0x12d608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d608) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D610u;
    // 0x12d610: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x12d610u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12d614: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12d614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12d618: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x12D618u;
    {
        const bool branch_taken_0x12d618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D618u;
        // 0x12d61c: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d618) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D620u;
label_12d620:
    // 0x12d620: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d620u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d624: 0xc042e5a  jal         func_10B968
    ctx->pc = 0x12D624u;
    SET_GPR_U32(ctx, 31, 0x12D62Cu);
    ctx->pc = 0x12D628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D624u;
    // 0x12d628: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B968u, 0x12D624u, 0x12D62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D62Cu;
label_12d62c:
    // 0x12d62c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d630: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12D630u;
    {
        const bool branch_taken_0x12d630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d630) {
            ctx->pc = 0x12D644u;
            goto label_12d644;
        }
    }
    ctx->pc = 0x12D638u;
    // 0x12d638: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x12d638u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12d63c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12d640: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x12d640u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_12d644:
    // 0x12d644: 0x0  nop
    ctx->pc = 0x12d644u;
    // NOP
    // 0x12d648: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d648u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d64c: 0xc042e5a  jal         func_10B968
    ctx->pc = 0x12D64Cu;
    SET_GPR_U32(ctx, 31, 0x12D654u);
    ctx->pc = 0x12D650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D64Cu;
    // 0x12d650: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B968u, 0x12D64Cu, 0x12D654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D654u;
label_12d654:
    // 0x12d654: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x12D654u;
    {
        const bool branch_taken_0x12d654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d654) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D65Cu;
    // 0x12d65c: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x12d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x12d660: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x12D660u;
    {
        const bool branch_taken_0x12d660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D660u;
        // 0x12d664: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d660) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D668u;
label_12d668:
    // 0x12d668: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12d668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12d66c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D66Cu;
    {
        const bool branch_taken_0x12d66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x12D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D66Cu;
        // 0x12d670: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d66c) {
            ctx->pc = 0x12D67Cu;
            goto label_12d67c;
        }
    }
    ctx->pc = 0x12D674u;
    // 0x12d674: 0x1443003c  bne         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x12D674u;
    {
        const bool branch_taken_0x12d674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d674) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D67Cu;
label_12d67c:
    // 0x12d67c: 0x0  nop
    ctx->pc = 0x12d67cu;
    // NOP
    // 0x12d680: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x12d680u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12d684: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d684u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d688: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x12d688u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x12d68c: 0xc042df4  jal         func_10B7D0
    ctx->pc = 0x12D68Cu;
    SET_GPR_U32(ctx, 31, 0x12D694u);
    ctx->pc = 0x12D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D68Cu;
    // 0x12d690: 0x24c629f0  addiu       $a2, $a2, 0x29F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B7D0u, 0x12D68Cu, 0x12D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D694u;
label_12d694:
    // 0x12d694: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x12D694u;
    {
        const bool branch_taken_0x12d694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D694u;
        // 0x12d698: 0x3c01002a  lui         $at, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d694) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D69Cu;
    // 0x12d69c: 0x902229f0  lbu         $v0, 0x29F0($at)
    ctx->pc = 0x12d69cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10736)));
    // 0x12d6a0: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x12D6A0u;
    {
        const bool branch_taken_0x12d6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d6a0) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D6A8u;
    // 0x12d6a8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d6a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d6ac: 0x902229f1  lbu         $v0, 0x29F1($at)
    ctx->pc = 0x12d6acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x2A29F1u));
    // 0x12d6b0: 0x21903  sra         $v1, $v0, 4
    ctx->pc = 0x12d6b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 4));
    // 0x12d6b4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12D6B4u;
    {
        const bool branch_taken_0x12d6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D6B4u;
        // 0x12d6b8: 0x27828f40  addiu       $v0, $gp, -0x70C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d6b4) {
            ctx->pc = 0x12D6D4u;
            goto label_12d6d4;
        }
    }
    ctx->pc = 0x12D6BCu;
    // 0x12d6bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12d6c0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x12d6c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12d6c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D6C4u;
    {
        const bool branch_taken_0x12d6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12d6c4) {
            ctx->pc = 0x12D6D4u;
            goto label_12d6d4;
        }
    }
    ctx->pc = 0x12D6CCu;
    // 0x12d6cc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x12D6CCu;
    {
        const bool branch_taken_0x12d6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D6CCu;
        // 0x12d6d0: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d6cc) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D6D4u;
label_12d6d4:
    // 0x12d6d4: 0x0  nop
    ctx->pc = 0x12d6d4u;
    // NOP
    // 0x12d6d8: 0x96830000  lhu         $v1, 0x0($s4)
    ctx->pc = 0x12d6d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12d6dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d6e0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x12d6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x12d6e4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x12d6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x12d6e8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x12D6E8u;
    {
        const bool branch_taken_0x12d6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D6E8u;
        // 0x12d6ec: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d6e8) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D6F0u;
label_12d6f0:
    // 0x12d6f0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12d6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12d6f4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D6F4u;
    {
        const bool branch_taken_0x12d6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x12D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D6F4u;
        // 0x12d6f8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d6f4) {
            ctx->pc = 0x12D704u;
            goto label_12d704;
        }
    }
    ctx->pc = 0x12D6FCu;
    // 0x12d6fc: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x12D6FCu;
    {
        const bool branch_taken_0x12d6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d6fc) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D704u;
label_12d704:
    // 0x12d704: 0x0  nop
    ctx->pc = 0x12d704u;
    // NOP
    // 0x12d708: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x12d708u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12d70c: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x12d70cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12d710: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x12d710u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x12d714: 0xc042df4  jal         func_10B7D0
    ctx->pc = 0x12D714u;
    SET_GPR_U32(ctx, 31, 0x12D71Cu);
    ctx->pc = 0x12D718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D714u;
    // 0x12d718: 0x24c629f0  addiu       $a2, $a2, 0x29F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B7D0u, 0x12D714u, 0x12D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D71Cu;
label_12d71c:
    // 0x12d71c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x12D71Cu;
    {
        const bool branch_taken_0x12d71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D71Cu;
        // 0x12d720: 0x3c01002a  lui         $at, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d71c) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D724u;
    // 0x12d724: 0x902229f0  lbu         $v0, 0x29F0($at)
    ctx->pc = 0x12d724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10736)));
    // 0x12d728: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D728u;
    {
        const bool branch_taken_0x12d728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D728u;
        // 0x12d72c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d728) {
            ctx->pc = 0x12D738u;
            goto label_12d738;
        }
    }
    ctx->pc = 0x12D730u;
    // 0x12d730: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12D730u;
    {
        const bool branch_taken_0x12d730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D730u;
        // 0x12d734: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d730) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D738u;
label_12d738:
    // 0x12d738: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d73c: 0x902329f1  lbu         $v1, 0x29F1($at)
    ctx->pc = 0x12d73cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x2A29F1u));
    // 0x12d740: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12D740u;
    {
        const bool branch_taken_0x12d740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D740u;
        // 0x12d744: 0x27828f34  addiu       $v0, $gp, -0x70CC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938420));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d740) {
            ctx->pc = 0x12D760u;
            goto label_12d760;
        }
    }
    ctx->pc = 0x12D748u;
    // 0x12d748: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12d74c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x12d74cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12d750: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D750u;
    {
        const bool branch_taken_0x12d750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d750) {
            ctx->pc = 0x12D760u;
            goto label_12d760;
        }
    }
    ctx->pc = 0x12D758u;
    // 0x12d758: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12D758u;
    {
        const bool branch_taken_0x12d758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D758u;
        // 0x12d75c: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d758) {
            ctx->pc = 0x12D768u;
            goto label_12d768;
        }
    }
    ctx->pc = 0x12D760u;
label_12d760:
    // 0x12d760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12d760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d764: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x12d764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_12d768:
    // 0x12d768: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x12d768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x12d76c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x12d76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x12d770: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12d770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d774: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x12d774u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x12d778: 0x27838ff8  addiu       $v1, $gp, -0x7008
    ctx->pc = 0x12d778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938616));
    // 0x12d77c: 0x27829000  addiu       $v0, $gp, -0x7000
    ctx->pc = 0x12d77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938624));
    // 0x12d780: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d784: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12d788: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x12d788u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12d78c: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x12d78cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x12d790: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x12d790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x12d794: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x12d794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12d798: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D798u;
    {
        const bool branch_taken_0x12d798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x12d798) {
            ctx->pc = 0x12D7A8u;
            goto label_12d7a8;
        }
    }
    ctx->pc = 0x12D7A0u;
    // 0x12d7a0: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x12D7A0u;
    {
        const bool branch_taken_0x12d7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d7a0) {
            ctx->pc = 0x12DBE0u;
            goto label_12dbe0;
        }
    }
    ctx->pc = 0x12D7A8u;
label_12d7a8:
    // 0x12d7a8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12d7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12d7ac: 0x902229f1  lbu         $v0, 0x29F1($at)
    ctx->pc = 0x12d7acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x2A29F1u));
    // 0x12d7b0: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x12d7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x12d7b4: 0x104500b8  beq         $v0, $a1, . + 4 + (0xB8 << 2)
    ctx->pc = 0x12D7B4u;
    {
        const bool branch_taken_0x12d7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x12d7b4) {
            ctx->pc = 0x12DA98u;
            goto label_12da98;
        }
    }
    ctx->pc = 0x12D7BCu;
    // 0x12d7bc: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x12d7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x12d7c0: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D7C0u;
    {
        const bool branch_taken_0x12d7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x12d7c0) {
            ctx->pc = 0x12D7D0u;
            goto label_12d7d0;
        }
    }
    ctx->pc = 0x12D7C8u;
    // 0x12d7c8: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x12D7C8u;
    {
        const bool branch_taken_0x12d7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d7c8) {
            ctx->pc = 0x12DCB0u;
            goto label_12dcb0;
        }
    }
    ctx->pc = 0x12D7D0u;
label_12d7d0:
    // 0x12d7d0: 0x27828f34  addiu       $v0, $gp, -0x70CC
    ctx->pc = 0x12d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938420));
    // 0x12d7d4: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x12d7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12d7d8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12d7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12d7dc: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x12d7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x12d7e0: 0x244229f0  addiu       $v0, $v0, 0x29F0
    ctx->pc = 0x12d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x12d7e4: 0x27848fe0  addiu       $a0, $gp, -0x7020
    ctx->pc = 0x12d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938592));
    // 0x12d7e8: 0x84480002  lh          $t0, 0x2($v0)
    ctx->pc = 0x12d7e8u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x2A29F2u));
    // 0x12d7ec: 0x913821  addu        $a3, $a0, $s1
    ctx->pc = 0x12d7ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12d7f0: 0x27858fd8  addiu       $a1, $gp, -0x7028
    ctx->pc = 0x12d7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938584));
    // 0x12d7f4: 0x27848fd0  addiu       $a0, $gp, -0x7030
    ctx->pc = 0x12d7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938576));
    // 0x12d7f8: 0xb13021  addu        $a2, $a1, $s1
    ctx->pc = 0x12d7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x12d7fc: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x12d7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12d800: 0x27848fc8  addiu       $a0, $gp, -0x7038
    ctx->pc = 0x12d800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938568));
    // 0x12d804: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x12d804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12d808: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x12d808u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x12d80c: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x12d80cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x12d810: 0x94490002  lhu         $t1, 0x2($v0)
    ctx->pc = 0x12d810u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12d814: 0x94680000  lhu         $t0, 0x0($v1)
    ctx->pc = 0x12d814u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12d818: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x12d818u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x12d81c: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x12d81cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x12d820: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x12d820u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x12d824: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x12d824u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x12d828: 0x84680000  lh          $t0, 0x0($v1)
    ctx->pc = 0x12d828u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12d82c: 0x1004027  not         $t0, $t0
    ctx->pc = 0x12d82cu;
    SET_GPR_U64(ctx, 8, ~(GPR_U64(ctx, 8) | GPR_U64(ctx, 0)));
    // 0x12d830: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x12d830u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x12d834: 0x90480004  lbu         $t0, 0x4($v0)
    ctx->pc = 0x12d834u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12d838: 0xa4e80000  sh          $t0, 0x0($a3)
    ctx->pc = 0x12d838u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x12d83c: 0x90470005  lbu         $a3, 0x5($v0)
    ctx->pc = 0x12d83cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x12d840: 0xa4c70000  sh          $a3, 0x0($a2)
    ctx->pc = 0x12d840u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x12d844: 0x90460006  lbu         $a2, 0x6($v0)
    ctx->pc = 0x12d844u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x12d848: 0xa4a60000  sh          $a2, 0x0($a1)
    ctx->pc = 0x12d848u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x12d84c: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x12d84cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x12d850: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x12d850u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x12d854: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x12d854u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12d858: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x12d858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x12d85c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12D85Cu;
    {
        const bool branch_taken_0x12d85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d85c) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D864u;
    // 0x12d864: 0x27838fc0  addiu       $v1, $gp, -0x7040
    ctx->pc = 0x12d864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938560));
    // 0x12d868: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12d868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d86c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d870: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12D870u;
    {
        const bool branch_taken_0x12d870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D870u;
        // 0x12d874: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d870) {
            ctx->pc = 0x12D884u;
            goto label_12d884;
        }
    }
    ctx->pc = 0x12D878u;
label_12d878:
    // 0x12d878: 0x27838fc0  addiu       $v1, $gp, -0x7040
    ctx->pc = 0x12d878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938560));
    // 0x12d87c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d880: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12d880u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12d884:
    // 0x12d884: 0x0  nop
    ctx->pc = 0x12d884u;
    // NOP
    // 0x12d888: 0x30432000  andi        $v1, $v0, 0x2000
    ctx->pc = 0x12d888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x12d88c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D88Cu;
    {
        const bool branch_taken_0x12d88c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D88Cu;
        // 0x12d890: 0x27838fb0  addiu       $v1, $gp, -0x7050 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d88c) {
            ctx->pc = 0x12D8A4u;
            goto label_12d8a4;
        }
    }
    ctx->pc = 0x12D894u;
    // 0x12d894: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12d894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d898: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d89c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12D89Cu;
    {
        const bool branch_taken_0x12d89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D89Cu;
        // 0x12d8a0: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d89c) {
            ctx->pc = 0x12D8B4u;
            goto label_12d8b4;
        }
    }
    ctx->pc = 0x12D8A4u;
label_12d8a4:
    // 0x12d8a4: 0x0  nop
    ctx->pc = 0x12d8a4u;
    // NOP
    // 0x12d8a8: 0x27838fb0  addiu       $v1, $gp, -0x7050
    ctx->pc = 0x12d8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938544));
    // 0x12d8ac: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d8b0: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12d8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12d8b4:
    // 0x12d8b4: 0x0  nop
    ctx->pc = 0x12d8b4u;
    // NOP
    // 0x12d8b8: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x12d8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x12d8bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D8BCu;
    {
        const bool branch_taken_0x12d8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D8BCu;
        // 0x12d8c0: 0x27838fb8  addiu       $v1, $gp, -0x7048 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d8bc) {
            ctx->pc = 0x12D8D4u;
            goto label_12d8d4;
        }
    }
    ctx->pc = 0x12D8C4u;
    // 0x12d8c4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12d8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d8c8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d8cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12D8CCu;
    {
        const bool branch_taken_0x12d8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D8CCu;
        // 0x12d8d0: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d8cc) {
            ctx->pc = 0x12D8E4u;
            goto label_12d8e4;
        }
    }
    ctx->pc = 0x12D8D4u;
label_12d8d4:
    // 0x12d8d4: 0x0  nop
    ctx->pc = 0x12d8d4u;
    // NOP
    // 0x12d8d8: 0x27838fb8  addiu       $v1, $gp, -0x7048
    ctx->pc = 0x12d8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938552));
    // 0x12d8dc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d8e0: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12d8e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12d8e4:
    // 0x12d8e4: 0x0  nop
    ctx->pc = 0x12d8e4u;
    // NOP
    // 0x12d8e8: 0x30438000  andi        $v1, $v0, 0x8000
    ctx->pc = 0x12d8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x12d8ec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D8ECu;
    {
        const bool branch_taken_0x12d8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D8ECu;
        // 0x12d8f0: 0x27838fa8  addiu       $v1, $gp, -0x7058 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d8ec) {
            ctx->pc = 0x12D904u;
            goto label_12d904;
        }
    }
    ctx->pc = 0x12D8F4u;
    // 0x12d8f4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12d8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d8f8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d8fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12D8FCu;
    {
        const bool branch_taken_0x12d8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D8FCu;
        // 0x12d900: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d8fc) {
            ctx->pc = 0x12D914u;
            goto label_12d914;
        }
    }
    ctx->pc = 0x12D904u;
label_12d904:
    // 0x12d904: 0x0  nop
    ctx->pc = 0x12d904u;
    // NOP
    // 0x12d908: 0x27838fa8  addiu       $v1, $gp, -0x7058
    ctx->pc = 0x12d908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938536));
    // 0x12d90c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d910: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12d910u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12d914:
    // 0x12d914: 0x0  nop
    ctx->pc = 0x12d914u;
    // NOP
    // 0x12d918: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x12d918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x12d91c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D91Cu;
    {
        const bool branch_taken_0x12d91c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D91Cu;
        // 0x12d920: 0x27838fa0  addiu       $v1, $gp, -0x7060 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d91c) {
            ctx->pc = 0x12D934u;
            goto label_12d934;
        }
    }
    ctx->pc = 0x12D924u;
    // 0x12d924: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12d924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d928: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d92c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12D92Cu;
    {
        const bool branch_taken_0x12d92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D92Cu;
        // 0x12d930: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d92c) {
            ctx->pc = 0x12D944u;
            goto label_12d944;
        }
    }
    ctx->pc = 0x12D934u;
label_12d934:
    // 0x12d934: 0x0  nop
    ctx->pc = 0x12d934u;
    // NOP
    // 0x12d938: 0x27838fa0  addiu       $v1, $gp, -0x7060
    ctx->pc = 0x12d938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938528));
    // 0x12d93c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d940: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12d940u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12d944:
    // 0x12d944: 0x0  nop
    ctx->pc = 0x12d944u;
    // NOP
    // 0x12d948: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x12d948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x12d94c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D94Cu;
    {
        const bool branch_taken_0x12d94c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D94Cu;
        // 0x12d950: 0x27838f90  addiu       $v1, $gp, -0x7070 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d94c) {
            ctx->pc = 0x12D964u;
            goto label_12d964;
        }
    }
    ctx->pc = 0x12D954u;
    // 0x12d954: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12d954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d958: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d95c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12D95Cu;
    {
        const bool branch_taken_0x12d95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D95Cu;
        // 0x12d960: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d95c) {
            ctx->pc = 0x12D974u;
            goto label_12d974;
        }
    }
    ctx->pc = 0x12D964u;
label_12d964:
    // 0x12d964: 0x0  nop
    ctx->pc = 0x12d964u;
    // NOP
    // 0x12d968: 0x27838f90  addiu       $v1, $gp, -0x7070
    ctx->pc = 0x12d968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938512));
    // 0x12d96c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d970: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12d970u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12d974:
    // 0x12d974: 0x0  nop
    ctx->pc = 0x12d974u;
    // NOP
    // 0x12d978: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x12d978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x12d97c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D97Cu;
    {
        const bool branch_taken_0x12d97c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D97Cu;
        // 0x12d980: 0x27838f98  addiu       $v1, $gp, -0x7068 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d97c) {
            ctx->pc = 0x12D994u;
            goto label_12d994;
        }
    }
    ctx->pc = 0x12D984u;
    // 0x12d984: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12d984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d988: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d98c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12D98Cu;
    {
        const bool branch_taken_0x12d98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D98Cu;
        // 0x12d990: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d98c) {
            ctx->pc = 0x12D9A4u;
            goto label_12d9a4;
        }
    }
    ctx->pc = 0x12D994u;
label_12d994:
    // 0x12d994: 0x0  nop
    ctx->pc = 0x12d994u;
    // NOP
    // 0x12d998: 0x27838f98  addiu       $v1, $gp, -0x7068
    ctx->pc = 0x12d998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938520));
    // 0x12d99c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d9a0: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12d9a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12d9a4:
    // 0x12d9a4: 0x0  nop
    ctx->pc = 0x12d9a4u;
    // NOP
    // 0x12d9a8: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x12d9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x12d9ac: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D9ACu;
    {
        const bool branch_taken_0x12d9ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D9ACu;
        // 0x12d9b0: 0x27838f88  addiu       $v1, $gp, -0x7078 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d9ac) {
            ctx->pc = 0x12D9C4u;
            goto label_12d9c4;
        }
    }
    ctx->pc = 0x12D9B4u;
    // 0x12d9b4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12d9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d9b8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d9bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12D9BCu;
    {
        const bool branch_taken_0x12d9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D9BCu;
        // 0x12d9c0: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d9bc) {
            ctx->pc = 0x12D9D4u;
            goto label_12d9d4;
        }
    }
    ctx->pc = 0x12D9C4u;
label_12d9c4:
    // 0x12d9c4: 0x0  nop
    ctx->pc = 0x12d9c4u;
    // NOP
    // 0x12d9c8: 0x27838f88  addiu       $v1, $gp, -0x7078
    ctx->pc = 0x12d9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938504));
    // 0x12d9cc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d9d0: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12d9d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12d9d4:
    // 0x12d9d4: 0x0  nop
    ctx->pc = 0x12d9d4u;
    // NOP
    // 0x12d9d8: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x12d9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x12d9dc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D9DCu;
    {
        const bool branch_taken_0x12d9dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D9DCu;
        // 0x12d9e0: 0x27838f70  addiu       $v1, $gp, -0x7090 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d9dc) {
            ctx->pc = 0x12D9F4u;
            goto label_12d9f4;
        }
    }
    ctx->pc = 0x12D9E4u;
    // 0x12d9e4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12d9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12d9e8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12d9ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12D9ECu;
    {
        const bool branch_taken_0x12d9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D9ECu;
        // 0x12d9f0: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d9ec) {
            ctx->pc = 0x12DA04u;
            goto label_12da04;
        }
    }
    ctx->pc = 0x12D9F4u;
label_12d9f4:
    // 0x12d9f4: 0x0  nop
    ctx->pc = 0x12d9f4u;
    // NOP
    // 0x12d9f8: 0x27838f70  addiu       $v1, $gp, -0x7090
    ctx->pc = 0x12d9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938480));
    // 0x12d9fc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12d9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12da00: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12da00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12da04:
    // 0x12da04: 0x0  nop
    ctx->pc = 0x12da04u;
    // NOP
    // 0x12da08: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x12da08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x12da0c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12DA0Cu;
    {
        const bool branch_taken_0x12da0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA0Cu;
        // 0x12da10: 0x27838f68  addiu       $v1, $gp, -0x7098 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da0c) {
            ctx->pc = 0x12DA24u;
            goto label_12da24;
        }
    }
    ctx->pc = 0x12DA14u;
    // 0x12da14: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12da14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12da18: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12da18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12da1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12DA1Cu;
    {
        const bool branch_taken_0x12da1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA1Cu;
        // 0x12da20: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da1c) {
            ctx->pc = 0x12DA34u;
            goto label_12da34;
        }
    }
    ctx->pc = 0x12DA24u;
label_12da24:
    // 0x12da24: 0x0  nop
    ctx->pc = 0x12da24u;
    // NOP
    // 0x12da28: 0x27838f68  addiu       $v1, $gp, -0x7098
    ctx->pc = 0x12da28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938472));
    // 0x12da2c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12da2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12da30: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12da30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12da34:
    // 0x12da34: 0x0  nop
    ctx->pc = 0x12da34u;
    // NOP
    // 0x12da38: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x12da38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x12da3c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12DA3Cu;
    {
        const bool branch_taken_0x12da3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA3Cu;
        // 0x12da40: 0x27838f80  addiu       $v1, $gp, -0x7080 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da3c) {
            ctx->pc = 0x12DA54u;
            goto label_12da54;
        }
    }
    ctx->pc = 0x12DA44u;
    // 0x12da44: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x12da44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12da48: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12da48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12da4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12DA4Cu;
    {
        const bool branch_taken_0x12da4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA4Cu;
        // 0x12da50: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da4c) {
            ctx->pc = 0x12DA64u;
            goto label_12da64;
        }
    }
    ctx->pc = 0x12DA54u;
label_12da54:
    // 0x12da54: 0x0  nop
    ctx->pc = 0x12da54u;
    // NOP
    // 0x12da58: 0x27838f80  addiu       $v1, $gp, -0x7080
    ctx->pc = 0x12da58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938496));
    // 0x12da5c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12da5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12da60: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12da60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_12da64:
    // 0x12da64: 0x0  nop
    ctx->pc = 0x12da64u;
    // NOP
    // 0x12da68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12da68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12da6c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12DA6Cu;
    {
        const bool branch_taken_0x12da6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12da6c) {
            ctx->pc = 0x12DA88u;
            goto label_12da88;
        }
    }
    ctx->pc = 0x12DA74u;
    // 0x12da74: 0x27828f78  addiu       $v0, $gp, -0x7088
    ctx->pc = 0x12da74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938488));
    // 0x12da78: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x12da78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12da7c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12da7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12da80: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x12DA80u;
    {
        const bool branch_taken_0x12da80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA80u;
        // 0x12da84: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da80) {
            ctx->pc = 0x12DCB0u;
            goto label_12dcb0;
        }
    }
    ctx->pc = 0x12DA88u;
label_12da88:
    // 0x12da88: 0x27828f78  addiu       $v0, $gp, -0x7088
    ctx->pc = 0x12da88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938488));
    // 0x12da8c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12da8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12da90: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x12DA90u;
    {
        const bool branch_taken_0x12da90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA90u;
        // 0x12da94: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da90) {
            ctx->pc = 0x12DCB0u;
            goto label_12dcb0;
        }
    }
    ctx->pc = 0x12DA98u;
label_12da98:
    // 0x12da98: 0x27828f34  addiu       $v0, $gp, -0x70CC
    ctx->pc = 0x12da98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938420));
    // 0x12da9c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x12da9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12daa0: 0x27878fa0  addiu       $a3, $gp, -0x7060
    ctx->pc = 0x12daa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938528));
    // 0x12daa4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12daa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12daa8: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x12daa8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x12daac: 0x244229f0  addiu       $v0, $v0, 0x29F0
    ctx->pc = 0x12daacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x12dab0: 0x27848fe0  addiu       $a0, $gp, -0x7020
    ctx->pc = 0x12dab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938592));
    // 0x12dab4: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x12dab4u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x2A29F2u));
    // 0x12dab8: 0x91a021  addu        $s4, $a0, $s1
    ctx->pc = 0x12dab8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12dabc: 0x27858fd8  addiu       $a1, $gp, -0x7028
    ctx->pc = 0x12dabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938584));
    // 0x12dac0: 0x27848fd0  addiu       $a0, $gp, -0x7030
    ctx->pc = 0x12dac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938576));
    // 0x12dac4: 0xb19821  addu        $s3, $a1, $s1
    ctx->pc = 0x12dac4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x12dac8: 0x919021  addu        $s2, $a0, $s1
    ctx->pc = 0x12dac8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12dacc: 0x27858fc8  addiu       $a1, $gp, -0x7038
    ctx->pc = 0x12daccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938568));
    // 0x12dad0: 0x27848fc0  addiu       $a0, $gp, -0x7040
    ctx->pc = 0x12dad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938560));
    // 0x12dad4: 0xb17821  addu        $t7, $a1, $s1
    ctx->pc = 0x12dad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x12dad8: 0x917021  addu        $t6, $a0, $s1
    ctx->pc = 0x12dad8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12dadc: 0x27858fb8  addiu       $a1, $gp, -0x7048
    ctx->pc = 0x12dadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938552));
    // 0x12dae0: 0x27848fb0  addiu       $a0, $gp, -0x7050
    ctx->pc = 0x12dae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938544));
    // 0x12dae4: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x12dae4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x12dae8: 0x916021  addu        $t4, $a0, $s1
    ctx->pc = 0x12dae8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12daec: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x12daecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x12daf0: 0xb16821  addu        $t5, $a1, $s1
    ctx->pc = 0x12daf0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x12daf4: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x12daf4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12daf8: 0x27848fa8  addiu       $a0, $gp, -0x7058
    ctx->pc = 0x12daf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938536));
    // 0x12dafc: 0x915821  addu        $t3, $a0, $s1
    ctx->pc = 0x12dafcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12db00: 0x27868f98  addiu       $a2, $gp, -0x7068
    ctx->pc = 0x12db00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938520));
    // 0x12db04: 0xf15021  addu        $t2, $a3, $s1
    ctx->pc = 0x12db04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x12db08: 0xd14821  addu        $t1, $a2, $s1
    ctx->pc = 0x12db08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x12db0c: 0x27878f90  addiu       $a3, $gp, -0x7070
    ctx->pc = 0x12db0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938512));
    // 0x12db10: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x12db10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12db14: 0x27868f88  addiu       $a2, $gp, -0x7078
    ctx->pc = 0x12db14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938504));
    // 0x12db18: 0xf14021  addu        $t0, $a3, $s1
    ctx->pc = 0x12db18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x12db1c: 0xd13821  addu        $a3, $a2, $s1
    ctx->pc = 0x12db1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x12db20: 0x27988f68  addiu       $t8, $gp, -0x7098
    ctx->pc = 0x12db20u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938472));
    // 0x12db24: 0x53203  sra         $a2, $a1, 8
    ctx->pc = 0x12db24u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 8));
    // 0x12db28: 0x311c021  addu        $t8, $t8, $s1
    ctx->pc = 0x12db28u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 17)));
    // 0x12db2c: 0x27858f80  addiu       $a1, $gp, -0x7080
    ctx->pc = 0x12db2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938496));
    // 0x12db30: 0x30d5ffff  andi        $s5, $a2, 0xFFFF
    ctx->pc = 0x12db30u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x12db34: 0xb13021  addu        $a2, $a1, $s1
    ctx->pc = 0x12db34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x12db38: 0x952825  or          $a1, $a0, $s5
    ctx->pc = 0x12db38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 21));
    // 0x12db3c: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x12db3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x12db40: 0x27848f78  addiu       $a0, $gp, -0x7088
    ctx->pc = 0x12db40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938488));
    // 0x12db44: 0x84750000  lh          $s5, 0x0($v1)
    ctx->pc = 0x12db44u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12db48: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x12db48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12db4c: 0x27848f70  addiu       $a0, $gp, -0x7090
    ctx->pc = 0x12db4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938480));
    // 0x12db50: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x12db50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x12db54: 0x2a0a827  not         $s5, $s5
    ctx->pc = 0x12db54u;
    SET_GPR_U64(ctx, 21, ~(GPR_U64(ctx, 21) | GPR_U64(ctx, 0)));
    // 0x12db58: 0xa4750000  sh          $s5, 0x0($v1)
    ctx->pc = 0x12db58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x12db5c: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x12db5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12db60: 0xa6830000  sh          $v1, 0x0($s4)
    ctx->pc = 0x12db60u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12db64: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x12db64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x12db68: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x12db68u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12db6c: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x12db6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x12db70: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x12db70u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12db74: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x12db74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x12db78: 0xa5e30000  sh          $v1, 0x0($t7)
    ctx->pc = 0x12db78u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12db7c: 0x9043000a  lbu         $v1, 0xA($v0)
    ctx->pc = 0x12db7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x12db80: 0xa5c30000  sh          $v1, 0x0($t6)
    ctx->pc = 0x12db80u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12db84: 0x9043000b  lbu         $v1, 0xB($v0)
    ctx->pc = 0x12db84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x12db88: 0xa5a30000  sh          $v1, 0x0($t5)
    ctx->pc = 0x12db88u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12db8c: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x12db8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x12db90: 0xa5830000  sh          $v1, 0x0($t4)
    ctx->pc = 0x12db90u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12db94: 0x90430009  lbu         $v1, 0x9($v0)
    ctx->pc = 0x12db94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x12db98: 0xa5630000  sh          $v1, 0x0($t3)
    ctx->pc = 0x12db98u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12db9c: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x12db9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x12dba0: 0xa5430000  sh          $v1, 0x0($t2)
    ctx->pc = 0x12dba0u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12dba4: 0x9043000e  lbu         $v1, 0xE($v0)
    ctx->pc = 0x12dba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x12dba8: 0xa5230000  sh          $v1, 0x0($t1)
    ctx->pc = 0x12dba8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12dbac: 0x9043000d  lbu         $v1, 0xD($v0)
    ctx->pc = 0x12dbacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x12dbb0: 0xa5030000  sh          $v1, 0x0($t0)
    ctx->pc = 0x12dbb0u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12dbb4: 0x9043000f  lbu         $v1, 0xF($v0)
    ctx->pc = 0x12dbb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x12dbb8: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x12dbb8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12dbbc: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x12dbbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x12dbc0: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x12dbc0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12dbc4: 0x90430012  lbu         $v1, 0x12($v0)
    ctx->pc = 0x12dbc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x12dbc8: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x12dbc8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12dbcc: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x12dbccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x12dbd0: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x12dbd0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12dbd4: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x12dbd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x12dbd8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x12DBD8u;
    {
        const bool branch_taken_0x12dbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DBD8u;
        // 0x12dbdc: 0xa7020000  sh          $v0, 0x0($t8) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 24), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dbd8) {
            ctx->pc = 0x12DCB0u;
            goto label_12dcb0;
        }
    }
    ctx->pc = 0x12DBE0u;
label_12dbe0:
    // 0x12dbe0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x12dbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x12dbe4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x12dbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x12dbe8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x12dbe8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12dbec: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12dbecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dbf0: 0x27828fd8  addiu       $v0, $gp, -0x7028
    ctx->pc = 0x12dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938584));
    // 0x12dbf4: 0x27838fe0  addiu       $v1, $gp, -0x7020
    ctx->pc = 0x12dbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938592));
    // 0x12dbf8: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x12dbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12dbfc: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12dbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc00: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x12dc00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x12dc04: 0x27828fd0  addiu       $v0, $gp, -0x7030
    ctx->pc = 0x12dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938576));
    // 0x12dc08: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x12dc08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x12dc0c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12dc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc10: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x12dc10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x12dc14: 0x27828fc8  addiu       $v0, $gp, -0x7038
    ctx->pc = 0x12dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938568));
    // 0x12dc18: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12dc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc1c: 0x27828fc0  addiu       $v0, $gp, -0x7040
    ctx->pc = 0x12dc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938560));
    // 0x12dc20: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x12dc20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x12dc24: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc28: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12dc28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc2c: 0x27828fb8  addiu       $v0, $gp, -0x7048
    ctx->pc = 0x12dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938552));
    // 0x12dc30: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc34: 0x27828fb0  addiu       $v0, $gp, -0x7050
    ctx->pc = 0x12dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938544));
    // 0x12dc38: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12dc38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc3c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc40: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12dc40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc44: 0x27828fa8  addiu       $v0, $gp, -0x7058
    ctx->pc = 0x12dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938536));
    // 0x12dc48: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12dc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc4c: 0x27828fa0  addiu       $v0, $gp, -0x7060
    ctx->pc = 0x12dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938528));
    // 0x12dc50: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12dc50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc54: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc58: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12dc58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc5c: 0x27828f98  addiu       $v0, $gp, -0x7068
    ctx->pc = 0x12dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938520));
    // 0x12dc60: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12dc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc64: 0x27828f90  addiu       $v0, $gp, -0x7070
    ctx->pc = 0x12dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938512));
    // 0x12dc68: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12dc68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc6c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12dc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc70: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12dc70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc74: 0x27828f88  addiu       $v0, $gp, -0x7078
    ctx->pc = 0x12dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938504));
    // 0x12dc78: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12dc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc7c: 0x27828f80  addiu       $v0, $gp, -0x7080
    ctx->pc = 0x12dc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938496));
    // 0x12dc80: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12dc80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc84: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12dc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc88: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12dc88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc8c: 0x27828f78  addiu       $v0, $gp, -0x7088
    ctx->pc = 0x12dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938488));
    // 0x12dc90: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12dc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dc94: 0x27828f70  addiu       $v0, $gp, -0x7090
    ctx->pc = 0x12dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938480));
    // 0x12dc98: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12dc98u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dc9c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12dc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dca0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12dca0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dca4: 0x27828f68  addiu       $v0, $gp, -0x7098
    ctx->pc = 0x12dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938472));
    // 0x12dca8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dcac: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12dcacu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
label_12dcb0:
    // 0x12dcb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12dcb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12dcb4: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x12dcb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12dcb8: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x12dcb8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x12dcbc: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x12dcbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x12dcc0: 0x1440fd8b  bnez        $v0, . + 4 + (-0x275 << 2)
    ctx->pc = 0x12DCC0u;
    {
        const bool branch_taken_0x12dcc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCC0u;
        // 0x12dcc4: 0x26d60006  addiu       $s6, $s6, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dcc0) {
            ctx->pc = 0x12D2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d2f0;
        }
    }
    ctx->pc = 0x12DCC8u;
    // 0x12dcc8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12dcc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dccc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12dcccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dcd0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x12dcd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dcd4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x12dcd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12dcd8:
    // 0x12dcd8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12dcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12dcdc: 0x24422f80  addiu       $v0, $v0, 0x2F80
    ctx->pc = 0x12dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12160));
    // 0x12dce0: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x12dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12dce4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12dce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12dce8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x12dce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12dcec: 0x14620087  bne         $v1, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x12DCECu;
    {
        const bool branch_taken_0x12dcec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCECu;
        // 0x12dcf0: 0x27828f30  addiu       $v0, $gp, -0x70D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dcec) {
            ctx->pc = 0x12DF0Cu;
            goto label_12df0c;
        }
    }
    ctx->pc = 0x12DCF4u;
    // 0x12dcf4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12dcf8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x12dcf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12dcfc: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x12DCFCu;
    {
        const bool branch_taken_0x12dcfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCFCu;
        // 0x12dd00: 0x27838f34  addiu       $v1, $gp, -0x70CC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938420));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dcfc) {
            ctx->pc = 0x12DF0Cu;
            goto label_12df0c;
        }
    }
    ctx->pc = 0x12DD04u;
    // 0x12dd04: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x12dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x12dd08: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12dd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12dd0c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x12dd0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12dd10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12DD10u;
    {
        const bool branch_taken_0x12dd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DD10u;
        // 0x12dd14: 0x24020079  addiu       $v0, $zero, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dd10) {
            ctx->pc = 0x12DD20u;
            goto label_12dd20;
        }
    }
    ctx->pc = 0x12DD18u;
    // 0x12dd18: 0x1462007c  bne         $v1, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x12DD18u;
    {
        const bool branch_taken_0x12dd18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12dd18) {
            ctx->pc = 0x12DF0Cu;
            goto label_12df0c;
        }
    }
    ctx->pc = 0x12DD20u;
label_12dd20:
    // 0x12dd20: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12DD20u;
    SET_GPR_U32(ctx, 31, 0x12DD28u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12DD20u, 0x12DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DD28u;
label_12dd28:
    // 0x12dd28: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x12dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x12dd2c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x12dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x12dd30: 0x904271ad  lbu         $v0, 0x71AD($v0)
    ctx->pc = 0x12dd30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29101)));
    // 0x12dd34: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12DD34u;
    {
        const bool branch_taken_0x12dd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12dd34) {
            ctx->pc = 0x12DD54u;
            goto label_12dd54;
        }
    }
    ctx->pc = 0x12DD3Cu;
    // 0x12dd3c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12dd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12dd40: 0x24422900  addiu       $v0, $v0, 0x2900
    ctx->pc = 0x12dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10496));
    // 0x12dd44: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12dd48: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x12dd48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12dd4c: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x12DD4Cu;
    {
        const bool branch_taken_0x12dd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12dd4c) {
            ctx->pc = 0x12DF0Cu;
            goto label_12df0c;
        }
    }
    ctx->pc = 0x12DD54u;
label_12dd54:
    // 0x12dd54: 0x0  nop
    ctx->pc = 0x12dd54u;
    // NOP
    // 0x12dd58: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12dd5c: 0x24422900  addiu       $v0, $v0, 0x2900
    ctx->pc = 0x12dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10496));
    // 0x12dd60: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12dd64: 0x8044000a  lb          $a0, 0xA($v0)
    ctx->pc = 0x12dd64u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x12dd68: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x12DD68u;
    {
        const bool branch_taken_0x12dd68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DD68u;
        // 0x12dd6c: 0x2443000a  addiu       $v1, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dd68) {
            ctx->pc = 0x12DDBCu;
            goto label_12ddbc;
        }
    }
    ctx->pc = 0x12DD70u;
    // 0x12dd70: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x12dd70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12dd74: 0x8f858ef0  lw          $a1, -0x7110($gp)
    ctx->pc = 0x12dd74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938352)));
    // 0x12dd78: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x12dd78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12dd7c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12dd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x12dd80: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x12dd80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x12dd84: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12dd84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x12dd88: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x12dd88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x12dd8c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x12dd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12dd90: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x12dd90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x12dd94: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x12dd94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12dd98: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x12dd98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12dd9c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12dd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x12dda0: 0x84840002  lh          $a0, 0x2($a0)
    ctx->pc = 0x12dda0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x12dda4: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x12dda4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x12dda8: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x12dda8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12ddac: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x12ddacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12ddb0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12ddb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x12ddb4: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x12ddb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12ddb8: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x12ddb8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
label_12ddbc:
    // 0x12ddbc: 0x0  nop
    ctx->pc = 0x12ddbcu;
    // NOP
    // 0x12ddc0: 0x84450008  lh          $a1, 0x8($v0)
    ctx->pc = 0x12ddc0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x12ddc4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x12ddc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ddc8: 0x10a40050  beq         $a1, $a0, . + 4 + (0x50 << 2)
    ctx->pc = 0x12DDC8u;
    {
        const bool branch_taken_0x12ddc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x12DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DDC8u;
        // 0x12ddcc: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ddc8) {
            ctx->pc = 0x12DF0Cu;
            goto label_12df0c;
        }
    }
    ctx->pc = 0x12DDD0u;
    // 0x12ddd0: 0x14a00017  bnez        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x12DDD0u;
    {
        const bool branch_taken_0x12ddd0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ddd0) {
            ctx->pc = 0x12DE30u;
            goto label_12de30;
        }
    }
    ctx->pc = 0x12DDD8u;
    // 0x12ddd8: 0x8044000b  lb          $a0, 0xB($v0)
    ctx->pc = 0x12ddd8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x12dddc: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x12DDDCu;
    {
        const bool branch_taken_0x12dddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DDDCu;
        // 0x12dde0: 0x2446000b  addiu       $a2, $v0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dddc) {
            ctx->pc = 0x12DE30u;
            goto label_12de30;
        }
    }
    ctx->pc = 0x12DDE4u;
    // 0x12dde4: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x12dde4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12dde8: 0x8f858ef0  lw          $a1, -0x7110($gp)
    ctx->pc = 0x12dde8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938352)));
    // 0x12ddec: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x12ddecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12ddf0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12ddf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x12ddf4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x12ddf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x12ddf8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12ddf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x12ddfc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x12ddfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x12de00: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x12de00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12de04: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x12de04u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12de08: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x12de08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12de0c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x12de0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12de10: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x12de10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12de14: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x12de14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x12de18: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x12de18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12de1c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x12de1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12de20: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x12de20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12de24: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x12de24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12de28: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x12de28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12de2c: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x12de2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_12de30:
    // 0x12de30: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x12de30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12de34: 0x1c600009  bgtz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12DE34u;
    {
        const bool branch_taken_0x12de34 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x12DE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DE34u;
        // 0x12de38: 0x3c04002a  lui         $a0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12de34) {
            ctx->pc = 0x12DE5Cu;
            goto label_12de5c;
        }
    }
    ctx->pc = 0x12DE3Cu;
    // 0x12de3c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12de3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12de40: 0x24842a30  addiu       $a0, $a0, 0x2A30
    ctx->pc = 0x12de40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10800));
    // 0x12de44: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x12de44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x12de48: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x12de48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12de4c: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x12de4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x12de50: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x12de50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12de54: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12DE54u;
    {
        const bool branch_taken_0x12de54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DE54u;
        // 0x12de58: 0xa4400002  sh          $zero, 0x2($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12de54) {
            ctx->pc = 0x12DE9Cu;
            goto label_12de9c;
        }
    }
    ctx->pc = 0x12DE5Cu;
label_12de5c:
    // 0x12de5c: 0x0  nop
    ctx->pc = 0x12de5cu;
    // NOP
    // 0x12de60: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x12de60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12de64: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x12de64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x12de68: 0x24632a30  addiu       $v1, $v1, 0x2A30
    ctx->pc = 0x12de68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10800));
    // 0x12de6c: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x12de6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x12de70: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x12de70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12de74: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12de74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12de78: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x12de78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x12de7c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x12de7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x12de80: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x12de80u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x12de84: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x12de84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12de88: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x12de88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x12de8c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x12de8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x12de90: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x12de90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12de94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12de94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12de98: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x12de98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_12de9c:
    // 0x12de9c: 0x0  nop
    ctx->pc = 0x12de9cu;
    // NOP
    // 0x12dea0: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x12dea0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12dea4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12dea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12dea8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12DEA8u;
    {
        const bool branch_taken_0x12dea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DEA8u;
        // 0x12deac: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dea8) {
            ctx->pc = 0x12DEE4u;
            goto label_12dee4;
        }
    }
    ctx->pc = 0x12DEB0u;
    // 0x12deb0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12deb4: 0x24633110  addiu       $v1, $v1, 0x3110
    ctx->pc = 0x12deb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12560));
    // 0x12deb8: 0x24422a30  addiu       $v0, $v0, 0x2A30
    ctx->pc = 0x12deb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10800));
    // 0x12debc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x12debcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x12dec0: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x12dec0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12dec4: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x12dec4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x12dec8: 0xc042f88  jal         func_10BE20
    ctx->pc = 0x12DEC8u;
    SET_GPR_U32(ctx, 31, 0x12DED0u);
    ctx->pc = 0x12DECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DEC8u;
    // 0x12decc: 0x543021  addu        $a2, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10BE20u, 0x12DEC8u, 0x12DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DED0u;
label_12ded0:
    // 0x12ded0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12ded0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ded4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x12DED4u;
    {
        const bool branch_taken_0x12ded4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12ded4) {
            ctx->pc = 0x12DF0Cu;
            goto label_12df0c;
        }
    }
    ctx->pc = 0x12DEDCu;
    // 0x12dedc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x12DEDCu;
    {
        const bool branch_taken_0x12dedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DEDCu;
        // 0x12dee0: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dedc) {
            ctx->pc = 0x12DF0Cu;
            goto label_12df0c;
        }
    }
    ctx->pc = 0x12DEE4u;
label_12dee4:
    // 0x12dee4: 0x0  nop
    ctx->pc = 0x12dee4u;
    // NOP
    // 0x12dee8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12dee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12deec: 0x24423110  addiu       $v0, $v0, 0x3110
    ctx->pc = 0x12deecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12560));
    // 0x12def0: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x12def0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12def4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x12def4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12def8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12def8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12defc: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x12defcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x12df00: 0x24422a30  addiu       $v0, $v0, 0x2A30
    ctx->pc = 0x12df00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10800));
    // 0x12df04: 0xc042f88  jal         func_10BE20
    ctx->pc = 0x12DF04u;
    SET_GPR_U32(ctx, 31, 0x12DF0Cu);
    ctx->pc = 0x12DF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DF04u;
    // 0x12df08: 0x543021  addu        $a2, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10BE20u, 0x12DF04u, 0x12DF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DF0Cu;
label_12df0c:
    // 0x12df0c: 0x0  nop
    ctx->pc = 0x12df0cu;
    // NOP
    // 0x12df10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x12df10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x12df14: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x12df14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12df18: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x12df18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x12df1c: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x12df1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x12df20: 0x1440ff6d  bnez        $v0, . + 4 + (-0x93 << 2)
    ctx->pc = 0x12DF20u;
    {
        const bool branch_taken_0x12df20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DF20u;
        // 0x12df24: 0x26940006  addiu       $s4, $s4, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12df20) {
            ctx->pc = 0x12DCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dcd8;
        }
    }
    ctx->pc = 0x12DF28u;
    // 0x12df28: 0x8f828f20  lw          $v0, -0x70E0($gp)
    ctx->pc = 0x12df28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938400)));
    // 0x12df2c: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x12DF2Cu;
    {
        const bool branch_taken_0x12df2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DF2Cu;
        // 0x12df30: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12df2c) {
            ctx->pc = 0x12E0E4u;
            goto label_12e0e4;
        }
    }
    ctx->pc = 0x12DF34u;
    // 0x12df34: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x12df34u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12df38: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x12df38u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12df3c: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x12df3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
    // 0x12df40: 0x3c18002a  lui         $t8, 0x2A
    ctx->pc = 0x12df40u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)42 << 16));
    // 0x12df44: 0x3c0a002a  lui         $t2, 0x2A
    ctx->pc = 0x12df44u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)42 << 16));
    // 0x12df48: 0x25083010  addiu       $t0, $t0, 0x3010
    ctx->pc = 0x12df48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12304));
    // 0x12df4c: 0x27182f90  addiu       $t8, $t8, 0x2F90
    ctx->pc = 0x12df4cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 12176));
    // 0x12df50: 0x254a3090  addiu       $t2, $t2, 0x3090
    ctx->pc = 0x12df50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 12432));
    // 0x12df54: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x12df54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12df58: 0x27998ff8  addiu       $t9, $gp, -0x7008
    ctx->pc = 0x12df58u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938616));
    // 0x12df5c: 0x279e9000  addiu       $fp, $gp, -0x7000
    ctx->pc = 0x12df5cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938624));
label_12df60:
    // 0x12df60: 0x32e1021  addu        $v0, $t9, $t6
    ctx->pc = 0x12df60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 14)));
    // 0x12df64: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x12df64u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12df68: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x12df68u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12df6c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x12df6cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12df70: 0x3ce1021  addu        $v0, $fp, $t6
    ctx->pc = 0x12df70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 14)));
    // 0x12df74: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x12df74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12df78: 0x27828ff0  addiu       $v0, $gp, -0x7010
    ctx->pc = 0x12df78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938608));
    // 0x12df7c: 0x4e8821  addu        $s1, $v0, $t6
    ctx->pc = 0x12df7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x12df80: 0x27828fe8  addiu       $v0, $gp, -0x7018
    ctx->pc = 0x12df80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938600));
    // 0x12df84: 0x4e9821  addu        $s3, $v0, $t6
    ctx->pc = 0x12df84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x12df88: 0x601027  not         $v0, $v1
    ctx->pc = 0x12df88u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
    // 0x12df8c: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x12df8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x12df90: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x12df90u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x12df94: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x12df94u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12df98: 0x10f2821  addu        $a1, $t0, $t7
    ctx->pc = 0x12df98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x12df9c: 0x30f2021  addu        $a0, $t8, $t7
    ctx->pc = 0x12df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 15)));
    // 0x12dfa0: 0x14f1821  addu        $v1, $t2, $t7
    ctx->pc = 0x12dfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x12dfa4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x12dfa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dfa8: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x12dfa8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dfac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x12dfacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12dfb0:
    // 0x12dfb0: 0x18b9004  sllv        $s2, $t3, $t4
    ctx->pc = 0x12dfb0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 12) & 0x1F));
    // 0x12dfb4: 0x250b024  and         $s6, $s2, $s0
    ctx->pc = 0x12dfb4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 18) & GPR_U64(ctx, 16));
    // 0x12dfb8: 0x16c00009  bnez        $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x12DFB8u;
    {
        const bool branch_taken_0x12dfb8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DFB8u;
        // 0x12dfbc: 0x1a91021  addu        $v0, $t5, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dfb8) {
            ctx->pc = 0x12DFE0u;
            goto label_12dfe0;
        }
    }
    ctx->pc = 0x12DFC0u;
    // 0x12dfc0: 0x1a79021  addu        $s2, $t5, $a3
    ctx->pc = 0x12dfc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
    // 0x12dfc4: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12dfc4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12dfc8: 0x87948f28  lh          $s4, -0x70D8($gp)
    ctx->pc = 0x12dfc8u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938408)));
    // 0x12dfcc: 0x1a61021  addu        $v0, $t5, $a2
    ctx->pc = 0x12dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
    // 0x12dfd0: 0xa6540000  sh          $s4, 0x0($s2)
    ctx->pc = 0x12dfd0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x12dfd4: 0x87928f24  lh          $s2, -0x70DC($gp)
    ctx->pc = 0x12dfd4u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938404)));
    // 0x12dfd8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x12DFD8u;
    {
        const bool branch_taken_0x12dfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DFD8u;
        // 0x12dfdc: 0xa4520000  sh          $s2, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dfd8) {
            ctx->pc = 0x12E0B8u;
            goto label_12e0b8;
        }
    }
    ctx->pc = 0x12DFE0u;
label_12dfe0:
    // 0x12dfe0: 0x8f828f28  lw          $v0, -0x70D8($gp)
    ctx->pc = 0x12dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938408)));
    // 0x12dfe4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12DFE4u;
    {
        const bool branch_taken_0x12dfe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DFE4u;
        // 0x12dfe8: 0x1a51021  addu        $v0, $t5, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dfe4) {
            ctx->pc = 0x12E020u;
            goto label_12e020;
        }
    }
    ctx->pc = 0x12DFECu;
    // 0x12dfec: 0x84540000  lh          $s4, 0x0($v0)
    ctx->pc = 0x12dfecu;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12dff0: 0x1a80000b  blez        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x12DFF0u;
    {
        const bool branch_taken_0x12dff0 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x12dff0) {
            ctx->pc = 0x12E020u;
            goto label_12e020;
        }
    }
    ctx->pc = 0x12DFF8u;
    // 0x12dff8: 0x86350000  lh          $s5, 0x0($s1)
    ctx->pc = 0x12dff8u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12dffc: 0x96740000  lhu         $s4, 0x0($s3)
    ctx->pc = 0x12dffcu;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12e000: 0x2559024  and         $s2, $s2, $s5
    ctx->pc = 0x12e000u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 21));
    // 0x12e004: 0x3252ffff  andi        $s2, $s2, 0xFFFF
    ctx->pc = 0x12e004u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x12e008: 0x2929025  or          $s2, $s4, $s2
    ctx->pc = 0x12e008u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) | GPR_U64(ctx, 18));
    // 0x12e00c: 0xa6720000  sh          $s2, 0x0($s3)
    ctx->pc = 0x12e00cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x12e010: 0x84520000  lh          $s2, 0x0($v0)
    ctx->pc = 0x12e010u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e014: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x12e014u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x12e018: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x12E018u;
    {
        const bool branch_taken_0x12e018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E018u;
        // 0x12e01c: 0xa4520000  sh          $s2, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e018) {
            ctx->pc = 0x12E0B8u;
            goto label_12e0b8;
        }
    }
    ctx->pc = 0x12E020u;
label_12e020:
    // 0x12e020: 0x8f828f24  lw          $v0, -0x70DC($gp)
    ctx->pc = 0x12e020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938404)));
    // 0x12e024: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12E024u;
    {
        const bool branch_taken_0x12e024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E024u;
        // 0x12e028: 0x1a41021  addu        $v0, $t5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e024) {
            ctx->pc = 0x12E060u;
            goto label_12e060;
        }
    }
    ctx->pc = 0x12E02Cu;
    // 0x12e02c: 0x84540000  lh          $s4, 0x0($v0)
    ctx->pc = 0x12e02cu;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e030: 0x16800008  bnez        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x12E030u;
    {
        const bool branch_taken_0x12e030 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e030) {
            ctx->pc = 0x12E054u;
            goto label_12e054;
        }
    }
    ctx->pc = 0x12E038u;
    // 0x12e038: 0x86340000  lh          $s4, 0x0($s1)
    ctx->pc = 0x12e038u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12e03c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x12e03cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12e040: 0x2549024  and         $s2, $s2, $s4
    ctx->pc = 0x12e040u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 20));
    // 0x12e044: 0x3252ffff  andi        $s2, $s2, 0xFFFF
    ctx->pc = 0x12e044u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x12e048: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x12e048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x12e04c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x12E04Cu;
    {
        const bool branch_taken_0x12e04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E04Cu;
        // 0x12e050: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e04c) {
            ctx->pc = 0x12E0B8u;
            goto label_12e0b8;
        }
    }
    ctx->pc = 0x12E054u;
label_12e054:
    // 0x12e054: 0x0  nop
    ctx->pc = 0x12e054u;
    // NOP
    // 0x12e058: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x12e058u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x12e05c: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x12e05cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
label_12e060:
    // 0x12e060: 0x1a3a821  addu        $s5, $t5, $v1
    ctx->pc = 0x12e060u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x12e064: 0x86a20000  lh          $v0, 0x0($s5)
    ctx->pc = 0x12e064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x12e068: 0x8f948f2c  lw          $s4, -0x70D4($gp)
    ctx->pc = 0x12e068u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938412)));
    // 0x12e06c: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x12e06cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12e070: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x12E070u;
    {
        const bool branch_taken_0x12e070 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e070) {
            ctx->pc = 0x12E080u;
            goto label_12e080;
        }
    }
    ctx->pc = 0x12E078u;
    // 0x12e078: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x12E078u;
    {
        const bool branch_taken_0x12e078 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e078) {
            ctx->pc = 0x12E098u;
            goto label_12e098;
        }
    }
    ctx->pc = 0x12E080u;
label_12e080:
    // 0x12e080: 0xa6a00000  sh          $zero, 0x0($s5)
    ctx->pc = 0x12e080u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12e084: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x12e084u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12e088: 0x32d2ffff  andi        $s2, $s6, 0xFFFF
    ctx->pc = 0x12e088u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x12e08c: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x12e08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x12e090: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12E090u;
    {
        const bool branch_taken_0x12e090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E090u;
        // 0x12e094: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e090) {
            ctx->pc = 0x12E0B8u;
            goto label_12e0b8;
        }
    }
    ctx->pc = 0x12E098u;
label_12e098:
    // 0x12e098: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12e098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12e09c: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x12e09cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x12e0a0: 0x86340000  lh          $s4, 0x0($s1)
    ctx->pc = 0x12e0a0u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12e0a4: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x12e0a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12e0a8: 0x2549024  and         $s2, $s2, $s4
    ctx->pc = 0x12e0a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 20));
    // 0x12e0ac: 0x3252ffff  andi        $s2, $s2, 0xFFFF
    ctx->pc = 0x12e0acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x12e0b0: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x12e0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x12e0b4: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x12e0b4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
label_12e0b8:
    // 0x12e0b8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x12e0b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x12e0bc: 0x29820010  slti        $v0, $t4, 0x10
    ctx->pc = 0x12e0bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x12e0c0: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x12E0C0u;
    {
        const bool branch_taken_0x12e0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E0C0u;
        // 0x12e0c4: 0x25ad0002  addiu       $t5, $t5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e0c0) {
            ctx->pc = 0x12DFB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dfb0;
        }
    }
    ctx->pc = 0x12E0C8u;
    // 0x12e0c8: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x12e0c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x12e0cc: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x12e0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x12e0d0: 0x2ae20004  slti        $v0, $s7, 0x4
    ctx->pc = 0x12e0d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12e0d4: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x12E0D4u;
    {
        const bool branch_taken_0x12e0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E0D4u;
        // 0x12e0d8: 0x25ef0020  addiu       $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e0d4) {
            ctx->pc = 0x12DF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12df60;
        }
    }
    ctx->pc = 0x12E0DCu;
    // 0x12e0dc: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x12E0DCu;
    {
        const bool branch_taken_0x12e0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E0DCu;
        // 0x12e0e0: 0xaf808f20  sw          $zero, -0x70E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938400), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e0dc) {
            ctx->pc = 0x12E2C4u;
            goto label_12e2c4;
        }
    }
    ctx->pc = 0x12E0E4u;
label_12e0e4:
    // 0x12e0e4: 0x0  nop
    ctx->pc = 0x12e0e4u;
    // NOP
    // 0x12e0e8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x12e0e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e0ec: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x12e0ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e0f0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x12e0f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e0f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12e0f8: 0x3c1e002a  lui         $fp, 0x2A
    ctx->pc = 0x12e0f8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)42 << 16));
    // 0x12e0fc: 0x24422f90  addiu       $v0, $v0, 0x2F90
    ctx->pc = 0x12e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12176));
    // 0x12e100: 0x3c19002a  lui         $t9, 0x2A
    ctx->pc = 0x12e100u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)42 << 16));
    // 0x12e104: 0x27de3010  addiu       $fp, $fp, 0x3010
    ctx->pc = 0x12e104u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 12304));
    // 0x12e108: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x12e108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x12e10c: 0x27393090  addiu       $t9, $t9, 0x3090
    ctx->pc = 0x12e10cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 12432));
    // 0x12e110: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x12e110u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12e114:
    // 0x12e114: 0x0  nop
    ctx->pc = 0x12e114u;
    // NOP
    // 0x12e118: 0x27828ff8  addiu       $v0, $gp, -0x7008
    ctx->pc = 0x12e118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938616));
    // 0x12e11c: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x12e11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x12e120: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x12e120u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e124: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x12e124u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e128: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x12e128u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e12c: 0x27829000  addiu       $v0, $gp, -0x7000
    ctx->pc = 0x12e12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938624));
    // 0x12e130: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x12e130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x12e134: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x12e134u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e138: 0x27828ff0  addiu       $v0, $gp, -0x7010
    ctx->pc = 0x12e138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938608));
    // 0x12e13c: 0x601827  not         $v1, $v1
    ctx->pc = 0x12e13cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
    // 0x12e140: 0x4e8821  addu        $s1, $v0, $t6
    ctx->pc = 0x12e140u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x12e144: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x12e144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x12e148: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x12e148u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12e14c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x12e14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x12e150: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12e150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12e154: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x12e154u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x12e158: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x12e158u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12e15c: 0x27848fe8  addiu       $a0, $gp, -0x7018
    ctx->pc = 0x12e15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938600));
    // 0x12e160: 0x8e3021  addu        $a2, $a0, $t6
    ctx->pc = 0x12e160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x12e164: 0x3cf4821  addu        $t1, $fp, $t7
    ctx->pc = 0x12e164u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x12e168: 0x7ba400a0  lq          $a0, 0xA0($sp)
    ctx->pc = 0x12e168u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12e16c: 0x32f2821  addu        $a1, $t9, $t7
    ctx->pc = 0x12e16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 15)));
    // 0x12e170: 0x27838fe8  addiu       $v1, $gp, -0x7018
    ctx->pc = 0x12e170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938600));
    // 0x12e174: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x12e174u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e178: 0x6e1821  addu        $v1, $v1, $t6
    ctx->pc = 0x12e178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x12e17c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x12e17cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e180: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x12e180u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e184: 0x4f3821  addu        $a3, $v0, $t7
    ctx->pc = 0x12e184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x12e188: 0x27828fe8  addiu       $v0, $gp, -0x7018
    ctx->pc = 0x12e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938600));
    // 0x12e18c: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x12e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x12e190: 0x8f5021  addu        $t2, $a0, $t7
    ctx->pc = 0x12e190u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_12e194:
    // 0x12e194: 0x0  nop
    ctx->pc = 0x12e194u;
    // NOP
    // 0x12e198: 0x2f89004  sllv        $s2, $t8, $s7
    ctx->pc = 0x12e198u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 23) & 0x1F));
    // 0x12e19c: 0x250a824  and         $s5, $s2, $s0
    ctx->pc = 0x12e19cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & GPR_U64(ctx, 16));
    // 0x12e1a0: 0x16a00009  bnez        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x12E1A0u;
    {
        const bool branch_taken_0x12e1a0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E1A0u;
        // 0x12e1a4: 0x1ac2021  addu        $a0, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e1a0) {
            ctx->pc = 0x12E1C8u;
            goto label_12e1c8;
        }
    }
    ctx->pc = 0x12E1A8u;
    // 0x12e1a8: 0x1ab9021  addu        $s2, $t5, $t3
    ctx->pc = 0x12e1a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x12e1ac: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x12e1acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12e1b0: 0x87938f28  lh          $s3, -0x70D8($gp)
    ctx->pc = 0x12e1b0u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938408)));
    // 0x12e1b4: 0x1aa2021  addu        $a0, $t5, $t2
    ctx->pc = 0x12e1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x12e1b8: 0xa6530000  sh          $s3, 0x0($s2)
    ctx->pc = 0x12e1b8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x12e1bc: 0x87928f24  lh          $s2, -0x70DC($gp)
    ctx->pc = 0x12e1bcu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938404)));
    // 0x12e1c0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x12E1C0u;
    {
        const bool branch_taken_0x12e1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E1C0u;
        // 0x12e1c4: 0xa4920000  sh          $s2, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e1c0) {
            ctx->pc = 0x12E2A0u;
            goto label_12e2a0;
        }
    }
    ctx->pc = 0x12E1C8u;
label_12e1c8:
    // 0x12e1c8: 0x8f848f28  lw          $a0, -0x70D8($gp)
    ctx->pc = 0x12e1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938408)));
    // 0x12e1cc: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x12E1CCu;
    {
        const bool branch_taken_0x12e1cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E1CCu;
        // 0x12e1d0: 0x1a92021  addu        $a0, $t5, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e1cc) {
            ctx->pc = 0x12E208u;
            goto label_12e208;
        }
    }
    ctx->pc = 0x12E1D4u;
    // 0x12e1d4: 0x84930000  lh          $s3, 0x0($a0)
    ctx->pc = 0x12e1d4u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12e1d8: 0x1a60000b  blez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x12E1D8u;
    {
        const bool branch_taken_0x12e1d8 = (GPR_S64(ctx, 19) <= 0);
        if (branch_taken_0x12e1d8) {
            ctx->pc = 0x12E208u;
            goto label_12e208;
        }
    }
    ctx->pc = 0x12E1E0u;
    // 0x12e1e0: 0x86340000  lh          $s4, 0x0($s1)
    ctx->pc = 0x12e1e0u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12e1e4: 0x95130000  lhu         $s3, 0x0($t0)
    ctx->pc = 0x12e1e4u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x12e1e8: 0x2549024  and         $s2, $s2, $s4
    ctx->pc = 0x12e1e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 20));
    // 0x12e1ec: 0x3252ffff  andi        $s2, $s2, 0xFFFF
    ctx->pc = 0x12e1ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x12e1f0: 0x2729025  or          $s2, $s3, $s2
    ctx->pc = 0x12e1f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) | GPR_U64(ctx, 18));
    // 0x12e1f4: 0xa5120000  sh          $s2, 0x0($t0)
    ctx->pc = 0x12e1f4u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x12e1f8: 0x84920000  lh          $s2, 0x0($a0)
    ctx->pc = 0x12e1f8u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12e1fc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x12e1fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x12e200: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x12E200u;
    {
        const bool branch_taken_0x12e200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E200u;
        // 0x12e204: 0xa4920000  sh          $s2, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e200) {
            ctx->pc = 0x12E2A0u;
            goto label_12e2a0;
        }
    }
    ctx->pc = 0x12E208u;
label_12e208:
    // 0x12e208: 0x8f848f24  lw          $a0, -0x70DC($gp)
    ctx->pc = 0x12e208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938404)));
    // 0x12e20c: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x12E20Cu;
    {
        const bool branch_taken_0x12e20c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E20Cu;
        // 0x12e210: 0x1a72021  addu        $a0, $t5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e20c) {
            ctx->pc = 0x12E248u;
            goto label_12e248;
        }
    }
    ctx->pc = 0x12E214u;
    // 0x12e214: 0x84930000  lh          $s3, 0x0($a0)
    ctx->pc = 0x12e214u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12e218: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x12E218u;
    {
        const bool branch_taken_0x12e218 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e218) {
            ctx->pc = 0x12E23Cu;
            goto label_12e23c;
        }
    }
    ctx->pc = 0x12E220u;
    // 0x12e220: 0x86330000  lh          $s3, 0x0($s1)
    ctx->pc = 0x12e220u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12e224: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x12e224u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x12e228: 0x2539024  and         $s2, $s2, $s3
    ctx->pc = 0x12e228u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 19));
    // 0x12e22c: 0x3252ffff  andi        $s2, $s2, 0xFFFF
    ctx->pc = 0x12e22cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x12e230: 0x922025  or          $a0, $a0, $s2
    ctx->pc = 0x12e230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 18));
    // 0x12e234: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x12E234u;
    {
        const bool branch_taken_0x12e234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E234u;
        // 0x12e238: 0xa4c40000  sh          $a0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e234) {
            ctx->pc = 0x12E2A0u;
            goto label_12e2a0;
        }
    }
    ctx->pc = 0x12E23Cu;
label_12e23c:
    // 0x12e23c: 0x0  nop
    ctx->pc = 0x12e23cu;
    // NOP
    // 0x12e240: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x12e240u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x12e244: 0xa4930000  sh          $s3, 0x0($a0)
    ctx->pc = 0x12e244u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 19));
label_12e248:
    // 0x12e248: 0x1a5a021  addu        $s4, $t5, $a1
    ctx->pc = 0x12e248u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x12e24c: 0x86840000  lh          $a0, 0x0($s4)
    ctx->pc = 0x12e24cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12e250: 0x8f938f2c  lw          $s3, -0x70D4($gp)
    ctx->pc = 0x12e250u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938412)));
    // 0x12e254: 0x264082a  slt         $at, $s3, $a0
    ctx->pc = 0x12e254u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x12e258: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x12E258u;
    {
        const bool branch_taken_0x12e258 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e258) {
            ctx->pc = 0x12E268u;
            goto label_12e268;
        }
    }
    ctx->pc = 0x12E260u;
    // 0x12e260: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x12E260u;
    {
        const bool branch_taken_0x12e260 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e260) {
            ctx->pc = 0x12E280u;
            goto label_12e280;
        }
    }
    ctx->pc = 0x12E268u;
label_12e268:
    // 0x12e268: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x12e268u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12e26c: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x12e26cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12e270: 0x32b2ffff  andi        $s2, $s5, 0xFFFF
    ctx->pc = 0x12e270u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x12e274: 0x922025  or          $a0, $a0, $s2
    ctx->pc = 0x12e274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 18));
    // 0x12e278: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12E278u;
    {
        const bool branch_taken_0x12e278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E278u;
        // 0x12e27c: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e278) {
            ctx->pc = 0x12E2A0u;
            goto label_12e2a0;
        }
    }
    ctx->pc = 0x12E280u;
label_12e280:
    // 0x12e280: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x12e280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x12e284: 0xa6840000  sh          $a0, 0x0($s4)
    ctx->pc = 0x12e284u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x12e288: 0x86330000  lh          $s3, 0x0($s1)
    ctx->pc = 0x12e288u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12e28c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x12e28cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e290: 0x2539024  and         $s2, $s2, $s3
    ctx->pc = 0x12e290u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 19));
    // 0x12e294: 0x3252ffff  andi        $s2, $s2, 0xFFFF
    ctx->pc = 0x12e294u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x12e298: 0x922025  or          $a0, $a0, $s2
    ctx->pc = 0x12e298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 18));
    // 0x12e29c: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x12e29cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
label_12e2a0:
    // 0x12e2a0: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x12e2a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x12e2a4: 0x2ae40010  slti        $a0, $s7, 0x10
    ctx->pc = 0x12e2a4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x12e2a8: 0x1480ffba  bnez        $a0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x12E2A8u;
    {
        const bool branch_taken_0x12e2a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E2A8u;
        // 0x12e2ac: 0x25ad0002  addiu       $t5, $t5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e2a8) {
            ctx->pc = 0x12E194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e194;
        }
    }
    ctx->pc = 0x12E2B0u;
    // 0x12e2b0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x12e2b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x12e2b4: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x12e2b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x12e2b8: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x12e2b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12e2bc: 0x1440ff95  bnez        $v0, . + 4 + (-0x6B << 2)
    ctx->pc = 0x12E2BCu;
    {
        const bool branch_taken_0x12e2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E2BCu;
        // 0x12e2c0: 0x25ef0020  addiu       $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e2bc) {
            ctx->pc = 0x12E114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e114;
        }
    }
    ctx->pc = 0x12E2C4u;
label_12e2c4:
    // 0x12e2c4: 0x0  nop
    ctx->pc = 0x12e2c4u;
    // NOP
    // 0x12e2c8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x12e2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x12e2cc: 0x24845120  addiu       $a0, $a0, 0x5120
    ctx->pc = 0x12e2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20768));
    // 0x12e2d0: 0xc044bb2  jal         func_112EC8
    ctx->pc = 0x12E2D0u;
    SET_GPR_U32(ctx, 31, 0x12E2D8u);
    ctx->pc = 0x12E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2D0u;
    // 0x12e2d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x12E2D0u, 0x12E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2D8u;
label_12e2d8:
    // 0x12e2d8: 0x8f838f5c  lw          $v1, -0x70A4($gp)
    ctx->pc = 0x12e2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938460)));
    // 0x12e2dc: 0x1460fbe3  bnez        $v1, . + 4 + (-0x41D << 2)
    ctx->pc = 0x12E2DCu;
    {
        const bool branch_taken_0x12e2dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e2dc) {
            ctx->pc = 0x12D26Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d26c;
        }
    }
    ctx->pc = 0x12E2E4u;
    // 0x12e2e4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x12e2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12e2e8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x12e2e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12e2ec: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x12e2ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12e2f0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12e2f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12e2f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12e2f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12e2f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12e2f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12e2fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12e2fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12e300: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12e300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e304: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12e304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e308: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12e308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e30c: 0x3e00008  jr          $ra
    ctx->pc = 0x12E30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E30Cu;
        // 0x12e310: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E314u;
    // 0x12e314: 0x0  nop
    ctx->pc = 0x12e314u;
    // NOP
    // 0x12e318: 0x0  nop
    ctx->pc = 0x12e318u;
    // NOP
    // 0x12e31c: 0x0  nop
    ctx->pc = 0x12e31cu;
    // NOP
    ctx->pc = 0x12e320u;
}
