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

// Function: sub_0022B500
// Address: 0x22b500 - 0x22b6a0
void sub_0022B500_0x22b500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B500_0x22b500");
#endif

    switch (ctx->pc) {
        case 0x22b51cu: goto label_22b51c;
        case 0x22b57cu: goto label_22b57c;
        case 0x22b67cu: goto label_22b67c;
        default: break;
    }

    ctx->pc = 0x22b500u;

    // 0x22b500: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22b500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22b504: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22b504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22b508: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22b508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22b50c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x22b50cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x22b510: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x22b510u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x22b514: 0xc086800  jal         func_21A000
    ctx->pc = 0x22B514u;
    SET_GPR_U32(ctx, 31, 0x22B51Cu);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x22B514u, 0x22B51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B51Cu;
label_22b51c:
    // 0x22b51c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22b51cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b520: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22b520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22b524: 0x12030058  beq         $s0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x22B524u;
    {
        const bool branch_taken_0x22b524 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b524) {
            ctx->pc = 0x22B688u;
            goto label_22b688;
        }
    }
    ctx->pc = 0x22B52Cu;
    // 0x22b52c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22b52cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b530: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x22b530u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b534: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x22b534u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22b538: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x22b538u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b53c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22b540: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x22b540u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b544: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x22b544u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22b548: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22b548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22b54c: 0xa6020032  sh          $v0, 0x32($s0)
    ctx->pc = 0x22b54cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b550: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x22b550u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b554: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x22b554u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22b558: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22b558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22b55c: 0xa6020036  sh          $v0, 0x36($s0)
    ctx->pc = 0x22b55cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b560: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x22b560u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b564: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x22b564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x22b568: 0x2484b1d0  addiu       $a0, $a0, -0x4E30
    ctx->pc = 0x22b568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947280));
    // 0x22b56c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22b56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b570: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22b570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b574: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x22B574u;
    SET_GPR_U32(ctx, 31, 0x22B57Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x22B574u, 0x22B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B57Cu;
label_22b57c:
    // 0x22b57c: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x22b57cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x22b580: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b584: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x22b584u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x22b588: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b58c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b590: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22b590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b594: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x22b594u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x22b598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b59c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b5a0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22b5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b5a4: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x22b5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x22b5a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b5ac: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b5b0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b5b4: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x22b5b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b5b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22b5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b5bc: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x22b5bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b5c0: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x22b5c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22b5c4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22b5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22b5c8: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x22b5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b5cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b5d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b5d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b5d4: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x22b5d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b5d8: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x22b5d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22b5dc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22b5e0: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x22b5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b5e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b5e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b5e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b5ec: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x22b5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b5f0: 0x24020447  addiu       $v0, $zero, 0x447
    ctx->pc = 0x22b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1095));
    // 0x22b5f4: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x22b5f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b5f8: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x22b5f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22b5fc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b600: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22b600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b604: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x22b604u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b608: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22b608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22b60c: 0xa6020048  sh          $v0, 0x48($s0)
    ctx->pc = 0x22b60cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b610: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22b610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22b614: 0xa602004a  sh          $v0, 0x4A($s0)
    ctx->pc = 0x22b614u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b618: 0x86020048  lh          $v0, 0x48($s0)
    ctx->pc = 0x22b618u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x22b61c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b61cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b620: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b620u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b624: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22b624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22b628: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x22b628u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x22b62c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B62Cu;
    {
        const bool branch_taken_0x22b62c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x22b62c) {
            ctx->pc = 0x22B63Cu;
            goto label_22b63c;
        }
    }
    ctx->pc = 0x22B634u;
    // 0x22b634: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x22b634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22b638: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x22b638u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_22b63c:
    // 0x22b63c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22b640: 0x21023  negu        $v0, $v0
    ctx->pc = 0x22b640u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x22b644: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b648: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b648u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b64c: 0xa6020044  sh          $v0, 0x44($s0)
    ctx->pc = 0x22b64cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b650: 0x8602004a  lh          $v0, 0x4A($s0)
    ctx->pc = 0x22b650u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x22b654: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22b654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22b658: 0x21023  negu        $v0, $v0
    ctx->pc = 0x22b658u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x22b65c: 0xa6020046  sh          $v0, 0x46($s0)
    ctx->pc = 0x22b65cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b660: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x22b660u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b664: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x22b664u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b668: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x22b668u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b66c: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x22b66cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b674: 0xc0864c0  jal         func_219300
    ctx->pc = 0x22B674u;
    SET_GPR_U32(ctx, 31, 0x22B67Cu);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x22B674u, 0x22B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B67Cu;
label_22b67c:
    // 0x22b67c: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x22b67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x22b680: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x22b680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x22b684: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x22b684u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
label_22b688:
    // 0x22b688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22b688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b68c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22b68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b690: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x22b690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x22b694: 0x3e00008  jr          $ra
    ctx->pc = 0x22B694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B69Cu;
    // 0x22b69c: 0x0  nop
    ctx->pc = 0x22b69cu;
    // NOP
    ctx->pc = 0x22b6a0u;
}
