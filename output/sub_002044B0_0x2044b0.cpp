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

// Function: sub_002044B0
// Address: 0x2044b0 - 0x204670
void sub_002044B0_0x2044b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002044B0_0x2044b0");
#endif

    switch (ctx->pc) {
        case 0x204514u: goto label_204514;
        case 0x204530u: goto label_204530;
        case 0x204544u: goto label_204544;
        case 0x204550u: goto label_204550;
        case 0x20456cu: goto label_20456c;
        case 0x20458cu: goto label_20458c;
        case 0x204598u: goto label_204598;
        case 0x2045b4u: goto label_2045b4;
        case 0x2045d4u: goto label_2045d4;
        case 0x2045e0u: goto label_2045e0;
        case 0x2045fcu: goto label_2045fc;
        case 0x20461cu: goto label_20461c;
        case 0x204628u: goto label_204628;
        case 0x204644u: goto label_204644;
        case 0x204658u: goto label_204658;
        default: break;
    }

    ctx->pc = 0x2044b0u;

    // 0x2044b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2044b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2044b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2044b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2044b8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2044b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2044bc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x2044bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x2044c0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2044c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2044c4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2044c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2044c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2044c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2044cc: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x2044CCu;
    {
        const bool branch_taken_0x2044cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2044cc) {
            ctx->pc = 0x204628u;
            goto label_204628;
        }
    }
    ctx->pc = 0x2044D4u;
    // 0x2044d4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2044d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2044d8: 0x21702  srl         $v0, $v0, 28
    ctx->pc = 0x2044d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 28));
    // 0x2044dc: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x2044dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2044e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2044e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2044e4: 0x1062003e  beq         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2044E4u;
    {
        const bool branch_taken_0x2044e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2044e4) {
            ctx->pc = 0x2045E0u;
            goto label_2045e0;
        }
    }
    ctx->pc = 0x2044ECu;
    // 0x2044ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2044ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2044f0: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2044F0u;
    {
        const bool branch_taken_0x2044f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2044f0) {
            ctx->pc = 0x204598u;
            goto label_204598;
        }
    }
    ctx->pc = 0x2044F8u;
    // 0x2044f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2044f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2044fc: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2044FCu;
    {
        const bool branch_taken_0x2044fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2044fc) {
            ctx->pc = 0x204550u;
            goto label_204550;
        }
    }
    ctx->pc = 0x204504u;
    // 0x204504: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204504u;
    {
        const bool branch_taken_0x204504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x204504) {
            ctx->pc = 0x204514u;
            goto label_204514;
        }
    }
    ctx->pc = 0x20450Cu;
    // 0x20450c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x20450Cu;
    {
        const bool branch_taken_0x20450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20450c) {
            ctx->pc = 0x20465Cu;
            goto label_20465c;
        }
    }
    ctx->pc = 0x204514u;
label_204514:
    // 0x204514: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204518: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x204518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20451c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x20451cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x204520: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x204520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x204524: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x204524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x204528: 0xc0475c4  jal         func_11D710
    ctx->pc = 0x204528u;
    SET_GPR_U32(ctx, 31, 0x204530u);
    ctx->pc = 0x11D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D710u, 0x204528u, 0x204530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204530u;
label_204530:
    // 0x204530: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x204530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x204534: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204538: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x204538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x20453c: 0xc047600  jal         func_11D800
    ctx->pc = 0x20453Cu;
    SET_GPR_U32(ctx, 31, 0x204544u);
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x20453Cu, 0x204544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204544u;
label_204544:
    // 0x204544: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x204544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x204548: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x204548u;
    {
        const bool branch_taken_0x204548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204548) {
            ctx->pc = 0x20465Cu;
            goto label_20465c;
        }
    }
    ctx->pc = 0x204550u;
label_204550:
    // 0x204550: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204554: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x204554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x204558: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x204558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20455c: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x20455cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x204560: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x204560u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x204564: 0xc0475c4  jal         func_11D710
    ctx->pc = 0x204564u;
    SET_GPR_U32(ctx, 31, 0x20456Cu);
    ctx->pc = 0x11D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D710u, 0x204564u, 0x20456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20456Cu;
label_20456c:
    // 0x20456c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x20456cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x204570: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204574: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x204574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x204578: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x204578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20457c: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x20457cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x204580: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x204580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x204584: 0xc047600  jal         func_11D800
    ctx->pc = 0x204584u;
    SET_GPR_U32(ctx, 31, 0x20458Cu);
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x204584u, 0x20458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20458Cu;
label_20458c:
    // 0x20458c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x20458cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x204590: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x204590u;
    {
        const bool branch_taken_0x204590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204590) {
            ctx->pc = 0x20465Cu;
            goto label_20465c;
        }
    }
    ctx->pc = 0x204598u;
label_204598:
    // 0x204598: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20459c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x20459cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2045a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x2045a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2045a4: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x2045a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x2045a8: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x2045a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2045ac: 0xc0475c4  jal         func_11D710
    ctx->pc = 0x2045ACu;
    SET_GPR_U32(ctx, 31, 0x2045B4u);
    ctx->pc = 0x11D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D710u, 0x2045ACu, 0x2045B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045B4u;
label_2045b4:
    // 0x2045b4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2045b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2045b8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2045b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2045bc: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x2045bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2045c0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x2045c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2045c4: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x2045c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x2045c8: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x2045c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2045cc: 0xc047600  jal         func_11D800
    ctx->pc = 0x2045CCu;
    SET_GPR_U32(ctx, 31, 0x2045D4u);
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x2045CCu, 0x2045D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045D4u;
label_2045d4:
    // 0x2045d4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2045d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2045d8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2045D8u;
    {
        const bool branch_taken_0x2045d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2045d8) {
            ctx->pc = 0x20465Cu;
            goto label_20465c;
        }
    }
    ctx->pc = 0x2045E0u;
label_2045e0:
    // 0x2045e0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2045e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2045e4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2045e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2045e8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x2045e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2045ec: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x2045ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x2045f0: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x2045f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2045f4: 0xc0475c4  jal         func_11D710
    ctx->pc = 0x2045F4u;
    SET_GPR_U32(ctx, 31, 0x2045FCu);
    ctx->pc = 0x11D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D710u, 0x2045F4u, 0x2045FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045FCu;
label_2045fc:
    // 0x2045fc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2045fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x204600: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204604: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x204604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x204608: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x204608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20460c: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x20460cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x204610: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x204610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x204614: 0xc047600  jal         func_11D800
    ctx->pc = 0x204614u;
    SET_GPR_U32(ctx, 31, 0x20461Cu);
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x204614u, 0x20461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20461Cu;
label_20461c:
    // 0x20461c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x20461cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x204620: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x204620u;
    {
        const bool branch_taken_0x204620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204620) {
            ctx->pc = 0x20465Cu;
            goto label_20465c;
        }
    }
    ctx->pc = 0x204628u;
label_204628:
    // 0x204628: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20462c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x20462cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x204630: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x204630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x204634: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x204634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x204638: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x204638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20463c: 0xc0475c4  jal         func_11D710
    ctx->pc = 0x20463Cu;
    SET_GPR_U32(ctx, 31, 0x204644u);
    ctx->pc = 0x11D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D710u, 0x20463Cu, 0x204644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204644u;
label_204644:
    // 0x204644: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x204644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x204648: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20464c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x20464cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x204650: 0xc047600  jal         func_11D800
    ctx->pc = 0x204650u;
    SET_GPR_U32(ctx, 31, 0x204658u);
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x204650u, 0x204658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204658u;
label_204658:
    // 0x204658: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x204658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_20465c:
    // 0x20465c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20465cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x204660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204664: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x204664u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x204668: 0x3e00008  jr          $ra
    ctx->pc = 0x204668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204670u;
}
