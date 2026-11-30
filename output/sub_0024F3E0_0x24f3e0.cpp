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

// Function: sub_0024F3E0
// Address: 0x24f3e0 - 0x24f690
void sub_0024F3E0_0x24f3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F3E0_0x24f3e0");
#endif

    switch (ctx->pc) {
        case 0x24f41cu: goto label_24f41c;
        case 0x24f4bcu: goto label_24f4bc;
        case 0x24f554u: goto label_24f554;
        case 0x24f570u: goto label_24f570;
        case 0x24f62cu: goto label_24f62c;
        default: break;
    }

    ctx->pc = 0x24f3e0u;

    // 0x24f3e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x24f3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x24f3e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24f3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x24f3e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24f3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24f3ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24f3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24f3f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24f3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24f3f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24f3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24f3f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24f3fc: 0xa7a40060  sh          $a0, 0x60($sp)
    ctx->pc = 0x24f3fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x24f400: 0xa7a50070  sh          $a1, 0x70($sp)
    ctx->pc = 0x24f400u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 5));
    // 0x24f404: 0xa7a60080  sh          $a2, 0x80($sp)
    ctx->pc = 0x24f404u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 6));
    // 0x24f408: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24f408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f40c: 0x87a40060  lh          $a0, 0x60($sp)
    ctx->pc = 0x24f40cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24f410: 0x87a50070  lh          $a1, 0x70($sp)
    ctx->pc = 0x24f410u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24f414: 0xc091ba8  jal         func_246EA0
    ctx->pc = 0x24F414u;
    SET_GPR_U32(ctx, 31, 0x24F41Cu);
    ctx->pc = 0x246EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246EA0u, 0x24F414u, 0x24F41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F41Cu;
label_24f41c:
    // 0x24f41c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24f41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f420: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24f420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f424: 0x1202008e  beq         $s0, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x24F424u;
    {
        const bool branch_taken_0x24f424 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f424) {
            ctx->pc = 0x24F660u;
            goto label_24f660;
        }
    }
    ctx->pc = 0x24F42Cu;
    // 0x24f42c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f430: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24f430u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24f434: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24f434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f438: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24f438u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24f43c: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x24f43cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24f440: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f444: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f444u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f448: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24f448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f44c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24f450: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x24f450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x24f454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f458: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24f458u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f45c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f460: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f460u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f464: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x24f464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24f468: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24f468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f46c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24f46cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24f470: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f474: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x24f474u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24f478: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x24f478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f47c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24f47cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24f480: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x24f480u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24f484: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f488: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f488u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f48c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24f48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f490: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24f490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24f494: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x24f494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x24f498: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f49c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x24f49cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24f4a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f4a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f4a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f4a8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x24f4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x24f4ac: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x24f4acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f4b0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24f4b0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24f4b4: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x24F4B4u;
    SET_GPR_U32(ctx, 31, 0x24F4BCu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x24F4B4u, 0x24F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F4BCu;
label_24f4bc:
    // 0x24f4bc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24f4bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f4c0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24f4c0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x24f4c4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f4c8: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24f4c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24f4cc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24f4ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f4d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24f4d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24f4d4: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x24f4d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24f4d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f4dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f4dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f4e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24f4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f4e4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24f4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24f4e8: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x24f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x24f4ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f4f0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24f4f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f4f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f4f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f4f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f4fc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x24f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24f500: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24f500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f504: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24f504u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24f508: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f50c: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x24f50cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24f510: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x24f510u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f514: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24f514u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24f518: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x24f518u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24f51c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f520: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f520u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f524: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24f524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f528: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24f528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24f52c: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x24f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x24f530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f534: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x24f534u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24f538: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f53c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f53cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f540: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x24f540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x24f544: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x24f544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f548: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24f548u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24f54c: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24F54Cu;
    SET_GPR_U32(ctx, 31, 0x24F554u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24F54Cu, 0x24F554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F554u;
label_24f554:
    // 0x24f554: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x24f554u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f558: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24f558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f55c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f560: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24f560u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24f564: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x24f564u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24f568: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24F568u;
    SET_GPR_U32(ctx, 31, 0x24F570u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24F568u, 0x24F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F570u;
label_24f570:
    // 0x24f570: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x24f570u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f574: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f578: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24f578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24f57c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24f57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f580: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f584: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24F584u;
    {
        const bool branch_taken_0x24f584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f584) {
            ctx->pc = 0x24F5BCu;
            goto label_24f5bc;
        }
    }
    ctx->pc = 0x24F58Cu;
    // 0x24f58c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f590: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24f590u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24f594: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24f594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f598: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x24f598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f59c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F59Cu;
    {
        const bool branch_taken_0x24f59c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f59c) {
            ctx->pc = 0x24F5BCu;
            goto label_24f5bc;
        }
    }
    ctx->pc = 0x24F5A4u;
    // 0x24f5a4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f5a8: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24f5a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24f5ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24f5acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f5b0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x24f5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24f5b4: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x24F5B4u;
    {
        const bool branch_taken_0x24f5b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24f5b4) {
            ctx->pc = 0x24F660u;
            goto label_24f660;
        }
    }
    ctx->pc = 0x24F5BCu;
label_24f5bc:
    // 0x24f5bc: 0x86020014  lh          $v0, 0x14($s0)
    ctx->pc = 0x24f5bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24f5c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f5c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f5c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f5c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f5c8: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x24F5C8u;
    {
        const bool branch_taken_0x24f5c8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x24f5c8) {
            ctx->pc = 0x24F660u;
            goto label_24f660;
        }
    }
    ctx->pc = 0x24F5D0u;
    // 0x24f5d0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24f5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24f5d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f5d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f5d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F5D8u;
    {
        const bool branch_taken_0x24f5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f5d8) {
            ctx->pc = 0x24F5F4u;
            goto label_24f5f4;
        }
    }
    ctx->pc = 0x24F5E0u;
    // 0x24f5e0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x24f5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24f5e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f5e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f5e8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x24f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x24f5ec: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x24F5ECu;
    {
        const bool branch_taken_0x24f5ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24f5ec) {
            ctx->pc = 0x24F660u;
            goto label_24f660;
        }
    }
    ctx->pc = 0x24F5F4u;
label_24f5f4:
    // 0x24f5f4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x24f5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x24f5f8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x24F5F8u;
    {
        const bool branch_taken_0x24f5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f5f8) {
            ctx->pc = 0x24F660u;
            goto label_24f660;
        }
    }
    ctx->pc = 0x24F600u;
    // 0x24f600: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x24f600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x24f604: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x24f604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24f608: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24F608u;
    {
        const bool branch_taken_0x24f608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f608) {
            ctx->pc = 0x24F660u;
            goto label_24f660;
        }
    }
    ctx->pc = 0x24F610u;
    // 0x24f610: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24f610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f614: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f618: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24f618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24f61c: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x24f61cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24f620: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24f620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f624: 0xc08671c  jal         func_219C70
    ctx->pc = 0x24F624u;
    SET_GPR_U32(ctx, 31, 0x24F62Cu);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x24F624u, 0x24F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F62Cu;
label_24f62c:
    // 0x24f62c: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x24f62cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24f630: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f634: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x24f634u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24f638: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x24f638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x24f63c: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x24f63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x24f640: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f644: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x24f644u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x24f648: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24f648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24f64c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f650: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x24f650u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x24f654: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f658: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x24f658u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f65c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24f65cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_24f660:
    // 0x24f660: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x24f660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f664: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24f664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24f668: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24f668u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f66c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24f66cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f670: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24f670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f674: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24f674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f678: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f67c: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x24f67cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x24f680: 0x3e00008  jr          $ra
    ctx->pc = 0x24F680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F688u;
    // 0x24f688: 0x0  nop
    ctx->pc = 0x24f688u;
    // NOP
    // 0x24f68c: 0x0  nop
    ctx->pc = 0x24f68cu;
    // NOP
    ctx->pc = 0x24f690u;
}
