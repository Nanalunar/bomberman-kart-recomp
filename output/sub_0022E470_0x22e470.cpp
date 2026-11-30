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

// Function: sub_0022E470
// Address: 0x22e470 - 0x22e6a0
void sub_0022E470_0x22e470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E470_0x22e470");
#endif

    switch (ctx->pc) {
        case 0x22e4acu: goto label_22e4ac;
        case 0x22e50cu: goto label_22e50c;
        case 0x22e518u: goto label_22e518;
        case 0x22e534u: goto label_22e534;
        case 0x22e544u: goto label_22e544;
        case 0x22e5c0u: goto label_22e5c0;
        case 0x22e62cu: goto label_22e62c;
        case 0x22e650u: goto label_22e650;
        case 0x22e674u: goto label_22e674;
        default: break;
    }

    ctx->pc = 0x22e470u;

    // 0x22e470: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x22e470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x22e474: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22e474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22e478: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22e478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22e47c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22e47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22e480: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22e480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22e484: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22e484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22e488: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22e488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22e48c: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x22e48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x22e490: 0xafa60080  sw          $a2, 0x80($sp)
    ctx->pc = 0x22e490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 6));
    // 0x22e494: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x22e494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22e498: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x22e498u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x22e49c: 0x87a40060  lh          $a0, 0x60($sp)
    ctx->pc = 0x22e49cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e4a0: 0x87a50062  lh          $a1, 0x62($sp)
    ctx->pc = 0x22e4a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x22e4a4: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22E4A4u;
    SET_GPR_U32(ctx, 31, 0x22E4ACu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22E4A4u, 0x22E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E4ACu;
label_22e4ac:
    // 0x22e4ac: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x22e4acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e4b0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x22e4b0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x22e4b4: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x22e4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x22e4b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e4b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e4bc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x22e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x22e4c0: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x22E4C0u;
    {
        const bool branch_taken_0x22e4c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e4c0) {
            ctx->pc = 0x22E518u;
            goto label_22e518;
        }
    }
    ctx->pc = 0x22E4C8u;
    // 0x22e4c8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22e4cc: 0x9442003c  lhu         $v0, 0x3C($v0)
    ctx->pc = 0x22e4ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x22e4d0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22e4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22e4d4: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x22e4d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x22e4d8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x22E4D8u;
    {
        const bool branch_taken_0x22e4d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e4d8) {
            ctx->pc = 0x22E500u;
            goto label_22e500;
        }
    }
    ctx->pc = 0x22E4E0u;
    // 0x22e4e0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22e4e4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22e4e8: 0x8442004c  lh          $v0, 0x4C($v0)
    ctx->pc = 0x22e4e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x22e4ec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22e4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e4f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e4f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e4f4: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x22e4f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x22e4f8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E4F8u;
    {
        const bool branch_taken_0x22e4f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e4f8) {
            ctx->pc = 0x22E50Cu;
            goto label_22e50c;
        }
    }
    ctx->pc = 0x22E500u;
label_22e500:
    // 0x22e500: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22e500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22e504: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x22E504u;
    {
        const bool branch_taken_0x22e504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e504) {
            ctx->pc = 0x22E678u;
            goto label_22e678;
        }
    }
    ctx->pc = 0x22E50Cu;
label_22e50c:
    // 0x22e50c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22e50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22e510: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x22E510u;
    {
        const bool branch_taken_0x22e510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e510) {
            ctx->pc = 0x22E678u;
            goto label_22e678;
        }
    }
    ctx->pc = 0x22E518u;
label_22e518:
    // 0x22e518: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x22e518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22e51c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x22e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22e520: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x22e520u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22e524: 0x87a40060  lh          $a0, 0x60($sp)
    ctx->pc = 0x22e524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e528: 0x87a50062  lh          $a1, 0x62($sp)
    ctx->pc = 0x22e528u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x22e52c: 0xc08b13c  jal         func_22C4F0
    ctx->pc = 0x22E52Cu;
    SET_GPR_U32(ctx, 31, 0x22E534u);
    ctx->pc = 0x22C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C4F0u, 0x22E52Cu, 0x22E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E534u;
label_22e534:
    // 0x22e534: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22e534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e538: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22e538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e53c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x22E53Cu;
    {
        const bool branch_taken_0x22e53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e53c) {
            ctx->pc = 0x22E59Cu;
            goto label_22e59c;
        }
    }
    ctx->pc = 0x22E544u;
label_22e544:
    // 0x22e544: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x22e544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22e548: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e548u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e54c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x22e54cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x22e550: 0x531006  srlv        $v0, $s3, $v0
    ctx->pc = 0x22e550u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), GPR_U32(ctx, 2) & 0x1F));
    // 0x22e554: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e558: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e55c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22e55cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e560: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22e560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22e564: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22E564u;
    {
        const bool branch_taken_0x22e564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e564) {
            ctx->pc = 0x22E590u;
            goto label_22e590;
        }
    }
    ctx->pc = 0x22E56Cu;
    // 0x22e56c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x22e56cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22e570: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x22e570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22e574: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e574u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e578: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e57c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x22e57cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22e580: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E580u;
    {
        const bool branch_taken_0x22e580 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e580) {
            ctx->pc = 0x22E590u;
            goto label_22e590;
        }
    }
    ctx->pc = 0x22E588u;
    // 0x22e588: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x22e588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22e58c: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x22e58cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_22e590:
    // 0x22e590: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x22e590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22e594: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22e594u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e598: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22e598u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_22e59c:
    // 0x22e59c: 0x0  nop
    ctx->pc = 0x22e59cu;
    // NOP
    // 0x22e5a0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x22e5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22e5a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e5a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e5a8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x22e5a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22e5ac: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x22E5ACu;
    {
        const bool branch_taken_0x22e5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e5ac) {
            ctx->pc = 0x22E544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e544;
        }
    }
    ctx->pc = 0x22E5B4u;
    // 0x22e5b4: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22e5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e5b8: 0xc08ec80  jal         func_23B200
    ctx->pc = 0x22E5B8u;
    SET_GPR_U32(ctx, 31, 0x22E5C0u);
    ctx->pc = 0x23B200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B200u, 0x22E5B8u, 0x22E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E5C0u;
label_22e5c0:
    // 0x22e5c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22e5c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e5c4: 0x2a410100  slti        $at, $s2, 0x100
    ctx->pc = 0x22e5c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x22e5c8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x22E5C8u;
    {
        const bool branch_taken_0x22e5c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e5c8) {
            ctx->pc = 0x22E5D4u;
            goto label_22e5d4;
        }
    }
    ctx->pc = 0x22E5D0u;
    // 0x22e5d0: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x22e5d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_22e5d4:
    // 0x22e5d4: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x22e5d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x22e5d8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x22E5D8u;
    {
        const bool branch_taken_0x22e5d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e5d8) {
            ctx->pc = 0x22E608u;
            goto label_22e608;
        }
    }
    ctx->pc = 0x22E5E0u;
    // 0x22e5e0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x22e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22e5e4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e5e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e5e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22e5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e5ec: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x22e5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22e5f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e5f4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x22e5f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22e5f8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E5F8u;
    {
        const bool branch_taken_0x22e5f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e5f8) {
            ctx->pc = 0x22E608u;
            goto label_22e608;
        }
    }
    ctx->pc = 0x22E600u;
    // 0x22e600: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x22e600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22e604: 0xa0520000  sb          $s2, 0x0($v0)
    ctx->pc = 0x22e604u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 18));
label_22e608:
    // 0x22e608: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x22e608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22e60c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e60cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e610: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22e610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e614: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22e614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22e618: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E618u;
    {
        const bool branch_taken_0x22e618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e618) {
            ctx->pc = 0x22E62Cu;
            goto label_22e62c;
        }
    }
    ctx->pc = 0x22E620u;
    // 0x22e620: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22e620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e624: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22E624u;
    {
        const bool branch_taken_0x22e624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e624) {
            ctx->pc = 0x22E678u;
            goto label_22e678;
        }
    }
    ctx->pc = 0x22E62Cu;
label_22e62c:
    // 0x22e62c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x22e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22e630: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e630u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e634: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e638: 0x28410047  slti        $at, $v0, 0x47
    ctx->pc = 0x22e638u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x22e63c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E63Cu;
    {
        const bool branch_taken_0x22e63c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e63c) {
            ctx->pc = 0x22E650u;
            goto label_22e650;
        }
    }
    ctx->pc = 0x22E644u;
    // 0x22e644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e648: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x22E648u;
    {
        const bool branch_taken_0x22e648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e648) {
            ctx->pc = 0x22E678u;
            goto label_22e678;
        }
    }
    ctx->pc = 0x22E650u;
label_22e650:
    // 0x22e650: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x22e650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22e654: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e658: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e65c: 0x2841003c  slti        $at, $v0, 0x3C
    ctx->pc = 0x22e65cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x22e660: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E660u;
    {
        const bool branch_taken_0x22e660 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e660) {
            ctx->pc = 0x22E674u;
            goto label_22e674;
        }
    }
    ctx->pc = 0x22E668u;
    // 0x22e668: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22e668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22e66c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22E66Cu;
    {
        const bool branch_taken_0x22e66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e66c) {
            ctx->pc = 0x22E678u;
            goto label_22e678;
        }
    }
    ctx->pc = 0x22E674u;
label_22e674:
    // 0x22e674: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22e674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_22e678:
    // 0x22e678: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22e678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e67c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22e67cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22e680: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22e680u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22e684: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22e684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22e688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e68c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e690: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x22e690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x22e694: 0x3e00008  jr          $ra
    ctx->pc = 0x22E694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E69Cu;
    // 0x22e69c: 0x0  nop
    ctx->pc = 0x22e69cu;
    // NOP
    ctx->pc = 0x22e6a0u;
}
