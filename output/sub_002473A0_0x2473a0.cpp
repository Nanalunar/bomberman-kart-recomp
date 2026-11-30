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

// Function: sub_002473A0
// Address: 0x2473a0 - 0x2475e0
void sub_002473A0_0x2473a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002473A0_0x2473a0");
#endif

    switch (ctx->pc) {
        case 0x247488u: goto label_247488;
        case 0x2474d4u: goto label_2474d4;
        case 0x247520u: goto label_247520;
        case 0x2475b0u: goto label_2475b0;
        default: break;
    }

    ctx->pc = 0x2473a0u;

    // 0x2473a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2473a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2473a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2473a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2473a8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2473a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2473ac: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x2473acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x2473b0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2473b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2473b4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2473b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2473b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2473b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2473bc: 0x10600082  beqz        $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x2473BCu;
    {
        const bool branch_taken_0x2473bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2473bc) {
            ctx->pc = 0x2475C8u;
            goto label_2475c8;
        }
    }
    ctx->pc = 0x2473C4u;
    // 0x2473c4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2473c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2473c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2473c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2473cc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2473CCu;
    {
        const bool branch_taken_0x2473cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2473cc) {
            ctx->pc = 0x2473F8u;
            goto label_2473f8;
        }
    }
    ctx->pc = 0x2473D4u;
    // 0x2473d4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2473d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2473d8: 0x9042003e  lbu         $v0, 0x3E($v0)
    ctx->pc = 0x2473d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x2473dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2473dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2473e0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2473E0u;
    {
        const bool branch_taken_0x2473e0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2473e0) {
            ctx->pc = 0x2473F8u;
            goto label_2473f8;
        }
    }
    ctx->pc = 0x2473E8u;
    // 0x2473e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2473e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2473ec: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x2473ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x2473f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2473f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2473f4: 0xa062003e  sb          $v0, 0x3E($v1)
    ctx->pc = 0x2473f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 62), (uint8_t)GPR_U32(ctx, 2));
label_2473f8:
    // 0x2473f8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2473f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2473fc: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x2473fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x247400: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247404: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x247404u;
    {
        const bool branch_taken_0x247404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x247404) {
            ctx->pc = 0x247430u;
            goto label_247430;
        }
    }
    ctx->pc = 0x24740Cu;
    // 0x24740c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24740cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247410: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x247410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x247414: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247418: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x247418u;
    {
        const bool branch_taken_0x247418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x247418) {
            ctx->pc = 0x247430u;
            goto label_247430;
        }
    }
    ctx->pc = 0x247420u;
    // 0x247420: 0x8f838e68  lw          $v1, -0x7198($gp)
    ctx->pc = 0x247420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938216)));
    // 0x247424: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247428: 0x14620041  bne         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x247428u;
    {
        const bool branch_taken_0x247428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x247428) {
            ctx->pc = 0x247530u;
            goto label_247530;
        }
    }
    ctx->pc = 0x247430u;
label_247430:
    // 0x247430: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247434: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x247434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x247438: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24743c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x24743Cu;
    {
        const bool branch_taken_0x24743c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24743c) {
            ctx->pc = 0x247488u;
            goto label_247488;
        }
    }
    ctx->pc = 0x247444u;
    // 0x247444: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247448: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x247448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x24744c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247450: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x247450u;
    {
        const bool branch_taken_0x247450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x247450) {
            ctx->pc = 0x247488u;
            goto label_247488;
        }
    }
    ctx->pc = 0x247458u;
    // 0x247458: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24745c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x24745cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x247460: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247464: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x247464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x247468: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x247468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    // 0x24746c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24746cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247470: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x247470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x247474: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247478: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x247478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x24747c: 0xac430030  sw          $v1, 0x30($v0)
    ctx->pc = 0x24747cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 3));
    // 0x247480: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x247480u;
    {
        const bool branch_taken_0x247480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247480) {
            ctx->pc = 0x247530u;
            goto label_247530;
        }
    }
    ctx->pc = 0x247488u;
label_247488:
    // 0x247488: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24748c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x24748cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x247490: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247494: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x247494u;
    {
        const bool branch_taken_0x247494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x247494) {
            ctx->pc = 0x2474D4u;
            goto label_2474d4;
        }
    }
    ctx->pc = 0x24749Cu;
    // 0x24749c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24749cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2474a0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x2474a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2474a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2474a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2474a8: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2474A8u;
    {
        const bool branch_taken_0x2474a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2474a8) {
            ctx->pc = 0x2474D4u;
            goto label_2474d4;
        }
    }
    ctx->pc = 0x2474B0u;
    // 0x2474b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2474b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2474b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2474b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2474b8: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x2474b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2474bc: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x2474bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    // 0x2474c0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2474c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2474c4: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x2474c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2474c8: 0xaf828e68  sw          $v0, -0x7198($gp)
    ctx->pc = 0x2474c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938216), GPR_U32(ctx, 2));
    // 0x2474cc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2474CCu;
    {
        const bool branch_taken_0x2474cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2474cc) {
            ctx->pc = 0x247530u;
            goto label_247530;
        }
    }
    ctx->pc = 0x2474D4u;
label_2474d4:
    // 0x2474d4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2474d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2474d8: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x2474d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2474dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2474dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2474e0: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2474E0u;
    {
        const bool branch_taken_0x2474e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2474e0) {
            ctx->pc = 0x247520u;
            goto label_247520;
        }
    }
    ctx->pc = 0x2474E8u;
    // 0x2474e8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2474e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2474ec: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x2474ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2474f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2474f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2474f4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2474F4u;
    {
        const bool branch_taken_0x2474f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2474f4) {
            ctx->pc = 0x247520u;
            goto label_247520;
        }
    }
    ctx->pc = 0x2474FCu;
    // 0x2474fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2474fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247500: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247504: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x247504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x247508: 0xac430030  sw          $v1, 0x30($v0)
    ctx->pc = 0x247508u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 3));
    // 0x24750c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24750cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247510: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x247510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x247514: 0xaf828e6c  sw          $v0, -0x7194($gp)
    ctx->pc = 0x247514u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938220), GPR_U32(ctx, 2));
    // 0x247518: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x247518u;
    {
        const bool branch_taken_0x247518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247518) {
            ctx->pc = 0x247530u;
            goto label_247530;
        }
    }
    ctx->pc = 0x247520u;
label_247520:
    // 0x247520: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247524: 0xaf828e68  sw          $v0, -0x7198($gp)
    ctx->pc = 0x247524u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938216), GPR_U32(ctx, 2));
    // 0x247528: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24752c: 0xaf828e6c  sw          $v0, -0x7194($gp)
    ctx->pc = 0x24752cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938220), GPR_U32(ctx, 2));
label_247530:
    // 0x247530: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247534: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x247534u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x247538: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24753c: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x24753cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x247540: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247544: 0xa0400011  sb          $zero, 0x11($v0)
    ctx->pc = 0x247544u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x247548: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24754c: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x24754cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x247550: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247554: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x247554u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x247558: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24755c: 0xfc400018  sd          $zero, 0x18($v0)
    ctx->pc = 0x24755cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 0));
    // 0x247560: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247564: 0xa4400020  sh          $zero, 0x20($v0)
    ctx->pc = 0x247564u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x247568: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24756c: 0xa4400022  sh          $zero, 0x22($v0)
    ctx->pc = 0x24756cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x247570: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247574: 0xa4400024  sh          $zero, 0x24($v0)
    ctx->pc = 0x247574u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x247578: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24757c: 0xa4400026  sh          $zero, 0x26($v0)
    ctx->pc = 0x24757cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 38), (uint16_t)GPR_U32(ctx, 0));
    // 0x247580: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247584: 0xa4400028  sh          $zero, 0x28($v0)
    ctx->pc = 0x247584u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x247588: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x247588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24758c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24758cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247590: 0xac430030  sw          $v1, 0x30($v0)
    ctx->pc = 0x247590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 3));
    // 0x247594: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x247594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247598: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24759c: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x24759cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    // 0x2475a0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2475a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2475a4: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x2475a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2475a8: 0xc086830  jal         func_21A0C0
    ctx->pc = 0x2475A8u;
    SET_GPR_U32(ctx, 31, 0x2475B0u);
    ctx->pc = 0x21A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A0C0u, 0x2475A8u, 0x2475B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2475B0u;
label_2475b0:
    // 0x2475b0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2475b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2475b4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2475b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2475b8: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x2475b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
    // 0x2475bc: 0x878395ec  lh          $v1, -0x6A14($gp)
    ctx->pc = 0x2475bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940140)));
    // 0x2475c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2475c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2475c4: 0xa78395ec  sh          $v1, -0x6A14($gp)
    ctx->pc = 0x2475c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940140), (uint16_t)GPR_U32(ctx, 3));
label_2475c8:
    // 0x2475c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2475c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2475cc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2475ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2475d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2475D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2475D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2475D8u;
    // 0x2475d8: 0x0  nop
    ctx->pc = 0x2475d8u;
    // NOP
    // 0x2475dc: 0x0  nop
    ctx->pc = 0x2475dcu;
    // NOP
    ctx->pc = 0x2475e0u;
}
