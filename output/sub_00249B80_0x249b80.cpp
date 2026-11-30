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

// Function: sub_00249B80
// Address: 0x249b80 - 0x24c840
void sub_00249B80_0x249b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249B80_0x249b80");
#endif

    switch (ctx->pc) {
        case 0x249bb8u: goto label_249bb8;
        case 0x249bd8u: goto label_249bd8;
        case 0x249bf4u: goto label_249bf4;
        case 0x249c88u: goto label_249c88;
        case 0x249c94u: goto label_249c94;
        case 0x249cacu: goto label_249cac;
        case 0x249ddcu: goto label_249ddc;
        case 0x249df0u: goto label_249df0;
        case 0x249dfcu: goto label_249dfc;
        case 0x249e74u: goto label_249e74;
        case 0x249ee4u: goto label_249ee4;
        case 0x249f90u: goto label_249f90;
        case 0x24a06cu: goto label_24a06c;
        case 0x24a0b4u: goto label_24a0b4;
        case 0x24a0d4u: goto label_24a0d4;
        case 0x24a138u: goto label_24a138;
        case 0x24a164u: goto label_24a164;
        case 0x24a1b8u: goto label_24a1b8;
        case 0x24a1c4u: goto label_24a1c4;
        case 0x24a1d8u: goto label_24a1d8;
        case 0x24a294u: goto label_24a294;
        case 0x24a328u: goto label_24a328;
        case 0x24a340u: goto label_24a340;
        case 0x24a3bcu: goto label_24a3bc;
        case 0x24a3d4u: goto label_24a3d4;
        case 0x24a438u: goto label_24a438;
        case 0x24a554u: goto label_24a554;
        case 0x24a628u: goto label_24a628;
        case 0x24a654u: goto label_24a654;
        case 0x24a67cu: goto label_24a67c;
        case 0x24a6c4u: goto label_24a6c4;
        case 0x24a6f0u: goto label_24a6f0;
        case 0x24a734u: goto label_24a734;
        case 0x24a740u: goto label_24a740;
        case 0x24a770u: goto label_24a770;
        case 0x24a780u: goto label_24a780;
        case 0x24a7a4u: goto label_24a7a4;
        case 0x24a7fcu: goto label_24a7fc;
        case 0x24a81cu: goto label_24a81c;
        case 0x24a890u: goto label_24a890;
        case 0x24a8e4u: goto label_24a8e4;
        case 0x24a8f0u: goto label_24a8f0;
        case 0x24a914u: goto label_24a914;
        case 0x24a94cu: goto label_24a94c;
        case 0x24a978u: goto label_24a978;
        case 0x24a994u: goto label_24a994;
        case 0x24a9a8u: goto label_24a9a8;
        case 0x24a9d8u: goto label_24a9d8;
        case 0x24a9e4u: goto label_24a9e4;
        case 0x24aa00u: goto label_24aa00;
        case 0x24aa14u: goto label_24aa14;
        case 0x24aa44u: goto label_24aa44;
        case 0x24aa50u: goto label_24aa50;
        case 0x24aa74u: goto label_24aa74;
        case 0x24aa88u: goto label_24aa88;
        case 0x24aabcu: goto label_24aabc;
        case 0x24aac8u: goto label_24aac8;
        case 0x24aae8u: goto label_24aae8;
        case 0x24aaf4u: goto label_24aaf4;
        case 0x24ab64u: goto label_24ab64;
        case 0x24ab70u: goto label_24ab70;
        case 0x24ab80u: goto label_24ab80;
        case 0x24abbcu: goto label_24abbc;
        case 0x24abe8u: goto label_24abe8;
        case 0x24ac00u: goto label_24ac00;
        case 0x24ac18u: goto label_24ac18;
        case 0x24ac38u: goto label_24ac38;
        case 0x24ac78u: goto label_24ac78;
        case 0x24ace4u: goto label_24ace4;
        case 0x24acecu: goto label_24acec;
        case 0x24ad00u: goto label_24ad00;
        case 0x24ad40u: goto label_24ad40;
        case 0x24ad58u: goto label_24ad58;
        case 0x24ad70u: goto label_24ad70;
        case 0x24ad98u: goto label_24ad98;
        case 0x24adf4u: goto label_24adf4;
        case 0x24ae14u: goto label_24ae14;
        case 0x24ae78u: goto label_24ae78;
        case 0x24ae88u: goto label_24ae88;
        case 0x24aeccu: goto label_24aecc;
        case 0x24af44u: goto label_24af44;
        case 0x24af88u: goto label_24af88;
        case 0x24b038u: goto label_24b038;
        case 0x24b090u: goto label_24b090;
        case 0x24b0b0u: goto label_24b0b0;
        case 0x24b0b8u: goto label_24b0b8;
        case 0x24b0d8u: goto label_24b0d8;
        case 0x24b0fcu: goto label_24b0fc;
        case 0x24b124u: goto label_24b124;
        case 0x24b15cu: goto label_24b15c;
        case 0x24b19cu: goto label_24b19c;
        case 0x24b1a4u: goto label_24b1a4;
        case 0x24b1acu: goto label_24b1ac;
        case 0x24b1f4u: goto label_24b1f4;
        case 0x24b2e8u: goto label_24b2e8;
        case 0x24b374u: goto label_24b374;
        case 0x24b3c8u: goto label_24b3c8;
        case 0x24b3e8u: goto label_24b3e8;
        case 0x24b410u: goto label_24b410;
        case 0x24b43cu: goto label_24b43c;
        case 0x24b478u: goto label_24b478;
        case 0x24b4b4u: goto label_24b4b4;
        case 0x24b4dcu: goto label_24b4dc;
        case 0x24b4f0u: goto label_24b4f0;
        case 0x24b538u: goto label_24b538;
        case 0x24b578u: goto label_24b578;
        case 0x24b584u: goto label_24b584;
        case 0x24b5dcu: goto label_24b5dc;
        case 0x24b5fcu: goto label_24b5fc;
        case 0x24b624u: goto label_24b624;
        case 0x24b654u: goto label_24b654;
        case 0x24b6c4u: goto label_24b6c4;
        case 0x24b72cu: goto label_24b72c;
        case 0x24b7b0u: goto label_24b7b0;
        case 0x24b7e0u: goto label_24b7e0;
        case 0x24b864u: goto label_24b864;
        case 0x24b87cu: goto label_24b87c;
        case 0x24b8a8u: goto label_24b8a8;
        case 0x24b904u: goto label_24b904;
        case 0x24b930u: goto label_24b930;
        case 0x24b9d4u: goto label_24b9d4;
        case 0x24ba80u: goto label_24ba80;
        case 0x24ba90u: goto label_24ba90;
        case 0x24bad4u: goto label_24bad4;
        case 0x24bb00u: goto label_24bb00;
        case 0x24bb0cu: goto label_24bb0c;
        case 0x24bb28u: goto label_24bb28;
        case 0x24bb60u: goto label_24bb60;
        case 0x24bc0cu: goto label_24bc0c;
        case 0x24bc74u: goto label_24bc74;
        case 0x24bc84u: goto label_24bc84;
        case 0x24bcc8u: goto label_24bcc8;
        case 0x24bcf4u: goto label_24bcf4;
        case 0x24bd00u: goto label_24bd00;
        case 0x24bd30u: goto label_24bd30;
        case 0x24bd48u: goto label_24bd48;
        case 0x24be08u: goto label_24be08;
        case 0x24be24u: goto label_24be24;
        case 0x24bee8u: goto label_24bee8;
        case 0x24bef4u: goto label_24bef4;
        case 0x24bf34u: goto label_24bf34;
        case 0x24bf54u: goto label_24bf54;
        case 0x24bf6cu: goto label_24bf6c;
        case 0x24bf7cu: goto label_24bf7c;
        case 0x24bf9cu: goto label_24bf9c;
        case 0x24bfacu: goto label_24bfac;
        case 0x24bff8u: goto label_24bff8;
        case 0x24c088u: goto label_24c088;
        case 0x24c118u: goto label_24c118;
        case 0x24c1a8u: goto label_24c1a8;
        case 0x24c284u: goto label_24c284;
        case 0x24c2c0u: goto label_24c2c0;
        case 0x24c2ecu: goto label_24c2ec;
        case 0x24c388u: goto label_24c388;
        case 0x24c3b0u: goto label_24c3b0;
        case 0x24c420u: goto label_24c420;
        case 0x24c448u: goto label_24c448;
        case 0x24c48cu: goto label_24c48c;
        case 0x24c4e4u: goto label_24c4e4;
        case 0x24c558u: goto label_24c558;
        case 0x24c570u: goto label_24c570;
        case 0x24c5b8u: goto label_24c5b8;
        case 0x24c62cu: goto label_24c62c;
        case 0x24c698u: goto label_24c698;
        case 0x24c6acu: goto label_24c6ac;
        case 0x24c6d8u: goto label_24c6d8;
        case 0x24c718u: goto label_24c718;
        case 0x24c730u: goto label_24c730;
        case 0x24c758u: goto label_24c758;
        case 0x24c770u: goto label_24c770;
        case 0x24c7b0u: goto label_24c7b0;
        case 0x24c7c4u: goto label_24c7c4;
        case 0x24c7d8u: goto label_24c7d8;
        default: break;
    }

    ctx->pc = 0x249b80u;

    // 0x249b80: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x249b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x249b84: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x249b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x249b88: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x249b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x249b8c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x249b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x249b90: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x249b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x249b94: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x249b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x249b98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x249b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x249b9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x249b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x249ba0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x249ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x249ba4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x249ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x249ba8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x249ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x249bac: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x249bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x249bb0: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x249BB0u;
    SET_GPR_U32(ctx, 31, 0x249BB8u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x249BB0u, 0x249BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249BB8u;
label_249bb8:
    // 0x249bb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x249bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bbc: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x249bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x249bc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249bc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249bc4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x249bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249bc8: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x249BC8u;
    {
        const bool branch_taken_0x249bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x249bc8) {
            ctx->pc = 0x249BECu;
            goto label_249bec;
        }
    }
    ctx->pc = 0x249BD0u;
    // 0x249bd0: 0xc0869d0  jal         func_21A740
    ctx->pc = 0x249BD0u;
    SET_GPR_U32(ctx, 31, 0x249BD8u);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x249BD0u, 0x249BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249BD8u;
label_249bd8:
    // 0x249bd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x249bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bdc: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x249bdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x249be0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x249be0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x249be4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x249BE4u;
    {
        const bool branch_taken_0x249be4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x249be4) {
            ctx->pc = 0x249BF4u;
            goto label_249bf4;
        }
    }
    ctx->pc = 0x249BECu;
label_249bec:
    // 0x249bec: 0x10000b05  b           . + 4 + (0xB05 << 2)
    ctx->pc = 0x249BECu;
    {
        const bool branch_taken_0x249bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249bec) {
            ctx->pc = 0x24C804u;
            goto label_24c804;
        }
    }
    ctx->pc = 0x249BF4u;
label_249bf4:
    // 0x249bf4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x249bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x249bf8: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x249bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x249bfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x249bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c00: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x249c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x249c04: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x249c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x249c08: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x249c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x249c0c: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x249c0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x249c10: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x249c10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x249c14: 0x10c00afb  beqz        $a2, . + 4 + (0xAFB << 2)
    ctx->pc = 0x249C14u;
    {
        const bool branch_taken_0x249c14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x249c14) {
            ctx->pc = 0x24C804u;
            goto label_24c804;
        }
    }
    ctx->pc = 0x249C1Cu;
    // 0x249c1c: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x249c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249c20: 0x90e30042  lbu         $v1, 0x42($a3)
    ctx->pc = 0x249c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 66)));
    // 0x249c24: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x249c24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x249c28: 0x14a0001a  bnez        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x249C28u;
    {
        const bool branch_taken_0x249c28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x249c28) {
            ctx->pc = 0x249C94u;
            goto label_249c94;
        }
    }
    ctx->pc = 0x249C30u;
    // 0x249c30: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249c30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249c34: 0x90c30058  lbu         $v1, 0x58($a2)
    ctx->pc = 0x249c34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x249c38: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x249c38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x249c3c: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x249c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x249c40: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x249C40u;
    {
        const bool branch_taken_0x249c40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x249c40) {
            ctx->pc = 0x249C78u;
            goto label_249c78;
        }
    }
    ctx->pc = 0x249C48u;
    // 0x249c48: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249c4c: 0x90830058  lbu         $v1, 0x58($a0)
    ctx->pc = 0x249c4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x249c50: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x249c50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x249c54: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x249c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x249c58: 0x10c30007  beq         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x249C58u;
    {
        const bool branch_taken_0x249c58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x249c58) {
            ctx->pc = 0x249C78u;
            goto label_249c78;
        }
    }
    ctx->pc = 0x249C60u;
    // 0x249c60: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x249c60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249c64: 0x90a30058  lbu         $v1, 0x58($a1)
    ctx->pc = 0x249c64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x249c68: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x249c68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x249c6c: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x249c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x249c70: 0x14c50008  bne         $a2, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x249C70u;
    {
        const bool branch_taken_0x249c70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x249c70) {
            ctx->pc = 0x249C94u;
            goto label_249c94;
        }
    }
    ctx->pc = 0x249C78u;
label_249c78:
    // 0x249c78: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x249c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x249c7c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x249c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c80: 0xc091e84  jal         func_247A10
    ctx->pc = 0x249C80u;
    SET_GPR_U32(ctx, 31, 0x249C88u);
    ctx->pc = 0x247A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247A10u, 0x249C80u, 0x249C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249C88u;
label_249c88:
    // 0x249c88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x249c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c8c: 0x10000add  b           . + 4 + (0xADD << 2)
    ctx->pc = 0x249C8Cu;
    {
        const bool branch_taken_0x249c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249c8c) {
            ctx->pc = 0x24C804u;
            goto label_24c804;
        }
    }
    ctx->pc = 0x249C94u;
label_249c94:
    // 0x249c94: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249c94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249c98: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249c9c: 0x84c4000a  lh          $a0, 0xA($a2)
    ctx->pc = 0x249c9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x249ca0: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x249ca0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x249ca4: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x249CA4u;
    SET_GPR_U32(ctx, 31, 0x249CACu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x249CA4u, 0x249CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249CACu;
label_249cac:
    // 0x249cac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x249cacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249cb0: 0xa3a300ee  sb          $v1, 0xEE($sp)
    ctx->pc = 0x249cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 238), (uint8_t)GPR_U32(ctx, 3));
    // 0x249cb4: 0x93a400ee  lbu         $a0, 0xEE($sp)
    ctx->pc = 0x249cb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x249cb8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x249cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x249cbc: 0x30a30080  andi        $v1, $a1, 0x80
    ctx->pc = 0x249cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x249cc0: 0x1060004e  beqz        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x249CC0u;
    {
        const bool branch_taken_0x249cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x249cc0) {
            ctx->pc = 0x249DFCu;
            goto label_249dfc;
        }
    }
    ctx->pc = 0x249CC8u;
    // 0x249cc8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249ccc: 0x90860058  lbu         $a2, 0x58($a0)
    ctx->pc = 0x249cccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x249cd0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x249cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x249cd4: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x249CD4u;
    {
        const bool branch_taken_0x249cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x249cd4) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249CDCu;
    // 0x249cdc: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249ce0: 0x90c50058  lbu         $a1, 0x58($a2)
    ctx->pc = 0x249ce0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x249ce4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x249ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x249ce8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x249ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x249cec: 0x10640037  beq         $v1, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x249CECu;
    {
        const bool branch_taken_0x249cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x249cec) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249CF4u;
    // 0x249cf4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x249cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249cf8: 0x90a30058  lbu         $v1, 0x58($a1)
    ctx->pc = 0x249cf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x249cfc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x249cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x249d00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x249d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249d04: 0x10850031  beq         $a0, $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x249D04u;
    {
        const bool branch_taken_0x249d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x249d04) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249D0Cu;
    // 0x249d0c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249d10: 0x90c30058  lbu         $v1, 0x58($a2)
    ctx->pc = 0x249d10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x249d14: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x249d14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x249d18: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x249d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x249d1c: 0x1086002b  beq         $a0, $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x249D1Cu;
    {
        const bool branch_taken_0x249d1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x249d1c) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249D24u;
    // 0x249d24: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249d28: 0x90640058  lbu         $a0, 0x58($v1)
    ctx->pc = 0x249d28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x249d2c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x249d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x249d30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x249d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249d34: 0x10650025  beq         $v1, $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x249D34u;
    {
        const bool branch_taken_0x249d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x249d34) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249D3Cu;
    // 0x249d3c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249d40: 0x90830058  lbu         $v1, 0x58($a0)
    ctx->pc = 0x249d40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x249d44: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x249d44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x249d48: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x249d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x249d4c: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x249D4Cu;
    {
        const bool branch_taken_0x249d4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x249d4c) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249D54u;
    // 0x249d54: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249d54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249d58: 0x90c50058  lbu         $a1, 0x58($a2)
    ctx->pc = 0x249d58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x249d5c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x249d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x249d60: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x249d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x249d64: 0x10850019  beq         $a0, $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x249D64u;
    {
        const bool branch_taken_0x249d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x249d64) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249D6Cu;
    // 0x249d6c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249d70: 0x90c50058  lbu         $a1, 0x58($a2)
    ctx->pc = 0x249d70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x249d74: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x249d74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x249d78: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x249d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x249d7c: 0x10e50013  beq         $a3, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x249D7Cu;
    {
        const bool branch_taken_0x249d7c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x249d7c) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249D84u;
    // 0x249d84: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249d84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249d88: 0x90c50058  lbu         $a1, 0x58($a2)
    ctx->pc = 0x249d88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x249d8c: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x249d8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x249d90: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x249d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x249d94: 0x1103000d  beq         $t0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x249D94u;
    {
        const bool branch_taken_0x249d94 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x249d94) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249D9Cu;
    // 0x249d9c: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x249d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249da0: 0x90e50058  lbu         $a1, 0x58($a3)
    ctx->pc = 0x249da0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x249da4: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x249da4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x249da8: 0x24110021  addiu       $s1, $zero, 0x21
    ctx->pc = 0x249da8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x249dac: 0x10d10007  beq         $a2, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x249DACu;
    {
        const bool branch_taken_0x249dac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        if (branch_taken_0x249dac) {
            ctx->pc = 0x249DCCu;
            goto label_249dcc;
        }
    }
    ctx->pc = 0x249DB4u;
    // 0x249db4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249db8: 0x90830058  lbu         $v1, 0x58($a0)
    ctx->pc = 0x249db8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x249dbc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x249dbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x249dc0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x249dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x249dc4: 0x1485000d  bne         $a0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x249DC4u;
    {
        const bool branch_taken_0x249dc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x249dc4) {
            ctx->pc = 0x249DFCu;
            goto label_249dfc;
        }
    }
    ctx->pc = 0x249DCCu;
label_249dcc:
    // 0x249dcc: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x249dccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x249dd0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x249dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249dd4: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x249DD4u;
    SET_GPR_U32(ctx, 31, 0x249DDCu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x249DD4u, 0x249DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249DDCu;
label_249ddc:
    // 0x249ddc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x249ddcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249de0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x249de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249de4: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x249de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x249de8: 0xc091ce8  jal         func_2473A0
    ctx->pc = 0x249DE8u;
    SET_GPR_U32(ctx, 31, 0x249DF0u);
    ctx->pc = 0x2473A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2473A0u, 0x249DE8u, 0x249DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249DF0u;
label_249df0:
    // 0x249df0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x249df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249df4: 0x10000a83  b           . + 4 + (0xA83 << 2)
    ctx->pc = 0x249DF4u;
    {
        const bool branch_taken_0x249df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249df4) {
            ctx->pc = 0x24C804u;
            goto label_24c804;
        }
    }
    ctx->pc = 0x249DFCu;
label_249dfc:
    // 0x249dfc: 0x92060011  lbu         $a2, 0x11($s0)
    ctx->pc = 0x249dfcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x249e00: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x249e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x249e04: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x249e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x249e08: 0x10640036  beq         $v1, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x249E08u;
    {
        const bool branch_taken_0x249e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x249e08) {
            ctx->pc = 0x249EE4u;
            goto label_249ee4;
        }
    }
    ctx->pc = 0x249E10u;
    // 0x249e10: 0x92050011  lbu         $a1, 0x11($s0)
    ctx->pc = 0x249e10u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x249e14: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x249e14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x249e18: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x249e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x249e1c: 0x10c50031  beq         $a2, $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x249E1Cu;
    {
        const bool branch_taken_0x249e1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x249e1c) {
            ctx->pc = 0x249EE4u;
            goto label_249ee4;
        }
    }
    ctx->pc = 0x249E24u;
    // 0x249e24: 0x92060011  lbu         $a2, 0x11($s0)
    ctx->pc = 0x249e24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x249e28: 0x30d700ff  andi        $s7, $a2, 0xFF
    ctx->pc = 0x249e28u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x249e2c: 0x172c3c  dsll32      $a1, $s7, 16
    ctx->pc = 0x249e2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 16));
    // 0x249e30: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x249e30u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x249e34: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x249e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x249e38: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x249e38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x249e3c: 0x24a51090  addiu       $a1, $a1, 0x1090
    ctx->pc = 0x249e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4240));
    // 0x249e40: 0xa3f021  addu        $fp, $a1, $v1
    ctx->pc = 0x249e40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x249e44: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249e44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249e48: 0x84c4001e  lh          $a0, 0x1E($a2)
    ctx->pc = 0x249e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x249e4c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x249e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x249e50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249e50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249e54: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x249e54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x249e58: 0x8fc60000  lw          $a2, 0x0($fp)
    ctx->pc = 0x249e58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249e5c: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x249e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x249e60: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x249e60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249e64: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x249e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x249e68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249e68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249e6c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x249e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249e70: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_249e74:
    if (ctx->pc == 0x249E74u) {
        ctx->pc = 0x249E78u;
        goto label_fallthrough_0x249e70;
    }
    ctx->pc = 0x249E70u;
    {
        const bool branch_taken_0x249e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x249e70) {
            ctx->pc = 0x249E80u;
            goto label_249e80;
        }
    }
label_fallthrough_0x249e70:
    ctx->pc = 0x249E78u;
    // 0x249e78: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249e7c: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x249e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
label_249e80:
    // 0x249e80: 0x92060011  lbu         $a2, 0x11($s0)
    ctx->pc = 0x249e80u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x249e84: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x249e84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x249e88: 0x123c3c  dsll32      $a3, $s2, 16
    ctx->pc = 0x249e88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) << (32 + 16));
    // 0x249e8c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x249e8cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x249e90: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x249e90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x249e94: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x249e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x249e98: 0x24631090  addiu       $v1, $v1, 0x1090
    ctx->pc = 0x249e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4240));
    // 0x249e9c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x249e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x249ea0: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249ea4: 0x84c6001e  lh          $a2, 0x1E($a2)
    ctx->pc = 0x249ea4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x249ea8: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x249ea8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x249eac: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x249eacu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x249eb0: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x249eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x249eb4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x249eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x249eb8: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x249eb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x249ebc: 0x86360000  lh          $s6, 0x0($s1)
    ctx->pc = 0x249ebcu;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x249ec0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249ec4: 0x84640022  lh          $a0, 0x22($v1)
    ctx->pc = 0x249ec4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x249ec8: 0x969821  addu        $s3, $a0, $s6
    ctx->pc = 0x249ec8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x249ecc: 0x3266ffff  andi        $a2, $s3, 0xFFFF
    ctx->pc = 0x249eccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x249ed0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x249ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x249ed4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x249ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x249ed8: 0xa466000a  sh          $a2, 0xA($v1)
    ctx->pc = 0x249ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x249edc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x249EDCu;
    {
        const bool branch_taken_0x249edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249edc) {
            ctx->pc = 0x24A020u;
            goto label_24a020;
        }
    }
    ctx->pc = 0x249EE4u;
label_249ee4:
    // 0x249ee4: 0x92060011  lbu         $a2, 0x11($s0)
    ctx->pc = 0x249ee4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x249ee8: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x249ee8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x249eec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x249eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x249ef0: 0x1663004b  bne         $s3, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x249EF0u;
    {
        const bool branch_taken_0x249ef0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x249ef0) {
            ctx->pc = 0x24A020u;
            goto label_24a020;
        }
    }
    ctx->pc = 0x249EF8u;
    // 0x249ef8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x249ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249efc: 0x90e80058  lbu         $t0, 0x58($a3)
    ctx->pc = 0x249efcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x249f00: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x249f00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x249f04: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x249f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x249f08: 0x14830021  bne         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x249F08u;
    {
        const bool branch_taken_0x249f08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x249f08) {
            ctx->pc = 0x249F90u;
            goto label_249f90;
        }
    }
    ctx->pc = 0x249F10u;
    // 0x249f10: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249f10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249f14: 0x84c3001e  lh          $v1, 0x1E($a2)
    ctx->pc = 0x249f14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x249f18: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x249f18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x249f1c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x249f1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249f20: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x249f20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x249f24: 0x27888e00  addiu       $t0, $gp, -0x7200
    ctx->pc = 0x249f24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938112));
    // 0x249f28: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x249f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x249f2c: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x249f2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249f30: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x249f30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x249f34: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x249f34u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249f38: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x249f38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249f3c: 0x14920003  bne         $a0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x249F3Cu;
    {
        const bool branch_taken_0x249f3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        if (branch_taken_0x249f3c) {
            ctx->pc = 0x249F4Cu;
            goto label_249f4c;
        }
    }
    ctx->pc = 0x249F44u;
    // 0x249f44: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249f48: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x249f48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
label_249f4c:
    // 0x249f4c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x249f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249f50: 0x84a3001e  lh          $v1, 0x1E($a1)
    ctx->pc = 0x249f50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x249f54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x249f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x249f58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249f58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249f5c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x249f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x249f60: 0x27838e00  addiu       $v1, $gp, -0x7200
    ctx->pc = 0x249f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938112));
    // 0x249f64: 0x649821  addu        $s3, $v1, $a0
    ctx->pc = 0x249f64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x249f68: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x249f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x249f6c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249f70: 0x84660022  lh          $a2, 0x22($v1)
    ctx->pc = 0x249f70u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x249f74: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x249f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x249f78: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x249f78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x249f7c: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x249f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x249f80: 0x8c720008  lw          $s2, 0x8($v1)
    ctx->pc = 0x249f80u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x249f84: 0xa645000a  sh          $a1, 0xA($s2)
    ctx->pc = 0x249f84u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x249f88: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x249F88u;
    {
        const bool branch_taken_0x249f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249f88) {
            ctx->pc = 0x24A020u;
            goto label_24a020;
        }
    }
    ctx->pc = 0x249F90u;
label_249f90:
    // 0x249f90: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249f94: 0x90830058  lbu         $v1, 0x58($a0)
    ctx->pc = 0x249f94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x249f98: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x249f98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x249f9c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x249f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x249fa0: 0x1485001f  bne         $a0, $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x249FA0u;
    {
        const bool branch_taken_0x249fa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x249fa0) {
            ctx->pc = 0x24A020u;
            goto label_24a020;
        }
    }
    ctx->pc = 0x249FA8u;
    // 0x249fa8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249fac: 0x8485001e  lh          $a1, 0x1E($a0)
    ctx->pc = 0x249facu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x249fb0: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x249fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x249fb4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x249fb4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249fb8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x249fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x249fbc: 0x27858e20  addiu       $a1, $gp, -0x71E0
    ctx->pc = 0x249fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938144));
    // 0x249fc0: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x249fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x249fc4: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x249fc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x249fc8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x249fc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x249fcc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x249fccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249fd0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x249fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249fd4: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x249FD4u;
    {
        const bool branch_taken_0x249fd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x249fd4) {
            ctx->pc = 0x249FE4u;
            goto label_249fe4;
        }
    }
    ctx->pc = 0x249FDCu;
    // 0x249fdc: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249fe0: 0xa4c0001e  sh          $zero, 0x1E($a2)
    ctx->pc = 0x249fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 0));
label_249fe4:
    // 0x249fe4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249fe8: 0x8464001e  lh          $a0, 0x1E($v1)
    ctx->pc = 0x249fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x249fec: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x249fecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x249ff0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x249ff0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x249ff4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x249ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x249ff8: 0x27838e20  addiu       $v1, $gp, -0x71E0
    ctx->pc = 0x249ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938144));
    // 0x249ffc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x249ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24a000: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x24a000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24a004: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a008: 0x84a30022  lh          $v1, 0x22($a1)
    ctx->pc = 0x24a008u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x24a00c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24a00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24a010: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x24a010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24a014: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x24a014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a018: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x24a018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24a01c: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x24a01cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
label_24a020:
    // 0x24a020: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a024: 0x90c30058  lbu         $v1, 0x58($a2)
    ctx->pc = 0x24a024u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x24a028: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24a028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24a02c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a030: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24A030u;
    {
        const bool branch_taken_0x24a030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a030) {
            ctx->pc = 0x24A050u;
            goto label_24a050;
        }
    }
    ctx->pc = 0x24A038u;
    // 0x24a038: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a03c: 0x90850058  lbu         $a1, 0x58($a0)
    ctx->pc = 0x24a03cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x24a040: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x24a040u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x24a044: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x24a044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24a048: 0x14c3001a  bne         $a2, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x24A048u;
    {
        const bool branch_taken_0x24a048 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x24a048) {
            ctx->pc = 0x24A0B4u;
            goto label_24a0b4;
        }
    }
    ctx->pc = 0x24A050u;
label_24a050:
    // 0x24a050: 0x86040014  lh          $a0, 0x14($s0)
    ctx->pc = 0x24a050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24a054: 0x4bc3c  dsll32      $s7, $a0, 16
    ctx->pc = 0x24a054u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24a058: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x24a058u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x24a05c: 0x1ae0000b  blez        $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x24A05Cu;
    {
        const bool branch_taken_0x24a05c = (GPR_S64(ctx, 23) <= 0);
        if (branch_taken_0x24a05c) {
            ctx->pc = 0x24A08Cu;
            goto label_24a08c;
        }
    }
    ctx->pc = 0x24A064u;
    // 0x24a064: 0xc0869d0  jal         func_21A740
    ctx->pc = 0x24A064u;
    SET_GPR_U32(ctx, 31, 0x24A06Cu);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x24A064u, 0x24A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A06Cu;
label_24a06c:
    // 0x24a06c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x24a06cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a070: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x24a070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x24a074: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24a074u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24a078: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24A078u;
    {
        const bool branch_taken_0x24a078 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a078) {
            ctx->pc = 0x24A08Cu;
            goto label_24a08c;
        }
    }
    ctx->pc = 0x24A080u;
    // 0x24a080: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x24a080u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24a084: 0x247effff  addiu       $fp, $v1, -0x1
    ctx->pc = 0x24a084u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x24a088: 0xa61e0014  sh          $fp, 0x14($s0)
    ctx->pc = 0x24a088u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 30));
label_24a08c:
    // 0x24a08c: 0x86040014  lh          $a0, 0x14($s0)
    ctx->pc = 0x24a08cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24a090: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24a090u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24a094: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24a094u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24a098: 0x14a0002f  bnez        $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x24A098u;
    {
        const bool branch_taken_0x24a098 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a098) {
            ctx->pc = 0x24A158u;
            goto label_24a158;
        }
    }
    ctx->pc = 0x24A0A0u;
    // 0x24a0a0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x24a0a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24a0a4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24a0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a0a8: 0xa0460058  sb          $a2, 0x58($v0)
    ctx->pc = 0x24a0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x24a0ac: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x24A0ACu;
    {
        const bool branch_taken_0x24a0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a0ac) {
            ctx->pc = 0x24A158u;
            goto label_24a158;
        }
    }
    ctx->pc = 0x24A0B4u;
label_24a0b4:
    // 0x24a0b4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a0b8: 0x90a20058  lbu         $v0, 0x58($a1)
    ctx->pc = 0x24a0b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x24a0bc: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x24a0bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24a0c0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24a0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a0c4: 0x14e60024  bne         $a3, $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x24A0C4u;
    {
        const bool branch_taken_0x24a0c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x24a0c4) {
            ctx->pc = 0x24A158u;
            goto label_24a158;
        }
    }
    ctx->pc = 0x24A0CCu;
    // 0x24a0cc: 0xc0869d0  jal         func_21A740
    ctx->pc = 0x24A0CCu;
    SET_GPR_U32(ctx, 31, 0x24A0D4u);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x24A0CCu, 0x24A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0D4u;
label_24a0d4:
    // 0x24a0d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24a0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0d8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24a0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24a0dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24a0dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24a0e0: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x24A0E0u;
    {
        const bool branch_taken_0x24a0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a0e0) {
            ctx->pc = 0x24A158u;
            goto label_24a158;
        }
    }
    ctx->pc = 0x24A0E8u;
    // 0x24a0e8: 0x92050011  lbu         $a1, 0x11($s0)
    ctx->pc = 0x24a0e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24a0ec: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x24a0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x24a0f0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x24a0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24a0f4: 0x10640018  beq         $v1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x24A0F4u;
    {
        const bool branch_taken_0x24a0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x24a0f4) {
            ctx->pc = 0x24A158u;
            goto label_24a158;
        }
    }
    ctx->pc = 0x24A0FCu;
    // 0x24a0fc: 0x92030011  lbu         $v1, 0x11($s0)
    ctx->pc = 0x24a0fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24a100: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24a100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24a104: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x24a104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24a108: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x24A108u;
    {
        const bool branch_taken_0x24a108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a108) {
            ctx->pc = 0x24A158u;
            goto label_24a158;
        }
    }
    ctx->pc = 0x24A110u;
    // 0x24a110: 0x86040014  lh          $a0, 0x14($s0)
    ctx->pc = 0x24a110u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24a114: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x24a114u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24a118: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x24a118u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x24a11c: 0x18e00006  blez        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x24A11Cu;
    {
        const bool branch_taken_0x24a11c = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x24a11c) {
            ctx->pc = 0x24A138u;
            goto label_24a138;
        }
    }
    ctx->pc = 0x24A124u;
    // 0x24a124: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x24a124u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24a128: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x24a128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x24a12c: 0xa6050014  sh          $a1, 0x14($s0)
    ctx->pc = 0x24a12cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 5));
    // 0x24a130: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x24A130u;
    {
        const bool branch_taken_0x24a130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a130) {
            ctx->pc = 0x24A158u;
            goto label_24a158;
        }
    }
    ctx->pc = 0x24A138u;
label_24a138:
    // 0x24a138: 0x86060014  lh          $a2, 0x14($s0)
    ctx->pc = 0x24a138u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24a13c: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x24a13cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24a140: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24a140u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24a144: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24A144u;
    {
        const bool branch_taken_0x24a144 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a144) {
            ctx->pc = 0x24A158u;
            goto label_24a158;
        }
    }
    ctx->pc = 0x24A14Cu;
    // 0x24a14c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x24a14cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24a150: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24a150u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a154: 0xa0e60058  sb          $a2, 0x58($a3)
    ctx->pc = 0x24a154u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 88), (uint8_t)GPR_U32(ctx, 6));
label_24a158:
    // 0x24a158: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a15c: 0xc086c90  jal         func_21B240
    ctx->pc = 0x24A15Cu;
    SET_GPR_U32(ctx, 31, 0x24A164u);
    ctx->pc = 0x21B240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B240u, 0x24A15Cu, 0x24A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A164u;
label_24a164:
    // 0x24a164: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24a164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a168: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a16c: 0x8cc40030  lw          $a0, 0x30($a2)
    ctx->pc = 0x24a16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x24a170: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a174: 0xac640038  sw          $a0, 0x38($v1)
    ctx->pc = 0x24a174u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 4));
    // 0x24a178: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a17c: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x24a17cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x24a180: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a184: 0xac65003c  sw          $a1, 0x3C($v1)
    ctx->pc = 0x24a184u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 5));
    // 0x24a188: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a18c: 0x84830032  lh          $v1, 0x32($a0)
    ctx->pc = 0x24a18cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x24a190: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a194: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x24a194u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a198: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a19c: 0x84a60036  lh          $a2, 0x36($a1)
    ctx->pc = 0x24a19cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 54)));
    // 0x24a1a0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a1a4: 0xa4660004  sh          $a2, 0x4($v1)
    ctx->pc = 0x24a1a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x24a1a8: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x24a1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x24a1ac: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a1acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a1b0: 0xc086560  jal         func_219580
    ctx->pc = 0x24A1B0u;
    SET_GPR_U32(ctx, 31, 0x24A1B8u);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x24A1B0u, 0x24A1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A1B8u;
label_24a1b8:
    // 0x24a1b8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a1bc: 0xc0864c0  jal         func_219300
    ctx->pc = 0x24A1BCu;
    SET_GPR_U32(ctx, 31, 0x24A1C4u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x24A1BCu, 0x24A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A1C4u;
label_24a1c4:
    // 0x24a1c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24a1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1c8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a1cc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24a1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1d0: 0xc08658c  jal         func_219630
    ctx->pc = 0x24A1D0u;
    SET_GPR_U32(ctx, 31, 0x24A1D8u);
    ctx->pc = 0x219630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219630u, 0x24A1D0u, 0x24A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A1D8u;
label_24a1d8:
    // 0x24a1d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24a1d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1dc: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x24a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x24a1e0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x24a1e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24a1e4: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24a1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a1e8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x24a1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x24a1ec: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x24a1ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x24a1f0: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a1f4: 0x8ca30070  lw          $v1, 0x70($a1)
    ctx->pc = 0x24a1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x24a1f8: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x24A1F8u;
    {
        const bool branch_taken_0x24a1f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a1f8) {
            ctx->pc = 0x24A298u;
            goto label_24a298;
        }
    }
    ctx->pc = 0x24A200u;
    // 0x24a200: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a204: 0x8c830070  lw          $v1, 0x70($a0)
    ctx->pc = 0x24a204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x24a208: 0x90660048  lbu         $a2, 0x48($v1)
    ctx->pc = 0x24a208u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x24a20c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x24a20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x24a210: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x24A210u;
    {
        const bool branch_taken_0x24a210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a210) {
            ctx->pc = 0x24A298u;
            goto label_24a298;
        }
    }
    ctx->pc = 0x24A218u;
    // 0x24a218: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a21c: 0x84a30002  lh          $v1, 0x2($a1)
    ctx->pc = 0x24a21cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x24a220: 0x878693fc  lh          $a2, -0x6C04($gp)
    ctx->pc = 0x24a220u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x24a224: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x24a224u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x24a228: 0x24a3ff68  addiu       $v1, $a1, -0x98
    ctx->pc = 0x24a228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967144));
    // 0x24a22c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a230: 0x8ca60070  lw          $a2, 0x70($a1)
    ctx->pc = 0x24a230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x24a234: 0xa4c3000c  sh          $v1, 0xC($a2)
    ctx->pc = 0x24a234u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a238: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24a238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24a23c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24a23cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24a240: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a244: 0x8c850070  lw          $a1, 0x70($a0)
    ctx->pc = 0x24a244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x24a248: 0xa4a30004  sh          $v1, 0x4($a1)
    ctx->pc = 0x24a248u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a24c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a250: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x24a250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24a254: 0x878593f8  lh          $a1, -0x6C08($gp)
    ctx->pc = 0x24a254u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x24a258: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x24a258u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24a25c: 0x2464ff96  addiu       $a0, $v1, -0x6A
    ctx->pc = 0x24a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967190));
    // 0x24a260: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a264: 0x8cc30070  lw          $v1, 0x70($a2)
    ctx->pc = 0x24a264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x24a268: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x24a268u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x24a26c: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x24a26cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24a270: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24a270u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24a274: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a278: 0x8ca30070  lw          $v1, 0x70($a1)
    ctx->pc = 0x24a278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x24a27c: 0xa4660006  sh          $a2, 0x6($v1)
    ctx->pc = 0x24a27cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x24a280: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a284: 0x8c850070  lw          $a1, 0x70($a0)
    ctx->pc = 0x24a284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x24a288: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24a288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a28c: 0xc082584  jal         func_209610
    ctx->pc = 0x24A28Cu;
    SET_GPR_U32(ctx, 31, 0x24A294u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x24A28Cu, 0x24A294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A294u;
label_24a294:
    // 0x24a294: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24a294u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24a298:
    // 0x24a298: 0x92040011  lbu         $a0, 0x11($s0)
    ctx->pc = 0x24a298u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24a29c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x24a29cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24a2a0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x24a2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24a2a4: 0x14a6004b  bne         $a1, $a2, . + 4 + (0x4B << 2)
    ctx->pc = 0x24A2A4u;
    {
        const bool branch_taken_0x24a2a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x24a2a4) {
            ctx->pc = 0x24A3D4u;
            goto label_24a3d4;
        }
    }
    ctx->pc = 0x24A2ACu;
    // 0x24a2ac: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a2b0: 0x90640058  lbu         $a0, 0x58($v1)
    ctx->pc = 0x24a2b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x24a2b4: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x24a2b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24a2b8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x24a2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24a2bc: 0x14c30020  bne         $a2, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x24A2BCu;
    {
        const bool branch_taken_0x24a2bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x24a2bc) {
            ctx->pc = 0x24A340u;
            goto label_24a340;
        }
    }
    ctx->pc = 0x24A2C4u;
    // 0x24a2c4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a2c8: 0x8483001e  lh          $v1, 0x1E($a0)
    ctx->pc = 0x24a2c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24a2cc: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24a2ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24a2d0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24a2d0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24a2d4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x24a2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x24a2d8: 0x27838e10  addiu       $v1, $gp, -0x71F0
    ctx->pc = 0x24a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938128));
    // 0x24a2dc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24a2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24a2e0: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x24a2e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24a2e4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x24a2e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24a2e8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24a2e8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24a2ec: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24a2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a2f0: 0x84a4002e  lh          $a0, 0x2E($a1)
    ctx->pc = 0x24a2f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x24a2f4: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24a2f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24a2f8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24a2f8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24a2fc: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x24a2fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x24a300: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x24A300u;
    {
        const bool branch_taken_0x24a300 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a300) {
            ctx->pc = 0x24A328u;
            goto label_24a328;
        }
    }
    ctx->pc = 0x24A308u;
    // 0x24a308: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a30c: 0x84c5001e  lh          $a1, 0x1E($a2)
    ctx->pc = 0x24a30cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x24a310: 0x24a70001  addiu       $a3, $a1, 0x1
    ctx->pc = 0x24a310u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24a314: 0xa4c7001e  sh          $a3, 0x1E($a2)
    ctx->pc = 0x24a314u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 7));
    // 0x24a318: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24a318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a31c: 0xa4a0002e  sh          $zero, 0x2E($a1)
    ctx->pc = 0x24a31cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a320: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x24A320u;
    {
        const bool branch_taken_0x24a320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a320) {
            ctx->pc = 0x24A448u;
            goto label_24a448;
        }
    }
    ctx->pc = 0x24A328u;
label_24a328:
    // 0x24a328: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24a328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a32c: 0x84c5002e  lh          $a1, 0x2E($a2)
    ctx->pc = 0x24a32cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 46)));
    // 0x24a330: 0x24a80001  addiu       $t0, $a1, 0x1
    ctx->pc = 0x24a330u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24a334: 0xa4c8002e  sh          $t0, 0x2E($a2)
    ctx->pc = 0x24a334u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 46), (uint16_t)GPR_U32(ctx, 8));
    // 0x24a338: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x24A338u;
    {
        const bool branch_taken_0x24a338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a338) {
            ctx->pc = 0x24A448u;
            goto label_24a448;
        }
    }
    ctx->pc = 0x24A340u;
label_24a340:
    // 0x24a340: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a344: 0x90670058  lbu         $a3, 0x58($v1)
    ctx->pc = 0x24a344u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x24a348: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x24a348u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x24a34c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x24a34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24a350: 0x14a6003d  bne         $a1, $a2, . + 4 + (0x3D << 2)
    ctx->pc = 0x24A350u;
    {
        const bool branch_taken_0x24a350 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x24a350) {
            ctx->pc = 0x24A448u;
            goto label_24a448;
        }
    }
    ctx->pc = 0x24A358u;
    // 0x24a358: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x24a358u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a35c: 0x8624001e  lh          $a0, 0x1E($s1)
    ctx->pc = 0x24a35cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x24a360: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24a360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24a364: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24a364u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24a368: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x24a368u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24a36c: 0x27858e30  addiu       $a1, $gp, -0x71D0
    ctx->pc = 0x24a36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938160));
    // 0x24a370: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x24a370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24a374: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x24a374u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24a378: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24a378u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24a37c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24a37cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24a380: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24a380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a384: 0x8486002e  lh          $a2, 0x2E($a0)
    ctx->pc = 0x24a384u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x24a388: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x24a388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24a38c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24a38cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24a390: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x24a390u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x24a394: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x24A394u;
    {
        const bool branch_taken_0x24a394 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a394) {
            ctx->pc = 0x24A3BCu;
            goto label_24a3bc;
        }
    }
    ctx->pc = 0x24A39Cu;
    // 0x24a39c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a3a0: 0x8485001e  lh          $a1, 0x1E($a0)
    ctx->pc = 0x24a3a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24a3a4: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x24a3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24a3a8: 0xa486001e  sh          $a2, 0x1E($a0)
    ctx->pc = 0x24a3a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 6));
    // 0x24a3ac: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24a3acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a3b0: 0xa4a0002e  sh          $zero, 0x2E($a1)
    ctx->pc = 0x24a3b0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a3b4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x24A3B4u;
    {
        const bool branch_taken_0x24a3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a3b4) {
            ctx->pc = 0x24A448u;
            goto label_24a448;
        }
    }
    ctx->pc = 0x24A3BCu;
label_24a3bc:
    // 0x24a3bc: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24a3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a3c0: 0x84d7002e  lh          $s7, 0x2E($a2)
    ctx->pc = 0x24a3c0u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 46)));
    // 0x24a3c4: 0x26e50001  addiu       $a1, $s7, 0x1
    ctx->pc = 0x24a3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x24a3c8: 0xa4c5002e  sh          $a1, 0x2E($a2)
    ctx->pc = 0x24a3c8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 46), (uint16_t)GPR_U32(ctx, 5));
    // 0x24a3cc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x24A3CCu;
    {
        const bool branch_taken_0x24a3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a3cc) {
            ctx->pc = 0x24A448u;
            goto label_24a448;
        }
    }
    ctx->pc = 0x24A3D4u;
label_24a3d4:
    // 0x24a3d4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24a3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a3d8: 0x8465002c  lh          $a1, 0x2C($v1)
    ctx->pc = 0x24a3d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24a3dc: 0x5f43c  dsll32      $fp, $a1, 16
    ctx->pc = 0x24a3dcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24a3e0: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x24a3e0u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x24a3e4: 0x13c00018  beqz        $fp, . + 4 + (0x18 << 2)
    ctx->pc = 0x24A3E4u;
    {
        const bool branch_taken_0x24a3e4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a3e4) {
            ctx->pc = 0x24A448u;
            goto label_24a448;
        }
    }
    ctx->pc = 0x24A3ECu;
    // 0x24a3ec: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24a3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a3f0: 0x84c4002c  lh          $a0, 0x2C($a2)
    ctx->pc = 0x24a3f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x24a3f4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24a3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24a3f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24a3f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24a3fc: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24a3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a400: 0x84a6002e  lh          $a2, 0x2E($a1)
    ctx->pc = 0x24a400u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x24a404: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x24a404u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24a408: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x24a408u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x24a40c: 0xe3082a  slt         $at, $a3, $v1
    ctx->pc = 0x24a40cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24a410: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x24A410u;
    {
        const bool branch_taken_0x24a410 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a410) {
            ctx->pc = 0x24A438u;
            goto label_24a438;
        }
    }
    ctx->pc = 0x24A418u;
    // 0x24a418: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a41c: 0x8483001e  lh          $v1, 0x1E($a0)
    ctx->pc = 0x24a41cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24a420: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x24a420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a424: 0xa485001e  sh          $a1, 0x1E($a0)
    ctx->pc = 0x24a424u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 5));
    // 0x24a428: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24a428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a42c: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x24a42cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a430: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24A430u;
    {
        const bool branch_taken_0x24a430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a430) {
            ctx->pc = 0x24A448u;
            goto label_24a448;
        }
    }
    ctx->pc = 0x24A438u;
label_24a438:
    // 0x24a438: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24a438u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a43c: 0x84d2002e  lh          $s2, 0x2E($a2)
    ctx->pc = 0x24a43cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 46)));
    // 0x24a440: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x24a440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24a444: 0xa4c7002e  sh          $a3, 0x2E($a2)
    ctx->pc = 0x24a444u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 46), (uint16_t)GPR_U32(ctx, 7));
label_24a448:
    // 0x24a448: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a44c: 0x90a30058  lbu         $v1, 0x58($a1)
    ctx->pc = 0x24a44cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x24a450: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x24a450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24a454: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x24a454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24a458: 0x10a608b5  beq         $a1, $a2, . + 4 + (0x8B5 << 2)
    ctx->pc = 0x24A458u;
    {
        const bool branch_taken_0x24a458 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x24a458) {
            ctx->pc = 0x24C730u;
            goto label_24c730;
        }
    }
    ctx->pc = 0x24A460u;
    // 0x24a460: 0x240600fe  addiu       $a2, $zero, 0xFE
    ctx->pc = 0x24a460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x24a464: 0x10a60891  beq         $a1, $a2, . + 4 + (0x891 << 2)
    ctx->pc = 0x24A464u;
    {
        const bool branch_taken_0x24a464 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x24a464) {
            ctx->pc = 0x24C6ACu;
            goto label_24c6ac;
        }
    }
    ctx->pc = 0x24A46Cu;
    // 0x24a46c: 0x24070044  addiu       $a3, $zero, 0x44
    ctx->pc = 0x24a46cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x24a470: 0x10a708da  beq         $a1, $a3, . + 4 + (0x8DA << 2)
    ctx->pc = 0x24A470u;
    {
        const bool branch_taken_0x24a470 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x24a470) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24A478u;
    // 0x24a478: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x24a478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x24a47c: 0x10a408d7  beq         $a1, $a0, . + 4 + (0x8D7 << 2)
    ctx->pc = 0x24A47Cu;
    {
        const bool branch_taken_0x24a47c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x24a47c) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24A484u;
    // 0x24a484: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x24a484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x24a488: 0x10a30839  beq         $a1, $v1, . + 4 + (0x839 << 2)
    ctx->pc = 0x24A488u;
    {
        const bool branch_taken_0x24a488 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a488) {
            ctx->pc = 0x24C570u;
            goto label_24c570;
        }
    }
    ctx->pc = 0x24A490u;
    // 0x24a490: 0x24110041  addiu       $s1, $zero, 0x41
    ctx->pc = 0x24a490u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x24a494: 0x10b10795  beq         $a1, $s1, . + 4 + (0x795 << 2)
    ctx->pc = 0x24A494u;
    {
        const bool branch_taken_0x24a494 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        if (branch_taken_0x24a494) {
            ctx->pc = 0x24C2ECu;
            goto label_24c2ec;
        }
    }
    ctx->pc = 0x24A49Cu;
    // 0x24a49c: 0x24160040  addiu       $s6, $zero, 0x40
    ctx->pc = 0x24a49cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x24a4a0: 0x10b60787  beq         $a1, $s6, . + 4 + (0x787 << 2)
    ctx->pc = 0x24A4A0u;
    {
        const bool branch_taken_0x24a4a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 22));
        if (branch_taken_0x24a4a0) {
            ctx->pc = 0x24C2C0u;
            goto label_24c2c0;
        }
    }
    ctx->pc = 0x24A4A8u;
    // 0x24a4a8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24a4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a4ac: 0x10a304ed  beq         $a1, $v1, . + 4 + (0x4ED << 2)
    ctx->pc = 0x24A4ACu;
    {
        const bool branch_taken_0x24a4ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a4ac) {
            ctx->pc = 0x24B864u;
            goto label_24b864;
        }
    }
    ctx->pc = 0x24A4B4u;
    // 0x24a4b4: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x24a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x24a4b8: 0x10a402df  beq         $a1, $a0, . + 4 + (0x2DF << 2)
    ctx->pc = 0x24A4B8u;
    {
        const bool branch_taken_0x24a4b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x24a4b8) {
            ctx->pc = 0x24B038u;
            goto label_24b038;
        }
    }
    ctx->pc = 0x24A4C0u;
    // 0x24a4c0: 0x24130021  addiu       $s3, $zero, 0x21
    ctx->pc = 0x24a4c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x24a4c4: 0x10b30281  beq         $a1, $s3, . + 4 + (0x281 << 2)
    ctx->pc = 0x24A4C4u;
    {
        const bool branch_taken_0x24a4c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        if (branch_taken_0x24a4c4) {
            ctx->pc = 0x24AECCu;
            goto label_24aecc;
        }
    }
    ctx->pc = 0x24A4CCu;
    // 0x24a4cc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x24a4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x24a4d0: 0x10a60227  beq         $a1, $a2, . + 4 + (0x227 << 2)
    ctx->pc = 0x24A4D0u;
    {
        const bool branch_taken_0x24a4d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x24a4d0) {
            ctx->pc = 0x24AD70u;
            goto label_24ad70;
        }
    }
    ctx->pc = 0x24A4D8u;
    // 0x24a4d8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x24a4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a4dc: 0x10a401e6  beq         $a1, $a0, . + 4 + (0x1E6 << 2)
    ctx->pc = 0x24A4DCu;
    {
        const bool branch_taken_0x24a4dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x24a4dc) {
            ctx->pc = 0x24AC78u;
            goto label_24ac78;
        }
    }
    ctx->pc = 0x24A4E4u;
    // 0x24a4e4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x24a4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x24a4e8: 0x10a301c5  beq         $a1, $v1, . + 4 + (0x1C5 << 2)
    ctx->pc = 0x24A4E8u;
    {
        const bool branch_taken_0x24a4e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a4e8) {
            ctx->pc = 0x24AC00u;
            goto label_24ac00;
        }
    }
    ctx->pc = 0x24A4F0u;
    // 0x24a4f0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x24a4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24a4f4: 0x10a6017f  beq         $a1, $a2, . + 4 + (0x17F << 2)
    ctx->pc = 0x24A4F4u;
    {
        const bool branch_taken_0x24a4f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x24a4f4) {
            ctx->pc = 0x24AAF4u;
            goto label_24aaf4;
        }
    }
    ctx->pc = 0x24A4FCu;
    // 0x24a4fc: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x24a4fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24a500: 0x10b30171  beq         $a1, $s3, . + 4 + (0x171 << 2)
    ctx->pc = 0x24A500u;
    {
        const bool branch_taken_0x24a500 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        if (branch_taken_0x24a500) {
            ctx->pc = 0x24AAC8u;
            goto label_24aac8;
        }
    }
    ctx->pc = 0x24A508u;
    // 0x24a508: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x24a508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24a50c: 0x10a30150  beq         $a1, $v1, . + 4 + (0x150 << 2)
    ctx->pc = 0x24A50Cu;
    {
        const bool branch_taken_0x24a50c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a50c) {
            ctx->pc = 0x24AA50u;
            goto label_24aa50;
        }
    }
    ctx->pc = 0x24A514u;
    // 0x24a514: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24a514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a518: 0x10a70132  beq         $a1, $a3, . + 4 + (0x132 << 2)
    ctx->pc = 0x24A518u;
    {
        const bool branch_taken_0x24a518 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x24a518) {
            ctx->pc = 0x24A9E4u;
            goto label_24a9e4;
        }
    }
    ctx->pc = 0x24A520u;
    // 0x24a520: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x24a520u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24a524: 0x10a80114  beq         $a1, $t0, . + 4 + (0x114 << 2)
    ctx->pc = 0x24A524u;
    {
        const bool branch_taken_0x24a524 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x24a524) {
            ctx->pc = 0x24A978u;
            goto label_24a978;
        }
    }
    ctx->pc = 0x24A52Cu;
    // 0x24a52c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24a52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24a530: 0x10a4008f  beq         $a1, $a0, . + 4 + (0x8F << 2)
    ctx->pc = 0x24A530u;
    {
        const bool branch_taken_0x24a530 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x24a530) {
            ctx->pc = 0x24A770u;
            goto label_24a770;
        }
    }
    ctx->pc = 0x24A538u;
    // 0x24a538: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x24a538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24a53c: 0x10a30080  beq         $a1, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x24A53Cu;
    {
        const bool branch_taken_0x24a53c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a53c) {
            ctx->pc = 0x24A740u;
            goto label_24a740;
        }
    }
    ctx->pc = 0x24A544u;
    // 0x24a544: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A544u;
    {
        const bool branch_taken_0x24a544 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a544) {
            ctx->pc = 0x24A554u;
            goto label_24a554;
        }
    }
    ctx->pc = 0x24A54Cu;
    // 0x24a54c: 0x100008a3  b           . + 4 + (0x8A3 << 2)
    ctx->pc = 0x24A54Cu;
    {
        const bool branch_taken_0x24a54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a54c) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24A554u;
label_24a554:
    // 0x24a554: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a558: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x24a558u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
    // 0x24a55c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a560: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x24a560u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x24a564: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a568: 0x8486000a  lh          $a2, 0xA($a0)
    ctx->pc = 0x24a568u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24a56c: 0x64100  sll         $t0, $a2, 4
    ctx->pc = 0x24a56cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x24a570: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a574: 0xa4680006  sh          $t0, 0x6($v1)
    ctx->pc = 0x24a574u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 8));
    // 0x24a578: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x24a578u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x24a57c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24a57cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24a580: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a584: 0xa4850002  sh          $a1, 0x2($a0)
    ctx->pc = 0x24a584u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x24a588: 0x8e12002c  lw          $s2, 0x2C($s0)
    ctx->pc = 0x24a588u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a58c: 0x8643000c  lh          $v1, 0xC($s2)
    ctx->pc = 0x24a58cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x24a590: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x24a590u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24a594: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a598: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x24a598u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x24a59c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x24a59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24a5a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24a5a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24a5a4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5a8: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x24a5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a5ac: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5b0: 0x84730002  lh          $s3, 0x2($v1)
    ctx->pc = 0x24a5b0u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24a5b4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5b8: 0xa493003a  sh          $s3, 0x3A($a0)
    ctx->pc = 0x24a5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a5bc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5c0: 0xa4730032  sh          $s3, 0x32($v1)
    ctx->pc = 0x24a5c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a5c4: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5c8: 0xa4c00038  sh          $zero, 0x38($a2)
    ctx->pc = 0x24a5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a5cc: 0x3004ffff  andi        $a0, $zero, 0xFFFF
    ctx->pc = 0x24a5ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x24a5d0: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5d4: 0xa4a40030  sh          $a0, 0x30($a1)
    ctx->pc = 0x24a5d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x24a5d8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5dc: 0x84720004  lh          $s2, 0x4($v1)
    ctx->pc = 0x24a5dcu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24a5e0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5e4: 0xa492003e  sh          $s2, 0x3E($a0)
    ctx->pc = 0x24a5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 62), (uint16_t)GPR_U32(ctx, 18));
    // 0x24a5e8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5ec: 0xa4720036  sh          $s2, 0x36($v1)
    ctx->pc = 0x24a5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 18));
    // 0x24a5f0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a5f4: 0xa480003c  sh          $zero, 0x3C($a0)
    ctx->pc = 0x24a5f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a5f8: 0x3005ffff  andi        $a1, $zero, 0xFFFF
    ctx->pc = 0x24a5f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x24a5fc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a600: 0xa4850034  sh          $a1, 0x34($a0)
    ctx->pc = 0x24a600u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x24a604: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x24a604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24a608: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24a608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a60c: 0xa485002c  sh          $a1, 0x2C($a0)
    ctx->pc = 0x24a60cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x24a610: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24a610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a614: 0xa4600034  sh          $zero, 0x34($v1)
    ctx->pc = 0x24a614u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a618: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24a618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a61c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x24a61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x24a620: 0xc082584  jal         func_209610
    ctx->pc = 0x24A620u;
    SET_GPR_U32(ctx, 31, 0x24A628u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x24A620u, 0x24A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A628u;
label_24a628:
    // 0x24a628: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24a628u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a62c: 0x92040011  lbu         $a0, 0x11($s0)
    ctx->pc = 0x24a62cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24a630: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x24a630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24a634: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x24a634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24a638: 0x14a60006  bne         $a1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x24A638u;
    {
        const bool branch_taken_0x24a638 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x24a638) {
            ctx->pc = 0x24A654u;
            goto label_24a654;
        }
    }
    ctx->pc = 0x24A640u;
    // 0x24a640: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24a640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24a644: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a648: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x24a648u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x24a64c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x24A64Cu;
    {
        const bool branch_taken_0x24a64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a64c) {
            ctx->pc = 0x24A6FCu;
            goto label_24a6fc;
        }
    }
    ctx->pc = 0x24A654u;
label_24a654:
    // 0x24a654: 0x92050011  lbu         $a1, 0x11($s0)
    ctx->pc = 0x24a654u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24a658: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x24a658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x24a65c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x24a65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24a660: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24A660u;
    {
        const bool branch_taken_0x24a660 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24a660) {
            ctx->pc = 0x24A67Cu;
            goto label_24a67c;
        }
    }
    ctx->pc = 0x24A668u;
    // 0x24a668: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x24a668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24a66c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a670: 0xa0850058  sb          $a1, 0x58($a0)
    ctx->pc = 0x24a670u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x24a674: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x24A674u;
    {
        const bool branch_taken_0x24a674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a674) {
            ctx->pc = 0x24A6FCu;
            goto label_24a6fc;
        }
    }
    ctx->pc = 0x24A67Cu;
label_24a67c:
    // 0x24a67c: 0x92050011  lbu         $a1, 0x11($s0)
    ctx->pc = 0x24a67cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24a680: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x24a680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x24a684: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x24a684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24a688: 0x14640019  bne         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x24A688u;
    {
        const bool branch_taken_0x24a688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x24a688) {
            ctx->pc = 0x24A6F0u;
            goto label_24a6f0;
        }
    }
    ctx->pc = 0x24A690u;
    // 0x24a690: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a694: 0x84620022  lh          $v0, 0x22($v1)
    ctx->pc = 0x24a694u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x24a698: 0x24450018  addiu       $a1, $v0, 0x18
    ctx->pc = 0x24a698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x24a69c: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x24a69cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x24a6a0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a6a4: 0x8c64006c  lw          $a0, 0x6C($v1)
    ctx->pc = 0x24a6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x24a6a8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x24a6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24a6ac: 0xa466000a  sh          $a2, 0xA($v1)
    ctx->pc = 0x24a6acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x24a6b0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24a6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a6b4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x24a6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24a6b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24a6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6bc: 0xc082584  jal         func_209610
    ctx->pc = 0x24A6BCu;
    SET_GPR_U32(ctx, 31, 0x24A6C4u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x24A6BCu, 0x24A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A6C4u;
label_24a6c4:
    // 0x24a6c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24a6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6c8: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x24a6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x24a6cc: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24a6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a6d0: 0xa4830036  sh          $v1, 0x36($a0)
    ctx->pc = 0x24a6d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a6d4: 0x8fb700f0  lw          $s7, 0xF0($sp)
    ctx->pc = 0x24a6d4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a6d8: 0xa6e00038  sh          $zero, 0x38($s7)
    ctx->pc = 0x24a6d8u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a6dc: 0x24150008  addiu       $s5, $zero, 0x8
    ctx->pc = 0x24a6dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24a6e0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a6e4: 0xa0950058  sb          $s5, 0x58($a0)
    ctx->pc = 0x24a6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 21));
    // 0x24a6e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24A6E8u;
    {
        const bool branch_taken_0x24a6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a6e8) {
            ctx->pc = 0x24A6FCu;
            goto label_24a6fc;
        }
    }
    ctx->pc = 0x24A6F0u;
label_24a6f0:
    // 0x24a6f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24a6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a6f4: 0x8e1e002c  lw          $fp, 0x2C($s0)
    ctx->pc = 0x24a6f4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a6f8: 0xa3c30058  sb          $v1, 0x58($fp)
    ctx->pc = 0x24a6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 88), (uint8_t)GPR_U32(ctx, 3));
label_24a6fc:
    // 0x24a6fc: 0x92040011  lbu         $a0, 0x11($s0)
    ctx->pc = 0x24a6fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24a700: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x24a700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24a704: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x24a704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24a708: 0x10a60834  beq         $a1, $a2, . + 4 + (0x834 << 2)
    ctx->pc = 0x24A708u;
    {
        const bool branch_taken_0x24a708 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x24a708) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24A710u;
    // 0x24a710: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24a710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a714: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a718: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24a718u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24a71c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24a71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a720: 0x84a7000c  lh          $a3, 0xC($a1)
    ctx->pc = 0x24a720u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24a724: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x24a724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a728: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x24a728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24a72c: 0xc08671c  jal         func_219C70
    ctx->pc = 0x24A72Cu;
    SET_GPR_U32(ctx, 31, 0x24A734u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x24A72Cu, 0x24A734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A734u;
label_24a734:
    // 0x24a734: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24a734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a738: 0x10000828  b           . + 4 + (0x828 << 2)
    ctx->pc = 0x24A738u;
    {
        const bool branch_taken_0x24a738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a738) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24A740u;
label_24a740:
    // 0x24a740: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x24a740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24a744: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24a744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a748: 0xa4a3002c  sh          $v1, 0x2C($a1)
    ctx->pc = 0x24a748u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a74c: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24a74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a750: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x24a750u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a754: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24a754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a758: 0xa4800034  sh          $zero, 0x34($a0)
    ctx->pc = 0x24a758u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a75c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24a75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24a760: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a764: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x24a764u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x24a768: 0x1000081c  b           . + 4 + (0x81C << 2)
    ctx->pc = 0x24A768u;
    {
        const bool branch_taken_0x24a768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a768) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24A770u;
label_24a770:
    // 0x24a770: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a774: 0x8c640070  lw          $a0, 0x70($v1)
    ctx->pc = 0x24a774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x24a778: 0xc08259c  jal         func_209670
    ctx->pc = 0x24A778u;
    SET_GPR_U32(ctx, 31, 0x24A780u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24A778u, 0x24A780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A780u;
label_24a780:
    // 0x24a780: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24a780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a784: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a788: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a78c: 0x8466000a  lh          $a2, 0xA($v1)
    ctx->pc = 0x24a78cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24a790: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24a790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a794: 0x84a5000c  lh          $a1, 0xC($a1)
    ctx->pc = 0x24a794u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24a798: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24a798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a79c: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24A79Cu;
    SET_GPR_U32(ctx, 31, 0x24A7A4u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24A79Cu, 0x24A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7A4u;
label_24a7a4:
    // 0x24a7a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24a7a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a7a8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a7ac: 0x8485005c  lh          $a1, 0x5C($a0)
    ctx->pc = 0x24a7acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x24a7b0: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24a7b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24a7b4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24a7b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24a7b8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24a7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a7bc: 0x10c4001e  beq         $a2, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x24A7BCu;
    {
        const bool branch_taken_0x24a7bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x24a7bc) {
            ctx->pc = 0x24A838u;
            goto label_24a838;
        }
    }
    ctx->pc = 0x24A7C4u;
    // 0x24a7c4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a7c8: 0x8464005e  lh          $a0, 0x5E($v1)
    ctx->pc = 0x24a7c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 94)));
    // 0x24a7cc: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24a7ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24a7d0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24a7d0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24a7d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a7d8: 0x10a30017  beq         $a1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x24A7D8u;
    {
        const bool branch_taken_0x24a7d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a7d8) {
            ctx->pc = 0x24A838u;
            goto label_24a838;
        }
    }
    ctx->pc = 0x24A7E0u;
    // 0x24a7e0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a7e4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a7e8: 0x8484005c  lh          $a0, 0x5C($a0)
    ctx->pc = 0x24a7e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x24a7ec: 0x8465005e  lh          $a1, 0x5E($v1)
    ctx->pc = 0x24a7ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 94)));
    // 0x24a7f0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x24a7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24a7f4: 0xc08675c  jal         func_219D70
    ctx->pc = 0x24A7F4u;
    SET_GPR_U32(ctx, 31, 0x24A7FCu);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x24A7F4u, 0x24A7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7FCu;
label_24a7fc:
    // 0x24a7fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24a7fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a800: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a804: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a808: 0x8484005c  lh          $a0, 0x5C($a0)
    ctx->pc = 0x24a808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x24a80c: 0x84a5005e  lh          $a1, 0x5E($a1)
    ctx->pc = 0x24a80cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 94)));
    // 0x24a810: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24a810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a814: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24A814u;
    SET_GPR_U32(ctx, 31, 0x24A81Cu);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24A814u, 0x24A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A81Cu;
label_24a81c:
    // 0x24a81c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24a81cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a820: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a824: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a828: 0xa4a3005c  sh          $v1, 0x5C($a1)
    ctx->pc = 0x24a828u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a82c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x24a82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a830: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a834: 0xa466005e  sh          $a2, 0x5E($v1)
    ctx->pc = 0x24a834u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 94), (uint16_t)GPR_U32(ctx, 6));
label_24a838:
    // 0x24a838: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a83c: 0x84a30060  lh          $v1, 0x60($a1)
    ctx->pc = 0x24a83cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x24a840: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24a840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24a844: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24a844u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24a848: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a84c: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x24A84Cu;
    {
        const bool branch_taken_0x24a84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a84c) {
            ctx->pc = 0x24A8ACu;
            goto label_24a8ac;
        }
    }
    ctx->pc = 0x24A854u;
    // 0x24a854: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a854u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a858: 0x84c30062  lh          $v1, 0x62($a2)
    ctx->pc = 0x24a858u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 98)));
    // 0x24a85c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24a85cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24a860: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24a860u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24a864: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a868: 0x10a30010  beq         $a1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24A868u;
    {
        const bool branch_taken_0x24a868 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a868) {
            ctx->pc = 0x24A8ACu;
            goto label_24a8ac;
        }
    }
    ctx->pc = 0x24A870u;
    // 0x24a870: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a874: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a878: 0x84c30060  lh          $v1, 0x60($a2)
    ctx->pc = 0x24a878u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x24a87c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24a87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a880: 0x84a50062  lh          $a1, 0x62($a1)
    ctx->pc = 0x24a880u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 98)));
    // 0x24a884: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24a884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a888: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24A888u;
    SET_GPR_U32(ctx, 31, 0x24A890u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24A888u, 0x24A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A890u;
label_24a890:
    // 0x24a890: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24a890u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a894: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24a894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a898: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a89c: 0xa4a40060  sh          $a0, 0x60($a1)
    ctx->pc = 0x24a89cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x24a8a0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a8a4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a8a8: 0xa4830062  sh          $v1, 0x62($a0)
    ctx->pc = 0x24a8a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 98), (uint16_t)GPR_U32(ctx, 3));
label_24a8ac:
    // 0x24a8ac: 0x92050011  lbu         $a1, 0x11($s0)
    ctx->pc = 0x24a8acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24a8b0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x24a8b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x24a8b4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x24a8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a8b8: 0x1464000d  bne         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x24A8B8u;
    {
        const bool branch_taken_0x24a8b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x24a8b8) {
            ctx->pc = 0x24A8F0u;
            goto label_24a8f0;
        }
    }
    ctx->pc = 0x24A8C0u;
    // 0x24a8c0: 0x878695f8  lh          $a2, -0x6A08($gp)
    ctx->pc = 0x24a8c0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940152)));
    // 0x24a8c4: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x24a8c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24a8c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24a8c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24a8cc: 0x2466000f  addiu       $a2, $v1, 0xF
    ctx->pc = 0x24a8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24a8d0: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x24a8d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x24a8d4: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x24a8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x24a8d8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24a8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a8dc: 0xc082548  jal         func_209520
    ctx->pc = 0x24A8DCu;
    SET_GPR_U32(ctx, 31, 0x24A8E4u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x24A8DCu, 0x24A8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A8E4u;
label_24a8e4:
    // 0x24a8e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24a8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a8e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24A8E8u;
    {
        const bool branch_taken_0x24a8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a8e8) {
            ctx->pc = 0x24A918u;
            goto label_24a918;
        }
    }
    ctx->pc = 0x24A8F0u;
label_24a8f0:
    // 0x24a8f0: 0x878595f8  lh          $a1, -0x6A08($gp)
    ctx->pc = 0x24a8f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940152)));
    // 0x24a8f4: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x24a8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24a8f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24a8f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24a8fc: 0x2464000f  addiu       $a0, $v1, 0xF
    ctx->pc = 0x24a8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24a900: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x24a900u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24a904: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x24a904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x24a908: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24a908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a90c: 0xc082548  jal         func_209520
    ctx->pc = 0x24A90Cu;
    SET_GPR_U32(ctx, 31, 0x24A914u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x24A90Cu, 0x24A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A914u;
label_24a914:
    // 0x24a914: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24a914u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24a918:
    // 0x24a918: 0x878495f8  lh          $a0, -0x6A08($gp)
    ctx->pc = 0x24a918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940152)));
    // 0x24a91c: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x24a91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24a920: 0xa78695f8  sh          $a2, -0x6A08($gp)
    ctx->pc = 0x24a920u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940152), (uint16_t)GPR_U32(ctx, 6));
    // 0x24a924: 0x878395f8  lh          $v1, -0x6A08($gp)
    ctx->pc = 0x24a924u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940152)));
    // 0x24a928: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24a928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24a92c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24a92cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24a930: 0x28810008  slti        $at, $a0, 0x8
    ctx->pc = 0x24a930u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24a934: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x24A934u;
    {
        const bool branch_taken_0x24a934 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a934) {
            ctx->pc = 0x24A940u;
            goto label_24a940;
        }
    }
    ctx->pc = 0x24A93Cu;
    // 0x24a93c: 0xa78095f8  sh          $zero, -0x6A08($gp)
    ctx->pc = 0x24a93cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940152), (uint16_t)GPR_U32(ctx, 0));
label_24a940:
    // 0x24a940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a944: 0xc0935f0  jal         func_24D7C0
    ctx->pc = 0x24A944u;
    SET_GPR_U32(ctx, 31, 0x24A94Cu);
    ctx->pc = 0x24D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D7C0u, 0x24A944u, 0x24A94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A94Cu;
label_24a94c:
    // 0x24a94c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24a94cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a950: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x24a950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24a954: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24a954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a958: 0xa4850030  sh          $a1, 0x30($a0)
    ctx->pc = 0x24a958u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x24a95c: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24a95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a960: 0xa4600032  sh          $zero, 0x32($v1)
    ctx->pc = 0x24a960u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a964: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x24a964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x24a968: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a96c: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x24a96cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x24a970: 0x1000079a  b           . + 4 + (0x79A << 2)
    ctx->pc = 0x24A970u;
    {
        const bool branch_taken_0x24a970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a970) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24A978u;
label_24a978:
    // 0x24a978: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24a978u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a97c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a97cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a980: 0x84c4000a  lh          $a0, 0xA($a2)
    ctx->pc = 0x24a980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x24a984: 0x84a5000c  lh          $a1, 0xC($a1)
    ctx->pc = 0x24a984u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24a988: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24a988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a98c: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24A98Cu;
    SET_GPR_U32(ctx, 31, 0x24A994u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24A98Cu, 0x24A994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A994u;
label_24a994:
    // 0x24a994: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24a994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a998: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x24a998u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a99c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x24a99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9a0: 0xc09211c  jal         func_248470
    ctx->pc = 0x24A9A0u;
    SET_GPR_U32(ctx, 31, 0x24A9A8u);
    ctx->pc = 0x248470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248470u, 0x24A9A0u, 0x24A9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A9A8u;
label_24a9a8:
    // 0x24a9a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24a9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9ac: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x24a9acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x24a9b0: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24a9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a9b4: 0xa0a60058  sb          $a2, 0x58($a1)
    ctx->pc = 0x24a9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x24a9b8: 0x8e08002c  lw          $t0, 0x2C($s0)
    ctx->pc = 0x24a9b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a9bc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a9c0: 0x8507000a  lh          $a3, 0xA($t0)
    ctx->pc = 0x24a9c0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 10)));
    // 0x24a9c4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x24a9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9c8: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24a9c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24a9cc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24a9ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a9d0: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x24A9D0u;
    SET_GPR_U32(ctx, 31, 0x24A9D8u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x24A9D0u, 0x24A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A9D8u;
label_24a9d8:
    // 0x24a9d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24a9d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9dc: 0x1000077f  b           . + 4 + (0x77F << 2)
    ctx->pc = 0x24A9DCu;
    {
        const bool branch_taken_0x24a9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a9dc) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24A9E4u;
label_24a9e4:
    // 0x24a9e4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24a9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a9e8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24a9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24a9ec: 0x8484000a  lh          $a0, 0xA($a0)
    ctx->pc = 0x24a9ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24a9f0: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24a9f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24a9f4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24a9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24a9f8: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24A9F8u;
    SET_GPR_U32(ctx, 31, 0x24AA00u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24A9F8u, 0x24AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA00u;
label_24aa00:
    // 0x24aa00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24aa00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa04: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24aa04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24aa08: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24aa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa0c: 0xc09211c  jal         func_248470
    ctx->pc = 0x24AA0Cu;
    SET_GPR_U32(ctx, 31, 0x24AA14u);
    ctx->pc = 0x248470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248470u, 0x24AA0Cu, 0x24AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA14u;
label_24aa14:
    // 0x24aa14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24aa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa18: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x24aa18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24aa1c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24aa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aa20: 0xa0660058  sb          $a2, 0x58($v1)
    ctx->pc = 0x24aa20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x24aa24: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24aa24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aa28: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24aa28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aa2c: 0x8486000a  lh          $a2, 0xA($a0)
    ctx->pc = 0x24aa2cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24aa30: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24aa30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa34: 0x84a5000c  lh          $a1, 0xC($a1)
    ctx->pc = 0x24aa34u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24aa38: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24aa38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24aa3c: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x24AA3Cu;
    SET_GPR_U32(ctx, 31, 0x24AA44u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x24AA3Cu, 0x24AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA44u;
label_24aa44:
    // 0x24aa44: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x24aa44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa48: 0x10000764  b           . + 4 + (0x764 << 2)
    ctx->pc = 0x24AA48u;
    {
        const bool branch_taken_0x24aa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24aa48) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24AA50u;
label_24aa50:
    // 0x24aa50: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24aa50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aa54: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24aa54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aa58: 0x84a5000a  lh          $a1, 0xA($a1)
    ctx->pc = 0x24aa58u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24aa5c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24aa5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa60: 0x847e000c  lh          $fp, 0xC($v1)
    ctx->pc = 0x24aa60u;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24aa64: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x24aa64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa68: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24aa68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24aa6c: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24AA6Cu;
    SET_GPR_U32(ctx, 31, 0x24AA74u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24AA6Cu, 0x24AA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA74u;
label_24aa74:
    // 0x24aa74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24aa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa78: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24aa78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24aa7c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24aa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa80: 0xc09211c  jal         func_248470
    ctx->pc = 0x24AA80u;
    SET_GPR_U32(ctx, 31, 0x24AA88u);
    ctx->pc = 0x248470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248470u, 0x24AA80u, 0x24AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA88u;
label_24aa88:
    // 0x24aa88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24aa88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa8c: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x24aa8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x24aa90: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24aa90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aa94: 0xa0e60058  sb          $a2, 0x58($a3)
    ctx->pc = 0x24aa94u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x24aa98: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24aa98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aa9c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24aa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aaa0: 0x8485000a  lh          $a1, 0xA($a0)
    ctx->pc = 0x24aaa0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24aaa4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24aaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aaa8: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x24aaa8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24aaac: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x24aaacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aab0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24aab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24aab4: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x24AAB4u;
    SET_GPR_U32(ctx, 31, 0x24AABCu);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x24AAB4u, 0x24AABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AABCu;
label_24aabc:
    // 0x24aabc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24aabcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aac0: 0x10000746  b           . + 4 + (0x746 << 2)
    ctx->pc = 0x24AAC0u;
    {
        const bool branch_taken_0x24aac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24aac0) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24AAC8u;
label_24aac8:
    // 0x24aac8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24aac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aacc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24aaccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aad0: 0x84e3000a  lh          $v1, 0xA($a3)
    ctx->pc = 0x24aad0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x24aad4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24aad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aad8: 0x84a5000c  lh          $a1, 0xC($a1)
    ctx->pc = 0x24aad8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24aadc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24aadcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24aae0: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x24AAE0u;
    SET_GPR_U32(ctx, 31, 0x24AAE8u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x24AAE0u, 0x24AAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AAE8u;
label_24aae8:
    // 0x24aae8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24aae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aaec: 0x1000073b  b           . + 4 + (0x73B << 2)
    ctx->pc = 0x24AAECu;
    {
        const bool branch_taken_0x24aaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24aaec) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24AAF4u;
label_24aaf4:
    // 0x24aaf4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x24aaf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24aaf8: 0x84e40038  lh          $a0, 0x38($a3)
    ctx->pc = 0x24aaf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x24aafc: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24aafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24ab00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ab00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ab04: 0x2871001e  slti        $s1, $v1, 0x1E
    ctx->pc = 0x24ab04u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x24ab08: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x24AB08u;
    {
        const bool branch_taken_0x24ab08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ab08) {
            ctx->pc = 0x24AB84u;
            goto label_24ab84;
        }
    }
    ctx->pc = 0x24AB10u;
    // 0x24ab10: 0x8fb600f0  lw          $s6, 0xF0($sp)
    ctx->pc = 0x24ab10u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ab14: 0x86c30038  lh          $v1, 0x38($s6)
    ctx->pc = 0x24ab14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x24ab18: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24ab18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ab1c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24ab1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24ab20: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x24ab20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24ab24: 0x30860001  andi        $a2, $a0, 0x1
    ctx->pc = 0x24ab24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x24ab28: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24AB28u;
    {
        const bool branch_taken_0x24ab28 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x24ab28) {
            ctx->pc = 0x24AB40u;
            goto label_24ab40;
        }
    }
    ctx->pc = 0x24AB30u;
    // 0x24ab30: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x24AB30u;
    {
        const bool branch_taken_0x24ab30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ab30) {
            ctx->pc = 0x24AB40u;
            goto label_24ab40;
        }
    }
    ctx->pc = 0x24AB38u;
    // 0x24ab38: 0x24c4fffe  addiu       $a0, $a2, -0x2
    ctx->pc = 0x24ab38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x24ab3c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x24ab3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24ab40:
    // 0x24ab40: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x24ab40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24ab44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ab48: 0x14660009  bne         $v1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x24AB48u;
    {
        const bool branch_taken_0x24ab48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x24ab48) {
            ctx->pc = 0x24AB70u;
            goto label_24ab70;
        }
    }
    ctx->pc = 0x24AB50u;
    // 0x24ab50: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x24ab50u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ab54: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x24ab54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x24ab58: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24ab58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab5c: 0xc08259c  jal         func_209670
    ctx->pc = 0x24AB5Cu;
    SET_GPR_U32(ctx, 31, 0x24AB64u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24AB5Cu, 0x24AB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB64u;
label_24ab64:
    // 0x24ab64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24ab64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24AB68u;
    {
        const bool branch_taken_0x24ab68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ab68) {
            ctx->pc = 0x24AB84u;
            goto label_24ab84;
        }
    }
    ctx->pc = 0x24AB70u;
label_24ab70:
    // 0x24ab70: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x24ab70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ab74: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x24ab74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x24ab78: 0xc082584  jal         func_209610
    ctx->pc = 0x24AB78u;
    SET_GPR_U32(ctx, 31, 0x24AB80u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x24AB78u, 0x24AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB80u;
label_24ab80:
    // 0x24ab80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24ab80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24ab84:
    // 0x24ab84: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24ab84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ab88: 0x84c30036  lh          $v1, 0x36($a2)
    ctx->pc = 0x24ab88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x24ab8c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24ab8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ab90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24ab90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24ab94: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24ab94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ab98: 0x84c80038  lh          $t0, 0x38($a2)
    ctx->pc = 0x24ab98u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x24ab9c: 0x81c3c  dsll32      $v1, $t0, 16
    ctx->pc = 0x24ab9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 16));
    // 0x24aba0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24aba0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24aba4: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24ABA4u;
    {
        const bool branch_taken_0x24aba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24aba4) {
            ctx->pc = 0x24ABE8u;
            goto label_24abe8;
        }
    }
    ctx->pc = 0x24ABACu;
    // 0x24abac: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24abacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24abb0: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x24abb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x24abb4: 0xc08259c  jal         func_209670
    ctx->pc = 0x24ABB4u;
    SET_GPR_U32(ctx, 31, 0x24ABBCu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24ABB4u, 0x24ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ABBCu;
label_24abbc:
    // 0x24abbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24abbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24abc0: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x24abc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x24abc4: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24abc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24abc8: 0xa4a30036  sh          $v1, 0x36($a1)
    ctx->pc = 0x24abc8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x24abcc: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24abccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24abd0: 0xa4600038  sh          $zero, 0x38($v1)
    ctx->pc = 0x24abd0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x24abd4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x24abd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x24abd8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24abd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24abdc: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x24abdcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x24abe0: 0x100006fe  b           . + 4 + (0x6FE << 2)
    ctx->pc = 0x24ABE0u;
    {
        const bool branch_taken_0x24abe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24abe0) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24ABE8u;
label_24abe8:
    // 0x24abe8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24abe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24abec: 0x84730038  lh          $s3, 0x38($v1)
    ctx->pc = 0x24abecu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x24abf0: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x24abf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x24abf4: 0xa4640038  sh          $a0, 0x38($v1)
    ctx->pc = 0x24abf4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x24abf8: 0x100006f8  b           . + 4 + (0x6F8 << 2)
    ctx->pc = 0x24ABF8u;
    {
        const bool branch_taken_0x24abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24abf8) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24AC00u;
label_24ac00:
    // 0x24ac00: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24ac00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ac04: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24ac04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ac08: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24ac08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24ac0c: 0x84c5000c  lh          $a1, 0xC($a2)
    ctx->pc = 0x24ac0cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x24ac10: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24AC10u;
    SET_GPR_U32(ctx, 31, 0x24AC18u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24AC10u, 0x24AC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AC18u;
label_24ac18:
    // 0x24ac18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24ac18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac1c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x24ac1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24ac20: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24ac20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ac24: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ac28: 0x8484000a  lh          $a0, 0xA($a0)
    ctx->pc = 0x24ac28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24ac2c: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24ac2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24ac30: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x24AC30u;
    SET_GPR_U32(ctx, 31, 0x24AC38u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x24AC30u, 0x24AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AC38u;
label_24ac38:
    // 0x24ac38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24ac38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac3c: 0xa7a400ec  sh          $a0, 0xEC($sp)
    ctx->pc = 0x24ac3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 236), (uint16_t)GPR_U32(ctx, 4));
    // 0x24ac40: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x24ac40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24ac44: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24AC44u;
    {
        const bool branch_taken_0x24ac44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ac44) {
            ctx->pc = 0x24AC64u;
            goto label_24ac64;
        }
    }
    ctx->pc = 0x24AC4Cu;
    // 0x24ac4c: 0x87a400ec  lh          $a0, 0xEC($sp)
    ctx->pc = 0x24ac4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x24ac50: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24ac50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24ac54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ac54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ac58: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x24ac58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x24ac5c: 0x146506df  bne         $v1, $a1, . + 4 + (0x6DF << 2)
    ctx->pc = 0x24AC5Cu;
    {
        const bool branch_taken_0x24ac5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x24ac5c) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24AC64u;
label_24ac64:
    // 0x24ac64: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x24ac64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24ac68: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24ac68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ac6c: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x24ac6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x24ac70: 0x100006da  b           . + 4 + (0x6DA << 2)
    ctx->pc = 0x24AC70u;
    {
        const bool branch_taken_0x24ac70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ac70) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24AC78u;
label_24ac78:
    // 0x24ac78: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24ac78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ac7c: 0x84850038  lh          $a1, 0x38($a0)
    ctx->pc = 0x24ac7cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x24ac80: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24ac80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24ac84: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24ac84u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24ac88: 0x28c3001e  slti        $v1, $a2, 0x1E
    ctx->pc = 0x24ac88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x24ac8c: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x24AC8Cu;
    {
        const bool branch_taken_0x24ac8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ac8c) {
            ctx->pc = 0x24AD04u;
            goto label_24ad04;
        }
    }
    ctx->pc = 0x24AC94u;
    // 0x24ac94: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24ac94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ac98: 0x84850038  lh          $a1, 0x38($a0)
    ctx->pc = 0x24ac98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x24ac9c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x24ac9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24aca0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24aca0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24aca4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24aca8: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x24aca8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x24acac: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24ACACu;
    {
        const bool branch_taken_0x24acac = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x24acac) {
            ctx->pc = 0x24ACC4u;
            goto label_24acc4;
        }
    }
    ctx->pc = 0x24ACB4u;
    // 0x24acb4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24ACB4u;
    {
        const bool branch_taken_0x24acb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24acb4) {
            ctx->pc = 0x24ACC4u;
            goto label_24acc4;
        }
    }
    ctx->pc = 0x24ACBCu;
    // 0x24acbc: 0x24a4fffe  addiu       $a0, $a1, -0x2
    ctx->pc = 0x24acbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x24acc0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x24acc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24acc4:
    // 0x24acc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24acc8: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24ACC8u;
    {
        const bool branch_taken_0x24acc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x24acc8) {
            ctx->pc = 0x24ACECu;
            goto label_24acec;
        }
    }
    ctx->pc = 0x24ACD0u;
    // 0x24acd0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24acd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24acd4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x24acd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24acd8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24acd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24acdc: 0xc08259c  jal         func_209670
    ctx->pc = 0x24ACDCu;
    SET_GPR_U32(ctx, 31, 0x24ACE4u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24ACDCu, 0x24ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACE4u;
label_24ace4:
    // 0x24ace4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24ACE4u;
    {
        const bool branch_taken_0x24ace4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ace4) {
            ctx->pc = 0x24AD04u;
            goto label_24ad04;
        }
    }
    ctx->pc = 0x24ACECu;
label_24acec:
    // 0x24acec: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24acecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24acf0: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x24acf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x24acf4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24acf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24acf8: 0xc082584  jal         func_209610
    ctx->pc = 0x24ACF8u;
    SET_GPR_U32(ctx, 31, 0x24AD00u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x24ACF8u, 0x24AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD00u;
label_24ad00:
    // 0x24ad00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24ad00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24ad04:
    // 0x24ad04: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24ad04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ad08: 0x84830036  lh          $v1, 0x36($a0)
    ctx->pc = 0x24ad08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x24ad0c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24ad0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ad10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24ad10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24ad14: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24ad14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ad18: 0x84a60038  lh          $a2, 0x38($a1)
    ctx->pc = 0x24ad18u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x24ad1c: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x24ad1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24ad20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ad20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ad24: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x24AD24u;
    {
        const bool branch_taken_0x24ad24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24ad24) {
            ctx->pc = 0x24AD58u;
            goto label_24ad58;
        }
    }
    ctx->pc = 0x24AD2Cu;
    // 0x24ad2c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24ad2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ad30: 0x8c970008  lw          $s7, 0x8($a0)
    ctx->pc = 0x24ad30u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24ad34: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x24ad34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad38: 0xc082584  jal         func_209610
    ctx->pc = 0x24AD38u;
    SET_GPR_U32(ctx, 31, 0x24AD40u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x24AD38u, 0x24AD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD40u;
label_24ad40:
    // 0x24ad40: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x24ad40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad44: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24ad48: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24ad48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ad4c: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x24ad4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x24ad50: 0x100006a2  b           . + 4 + (0x6A2 << 2)
    ctx->pc = 0x24AD50u;
    {
        const bool branch_taken_0x24ad50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ad50) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24AD58u;
label_24ad58:
    // 0x24ad58: 0x8fbe00f0  lw          $fp, 0xF0($sp)
    ctx->pc = 0x24ad58u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ad5c: 0x87c40038  lh          $a0, 0x38($fp)
    ctx->pc = 0x24ad5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x24ad60: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x24ad60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24ad64: 0xa7c50038  sh          $a1, 0x38($fp)
    ctx->pc = 0x24ad64u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x24ad68: 0x1000069c  b           . + 4 + (0x69C << 2)
    ctx->pc = 0x24AD68u;
    {
        const bool branch_taken_0x24ad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ad68) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24AD70u;
label_24ad70:
    // 0x24ad70: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24ad70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ad74: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24ad74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ad78: 0x84c5000a  lh          $a1, 0xA($a2)
    ctx->pc = 0x24ad78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x24ad7c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ad7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad80: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x24ad80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24ad84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24ad84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad88: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x24ad88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24ad8c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ad8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad90: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24AD90u;
    SET_GPR_U32(ctx, 31, 0x24AD98u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24AD90u, 0x24AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD98u;
label_24ad98:
    // 0x24ad98: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24ad98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad9c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24ad9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ada0: 0x8483005c  lh          $v1, 0x5C($a0)
    ctx->pc = 0x24ada0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x24ada4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24ada4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ada8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24ada8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24adac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24adacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24adb0: 0x10a3001f  beq         $a1, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x24ADB0u;
    {
        const bool branch_taken_0x24adb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24adb0) {
            ctx->pc = 0x24AE30u;
            goto label_24ae30;
        }
    }
    ctx->pc = 0x24ADB8u;
    // 0x24adb8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24adb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24adbc: 0x8483005e  lh          $v1, 0x5E($a0)
    ctx->pc = 0x24adbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 94)));
    // 0x24adc0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24adc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24adc4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24adc4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24adc8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24adc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24adcc: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x24ADCCu;
    {
        const bool branch_taken_0x24adcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24adcc) {
            ctx->pc = 0x24AE30u;
            goto label_24ae30;
        }
    }
    ctx->pc = 0x24ADD4u;
    // 0x24add4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24add4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24add8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24add8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24addc: 0x8483005c  lh          $v1, 0x5C($a0)
    ctx->pc = 0x24addcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x24ade0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24ade0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ade4: 0x84e5005e  lh          $a1, 0x5E($a3)
    ctx->pc = 0x24ade4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 94)));
    // 0x24ade8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x24ade8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24adec: 0xc08675c  jal         func_219D70
    ctx->pc = 0x24ADECu;
    SET_GPR_U32(ctx, 31, 0x24ADF4u);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x24ADECu, 0x24ADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ADF4u;
label_24adf4:
    // 0x24adf4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24adf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24adf8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24adf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24adfc: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24adfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ae00: 0x84c4005c  lh          $a0, 0x5C($a2)
    ctx->pc = 0x24ae00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x24ae04: 0x84e5005e  lh          $a1, 0x5E($a3)
    ctx->pc = 0x24ae04u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 94)));
    // 0x24ae08: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24ae08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24ae0c: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24AE0Cu;
    SET_GPR_U32(ctx, 31, 0x24AE14u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24AE0Cu, 0x24AE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE14u;
label_24ae14:
    // 0x24ae14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24ae14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ae1c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24ae1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ae20: 0xa483005c  sh          $v1, 0x5C($a0)
    ctx->pc = 0x24ae20u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ae24: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24ae24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ae28: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24ae28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ae2c: 0xa464005e  sh          $a0, 0x5E($v1)
    ctx->pc = 0x24ae2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 94), (uint16_t)GPR_U32(ctx, 4));
label_24ae30:
    // 0x24ae30: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24ae30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ae34: 0x84850060  lh          $a1, 0x60($a0)
    ctx->pc = 0x24ae34u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x24ae38: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24ae38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24ae3c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24ae3cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24ae40: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ae40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ae44: 0x10c30017  beq         $a2, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x24AE44u;
    {
        const bool branch_taken_0x24ae44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x24ae44) {
            ctx->pc = 0x24AEA4u;
            goto label_24aea4;
        }
    }
    ctx->pc = 0x24AE4Cu;
    // 0x24ae4c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24ae4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ae50: 0x84850062  lh          $a1, 0x62($a0)
    ctx->pc = 0x24ae50u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 98)));
    // 0x24ae54: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x24ae54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24ae58: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24ae58u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24ae5c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24ae5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ae60: 0x10850010  beq         $a0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24AE60u;
    {
        const bool branch_taken_0x24ae60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x24ae60) {
            ctx->pc = 0x24AEA4u;
            goto label_24aea4;
        }
    }
    ctx->pc = 0x24AE68u;
    // 0x24ae68: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24ae68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ae6c: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24ae6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ae70: 0x84c30060  lh          $v1, 0x60($a2)
    ctx->pc = 0x24ae70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x24ae74: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24ae74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_24ae78:
    // 0x24ae78: 0x84e50062  lh          $a1, 0x62($a3)
    ctx->pc = 0x24ae78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 98)));
    // 0x24ae7c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24ae7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24ae80: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24AE80u;
    SET_GPR_U32(ctx, 31, 0x24AE88u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24AE80u, 0x24AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE88u;
label_24ae88:
    // 0x24ae88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24ae88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae8c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24ae8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ae90: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24ae90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ae94: 0xa4650060  sh          $a1, 0x60($v1)
    ctx->pc = 0x24ae94u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 96), (uint16_t)GPR_U32(ctx, 5));
    // 0x24ae98: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24ae98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ae9c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24ae9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aea0: 0xa4640062  sh          $a0, 0x62($v1)
    ctx->pc = 0x24aea0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 98), (uint16_t)GPR_U32(ctx, 4));
label_24aea4:
    // 0x24aea4: 0x2406ffee  addiu       $a2, $zero, -0x12
    ctx->pc = 0x24aea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967278));
    // 0x24aea8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aeac: 0xa466006a  sh          $a2, 0x6A($v1)
    ctx->pc = 0x24aeacu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 6));
    // 0x24aeb0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24aeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24aeb4: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x24aeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x24aeb8: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x24aeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x24aebc: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24aebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aec0: 0xa0c30058  sb          $v1, 0x58($a2)
    ctx->pc = 0x24aec0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x24aec4: 0x10000645  b           . + 4 + (0x645 << 2)
    ctx->pc = 0x24AEC4u;
    {
        const bool branch_taken_0x24aec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24aec4) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24AECCu;
label_24aecc:
    // 0x24aecc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24aeccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aed0: 0x84a3001c  lh          $v1, 0x1C($a1)
    ctx->pc = 0x24aed0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x24aed4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24aed4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24aed8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24aed8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24aedc: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x24aedcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x24aee0: 0x27838e60  addiu       $v1, $gp, -0x71A0
    ctx->pc = 0x24aee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938208));
    // 0x24aee4: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x24aee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x24aee8: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x24aee8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24aeec: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aef0: 0xa4650068  sh          $a1, 0x68($v1)
    ctx->pc = 0x24aef0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 104), (uint16_t)GPR_U32(ctx, 5));
    // 0x24aef4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24aef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24aef8: 0x84850020  lh          $a1, 0x20($a0)
    ctx->pc = 0x24aef8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x24aefc: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x24aefcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24af00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24af00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24af04: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24af04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24af08: 0x30660001  andi        $a2, $v1, 0x1
    ctx->pc = 0x24af08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24af0c: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x24AF0Cu;
    {
        const bool branch_taken_0x24af0c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24af0c) {
            ctx->pc = 0x24AF24u;
            goto label_24af24;
        }
    }
    ctx->pc = 0x24AF14u;
    // 0x24af14: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x24AF14u;
    {
        const bool branch_taken_0x24af14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x24af14) {
            ctx->pc = 0x24AF24u;
            goto label_24af24;
        }
    }
    ctx->pc = 0x24AF1Cu;
    // 0x24af1c: 0x24c3fffe  addiu       $v1, $a2, -0x2
    ctx->pc = 0x24af1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x24af20: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24af20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_24af24:
    // 0x24af24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24af24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24af28: 0x14c50006  bne         $a2, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24AF28u;
    {
        const bool branch_taken_0x24af28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x24af28) {
            ctx->pc = 0x24AF44u;
            goto label_24af44;
        }
    }
    ctx->pc = 0x24AF30u;
    // 0x24af30: 0x2403fff2  addiu       $v1, $zero, -0xE
    ctx->pc = 0x24af30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
    // 0x24af34: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24af34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24af38: 0xa483006a  sh          $v1, 0x6A($a0)
    ctx->pc = 0x24af38u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 106), (uint16_t)GPR_U32(ctx, 3));
    // 0x24af3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24AF3Cu;
    {
        const bool branch_taken_0x24af3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24af3c) {
            ctx->pc = 0x24AF50u;
            goto label_24af50;
        }
    }
    ctx->pc = 0x24AF44u;
label_24af44:
    // 0x24af44: 0x2405fff1  addiu       $a1, $zero, -0xF
    ctx->pc = 0x24af44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x24af48: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24af48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24af4c: 0xa465006a  sh          $a1, 0x6A($v1)
    ctx->pc = 0x24af4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 5));
label_24af50:
    // 0x24af50: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24af50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24af54: 0x8485001c  lh          $a1, 0x1C($a0)
    ctx->pc = 0x24af54u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24af58: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24af58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24af5c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24af5cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24af60: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24af60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24af64: 0x14c30008  bne         $a2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24AF64u;
    {
        const bool branch_taken_0x24af64 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x24af64) {
            ctx->pc = 0x24AF88u;
            goto label_24af88;
        }
    }
    ctx->pc = 0x24AF6Cu;
    // 0x24af6c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24af6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24af70: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x24af70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24af74: 0x94c30008  lhu         $v1, 0x8($a2)
    ctx->pc = 0x24af74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x24af78: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x24af78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24af7c: 0xa4c40008  sh          $a0, 0x8($a2)
    ctx->pc = 0x24af7cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x24af80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24AF80u;
    {
        const bool branch_taken_0x24af80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24af80) {
            ctx->pc = 0x24AF9Cu;
            goto label_24af9c;
        }
    }
    ctx->pc = 0x24AF88u;
label_24af88:
    // 0x24af88: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24af88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24af8c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x24af8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24af90: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x24af90u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x24af94: 0x2483fff0  addiu       $v1, $a0, -0x10
    ctx->pc = 0x24af94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x24af98: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x24af98u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
label_24af9c:
    // 0x24af9c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24af9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24afa0: 0x8483001c  lh          $v1, 0x1C($a0)
    ctx->pc = 0x24afa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24afa4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x24afa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24afa8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24afa8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24afac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24afacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24afb0: 0x14c50005  bne         $a2, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x24AFB0u;
    {
        const bool branch_taken_0x24afb0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x24afb0) {
            ctx->pc = 0x24AFC8u;
            goto label_24afc8;
        }
    }
    ctx->pc = 0x24AFB8u;
    // 0x24afb8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24afb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24afbc: 0x8485006a  lh          $a1, 0x6A($a0)
    ctx->pc = 0x24afbcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 106)));
    // 0x24afc0: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x24afc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24afc4: 0xa486006a  sh          $a2, 0x6A($a0)
    ctx->pc = 0x24afc4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 106), (uint16_t)GPR_U32(ctx, 6));
label_24afc8:
    // 0x24afc8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24afc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24afcc: 0x84a70032  lh          $a3, 0x32($a1)
    ctx->pc = 0x24afccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x24afd0: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x24afd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x24afd4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24afd4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24afd8: 0x53400  sll         $a2, $a1, 16
    ctx->pc = 0x24afd8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x24afdc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x24afdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x24afe0: 0xc54024  and         $t0, $a2, $a1
    ctx->pc = 0x24afe0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x24afe4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24afe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24afe8: 0x84670036  lh          $a3, 0x36($v1)
    ctx->pc = 0x24afe8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x24afec: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x24afecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x24aff0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24aff0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24aff4: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x24aff4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x24aff8: 0x1068825  or          $s1, $t0, $a2
    ctx->pc = 0x24aff8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
    // 0x24affc: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24affcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b000: 0xac91000c  sw          $s1, 0xC($a0)
    ctx->pc = 0x24b000u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 17));
    // 0x24b004: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24b004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b008: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24b008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b00c: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x24b00cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x24b010: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x24b010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24b014: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24b014u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b018: 0xa4c50036  sh          $a1, 0x36($a2)
    ctx->pc = 0x24b018u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 54), (uint16_t)GPR_U32(ctx, 5));
    // 0x24b01c: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24b01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b020: 0xa4600038  sh          $zero, 0x38($v1)
    ctx->pc = 0x24b020u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b024: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24b024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b028: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24b028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b02c: 0xa485003a  sh          $a1, 0x3A($a0)
    ctx->pc = 0x24b02cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 5));
    // 0x24b030: 0x100005ea  b           . + 4 + (0x5EA << 2)
    ctx->pc = 0x24B030u;
    {
        const bool branch_taken_0x24b030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b030) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24B038u;
label_24b038:
    // 0x24b038: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24b038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b03c: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x24b03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x24b040: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x24b040u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24b044: 0x2485ffe8  addiu       $a1, $a0, -0x18
    ctx->pc = 0x24b044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967272));
    // 0x24b048: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x24b048u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x24b04c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24b04cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b050: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x24b050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x24b054: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x24b054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b058: 0x14a600a3  bne         $a1, $a2, . + 4 + (0xA3 << 2)
    ctx->pc = 0x24B058u;
    {
        const bool branch_taken_0x24b058 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x24b058) {
            ctx->pc = 0x24B2E8u;
            goto label_24b2e8;
        }
    }
    ctx->pc = 0x24B060u;
    // 0x24b060: 0x8fb700f0  lw          $s7, 0xF0($sp)
    ctx->pc = 0x24b060u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b064: 0x86e5003a  lh          $a1, 0x3A($s7)
    ctx->pc = 0x24b064u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 58)));
    // 0x24b068: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x24b068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24b06c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24b06cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24b070: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24b070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b074: 0x14650010  bne         $v1, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24B074u;
    {
        const bool branch_taken_0x24b074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x24b074) {
            ctx->pc = 0x24B0B8u;
            goto label_24b0b8;
        }
    }
    ctx->pc = 0x24B07Cu;
    // 0x24b07c: 0x8e1e002c  lw          $fp, 0x2C($s0)
    ctx->pc = 0x24b07cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b080: 0x8fc60070  lw          $a2, 0x70($fp)
    ctx->pc = 0x24b080u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x24b084: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24b084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b088: 0xc082584  jal         func_209610
    ctx->pc = 0x24B088u;
    SET_GPR_U32(ctx, 31, 0x24B090u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x24B088u, 0x24B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B090u;
label_24b090:
    // 0x24b090: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24b090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b094: 0x27a300c4  addiu       $v1, $sp, 0xC4
    ctx->pc = 0x24b094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x24b098: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24b098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b09c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b09cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b0a0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x24b0a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24b0a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24b0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b0a8: 0xc091dd0  jal         func_247740
    ctx->pc = 0x24B0A8u;
    SET_GPR_U32(ctx, 31, 0x24B0B0u);
    ctx->pc = 0x247740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247740u, 0x24B0A8u, 0x24B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0B0u;
label_24b0b0:
    // 0x24b0b0: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x24B0B0u;
    {
        const bool branch_taken_0x24b0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b0b0) {
            ctx->pc = 0x24B1F4u;
            goto label_24b1f4;
        }
    }
    ctx->pc = 0x24B0B8u;
label_24b0b8:
    // 0x24b0b8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b0bc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b0c0: 0x8485000a  lh          $a1, 0xA($a0)
    ctx->pc = 0x24b0c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24b0c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24b0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0c8: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x24b0c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24b0cc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x24b0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0d0: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24B0D0u;
    SET_GPR_U32(ctx, 31, 0x24B0D8u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24B0D0u, 0x24B0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0D8u;
label_24b0d8:
    // 0x24b0d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24b0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0dc: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x24b0dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x24b0e0: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x24b0e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24b0e4: 0x30e50001  andi        $a1, $a3, 0x1
    ctx->pc = 0x24b0e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x24b0e8: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x24B0E8u;
    {
        const bool branch_taken_0x24b0e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b0e8) {
            ctx->pc = 0x24B14Cu;
            goto label_24b14c;
        }
    }
    ctx->pc = 0x24B0F0u;
    // 0x24b0f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24b0f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24B0F4u;
    {
        const bool branch_taken_0x24b0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b0f4) {
            ctx->pc = 0x24B134u;
            goto label_24b134;
        }
    }
    ctx->pc = 0x24B0FCu;
label_24b0fc:
    // 0x24b0fc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b100: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b104: 0x8466000a  lh          $a2, 0xA($v1)
    ctx->pc = 0x24b104u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24b108: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24b108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b10c: 0x84a6000c  lh          $a2, 0xC($a1)
    ctx->pc = 0x24b10cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24b110: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24b110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b114: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24b114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b118: 0x24070023  addiu       $a3, $zero, 0x23
    ctx->pc = 0x24b118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x24b11c: 0xc0895bc  jal         func_2256F0
    ctx->pc = 0x24B11Cu;
    SET_GPR_U32(ctx, 31, 0x24B124u);
    ctx->pc = 0x2256F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2256F0u, 0x24B11Cu, 0x24B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B124u;
label_24b124:
    // 0x24b124: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24b124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b128: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x24b128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24b12c: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x24b12cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24b130: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24b130u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_24b134:
    // 0x24b134: 0x0  nop
    ctx->pc = 0x24b134u;
    // NOP
    // 0x24b138: 0x11b43c  dsll32      $s6, $s1, 16
    ctx->pc = 0x24b138u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24b13c: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x24b13cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x24b140: 0x2ac30004  slti        $v1, $s6, 0x4
    ctx->pc = 0x24b140u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24b144: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x24B144u;
    {
        const bool branch_taken_0x24b144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b144) {
            ctx->pc = 0x24B0FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b0fc;
        }
    }
    ctx->pc = 0x24B14Cu;
label_24b14c:
    // 0x24b14c: 0x0  nop
    ctx->pc = 0x24b14cu;
    // NOP
    // 0x24b150: 0x24040061  addiu       $a0, $zero, 0x61
    ctx->pc = 0x24b150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x24b154: 0xc082538  jal         func_2094E0
    ctx->pc = 0x24B154u;
    SET_GPR_U32(ctx, 31, 0x24B15Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x24B154u, 0x24B15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B15Cu;
label_24b15c:
    // 0x24b15c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x24b15cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b160: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24b160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b164: 0x84c4001c  lh          $a0, 0x1C($a2)
    ctx->pc = 0x24b164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x24b168: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24b168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24b16c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24b16cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24b170: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x24b170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b174: 0x1066000b  beq         $v1, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x24B174u;
    {
        const bool branch_taken_0x24b174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x24b174) {
            ctx->pc = 0x24B1A4u;
            goto label_24b1a4;
        }
    }
    ctx->pc = 0x24B17Cu;
    // 0x24b17c: 0x27b300c4  addiu       $s3, $sp, 0xC4
    ctx->pc = 0x24b17cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x24b180: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24b180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b184: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b188: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x24b188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b18c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b190: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24b190u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b194: 0xc091dd0  jal         func_247740
    ctx->pc = 0x24B194u;
    SET_GPR_U32(ctx, 31, 0x24B19Cu);
    ctx->pc = 0x247740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247740u, 0x24B194u, 0x24B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B19Cu;
label_24b19c:
    // 0x24b19c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24B19Cu;
    {
        const bool branch_taken_0x24b19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b19c) {
            ctx->pc = 0x24B1F4u;
            goto label_24b1f4;
        }
    }
    ctx->pc = 0x24B1A4u;
label_24b1a4:
    // 0x24b1a4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x24B1A4u;
    SET_GPR_U32(ctx, 31, 0x24B1ACu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x24B1A4u, 0x24B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B1ACu;
label_24b1ac:
    // 0x24b1ac: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x24b1acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24b1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24b1b4: 0x104001a  div         $zero, $t0, $a0
    ctx->pc = 0x24b1b4u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x24b1b8: 0x0  nop
    ctx->pc = 0x24b1b8u;
    // NOP
    // 0x24b1bc: 0x0  nop
    ctx->pc = 0x24b1bcu;
    // NOP
    // 0x24b1c0: 0x1810  mfhi        $v1
    ctx->pc = 0x24b1c0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x24b1c4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x24b1c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24b1c8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24b1c8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24b1cc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b1d0: 0xa466001c  sh          $a2, 0x1C($v1)
    ctx->pc = 0x24b1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 6));
    // 0x24b1d4: 0x27a400c4  addiu       $a0, $sp, 0xC4
    ctx->pc = 0x24b1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x24b1d8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24b1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b1dc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24b1dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b1e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1e4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x24b1e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b1e8: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x24b1e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1ec: 0xc091dd0  jal         func_247740
    ctx->pc = 0x24B1ECu;
    SET_GPR_U32(ctx, 31, 0x24B1F4u);
    ctx->pc = 0x247740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247740u, 0x24B1ECu, 0x24B1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B1F4u;
label_24b1f4:
    // 0x24b1f4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b1f8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b1fc: 0x84a40032  lh          $a0, 0x32($a1)
    ctx->pc = 0x24b1fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x24b200: 0x84720068  lh          $s2, 0x68($v1)
    ctx->pc = 0x24b200u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x24b204: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x24b204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x24b208: 0xa4a30032  sh          $v1, 0x32($a1)
    ctx->pc = 0x24b208u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b20c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b20cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b210: 0xa4a00068  sh          $zero, 0x68($a1)
    ctx->pc = 0x24b210u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b214: 0x87a300c4  lh          $v1, 0xC4($sp)
    ctx->pc = 0x24b214u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x24b218: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24b218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24b21c: 0xa7a300c4  sh          $v1, 0xC4($sp)
    ctx->pc = 0x24b21cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 196), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b220: 0x87a400c6  lh          $a0, 0xC6($sp)
    ctx->pc = 0x24b220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x24b224: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x24b224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x24b228: 0xa7a300c6  sh          $v1, 0xC6($sp)
    ctx->pc = 0x24b228u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 198), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b22c: 0x8e13002c  lw          $s3, 0x2C($s0)
    ctx->pc = 0x24b22cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b230: 0x86640032  lh          $a0, 0x32($s3)
    ctx->pc = 0x24b230u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 50)));
    // 0x24b234: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24b234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24b238: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24b238u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24b23c: 0x33400  sll         $a2, $v1, 16
    ctx->pc = 0x24b23cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x24b240: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x24b240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x24b244: 0xc42824  and         $a1, $a2, $a0
    ctx->pc = 0x24b244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x24b248: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b24c: 0x84720036  lh          $s2, 0x36($v1)
    ctx->pc = 0x24b24cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x24b250: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x24b250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24b254: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24b254u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24b258: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x24b258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24b25c: 0xa32025  or          $a0, $a1, $v1
    ctx->pc = 0x24b25cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x24b260: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24b260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b264: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x24b264u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x24b268: 0x87a400c4  lh          $a0, 0xC4($sp)
    ctx->pc = 0x24b268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x24b26c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24b26cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24b270: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24b270u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24b274: 0x52400  sll         $a0, $a1, 16
    ctx->pc = 0x24b274u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x24b278: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x24b278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24b27c: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x24b27cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x24b280: 0x87a400c6  lh          $a0, 0xC6($sp)
    ctx->pc = 0x24b280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x24b284: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24b284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24b288: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24b288u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24b28c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x24b28cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24b290: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x24b290u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x24b294: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24b294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b298: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x24b298u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x24b29c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x24b29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24b2a0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24b2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b2a4: 0xa4830036  sh          $v1, 0x36($a0)
    ctx->pc = 0x24b2a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b2a8: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24b2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b2ac: 0xa4a00038  sh          $zero, 0x38($a1)
    ctx->pc = 0x24b2acu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b2b0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24b2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b2b4: 0x8483003a  lh          $v1, 0x3A($a0)
    ctx->pc = 0x24b2b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 58)));
    // 0x24b2b8: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x24b2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24b2bc: 0xa485003a  sh          $a1, 0x3A($a0)
    ctx->pc = 0x24b2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 5));
    // 0x24b2c0: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x24b2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x24b2c4: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b2c8: 0xaca40018  sw          $a0, 0x18($a1)
    ctx->pc = 0x24b2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 4));
    // 0x24b2cc: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b2d0: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x24b2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x24b2d4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x24b2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x24b2d8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24b2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b2dc: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x24b2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
    // 0x24b2e0: 0x1000053e  b           . + 4 + (0x53E << 2)
    ctx->pc = 0x24B2E0u;
    {
        const bool branch_taken_0x24b2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b2e0) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24B2E8u;
label_24b2e8:
    // 0x24b2e8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x24b2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b2ec: 0x84450036  lh          $a1, 0x36($v0)
    ctx->pc = 0x24b2ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x24b2f0: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24b2f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24b2f4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24b2f4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24b2f8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24b2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b2fc: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x24b2fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x24b300: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24b300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24b304: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24b304u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24b308: 0x14c300d2  bne         $a2, $v1, . + 4 + (0xD2 << 2)
    ctx->pc = 0x24B308u;
    {
        const bool branch_taken_0x24b308 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x24b308) {
            ctx->pc = 0x24B654u;
            goto label_24b654;
        }
    }
    ctx->pc = 0x24B310u;
    // 0x24b310: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24b310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b314: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x24b314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24b318: 0x53403  sra         $a2, $a1, 16
    ctx->pc = 0x24b318u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 16));
    // 0x24b31c: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x24b31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x24b320: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24b320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24b324: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24b324u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24b328: 0x4bc3c  dsll32      $s7, $a0, 16
    ctx->pc = 0x24b328u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24b32c: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x24b32cu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x24b330: 0x8fb500f0  lw          $s5, 0xF0($sp)
    ctx->pc = 0x24b330u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b334: 0x86a40010  lh          $a0, 0x10($s5)
    ctx->pc = 0x24b334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x24b338: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x24b338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24b33c: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x24b33cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24b340: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x24b340u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x24b344: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b348: 0xa4970032  sh          $s7, 0x32($a0)
    ctx->pc = 0x24b348u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 23));
    // 0x24b34c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b350: 0xa4be0036  sh          $fp, 0x36($a1)
    ctx->pc = 0x24b350u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 54), (uint16_t)GPR_U32(ctx, 30));
    // 0x24b354: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24b354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b358: 0xa4c00068  sh          $zero, 0x68($a2)
    ctx->pc = 0x24b358u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b35c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b360: 0xa440006a  sh          $zero, 0x6A($v0)
    ctx->pc = 0x24b360u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b364: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b368: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24b368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b36c: 0xc086c90  jal         func_21B240
    ctx->pc = 0x24B36Cu;
    SET_GPR_U32(ctx, 31, 0x24B374u);
    ctx->pc = 0x21B240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B240u, 0x24B36Cu, 0x24B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B374u;
label_24b374:
    // 0x24b374: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24b374u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b378: 0x8ce60030  lw          $a2, 0x30($a3)
    ctx->pc = 0x24b378u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x24b37c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b380: 0xac860038  sw          $a2, 0x38($a0)
    ctx->pc = 0x24b380u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 6));
    // 0x24b384: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b388: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x24b388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x24b38c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b390: 0xac65003c  sw          $a1, 0x3C($v1)
    ctx->pc = 0x24b390u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 5));
    // 0x24b394: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b398: 0x84830032  lh          $v1, 0x32($a0)
    ctx->pc = 0x24b398u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x24b39c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b3a0: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x24b3a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b3a4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b3a8: 0x84640036  lh          $a0, 0x36($v1)
    ctx->pc = 0x24b3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x24b3ac: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24b3acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b3b0: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x24b3b0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x24b3b4: 0x27a300cc  addiu       $v1, $sp, 0xCC
    ctx->pc = 0x24b3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x24b3b8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24b3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3bc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b3c0: 0xc086560  jal         func_219580
    ctx->pc = 0x24B3C0u;
    SET_GPR_U32(ctx, 31, 0x24B3C8u);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x24B3C0u, 0x24B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B3C8u;
label_24b3c8:
    // 0x24b3c8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24b3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b3cc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b3d0: 0x84c6000a  lh          $a2, 0xA($a2)
    ctx->pc = 0x24b3d0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x24b3d4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24b3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3d8: 0x84a7000c  lh          $a3, 0xC($a1)
    ctx->pc = 0x24b3d8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24b3dc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x24b3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3e0: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x24B3E0u;
    SET_GPR_U32(ctx, 31, 0x24B3E8u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x24B3E0u, 0x24B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B3E8u;
label_24b3e8:
    // 0x24b3e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24b3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3ec: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x24b3ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24b3f0: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x24b3f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x24b3f4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24b3f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3f8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b3fc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b400: 0x8484000a  lh          $a0, 0xA($a0)
    ctx->pc = 0x24b400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24b404: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24b404u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24b408: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24B408u;
    SET_GPR_U32(ctx, 31, 0x24B410u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24B408u, 0x24B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B410u;
label_24b410:
    // 0x24b410: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24b410u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b414: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x24b414u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24b418: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x24b418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x24b41c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x24b41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24b420: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24B420u;
    {
        const bool branch_taken_0x24b420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24b420) {
            ctx->pc = 0x24B43Cu;
            goto label_24b43c;
        }
    }
    ctx->pc = 0x24B428u;
    // 0x24b428: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x24b428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x24b42c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b430: 0xa0a40058  sb          $a0, 0x58($a1)
    ctx->pc = 0x24b430u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x24b434: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x24B434u;
    {
        const bool branch_taken_0x24b434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b434) {
            ctx->pc = 0x24B5E0u;
            goto label_24b5e0;
        }
    }
    ctx->pc = 0x24B43Cu;
label_24b43c:
    // 0x24b43c: 0x328600ff  andi        $a2, $s4, 0xFF
    ctx->pc = 0x24b43cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x24b440: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x24B440u;
    {
        const bool branch_taken_0x24b440 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b440) {
            ctx->pc = 0x24B458u;
            goto label_24b458;
        }
    }
    ctx->pc = 0x24B448u;
    // 0x24b448: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x24b448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x24b44c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x24b44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x24b450: 0x14640027  bne         $v1, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x24B450u;
    {
        const bool branch_taken_0x24b450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x24b450) {
            ctx->pc = 0x24B4F0u;
            goto label_24b4f0;
        }
    }
    ctx->pc = 0x24B458u;
label_24b458:
    // 0x24b458: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x24b458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24b45c: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x24b45cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x24b460: 0x14800023  bnez        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x24B460u;
    {
        const bool branch_taken_0x24b460 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b460) {
            ctx->pc = 0x24B4F0u;
            goto label_24b4f0;
        }
    }
    ctx->pc = 0x24B468u;
    // 0x24b468: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x24b468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x24b46c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24b46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b470: 0xc082538  jal         func_2094E0
    ctx->pc = 0x24B470u;
    SET_GPR_U32(ctx, 31, 0x24B478u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x24B470u, 0x24B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B478u;
label_24b478:
    // 0x24b478: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24b478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b47c: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24b47cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b480: 0x8ce30070  lw          $v1, 0x70($a3)
    ctx->pc = 0x24b480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 112)));
    // 0x24b484: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x24B484u;
    {
        const bool branch_taken_0x24b484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b484) {
            ctx->pc = 0x24B4B8u;
            goto label_24b4b8;
        }
    }
    ctx->pc = 0x24B48Cu;
    // 0x24b48c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b48cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b490: 0x8ca60070  lw          $a2, 0x70($a1)
    ctx->pc = 0x24b490u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x24b494: 0x90c30048  lbu         $v1, 0x48($a2)
    ctx->pc = 0x24b494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 72)));
    // 0x24b498: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x24b498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24b49c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24B49Cu;
    {
        const bool branch_taken_0x24b49c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b49c) {
            ctx->pc = 0x24B4B8u;
            goto label_24b4b8;
        }
    }
    ctx->pc = 0x24B4A4u;
    // 0x24b4a4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b4a8: 0x8c640070  lw          $a0, 0x70($v1)
    ctx->pc = 0x24b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x24b4ac: 0xc08259c  jal         func_209670
    ctx->pc = 0x24B4ACu;
    SET_GPR_U32(ctx, 31, 0x24B4B4u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24B4ACu, 0x24B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B4B4u;
label_24b4b4:
    // 0x24b4b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24b4b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24b4b8:
    // 0x24b4b8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24b4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b4bc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b4c0: 0x84c5000a  lh          $a1, 0xA($a2)
    ctx->pc = 0x24b4c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x24b4c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24b4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b4c8: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x24b4c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24b4cc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x24b4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b4d0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x24b4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24b4d4: 0xc08671c  jal         func_219C70
    ctx->pc = 0x24B4D4u;
    SET_GPR_U32(ctx, 31, 0x24B4DCu);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x24B4D4u, 0x24B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B4DCu;
label_24b4dc:
    // 0x24b4dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24b4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b4e0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b4e4: 0xa0600058  sb          $zero, 0x58($v1)
    ctx->pc = 0x24b4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x24b4e8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x24B4E8u;
    {
        const bool branch_taken_0x24b4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b4e8) {
            ctx->pc = 0x24B5E0u;
            goto label_24b5e0;
        }
    }
    ctx->pc = 0x24B4F0u;
label_24b4f0:
    // 0x24b4f0: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x24b4f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x24b4f4: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x24b4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x24b4f8: 0x14a60022  bne         $a1, $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x24B4F8u;
    {
        const bool branch_taken_0x24b4f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x24b4f8) {
            ctx->pc = 0x24B584u;
            goto label_24b584;
        }
    }
    ctx->pc = 0x24B500u;
    // 0x24b500: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b504: 0x8c640070  lw          $a0, 0x70($v1)
    ctx->pc = 0x24b504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x24b508: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x24B508u;
    {
        const bool branch_taken_0x24b508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b508) {
            ctx->pc = 0x24B53Cu;
            goto label_24b53c;
        }
    }
    ctx->pc = 0x24B510u;
    // 0x24b510: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b514: 0x8ca30070  lw          $v1, 0x70($a1)
    ctx->pc = 0x24b514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x24b518: 0x90640048  lbu         $a0, 0x48($v1)
    ctx->pc = 0x24b518u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x24b51c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x24b51cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24b520: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24B520u;
    {
        const bool branch_taken_0x24b520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b520) {
            ctx->pc = 0x24B53Cu;
            goto label_24b53c;
        }
    }
    ctx->pc = 0x24B528u;
    // 0x24b528: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b52c: 0x8c640070  lw          $a0, 0x70($v1)
    ctx->pc = 0x24b52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x24b530: 0xc08259c  jal         func_209670
    ctx->pc = 0x24B530u;
    SET_GPR_U32(ctx, 31, 0x24B538u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24B530u, 0x24B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B538u;
label_24b538:
    // 0x24b538: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24b538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24b53c:
    // 0x24b53c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24b53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b540: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24b540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b544: 0xa4c3001c  sh          $v1, 0x1C($a2)
    ctx->pc = 0x24b544u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b548: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b54c: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x24b54cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
    // 0x24b550: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24b550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24b554: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b558: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x24b558u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x24b55c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b55cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b560: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b564: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x24b564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24b568: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24b568u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24b56c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x24b56cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24b570: 0xc08671c  jal         func_219C70
    ctx->pc = 0x24B570u;
    SET_GPR_U32(ctx, 31, 0x24B578u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x24B570u, 0x24B578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B578u;
label_24b578:
    // 0x24b578: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24b578u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b57c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x24B57Cu;
    {
        const bool branch_taken_0x24b57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b57c) {
            ctx->pc = 0x24B5E0u;
            goto label_24b5e0;
        }
    }
    ctx->pc = 0x24B584u;
label_24b584:
    // 0x24b584: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b588: 0x84860032  lh          $a2, 0x32($a0)
    ctx->pc = 0x24b588u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x24b58c: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x24b58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24b590: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24b590u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24b594: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x24b594u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x24b598: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x24b598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24b59c: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x24b59cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x24b5a0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b5a4: 0x84830036  lh          $v1, 0x36($a0)
    ctx->pc = 0x24b5a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x24b5a8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24b5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24b5ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24b5acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24b5b0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x24b5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24b5b4: 0xa33025  or          $a2, $a1, $v1
    ctx->pc = 0x24b5b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x24b5b8: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24b5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b5bc: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x24b5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x24b5c0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24b5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b5c4: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24b5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b5c8: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x24b5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x24b5cc: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x24b5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x24b5d0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24b5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b5d4: 0xc082538  jal         func_2094E0
    ctx->pc = 0x24B5D4u;
    SET_GPR_U32(ctx, 31, 0x24B5DCu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x24B5D4u, 0x24B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B5DCu;
label_24b5dc:
    // 0x24b5dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24b5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24b5e0:
    // 0x24b5e0: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x24b5e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24b5e4: 0x30e50001  andi        $a1, $a3, 0x1
    ctx->pc = 0x24b5e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x24b5e8: 0x10a0047c  beqz        $a1, . + 4 + (0x47C << 2)
    ctx->pc = 0x24B5E8u;
    {
        const bool branch_taken_0x24b5e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b5e8) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24B5F0u;
    // 0x24b5f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24b5f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b5f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24B5F4u;
    {
        const bool branch_taken_0x24b5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b5f4) {
            ctx->pc = 0x24B634u;
            goto label_24b634;
        }
    }
    ctx->pc = 0x24B5FCu;
label_24b5fc:
    // 0x24b5fc: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24b5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b600: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b604: 0x84c8000a  lh          $t0, 0xA($a2)
    ctx->pc = 0x24b604u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x24b608: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x24b608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b60c: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x24b60cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24b610: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x24b610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b614: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24b614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b618: 0x24070023  addiu       $a3, $zero, 0x23
    ctx->pc = 0x24b618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x24b61c: 0xc0895bc  jal         func_2256F0
    ctx->pc = 0x24B61Cu;
    SET_GPR_U32(ctx, 31, 0x24B624u);
    ctx->pc = 0x2256F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2256F0u, 0x24B61Cu, 0x24B624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B624u;
label_24b624:
    // 0x24b624: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24b624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b628: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x24b628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24b62c: 0x68c3c  dsll32      $s1, $a2, 16
    ctx->pc = 0x24b62cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24b630: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24b630u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_24b634:
    // 0x24b634: 0x0  nop
    ctx->pc = 0x24b634u;
    // NOP
    // 0x24b638: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x24b638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24b63c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24b63cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24b640: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x24b640u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24b644: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x24B644u;
    {
        const bool branch_taken_0x24b644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b644) {
            ctx->pc = 0x24B5FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b5fc;
        }
    }
    ctx->pc = 0x24B64Cu;
    // 0x24b64c: 0x10000463  b           . + 4 + (0x463 << 2)
    ctx->pc = 0x24B64Cu;
    {
        const bool branch_taken_0x24b64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b64c) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24B654u;
label_24b654:
    // 0x24b654: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24b654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b658: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x24b658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b65c: 0x53403  sra         $a2, $a1, 16
    ctx->pc = 0x24b65cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 16));
    // 0x24b660: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x24b660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x24b664: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24b664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24b668: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24b668u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24b66c: 0xa7a500e4  sh          $a1, 0xE4($sp)
    ctx->pc = 0x24b66cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 228), (uint16_t)GPR_U32(ctx, 5));
    // 0x24b670: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24b670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b674: 0x8486000c  lh          $a2, 0xC($a0)
    ctx->pc = 0x24b674u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b678: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x24b678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x24b67c: 0xa7a300e6  sh          $v1, 0xE6($sp)
    ctx->pc = 0x24b67cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 230), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b680: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24b680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b684: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x24b684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24b688: 0x53403  sra         $a2, $a1, 16
    ctx->pc = 0x24b688u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 16));
    // 0x24b68c: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x24b68cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x24b690: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24b690u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24b694: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24b694u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24b698: 0x6bc3c  dsll32      $s7, $a2, 16
    ctx->pc = 0x24b698u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24b69c: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x24b69cu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x24b6a0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24b6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b6a4: 0x84a30010  lh          $v1, 0x10($a1)
    ctx->pc = 0x24b6a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x24b6a8: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x24b6a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24b6ac: 0x5f43c  dsll32      $fp, $a1, 16
    ctx->pc = 0x24b6acu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24b6b0: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x24b6b0u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x24b6b4: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24b6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b6b8: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x24b6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x24b6bc: 0xc082358  jal         func_208D60
    ctx->pc = 0x24B6BCu;
    SET_GPR_U32(ctx, 31, 0x24B6C4u);
    ctx->pc = 0x208D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D60u, 0x24B6BCu, 0x24B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B6C4u;
label_24b6c4:
    // 0x24b6c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24b6c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6c8: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x24b6c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x24b6cc: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x24b6ccu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x24b6d0: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24b6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b6d4: 0x8cc7001c  lw          $a3, 0x1C($a2)
    ctx->pc = 0x24b6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x24b6d8: 0x7203c  dsll32      $a0, $a3, 0
    ctx->pc = 0x24b6d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 0));
    // 0x24b6dc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x24b6dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x24b6e0: 0x851818  mult        $v1, $a0, $a1
    ctx->pc = 0x24b6e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24b6e4: 0x0  nop
    ctx->pc = 0x24b6e4u;
    // NOP
    // 0x24b6e8: 0x0  nop
    ctx->pc = 0x24b6e8u;
    // NOP
    // 0x24b6ec: 0x2812  mflo        $a1
    ctx->pc = 0x24b6ecu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x24b6f0: 0x1810  mfhi        $v1
    ctx->pc = 0x24b6f0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x24b6f4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x24b6f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x24b6f8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x24b6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x24b6fc: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x24b6fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x24b700: 0x653025  or          $a2, $v1, $a1
    ctx->pc = 0x24b700u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x24b704: 0x6933b  dsra        $s2, $a2, 12
    ctx->pc = 0x24b704u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 6) >> 12);
    // 0x24b708: 0x123c3c  dsll32      $a3, $s2, 16
    ctx->pc = 0x24b708u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24b70c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x24b70cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x24b710: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b714: 0xa4a70068  sh          $a3, 0x68($a1)
    ctx->pc = 0x24b714u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 104), (uint16_t)GPR_U32(ctx, 7));
    // 0x24b718: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24b718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b71c: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x24b71cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x24b720: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24b720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b724: 0xc082384  jal         func_208E10
    ctx->pc = 0x24B724u;
    SET_GPR_U32(ctx, 31, 0x24B72Cu);
    ctx->pc = 0x208E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E10u, 0x24B724u, 0x24B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B72Cu;
label_24b72c:
    // 0x24b72c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24b72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b730: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x24b730u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x24b734: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x24b734u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x24b738: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x24b738u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b73c: 0x8ce40020  lw          $a0, 0x20($a3)
    ctx->pc = 0x24b73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x24b740: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x24b740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x24b744: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x24b744u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x24b748: 0x668818  mult        $s1, $v1, $a2
    ctx->pc = 0x24b748u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x24b74c: 0x0  nop
    ctx->pc = 0x24b74cu;
    // NOP
    // 0x24b750: 0x0  nop
    ctx->pc = 0x24b750u;
    // NOP
    // 0x24b754: 0xb012  mflo        $s6
    ctx->pc = 0x24b754u;
    SET_GPR_U64(ctx, 22, ctx->lo);
    // 0x24b758: 0x1810  mfhi        $v1
    ctx->pc = 0x24b758u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x24b75c: 0x16b03c  dsll32      $s6, $s6, 0
    ctx->pc = 0x24b75cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << (32 + 0));
    // 0x24b760: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x24b760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x24b764: 0x16b03e  dsrl32      $s6, $s6, 0
    ctx->pc = 0x24b764u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) >> (32 + 0));
    // 0x24b768: 0x762025  or          $a0, $v1, $s6
    ctx->pc = 0x24b768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 22));
    // 0x24b76c: 0x49b3b  dsra        $s3, $a0, 12
    ctx->pc = 0x24b76cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 4) >> 12);
    // 0x24b770: 0x13343c  dsll32      $a2, $s3, 16
    ctx->pc = 0x24b770u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) << (32 + 16));
    // 0x24b774: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24b774u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24b778: 0x24c4fffa  addiu       $a0, $a2, -0x6
    ctx->pc = 0x24b778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967290));
    // 0x24b77c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b780: 0xa464006a  sh          $a0, 0x6A($v1)
    ctx->pc = 0x24b780u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 4));
    // 0x24b784: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24b784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b788: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x24b788u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b78c: 0x87a300e4  lh          $v1, 0xE4($sp)
    ctx->pc = 0x24b78cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x24b790: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24b790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b794: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x24b794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b798: 0x84c70036  lh          $a3, 0x36($a2)
    ctx->pc = 0x24b798u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x24b79c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24b79cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7a0: 0x86680038  lh          $t0, 0x38($s3)
    ctx->pc = 0x24b7a0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x24b7a4: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x24b7a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7a8: 0xc0940e4  jal         func_250390
    ctx->pc = 0x24B7A8u;
    SET_GPR_U32(ctx, 31, 0x24B7B0u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x24B7A8u, 0x24B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B7B0u;
label_24b7b0:
    // 0x24b7b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24b7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7b4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b7b8: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x24b7b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x24b7bc: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24b7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b7c0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24b7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b7c4: 0x87a400e6  lh          $a0, 0xE6($sp)
    ctx->pc = 0x24b7c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 230)));
    // 0x24b7c8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x24b7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7cc: 0x84c60036  lh          $a2, 0x36($a2)
    ctx->pc = 0x24b7ccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x24b7d0: 0x84680038  lh          $t0, 0x38($v1)
    ctx->pc = 0x24b7d0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x24b7d4: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x24b7d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7d8: 0xc0940e4  jal         func_250390
    ctx->pc = 0x24B7D8u;
    SET_GPR_U32(ctx, 31, 0x24B7E0u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x24B7D8u, 0x24B7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B7E0u;
label_24b7e0:
    // 0x24b7e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24b7e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7e4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b7e8: 0xa4a30036  sh          $v1, 0x36($a1)
    ctx->pc = 0x24b7e8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b7ec: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24b7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b7f0: 0x8c920018  lw          $s2, 0x18($a0)
    ctx->pc = 0x24b7f0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24b7f4: 0x264300c6  addiu       $v1, $s2, 0xC6
    ctx->pc = 0x24b7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 198));
    // 0x24b7f8: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x24b7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x24b7fc: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24b7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b800: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x24b800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x24b804: 0x28631002  slti        $v1, $v1, 0x1002
    ctx->pc = 0x24b804u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4098) ? 1 : 0);
    // 0x24b808: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24B808u;
    {
        const bool branch_taken_0x24b808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b808) {
            ctx->pc = 0x24B84Cu;
            goto label_24b84c;
        }
    }
    ctx->pc = 0x24B810u;
    // 0x24b810: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x24b810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x24b814: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24b814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b818: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x24b818u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x24b81c: 0x8fb300f0  lw          $s3, 0xF0($sp)
    ctx->pc = 0x24b81cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b820: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x24b820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x24b824: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x24b824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x24b828: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x24b828u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x24b82c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24b82cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b830: 0x8cc40020  lw          $a0, 0x20($a2)
    ctx->pc = 0x24b830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x24b834: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x24b834u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24b838: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x24B838u;
    {
        const bool branch_taken_0x24b838 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b838) {
            ctx->pc = 0x24B84Cu;
            goto label_24b84c;
        }
    }
    ctx->pc = 0x24B840u;
    // 0x24b840: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24b840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24b844: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24b844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b848: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x24b848u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 5));
label_24b84c:
    // 0x24b84c: 0x8fb200f0  lw          $s2, 0xF0($sp)
    ctx->pc = 0x24b84cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b850: 0x86440038  lh          $a0, 0x38($s2)
    ctx->pc = 0x24b850u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x24b854: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x24b854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24b858: 0xa6430038  sh          $v1, 0x38($s2)
    ctx->pc = 0x24b858u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b85c: 0x100003df  b           . + 4 + (0x3DF << 2)
    ctx->pc = 0x24B85Cu;
    {
        const bool branch_taken_0x24b85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b85c) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24B864u;
label_24b864:
    // 0x24b864: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b868: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b86c: 0x8484000a  lh          $a0, 0xA($a0)
    ctx->pc = 0x24b86cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24b870: 0x84a5000c  lh          $a1, 0xC($a1)
    ctx->pc = 0x24b870u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24b874: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x24B874u;
    SET_GPR_U32(ctx, 31, 0x24B87Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x24B874u, 0x24B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B87Cu;
label_24b87c:
    // 0x24b87c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24b87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b880: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x24b880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24b884: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x24b884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24b888: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24b888u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b88c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b890: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b894: 0x8484000a  lh          $a0, 0xA($a0)
    ctx->pc = 0x24b894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24b898: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24b898u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24b89c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24b89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24b8a0: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24B8A0u;
    SET_GPR_U32(ctx, 31, 0x24B8A8u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24B8A0u, 0x24B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B8A8u;
label_24b8a8:
    // 0x24b8a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24b8a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b8ac: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b8b0: 0x84850060  lh          $a1, 0x60($a0)
    ctx->pc = 0x24b8b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x24b8b4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x24b8b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24b8b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24b8b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24b8bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24b8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b8c0: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x24B8C0u;
    {
        const bool branch_taken_0x24b8c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24b8c0) {
            ctx->pc = 0x24B920u;
            goto label_24b920;
        }
    }
    ctx->pc = 0x24B8C8u;
    // 0x24b8c8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b8cc: 0x84a40062  lh          $a0, 0x62($a1)
    ctx->pc = 0x24b8ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 98)));
    // 0x24b8d0: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24b8d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24b8d4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24b8d4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24b8d8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24b8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b8dc: 0x10a30010  beq         $a1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24B8DCu;
    {
        const bool branch_taken_0x24b8dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24b8dc) {
            ctx->pc = 0x24B920u;
            goto label_24b920;
        }
    }
    ctx->pc = 0x24B8E4u;
    // 0x24b8e4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b8e8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b8ec: 0x84820060  lh          $v0, 0x60($a0)
    ctx->pc = 0x24b8ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x24b8f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24b8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b8f4: 0x84650062  lh          $a1, 0x62($v1)
    ctx->pc = 0x24b8f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 98)));
    // 0x24b8f8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24b8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24b8fc: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24B8FCu;
    SET_GPR_U32(ctx, 31, 0x24B904u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24B8FCu, 0x24B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B904u;
label_24b904:
    // 0x24b904: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24b904u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b908: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24b908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b90c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24b90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b910: 0xa4640060  sh          $a0, 0x60($v1)
    ctx->pc = 0x24b910u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x24b914: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24b914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b918: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24b918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b91c: 0xa4a40062  sh          $a0, 0x62($a1)
    ctx->pc = 0x24b91cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 98), (uint16_t)GPR_U32(ctx, 4));
label_24b920:
    // 0x24b920: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24b920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b924: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24b924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b928: 0xc092664  jal         func_249990
    ctx->pc = 0x24B928u;
    SET_GPR_U32(ctx, 31, 0x24B930u);
    ctx->pc = 0x249990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249990u, 0x24B928u, 0x24B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B930u;
label_24b930:
    // 0x24b930: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24b930u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b934: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b938: 0x8497001c  lh          $s7, 0x1C($a0)
    ctx->pc = 0x24b938u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24b93c: 0x17ac3c  dsll32      $s5, $s7, 16
    ctx->pc = 0x24b93cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 23) << (32 + 16));
    // 0x24b940: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x24b940u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x24b944: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b948: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x24b948u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24b94c: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x24b94cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24b950: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x24b950u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x24b954: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x24b954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x24b958: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24b958u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24b95c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x24b95cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24b960: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x24b960u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x24b964: 0x24c6eb40  addiu       $a2, $a2, -0x14C0
    ctx->pc = 0x24b964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961984));
    // 0x24b968: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x24b968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x24b96c: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x24b96cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24b970: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x24b970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24b974: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24b974u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24b978: 0x3c23821  addu        $a3, $fp, $v0
    ctx->pc = 0x24b978u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x24b97c: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x24b97cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x24b980: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24b980u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24b984: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24b984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24b988: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x24b988u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b98c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24b98cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24b990: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24b990u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24b994: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x24b994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x24b998: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24b998u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24b99c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x24b99cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24b9a0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x24b9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x24b9a4: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x24b9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x24b9a8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24b9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24b9ac: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x24b9acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x24b9b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24b9b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24b9b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24b9b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24b9b8: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x24b9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24b9bc: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x24b9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x24b9c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24b9c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24b9c4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24b9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b9c8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x24b9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b9cc: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24B9CCu;
    SET_GPR_U32(ctx, 31, 0x24B9D4u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24B9CCu, 0x24B9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B9D4u;
label_24b9d4:
    // 0x24b9d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24b9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b9d8: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x24b9d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x24b9dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24b9dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b9e0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x24b9e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24b9e4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24B9E4u;
    {
        const bool branch_taken_0x24b9e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b9e4) {
            ctx->pc = 0x24B9F4u;
            goto label_24b9f4;
        }
    }
    ctx->pc = 0x24B9ECu;
    // 0x24b9ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24b9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b9f0: 0xa6060016  sh          $a2, 0x16($s0)
    ctx->pc = 0x24b9f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 6));
label_24b9f4:
    // 0x24b9f4: 0x92070010  lbu         $a3, 0x10($s0)
    ctx->pc = 0x24b9f4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x24b9f8: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x24b9f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x24b9fc: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24b9fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24ba00: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24ba00u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24ba04: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x24ba04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x24ba08: 0x278494c0  addiu       $a0, $gp, -0x6B40
    ctx->pc = 0x24ba08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x24ba0c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x24ba0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x24ba10: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x24ba10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24ba14: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x24ba14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24ba18: 0x30a30010  andi        $v1, $a1, 0x10
    ctx->pc = 0x24ba18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x24ba1c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24BA1Cu;
    {
        const bool branch_taken_0x24ba1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ba1c) {
            ctx->pc = 0x24BA3Cu;
            goto label_24ba3c;
        }
    }
    ctx->pc = 0x24BA24u;
    // 0x24ba24: 0x86040016  lh          $a0, 0x16($s0)
    ctx->pc = 0x24ba24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x24ba28: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24ba28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24ba2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ba2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ba30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24ba30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ba34: 0x14640035  bne         $v1, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x24BA34u;
    {
        const bool branch_taken_0x24ba34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x24ba34) {
            ctx->pc = 0x24BB0Cu;
            goto label_24bb0c;
        }
    }
    ctx->pc = 0x24BA3Cu;
label_24ba3c:
    // 0x24ba3c: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x24ba3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ba40: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24ba40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ba44: 0x84a6000a  lh          $a2, 0xA($a1)
    ctx->pc = 0x24ba44u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24ba48: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x24ba48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x24ba4c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ba50: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x24ba50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ba54: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24ba54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ba58: 0x84a4000c  lh          $a0, 0xC($a1)
    ctx->pc = 0x24ba58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24ba5c: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x24ba5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x24ba60: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24ba60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ba64: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x24ba64u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x24ba68: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x24ba68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x24ba6c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x24ba6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba70: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24ba70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ba74: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x24ba74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba78: 0xc086560  jal         func_219580
    ctx->pc = 0x24BA78u;
    SET_GPR_U32(ctx, 31, 0x24BA80u);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x24BA78u, 0x24BA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BA80u;
label_24ba80:
    // 0x24ba80: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24ba80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ba84: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ba84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba88: 0xc0864c0  jal         func_219300
    ctx->pc = 0x24BA88u;
    SET_GPR_U32(ctx, 31, 0x24BA90u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x24BA88u, 0x24BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BA90u;
label_24ba90:
    // 0x24ba90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24ba90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba94: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ba94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ba98: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24ba98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ba9c: 0xa4a3001c  sh          $v1, 0x1C($a1)
    ctx->pc = 0x24ba9cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24baa0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24baa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24baa4: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x24baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x24baa8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24baa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24baac: 0xa0800058  sb          $zero, 0x58($a0)
    ctx->pc = 0x24baacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x24bab0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bab4: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24bab4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bab8: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x24bab8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24babc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24babcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bac0: 0x84c5000c  lh          $a1, 0xC($a2)
    ctx->pc = 0x24bac0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x24bac4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24bac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24bac8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24bac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bacc: 0xc08671c  jal         func_219C70
    ctx->pc = 0x24BACCu;
    SET_GPR_U32(ctx, 31, 0x24BAD4u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x24BACCu, 0x24BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAD4u;
label_24bad4:
    // 0x24bad4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24bad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bad8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24badc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24badcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bae0: 0x84a5000a  lh          $a1, 0xA($a1)
    ctx->pc = 0x24bae0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24bae4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24bae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bae8: 0x8466000c  lh          $a2, 0xC($v1)
    ctx->pc = 0x24bae8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24baec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24baecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24baf0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24baf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24baf4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24baf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24baf8: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x24BAF8u;
    SET_GPR_U32(ctx, 31, 0x24BB00u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x24BAF8u, 0x24BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB00u;
label_24bb00:
    // 0x24bb00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24bb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb04: 0x1000011e  b           . + 4 + (0x11E << 2)
    ctx->pc = 0x24BB04u;
    {
        const bool branch_taken_0x24bb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bb04) {
            ctx->pc = 0x24BF80u;
            goto label_24bf80;
        }
    }
    ctx->pc = 0x24BB0Cu;
label_24bb0c:
    // 0x24bb0c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bb10: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bb14: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x24bb14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24bb18: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24bb18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24bb1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24bb1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb20: 0xc08671c  jal         func_219C70
    ctx->pc = 0x24BB20u;
    SET_GPR_U32(ctx, 31, 0x24BB28u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x24BB20u, 0x24BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB28u;
label_24bb28:
    // 0x24bb28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24bb28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb2c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24bb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bb30: 0x8486001c  lh          $a2, 0x1C($a0)
    ctx->pc = 0x24bb30u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24bb34: 0xa7a600e2  sh          $a2, 0xE2($sp)
    ctx->pc = 0x24bb34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 226), (uint16_t)GPR_U32(ctx, 6));
    // 0x24bb38: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x24bb38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x24bb3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24bb3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24bb40: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x24bb40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24bb44: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x24bb44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x24bb48: 0x24a56cc0  addiu       $a1, $a1, 0x6CC0
    ctx->pc = 0x24bb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27840));
    // 0x24bb4c: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x24bb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24bb50: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24bb50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bb54: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x24bb54u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24bb58: 0xc08a528  jal         func_2294A0
    ctx->pc = 0x24BB58u;
    SET_GPR_U32(ctx, 31, 0x24BB60u);
    ctx->pc = 0x2294A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2294A0u, 0x24BB58u, 0x24BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB60u;
label_24bb60:
    // 0x24bb60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24bb60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb64: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24bb64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24bb68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24bb68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24bb6c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24bb6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb70: 0x87a500e2  lh          $a1, 0xE2($sp)
    ctx->pc = 0x24bb70u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 226)));
    // 0x24bb74: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24bb74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bb78: 0xa4c5001c  sh          $a1, 0x1C($a2)
    ctx->pc = 0x24bb78u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 28), (uint16_t)GPR_U32(ctx, 5));
    // 0x24bb7c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bb80: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24bb80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24bb84: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x24bb84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24bb88: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24bb88u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24bb8c: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x24bb8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x24bb90: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24bb90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24bb94: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x24bb94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24bb98: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x24bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x24bb9c: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x24bb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x24bba0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x24bba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24bba4: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x24bba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24bba8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24bba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24bbac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24bbacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24bbb0: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x24bbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x24bbb4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24bbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24bbb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24bbb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24bbbc: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24bbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bbc0: 0x84c5000c  lh          $a1, 0xC($a2)
    ctx->pc = 0x24bbc0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x24bbc4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x24bbc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24bbc8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24bbc8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24bbcc: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x24bbccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x24bbd0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24bbd0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24bbd4: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x24bbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24bbd8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x24bbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x24bbdc: 0x24a5eb40  addiu       $a1, $a1, -0x14C0
    ctx->pc = 0x24bbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    // 0x24bbe0: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x24bbe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24bbe4: 0x84e50002  lh          $a1, 0x2($a3)
    ctx->pc = 0x24bbe4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x24bbe8: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24bbe8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24bbec: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24bbecu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24bbf0: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x24bbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x24bbf4: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x24bbf4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24bbf8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x24bbf8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x24bbfc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24bbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc00: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x24bc00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc04: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24BC04u;
    SET_GPR_U32(ctx, 31, 0x24BC0Cu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24BC04u, 0x24BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC0Cu;
label_24bc0c:
    // 0x24bc0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24bc0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc10: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x24bc10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24bc14: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x24bc14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc18: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x24bc18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x24bc1c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24bc1cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24bc20: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24BC20u;
    {
        const bool branch_taken_0x24bc20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bc20) {
            ctx->pc = 0x24BC34u;
            goto label_24bc34;
        }
    }
    ctx->pc = 0x24BC28u;
    // 0x24bc28: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x24bc28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24bc2c: 0x10c00034  beqz        $a2, . + 4 + (0x34 << 2)
    ctx->pc = 0x24BC2Cu;
    {
        const bool branch_taken_0x24bc2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bc2c) {
            ctx->pc = 0x24BD00u;
            goto label_24bd00;
        }
    }
    ctx->pc = 0x24BC34u;
label_24bc34:
    // 0x24bc34: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x24bc34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x24bc38: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x24bc38u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bc3c: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x24bc3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x24bc40: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x24bc40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x24bc44: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24bc44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bc48: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x24bc48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bc4c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bc50: 0x84a6000c  lh          $a2, 0xC($a1)
    ctx->pc = 0x24bc50u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24bc54: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x24bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x24bc58: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bc58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bc5c: 0xa4a30004  sh          $v1, 0x4($a1)
    ctx->pc = 0x24bc5cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bc60: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x24bc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x24bc64: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24bc64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bc68: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24bc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc6c: 0xc086560  jal         func_219580
    ctx->pc = 0x24BC6Cu;
    SET_GPR_U32(ctx, 31, 0x24BC74u);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x24BC6Cu, 0x24BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC74u;
label_24bc74:
    // 0x24bc74: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bc74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bc78: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24bc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc7c: 0xc0864c0  jal         func_219300
    ctx->pc = 0x24BC7Cu;
    SET_GPR_U32(ctx, 31, 0x24BC84u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x24BC7Cu, 0x24BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC84u;
label_24bc84:
    // 0x24bc84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24bc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc88: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24bc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24bc8c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24bc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bc90: 0xa4c5001c  sh          $a1, 0x1C($a2)
    ctx->pc = 0x24bc90u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 28), (uint16_t)GPR_U32(ctx, 5));
    // 0x24bc94: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bc94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bc98: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x24bc98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
    // 0x24bc9c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24bc9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bca0: 0xa0c00058  sb          $zero, 0x58($a2)
    ctx->pc = 0x24bca0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x24bca4: 0x8e17002c  lw          $s7, 0x2C($s0)
    ctx->pc = 0x24bca4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bca8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bcac: 0x86e3000a  lh          $v1, 0xA($s7)
    ctx->pc = 0x24bcacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 10)));
    // 0x24bcb0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24bcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcb4: 0x84a5000c  lh          $a1, 0xC($a1)
    ctx->pc = 0x24bcb4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24bcb8: 0x241e000c  addiu       $fp, $zero, 0xC
    ctx->pc = 0x24bcb8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24bcbc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x24bcbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcc0: 0xc08671c  jal         func_219C70
    ctx->pc = 0x24BCC0u;
    SET_GPR_U32(ctx, 31, 0x24BCC8u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x24BCC0u, 0x24BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCC8u;
label_24bcc8:
    // 0x24bcc8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24bcc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bccc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24bcccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bcd0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bcd4: 0x8485000a  lh          $a1, 0xA($a0)
    ctx->pc = 0x24bcd4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24bcd8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcdc: 0x8466000c  lh          $a2, 0xC($v1)
    ctx->pc = 0x24bcdcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24bce0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24bce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bce4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x24bce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bce8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24bce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcec: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x24BCECu;
    SET_GPR_U32(ctx, 31, 0x24BCF4u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x24BCECu, 0x24BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCF4u;
label_24bcf4:
    // 0x24bcf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24bcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcf8: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x24BCF8u;
    {
        const bool branch_taken_0x24bcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bcf8) {
            ctx->pc = 0x24BF58u;
            goto label_24bf58;
        }
    }
    ctx->pc = 0x24BD00u;
label_24bd00:
    // 0x24bd00: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24bd00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24bd04: 0xa4600034  sh          $zero, 0x34($v1)
    ctx->pc = 0x24bd04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x24bd08: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bd08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bd0c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bd10: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x24bd10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x24bd14: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24bd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd18: 0x84b20006  lh          $s2, 0x6($a1)
    ctx->pc = 0x24bd18u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x24bd1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24bd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd20: 0x84670008  lh          $a3, 0x8($v1)
    ctx->pc = 0x24bd20u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24bd24: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24bd24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd28: 0xc08632c  jal         func_218CB0
    ctx->pc = 0x24BD28u;
    SET_GPR_U32(ctx, 31, 0x24BD30u);
    ctx->pc = 0x218CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218CB0u, 0x24BD28u, 0x24BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BD30u;
label_24bd30:
    // 0x24bd30: 0x87a500a8  lh          $a1, 0xA8($sp)
    ctx->pc = 0x24bd30u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x24bd34: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24bd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd38: 0x87a300aa  lh          $v1, 0xAA($sp)
    ctx->pc = 0x24bd38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 170)));
    // 0x24bd3c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x24bd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd40: 0xc09264c  jal         func_249930
    ctx->pc = 0x24BD40u;
    SET_GPR_U32(ctx, 31, 0x24BD48u);
    ctx->pc = 0x249930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249930u, 0x24BD40u, 0x24BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BD48u;
label_24bd48:
    // 0x24bd48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24bd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd4c: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24bd4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24bd50: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24bd50u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24bd54: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x24bd54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd58: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24bd58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24bd5c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24bd5cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24bd60: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x24bd60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24bd64: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x24bd64u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x24bd68: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24bd68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24bd6c: 0x14e40005  bne         $a3, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24BD6Cu;
    {
        const bool branch_taken_0x24bd6c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        if (branch_taken_0x24bd6c) {
            ctx->pc = 0x24BD84u;
            goto label_24bd84;
        }
    }
    ctx->pc = 0x24BD74u;
    // 0x24bd74: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bd78: 0x8471001c  lh          $s1, 0x1C($v1)
    ctx->pc = 0x24bd78u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x24bd7c: 0x11b43c  dsll32      $s6, $s1, 16
    ctx->pc = 0x24bd7cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24bd80: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x24bd80u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_24bd84:
    // 0x24bd84: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x24bd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x24bd88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24bd88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24bd8c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x24bd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24bd90: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x24bd90u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
    // 0x24bd94: 0x2673eb40  addiu       $s3, $s3, -0x14C0
    ctx->pc = 0x24bd94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961984));
    // 0x24bd98: 0x2643021  addu        $a2, $s3, $a0
    ctx->pc = 0x24bd98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x24bd9c: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x24bd9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24bda0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24bda0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24bda4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24bda4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24bda8: 0x87a600a8  lh          $a2, 0xA8($sp)
    ctx->pc = 0x24bda8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x24bdac: 0x69c3c  dsll32      $s3, $a2, 16
    ctx->pc = 0x24bdacu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24bdb0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24bdb0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x24bdb4: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x24bdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x24bdb8: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x24bdb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24bdbc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x24bdbcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x24bdc0: 0x16443c  dsll32      $t0, $s6, 16
    ctx->pc = 0x24bdc0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 22) << (32 + 16));
    // 0x24bdc4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x24bdc4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x24bdc8: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x24bdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x24bdcc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x24bdccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x24bdd0: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x24bdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x24bdd4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x24bdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24bdd8: 0x84c30002  lh          $v1, 0x2($a2)
    ctx->pc = 0x24bdd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x24bddc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24bddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24bde0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24bde0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24bde4: 0x87a600aa  lh          $a2, 0xAA($sp)
    ctx->pc = 0x24bde4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 170)));
    // 0x24bde8: 0x6443c  dsll32      $t0, $a2, 16
    ctx->pc = 0x24bde8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24bdec: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x24bdecu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x24bdf0: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x24bdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x24bdf4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24bdf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24bdf8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24bdf8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24bdfc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x24bdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be00: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24BE00u;
    SET_GPR_U32(ctx, 31, 0x24BE08u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24BE00u, 0x24BE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE08u;
label_24be08:
    // 0x24be08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24be08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be0c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x24be0cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24be10: 0x87a300a8  lh          $v1, 0xA8($sp)
    ctx->pc = 0x24be10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x24be14: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24be14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be18: 0x87a500aa  lh          $a1, 0xAA($sp)
    ctx->pc = 0x24be18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 170)));
    // 0x24be1c: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24BE1Cu;
    SET_GPR_U32(ctx, 31, 0x24BE24u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24BE1Cu, 0x24BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE24u;
label_24be24:
    // 0x24be24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24be24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be28: 0xa3a300ef  sb          $v1, 0xEF($sp)
    ctx->pc = 0x24be28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 239), (uint8_t)GPR_U32(ctx, 3));
    // 0x24be2c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x24be2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24be30: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x24be30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24be34: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24BE34u;
    {
        const bool branch_taken_0x24be34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x24be34) {
            ctx->pc = 0x24BE84u;
            goto label_24be84;
        }
    }
    ctx->pc = 0x24BE3Cu;
    // 0x24be3c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x24be3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24be40: 0x30730010  andi        $s3, $v1, 0x10
    ctx->pc = 0x24be40u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x24be44: 0x1660000f  bnez        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x24BE44u;
    {
        const bool branch_taken_0x24be44 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x24be44) {
            ctx->pc = 0x24BE84u;
            goto label_24be84;
        }
    }
    ctx->pc = 0x24BE4Cu;
    // 0x24be4c: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x24be4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24be50: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x24be50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x24be54: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x24BE54u;
    {
        const bool branch_taken_0x24be54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24be54) {
            ctx->pc = 0x24BE84u;
            goto label_24be84;
        }
    }
    ctx->pc = 0x24BE5Cu;
    // 0x24be5c: 0x93a600ef  lbu         $a2, 0xEF($sp)
    ctx->pc = 0x24be5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 239)));
    // 0x24be60: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x24be60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x24be64: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x24be64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x24be68: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24BE68u;
    {
        const bool branch_taken_0x24be68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x24be68) {
            ctx->pc = 0x24BE84u;
            goto label_24be84;
        }
    }
    ctx->pc = 0x24BE70u;
    // 0x24be70: 0x93a300ef  lbu         $v1, 0xEF($sp)
    ctx->pc = 0x24be70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 239)));
    // 0x24be74: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x24be74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24be78: 0x32440010  andi        $a0, $s2, 0x10
    ctx->pc = 0x24be78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
    // 0x24be7c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24BE7Cu;
    {
        const bool branch_taken_0x24be7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24be7c) {
            ctx->pc = 0x24BE90u;
            goto label_24be90;
        }
    }
    ctx->pc = 0x24BE84u;
label_24be84:
    // 0x24be84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24be84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24be88: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24be88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24be8c: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x24be8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
label_24be90:
    // 0x24be90: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24be90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24be94: 0x84a40034  lh          $a0, 0x34($a1)
    ctx->pc = 0x24be94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x24be98: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24be98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24be9c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24be9cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24bea0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24bea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24bea4: 0x14a4002c  bne         $a1, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x24BEA4u;
    {
        const bool branch_taken_0x24bea4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x24bea4) {
            ctx->pc = 0x24BF58u;
            goto label_24bf58;
        }
    }
    ctx->pc = 0x24BEACu;
    // 0x24beac: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x24beacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x24beb0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24beb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24beb4: 0x8465000a  lh          $a1, 0xA($v1)
    ctx->pc = 0x24beb4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24beb8: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x24beb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x24bebc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bec0: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x24bec0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x24bec4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24bec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bec8: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x24bec8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24becc: 0x53100  sll         $a2, $a1, 4
    ctx->pc = 0x24beccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x24bed0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bed4: 0xa4660004  sh          $a2, 0x4($v1)
    ctx->pc = 0x24bed4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x24bed8: 0x27a400d8  addiu       $a0, $sp, 0xD8
    ctx->pc = 0x24bed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x24bedc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bee0: 0xc086560  jal         func_219580
    ctx->pc = 0x24BEE0u;
    SET_GPR_U32(ctx, 31, 0x24BEE8u);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x24BEE0u, 0x24BEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEE8u;
label_24bee8:
    // 0x24bee8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24bee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24beec: 0xc0864c0  jal         func_219300
    ctx->pc = 0x24BEECu;
    SET_GPR_U32(ctx, 31, 0x24BEF4u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x24BEECu, 0x24BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEF4u;
label_24bef4:
    // 0x24bef4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24bef4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bef8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24bef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24befc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24befcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf00: 0xa485001c  sh          $a1, 0x1C($a0)
    ctx->pc = 0x24bf00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 5));
    // 0x24bf04: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bf04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf08: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x24bf08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
    // 0x24bf0c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf10: 0xa0600058  sb          $zero, 0x58($v1)
    ctx->pc = 0x24bf10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x24bf14: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24bf14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf18: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bf18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf1c: 0x8482000a  lh          $v0, 0xA($a0)
    ctx->pc = 0x24bf1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24bf20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24bf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf24: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24bf24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24bf28: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24bf28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bf2c: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x24BF2Cu;
    SET_GPR_U32(ctx, 31, 0x24BF34u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x24BF2Cu, 0x24BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF34u;
label_24bf34:
    // 0x24bf34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24bf34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf38: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24bf38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf3c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf40: 0x8484000a  lh          $a0, 0xA($a0)
    ctx->pc = 0x24bf40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24bf44: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24bf44u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24bf48: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x24bf48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24bf4c: 0xc08671c  jal         func_219C70
    ctx->pc = 0x24BF4Cu;
    SET_GPR_U32(ctx, 31, 0x24BF54u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x24BF4Cu, 0x24BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF54u;
label_24bf54:
    // 0x24bf54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24bf54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24bf58:
    // 0x24bf58: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x24bf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x24bf5c: 0x8e17002c  lw          $s7, 0x2C($s0)
    ctx->pc = 0x24bf5cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf60: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x24bf60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf64: 0xc086560  jal         func_219580
    ctx->pc = 0x24BF64u;
    SET_GPR_U32(ctx, 31, 0x24BF6Cu);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x24BF64u, 0x24BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF6Cu;
label_24bf6c:
    // 0x24bf6c: 0x8e15002c  lw          $s5, 0x2C($s0)
    ctx->pc = 0x24bf6cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24bf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf74: 0xc0864c0  jal         func_219300
    ctx->pc = 0x24BF74u;
    SET_GPR_U32(ctx, 31, 0x24BF7Cu);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x24BF74u, 0x24BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF7Cu;
label_24bf7c:
    // 0x24bf7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24bf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24bf80:
    // 0x24bf80: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24bf80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf84: 0x8e1e002c  lw          $fp, 0x2C($s0)
    ctx->pc = 0x24bf84u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bf88: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24bf88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24bf8c: 0x87c5000c  lh          $a1, 0xC($fp)
    ctx->pc = 0x24bf8cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x24bf90: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24bf90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bf94: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x24BF94u;
    SET_GPR_U32(ctx, 31, 0x24BF9Cu);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x24BF94u, 0x24BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF9Cu;
label_24bf9c:
    // 0x24bf9c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24bf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bfa0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24bfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bfa4: 0xc092694  jal         func_249A50
    ctx->pc = 0x24BFA4u;
    SET_GPR_U32(ctx, 31, 0x24BFACu);
    ctx->pc = 0x249A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249A50u, 0x24BFA4u, 0x24BFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFACu;
label_24bfac:
    // 0x24bfac: 0x144000a0  bnez        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x24BFACu;
    {
        const bool branch_taken_0x24bfac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24bfac) {
            ctx->pc = 0x24C230u;
            goto label_24c230;
        }
    }
    ctx->pc = 0x24BFB4u;
    // 0x24bfb4: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24bfb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bfb8: 0x84e6001c  lh          $a2, 0x1C($a3)
    ctx->pc = 0x24bfb8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x24bfbc: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x24bfbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24bfc0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24bfc0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24bfc4: 0x10800078  beqz        $a0, . + 4 + (0x78 << 2)
    ctx->pc = 0x24BFC4u;
    {
        const bool branch_taken_0x24bfc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bfc4) {
            ctx->pc = 0x24C1A8u;
            goto label_24c1a8;
        }
    }
    ctx->pc = 0x24BFCCu;
    // 0x24bfcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24bfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24bfd0: 0x10830051  beq         $a0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x24BFD0u;
    {
        const bool branch_taken_0x24bfd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24bfd0) {
            ctx->pc = 0x24C118u;
            goto label_24c118;
        }
    }
    ctx->pc = 0x24BFD8u;
    // 0x24bfd8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24bfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24bfdc: 0x1085002a  beq         $a0, $a1, . + 4 + (0x2A << 2)
    ctx->pc = 0x24BFDCu;
    {
        const bool branch_taken_0x24bfdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x24bfdc) {
            ctx->pc = 0x24C088u;
            goto label_24c088;
        }
    }
    ctx->pc = 0x24BFE4u;
    // 0x24bfe4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24bfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24bfe8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24BFE8u;
    {
        const bool branch_taken_0x24bfe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24bfe8) {
            ctx->pc = 0x24BFF8u;
            goto label_24bff8;
        }
    }
    ctx->pc = 0x24BFF0u;
    // 0x24bff0: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x24BFF0u;
    {
        const bool branch_taken_0x24bff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bff0) {
            ctx->pc = 0x24C230u;
            goto label_24c230;
        }
    }
    ctx->pc = 0x24BFF8u;
label_24bff8:
    // 0x24bff8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24bff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24bffc: 0x84830016  lh          $v1, 0x16($a0)
    ctx->pc = 0x24bffcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x24c000: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24c000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c004: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c004u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c008: 0x18800089  blez        $a0, . + 4 + (0x89 << 2)
    ctx->pc = 0x24C008u;
    {
        const bool branch_taken_0x24c008 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x24c008) {
            ctx->pc = 0x24C230u;
            goto label_24c230;
        }
    }
    ctx->pc = 0x24C010u;
    // 0x24c010: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c014: 0x8464001c  lh          $a0, 0x1C($v1)
    ctx->pc = 0x24c014u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x24c018: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x24c018u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c01c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x24c01cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x24c020: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x24c020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x24c024: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x24c024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x24c028: 0x24a5eb40  addiu       $a1, $a1, -0x14C0
    ctx->pc = 0x24c028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    // 0x24c02c: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x24c02cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x24c030: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x24c030u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24c034: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c038: 0x84c7000a  lh          $a3, 0xA($a2)
    ctx->pc = 0x24c038u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x24c03c: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x24c03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x24c040: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c044: 0xa4a40060  sh          $a0, 0x60($a1)
    ctx->pc = 0x24c044u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x24c048: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c04c: 0x84c4001c  lh          $a0, 0x1C($a2)
    ctx->pc = 0x24c04cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x24c050: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24c050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c054: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c054u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c058: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x24c058u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24c05c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x24c05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x24c060: 0x24a5eb40  addiu       $a1, $a1, -0x14C0
    ctx->pc = 0x24c060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    // 0x24c064: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x24c064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24c068: 0x84720002  lh          $s2, 0x2($v1)
    ctx->pc = 0x24c068u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24c06c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c070: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x24c070u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24c074: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x24c074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x24c078: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c07c: 0xa4640062  sh          $a0, 0x62($v1)
    ctx->pc = 0x24c07cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 98), (uint16_t)GPR_U32(ctx, 4));
    // 0x24c080: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x24C080u;
    {
        const bool branch_taken_0x24c080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c080) {
            ctx->pc = 0x24C230u;
            goto label_24c230;
        }
    }
    ctx->pc = 0x24C088u;
label_24c088:
    // 0x24c088: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c08c: 0x84830016  lh          $v1, 0x16($a0)
    ctx->pc = 0x24c08cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x24c090: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24c090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c094: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c094u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c098: 0x4810065  bgez        $a0, . + 4 + (0x65 << 2)
    ctx->pc = 0x24C098u;
    {
        const bool branch_taken_0x24c098 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x24c098) {
            ctx->pc = 0x24C230u;
            goto label_24c230;
        }
    }
    ctx->pc = 0x24C0A0u;
    // 0x24c0a0: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c0a4: 0x84a6001c  lh          $a2, 0x1C($a1)
    ctx->pc = 0x24c0a4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x24c0a8: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x24c0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24c0ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c0acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c0b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x24c0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24c0b4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x24c0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x24c0b8: 0x24a5eb40  addiu       $a1, $a1, -0x14C0
    ctx->pc = 0x24c0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    // 0x24c0bc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x24c0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24c0c0: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x24c0c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24c0c4: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c0c8: 0x84c7000a  lh          $a3, 0xA($a2)
    ctx->pc = 0x24c0c8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x24c0cc: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x24c0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x24c0d0: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c0d4: 0xa4a30060  sh          $v1, 0x60($a1)
    ctx->pc = 0x24c0d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c0d8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c0dc: 0x84c3001c  lh          $v1, 0x1C($a2)
    ctx->pc = 0x24c0dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x24c0e0: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24c0e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c0e4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c0e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c0e8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x24c0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24c0ec: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x24c0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x24c0f0: 0x2484eb40  addiu       $a0, $a0, -0x14C0
    ctx->pc = 0x24c0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961984));
    // 0x24c0f4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24c0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24c0f8: 0x84660002  lh          $a2, 0x2($v1)
    ctx->pc = 0x24c0f8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24c0fc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c100: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x24c100u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24c104: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x24c104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24c108: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c108u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c10c: 0xa4c30062  sh          $v1, 0x62($a2)
    ctx->pc = 0x24c10cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 98), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c110: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x24C110u;
    {
        const bool branch_taken_0x24c110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c110) {
            ctx->pc = 0x24C230u;
            goto label_24c230;
        }
    }
    ctx->pc = 0x24C118u;
label_24c118:
    // 0x24c118: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c11c: 0x84a30012  lh          $v1, 0x12($a1)
    ctx->pc = 0x24c11cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x24c120: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24c120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c124: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c124u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c128: 0x4a10041  bgez        $a1, . + 4 + (0x41 << 2)
    ctx->pc = 0x24C128u;
    {
        const bool branch_taken_0x24c128 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x24c128) {
            ctx->pc = 0x24C230u;
            goto label_24c230;
        }
    }
    ctx->pc = 0x24C130u;
    // 0x24c130: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c134: 0x84c3001c  lh          $v1, 0x1C($a2)
    ctx->pc = 0x24c134u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x24c138: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24c138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c13c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c13cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c140: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x24c140u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24c144: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x24c144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x24c148: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x24c148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x24c14c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x24c14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x24c150: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x24c150u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24c154: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c158: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24c158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24c15c: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x24c15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24c160: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c164: 0xa4660060  sh          $a2, 0x60($v1)
    ctx->pc = 0x24c164u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 96), (uint16_t)GPR_U32(ctx, 6));
    // 0x24c168: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c16c: 0x84c5001c  lh          $a1, 0x1C($a2)
    ctx->pc = 0x24c16cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x24c170: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x24c170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24c174: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c174u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c178: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x24c178u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24c17c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x24c17cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x24c180: 0x24a5eb40  addiu       $a1, $a1, -0x14C0
    ctx->pc = 0x24c180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    // 0x24c184: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x24c184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24c188: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x24c188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24c18c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c18cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c190: 0x84a6000c  lh          $a2, 0xC($a1)
    ctx->pc = 0x24c190u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24c194: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x24c194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x24c198: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c19c: 0xa4830062  sh          $v1, 0x62($a0)
    ctx->pc = 0x24c19cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 98), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c1a0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x24C1A0u;
    {
        const bool branch_taken_0x24c1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c1a0) {
            ctx->pc = 0x24C230u;
            goto label_24c230;
        }
    }
    ctx->pc = 0x24C1A8u;
label_24c1a8:
    // 0x24c1a8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c1ac: 0x84c30012  lh          $v1, 0x12($a2)
    ctx->pc = 0x24c1acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x24c1b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24c1b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c1b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c1b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c1b8: 0x1880001d  blez        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x24C1B8u;
    {
        const bool branch_taken_0x24c1b8 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x24c1b8) {
            ctx->pc = 0x24C230u;
            goto label_24c230;
        }
    }
    ctx->pc = 0x24C1C0u;
    // 0x24c1c0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c1c4: 0x8465001c  lh          $a1, 0x1C($v1)
    ctx->pc = 0x24c1c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x24c1c8: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x24c1c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24c1cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c1ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c1d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24c1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24c1d4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x24c1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x24c1d8: 0x2484eb40  addiu       $a0, $a0, -0x14C0
    ctx->pc = 0x24c1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961984));
    // 0x24c1dc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24c1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24c1e0: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x24c1e0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24c1e4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c1e8: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x24c1e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24c1ec: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x24c1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x24c1f0: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c1f4: 0xa4c50060  sh          $a1, 0x60($a2)
    ctx->pc = 0x24c1f4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 5));
    // 0x24c1f8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c1fc: 0x84a7001c  lh          $a3, 0x1C($a1)
    ctx->pc = 0x24c1fcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x24c200: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x24c200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x24c204: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c204u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c208: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x24c208u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24c20c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x24c20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x24c210: 0x24a5eb40  addiu       $a1, $a1, -0x14C0
    ctx->pc = 0x24c210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    // 0x24c214: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x24c214u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24c218: 0x85030002  lh          $v1, 0x2($t0)
    ctx->pc = 0x24c218u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x24c21c: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24c21cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c220: 0x84e5000c  lh          $a1, 0xC($a3)
    ctx->pc = 0x24c220u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x24c224: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x24c224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x24c228: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x24c228u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c22c: 0xa6260062  sh          $a2, 0x62($s1)
    ctx->pc = 0x24c22cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 98), (uint16_t)GPR_U32(ctx, 6));
label_24c230:
    // 0x24c230: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c234: 0x84830060  lh          $v1, 0x60($a0)
    ctx->pc = 0x24c234u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x24c238: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24c238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c23c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c23cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c240: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24c240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c244: 0x10850010  beq         $a0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24C244u;
    {
        const bool branch_taken_0x24c244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x24c244) {
            ctx->pc = 0x24C288u;
            goto label_24c288;
        }
    }
    ctx->pc = 0x24C24Cu;
    // 0x24c24c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c24cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c250: 0x84c30062  lh          $v1, 0x62($a2)
    ctx->pc = 0x24c250u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 98)));
    // 0x24c254: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24c254u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c258: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c258u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c25c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24c25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c260: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24C260u;
    {
        const bool branch_taken_0x24c260 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x24c260) {
            ctx->pc = 0x24C288u;
            goto label_24c288;
        }
    }
    ctx->pc = 0x24C268u;
    // 0x24c268: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c268u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c26c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c270: 0x84c40060  lh          $a0, 0x60($a2)
    ctx->pc = 0x24c270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x24c274: 0x84650062  lh          $a1, 0x62($v1)
    ctx->pc = 0x24c274u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 98)));
    // 0x24c278: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24c278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24c27c: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x24C27Cu;
    SET_GPR_U32(ctx, 31, 0x24C284u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x24C27Cu, 0x24C284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C284u;
label_24c284:
    // 0x24c284: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24c284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24c288:
    // 0x24c288: 0x328600ff  andi        $a2, $s4, 0xFF
    ctx->pc = 0x24c288u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x24c28c: 0x2417000d  addiu       $s7, $zero, 0xD
    ctx->pc = 0x24c28cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x24c290: 0x14d70152  bne         $a2, $s7, . + 4 + (0x152 << 2)
    ctx->pc = 0x24C290u;
    {
        const bool branch_taken_0x24c290 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 23));
        if (branch_taken_0x24c290) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C298u;
    // 0x24c298: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24c298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c29c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c2a0: 0xa465001c  sh          $a1, 0x1C($v1)
    ctx->pc = 0x24c2a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 5));
    // 0x24c2a4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c2a8: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x24c2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
    // 0x24c2ac: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x24c2acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24c2b0: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c2b4: 0xa0de0058  sb          $fp, 0x58($a2)
    ctx->pc = 0x24c2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 30));
    // 0x24c2b8: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x24C2B8u;
    {
        const bool branch_taken_0x24c2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c2b8) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C2C0u;
label_24c2c0:
    // 0x24c2c0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24c2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c2c4: 0xa6040024  sh          $a0, 0x24($s0)
    ctx->pc = 0x24c2c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 4));
    // 0x24c2c8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24c2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c2cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c2ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c2d0: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x24c2d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c2d4: 0xa6000028  sh          $zero, 0x28($s0)
    ctx->pc = 0x24c2d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c2d8: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x24c2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x24c2dc: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c2e0: 0xa0c50058  sb          $a1, 0x58($a2)
    ctx->pc = 0x24c2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x24c2e4: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x24C2E4u;
    {
        const bool branch_taken_0x24c2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c2e4) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C2ECu;
label_24c2ec:
    // 0x24c2ec: 0x86070022  lh          $a3, 0x22($s0)
    ctx->pc = 0x24c2ecu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x24c2f0: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x24c2f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x24c2f4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c2f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c2f8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c2fc: 0x10830137  beq         $a0, $v1, . + 4 + (0x137 << 2)
    ctx->pc = 0x24C2FCu;
    {
        const bool branch_taken_0x24c2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24c2fc) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C304u;
    // 0x24c304: 0x86050024  lh          $a1, 0x24($s0)
    ctx->pc = 0x24c304u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c308: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x24c308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24c30c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c30cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c310: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x24c310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c314: 0x10660131  beq         $v1, $a2, . + 4 + (0x131 << 2)
    ctx->pc = 0x24C314u;
    {
        const bool branch_taken_0x24c314 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x24c314) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C31Cu;
    // 0x24c31c: 0x86120022  lh          $s2, 0x22($s0)
    ctx->pc = 0x24c31cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x24c320: 0x123c3c  dsll32      $a3, $s2, 16
    ctx->pc = 0x24c320u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24c324: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x24c324u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x24c328: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c32c: 0x84a3000a  lh          $v1, 0xA($a1)
    ctx->pc = 0x24c32cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24c330: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24c330u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c334: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c334u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c338: 0x14e5001d  bne         $a3, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x24C338u;
    {
        const bool branch_taken_0x24c338 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x24c338) {
            ctx->pc = 0x24C3B0u;
            goto label_24c3b0;
        }
    }
    ctx->pc = 0x24C340u;
    // 0x24c340: 0x86060024  lh          $a2, 0x24($s0)
    ctx->pc = 0x24c340u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c344: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x24c344u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24c348: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24c348u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24c34c: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x24c34cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c350: 0x84e4000c  lh          $a0, 0xC($a3)
    ctx->pc = 0x24c350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x24c354: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24c354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c358: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c358u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c35c: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x24c35cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x24c360: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x24C360u;
    {
        const bool branch_taken_0x24c360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c360) {
            ctx->pc = 0x24C388u;
            goto label_24c388;
        }
    }
    ctx->pc = 0x24C368u;
    // 0x24c368: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x24c368u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c36c: 0x8636000c  lh          $s6, 0xC($s1)
    ctx->pc = 0x24c36cu;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24c370: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x24c370u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c374: 0x762023  subu        $a0, $v1, $s6
    ctx->pc = 0x24c374u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x24c378: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x24c378u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c37c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24c37cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x24c380: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24C380u;
    {
        const bool branch_taken_0x24c380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c380) {
            ctx->pc = 0x24C3A0u;
            goto label_24c3a0;
        }
    }
    ctx->pc = 0x24C388u;
label_24c388:
    // 0x24c388: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c38c: 0x84c4000c  lh          $a0, 0xC($a2)
    ctx->pc = 0x24c38cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x24c390: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x24c390u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c394: 0x833023  subu        $a2, $a0, $v1
    ctx->pc = 0x24c394u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24c398: 0x69c3c  dsll32      $s3, $a2, 16
    ctx->pc = 0x24c398u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24c39c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24c39cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_24c3a0:
    // 0x24c3a0: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x24c3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x24c3a4: 0xa6030026  sh          $v1, 0x26($s0)
    ctx->pc = 0x24c3a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c3a8: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x24C3A8u;
    {
        const bool branch_taken_0x24c3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c3a8) {
            ctx->pc = 0x24C548u;
            goto label_24c548;
        }
    }
    ctx->pc = 0x24C3B0u;
label_24c3b0:
    // 0x24c3b0: 0x86070024  lh          $a3, 0x24($s0)
    ctx->pc = 0x24c3b0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c3b4: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x24c3b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x24c3b8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x24c3b8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x24c3bc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c3c0: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x24c3c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24c3c4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x24c3c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c3c8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24c3c8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24c3cc: 0x1506001e  bne         $t0, $a2, . + 4 + (0x1E << 2)
    ctx->pc = 0x24C3CCu;
    {
        const bool branch_taken_0x24c3cc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 6));
        if (branch_taken_0x24c3cc) {
            ctx->pc = 0x24C448u;
            goto label_24c448;
        }
    }
    ctx->pc = 0x24C3D4u;
    // 0x24c3d4: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x24c3d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x24c3d8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24c3d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c3dc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c3dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c3e0: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c3e4: 0x84c8000a  lh          $t0, 0xA($a2)
    ctx->pc = 0x24c3e4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x24c3e8: 0x81c3c  dsll32      $v1, $t0, 16
    ctx->pc = 0x24c3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 16));
    // 0x24c3ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c3ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c3f0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x24c3f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24c3f4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x24C3F4u;
    {
        const bool branch_taken_0x24c3f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c3f4) {
            ctx->pc = 0x24C420u;
            goto label_24c420;
        }
    }
    ctx->pc = 0x24C3FCu;
    // 0x24c3fc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c400: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x24c400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24c404: 0x86120022  lh          $s2, 0x22($s0)
    ctx->pc = 0x24c404u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x24c408: 0x2441823  subu        $v1, $s2, $a0
    ctx->pc = 0x24c408u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x24c40c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24c40cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c410: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c410u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c414: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24c414u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c418: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24C418u;
    {
        const bool branch_taken_0x24c418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c418) {
            ctx->pc = 0x24C438u;
            goto label_24c438;
        }
    }
    ctx->pc = 0x24C420u;
label_24c420:
    // 0x24c420: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c424: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x24c424u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24c428: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x24c428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x24c42c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x24c42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24c430: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x24c430u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c434: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24c434u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_24c438:
    // 0x24c438: 0x132100  sll         $a0, $s3, 4
    ctx->pc = 0x24c438u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x24c43c: 0xa6040026  sh          $a0, 0x26($s0)
    ctx->pc = 0x24c43cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 4));
    // 0x24c440: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x24C440u;
    {
        const bool branch_taken_0x24c440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c440) {
            ctx->pc = 0x24C548u;
            goto label_24c548;
        }
    }
    ctx->pc = 0x24C448u;
label_24c448:
    // 0x24c448: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x24c448u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c44c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x24c44cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c450: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24c450u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24c454: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c458: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x24c458u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24c45c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x24c45cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24c460: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c460u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c464: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x24c464u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x24c468: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C468u;
    {
        const bool branch_taken_0x24c468 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c468) {
            ctx->pc = 0x24C48Cu;
            goto label_24c48c;
        }
    }
    ctx->pc = 0x24C470u;
    // 0x24c470: 0x8e12002c  lw          $s2, 0x2C($s0)
    ctx->pc = 0x24c470u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c474: 0x8644000c  lh          $a0, 0xC($s2)
    ctx->pc = 0x24c474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x24c478: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x24c478u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c47c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x24c47cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24c480: 0xa7a400ea  sh          $a0, 0xEA($sp)
    ctx->pc = 0x24c480u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 234), (uint16_t)GPR_U32(ctx, 4));
    // 0x24c484: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24C484u;
    {
        const bool branch_taken_0x24c484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c484) {
            ctx->pc = 0x24C4A0u;
            goto label_24c4a0;
        }
    }
    ctx->pc = 0x24C48Cu;
label_24c48c:
    // 0x24c48c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c48cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c490: 0x84a4000c  lh          $a0, 0xC($a1)
    ctx->pc = 0x24c490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24c494: 0x86050024  lh          $a1, 0x24($s0)
    ctx->pc = 0x24c494u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c498: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x24c498u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24c49c: 0xa7a400ea  sh          $a0, 0xEA($sp)
    ctx->pc = 0x24c49cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 234), (uint16_t)GPR_U32(ctx, 4));
label_24c4a0:
    // 0x24c4a0: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x24c4a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x24c4a4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24c4a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c4a8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c4a8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c4ac: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c4acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c4b0: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x24c4b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24c4b4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24c4b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c4b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c4b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c4bc: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x24c4bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x24c4c0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C4C0u;
    {
        const bool branch_taken_0x24c4c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c4c0) {
            ctx->pc = 0x24C4E4u;
            goto label_24c4e4;
        }
    }
    ctx->pc = 0x24C4C8u;
    // 0x24c4c8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c4cc: 0x84a6000a  lh          $a2, 0xA($a1)
    ctx->pc = 0x24c4ccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24c4d0: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x24c4d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x24c4d4: 0x662023  subu        $a0, $v1, $a2
    ctx->pc = 0x24c4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x24c4d8: 0xa7a400e8  sh          $a0, 0xE8($sp)
    ctx->pc = 0x24c4d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 232), (uint16_t)GPR_U32(ctx, 4));
    // 0x24c4dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24C4DCu;
    {
        const bool branch_taken_0x24c4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c4dc) {
            ctx->pc = 0x24C4F8u;
            goto label_24c4f8;
        }
    }
    ctx->pc = 0x24C4E4u;
label_24c4e4:
    // 0x24c4e4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c4e8: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x24c4e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24c4ec: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x24c4ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x24c4f0: 0x832823  subu        $a1, $a0, $v1
    ctx->pc = 0x24c4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24c4f4: 0xa7a500e8  sh          $a1, 0xE8($sp)
    ctx->pc = 0x24c4f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 232), (uint16_t)GPR_U32(ctx, 5));
label_24c4f8:
    // 0x24c4f8: 0x87a400e8  lh          $a0, 0xE8($sp)
    ctx->pc = 0x24c4f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x24c4fc: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24c4fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c500: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c500u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c504: 0x87a300ea  lh          $v1, 0xEA($sp)
    ctx->pc = 0x24c504u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x24c508: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24c508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c50c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c50cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c510: 0xa41818  mult        $v1, $a1, $a0
    ctx->pc = 0x24c510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24c514: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x24c514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24c518: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24c518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24c51c: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x24c51cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x24c520: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24c520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c524: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C524u;
    {
        const bool branch_taken_0x24c524 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24c524) {
            ctx->pc = 0x24C538u;
            goto label_24c538;
        }
    }
    ctx->pc = 0x24C52Cu;
    // 0x24c52c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x24c52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24c530: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x24c530u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x24c534: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24c534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_24c538:
    // 0x24c538: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24c538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c53c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24c53cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c540: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c540u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c544: 0xa6050026  sh          $a1, 0x26($s0)
    ctx->pc = 0x24c544u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 5));
label_24c548:
    // 0x24c548: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x24c548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x24c54c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24c54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c550: 0xc082538  jal         func_2094E0
    ctx->pc = 0x24C550u;
    SET_GPR_U32(ctx, 31, 0x24C558u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x24C550u, 0x24C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C558u;
label_24c558:
    // 0x24c558: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24c558u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c55c: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x24c55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x24c560: 0x8e17002c  lw          $s7, 0x2C($s0)
    ctx->pc = 0x24c560u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c564: 0xa2e40058  sb          $a0, 0x58($s7)
    ctx->pc = 0x24c564u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x24c568: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x24C568u;
    {
        const bool branch_taken_0x24c568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c568) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C570u;
label_24c570:
    // 0x24c570: 0x8e15002c  lw          $s5, 0x2C($s0)
    ctx->pc = 0x24c570u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c574: 0x86a4000a  lh          $a0, 0xA($s5)
    ctx->pc = 0x24c574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x24c578: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24c578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c57c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c57cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c580: 0x3f100  sll         $fp, $v1, 4
    ctx->pc = 0x24c580u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24c584: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x24c584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x24c588: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24c588u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24c58c: 0x86050022  lh          $a1, 0x22($s0)
    ctx->pc = 0x24c58cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x24c590: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24c590u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24c594: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24c594u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24c598: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x24c598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x24c59c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x24c59cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24c5a0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c5a0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c5a4: 0x86020026  lh          $v0, 0x26($s0)
    ctx->pc = 0x24c5a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x24c5a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24c5a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5ac: 0x86070028  lh          $a3, 0x28($s0)
    ctx->pc = 0x24c5acu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x24c5b0: 0xc0940e4  jal         func_250390
    ctx->pc = 0x24C5B0u;
    SET_GPR_U32(ctx, 31, 0x24C5B8u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x24C5B0u, 0x24C5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C5B8u;
label_24c5b8:
    // 0x24c5b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24c5b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5bc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c5c0: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x24c5c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x24c5c4: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x24c5c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24c5c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c5c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c5cc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c5d0: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x24c5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c5d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24c5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c5d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c5d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c5dc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c5e0: 0xa4830032  sh          $v1, 0x32($a0)
    ctx->pc = 0x24c5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c5e4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c5e8: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x24c5e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24c5ec: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24c5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c5f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c5f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c5f4: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x24c5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24c5f8: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x24c5f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c5fc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x24c5fcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x24c600: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x24c600u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c604: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24c604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c608: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c608u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c60c: 0x53100  sll         $a2, $a1, 4
    ctx->pc = 0x24c60cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x24c610: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x24c610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24c614: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c614u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c618: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x24c618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c61c: 0x86060026  lh          $a2, 0x26($s0)
    ctx->pc = 0x24c61cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x24c620: 0x86070028  lh          $a3, 0x28($s0)
    ctx->pc = 0x24c620u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x24c624: 0xc0940e4  jal         func_250390
    ctx->pc = 0x24C624u;
    SET_GPR_U32(ctx, 31, 0x24C62Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x24C624u, 0x24C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C62Cu;
label_24c62c:
    // 0x24c62c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24c62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c630: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c634: 0xa4a40008  sh          $a0, 0x8($a1)
    ctx->pc = 0x24c634u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x24c638: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x24c638u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c63c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24c63cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24c640: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c644: 0xa4860004  sh          $a2, 0x4($a0)
    ctx->pc = 0x24c644u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x24c648: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x24c648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x24c64c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c64cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c650: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c654: 0xa4830036  sh          $v1, 0x36($a0)
    ctx->pc = 0x24c654u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c658: 0x86040026  lh          $a0, 0x26($s0)
    ctx->pc = 0x24c658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x24c65c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24c65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c660: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c660u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c664: 0x86040028  lh          $a0, 0x28($s0)
    ctx->pc = 0x24c664u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x24c668: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24c668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c66c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c66cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c670: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x24c670u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24c674: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C674u;
    {
        const bool branch_taken_0x24c674 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c674) {
            ctx->pc = 0x24C698u;
            goto label_24c698;
        }
    }
    ctx->pc = 0x24C67Cu;
    // 0x24c67c: 0xa6000026  sh          $zero, 0x26($s0)
    ctx->pc = 0x24c67cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c680: 0xa6000028  sh          $zero, 0x28($s0)
    ctx->pc = 0x24c680u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c684: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x24c684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x24c688: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c68c: 0xa0660058  sb          $a2, 0x58($v1)
    ctx->pc = 0x24c68cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x24c690: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x24C690u;
    {
        const bool branch_taken_0x24c690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c690) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C698u;
label_24c698:
    // 0x24c698: 0x86040028  lh          $a0, 0x28($s0)
    ctx->pc = 0x24c698u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x24c69c: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x24c69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24c6a0: 0xa6050028  sh          $a1, 0x28($s0)
    ctx->pc = 0x24c6a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x24c6a4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x24C6A4u;
    {
        const bool branch_taken_0x24c6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c6a4) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C6ACu;
label_24c6ac:
    // 0x24c6ac: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24c6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24c6b0: 0x84850032  lh          $a1, 0x32($a0)
    ctx->pc = 0x24c6b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x24c6b4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x24c6b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24c6b8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24c6b8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24c6bc: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x24C6BCu;
    {
        const bool branch_taken_0x24c6bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c6bc) {
            ctx->pc = 0x24C6DCu;
            goto label_24c6dc;
        }
    }
    ctx->pc = 0x24C6C4u;
    // 0x24c6c4: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x24c6c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24c6c8: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x24c6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x24c6cc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24c6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6d0: 0xc08259c  jal         func_209670
    ctx->pc = 0x24C6D0u;
    SET_GPR_U32(ctx, 31, 0x24C6D8u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24C6D0u, 0x24C6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C6D8u;
label_24c6d8:
    // 0x24c6d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24c6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24c6dc:
    // 0x24c6dc: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24c6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24c6e0: 0x84c30030  lh          $v1, 0x30($a2)
    ctx->pc = 0x24c6e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x24c6e4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x24c6e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c6e8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c6e8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c6ec: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24c6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24c6f0: 0x84640032  lh          $a0, 0x32($v1)
    ctx->pc = 0x24c6f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x24c6f4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24c6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c6f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c6f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c6fc: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24C6FCu;
    {
        const bool branch_taken_0x24c6fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x24c6fc) {
            ctx->pc = 0x24C718u;
            goto label_24c718;
        }
    }
    ctx->pc = 0x24C704u;
    // 0x24c704: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x24c704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24c708: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c70c: 0xa0660058  sb          $a2, 0x58($v1)
    ctx->pc = 0x24c70cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x24c710: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x24C710u;
    {
        const bool branch_taken_0x24c710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c710) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C718u;
label_24c718:
    // 0x24c718: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x24c718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24c71c: 0x84a30032  lh          $v1, 0x32($a1)
    ctx->pc = 0x24c71cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x24c720: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x24c720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24c724: 0xa4a60032  sh          $a2, 0x32($a1)
    ctx->pc = 0x24c724u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 50), (uint16_t)GPR_U32(ctx, 6));
    // 0x24c728: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x24C728u;
    {
        const bool branch_taken_0x24c728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c728) {
            ctx->pc = 0x24C7DCu;
            goto label_24c7dc;
        }
    }
    ctx->pc = 0x24C730u;
label_24c730:
    // 0x24c730: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c734: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24c734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c738: 0x84a5000a  lh          $a1, 0xA($a1)
    ctx->pc = 0x24c738u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x24c73c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24c73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c740: 0x8466000c  lh          $a2, 0xC($v1)
    ctx->pc = 0x24c740u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24c744: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24c744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c748: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24c748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24c74c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24c74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c750: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24C750u;
    SET_GPR_U32(ctx, 31, 0x24C758u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24C750u, 0x24C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C758u;
label_24c758:
    // 0x24c758: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24c758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c75c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24c75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c760: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24c760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c764: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24c764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c768: 0xc08dbb0  jal         func_236EC0
    ctx->pc = 0x24C768u;
    SET_GPR_U32(ctx, 31, 0x24C770u);
    ctx->pc = 0x236EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236EC0u, 0x24C768u, 0x24C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C770u;
label_24c770:
    // 0x24c770: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24c770u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c774: 0x86040020  lh          $a0, 0x20($s0)
    ctx->pc = 0x24c774u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x24c778: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x24c778u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24c77c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24c77cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24c780: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c784: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x24C784u;
    {
        const bool branch_taken_0x24c784 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x24c784) {
            ctx->pc = 0x24C7B4u;
            goto label_24c7b4;
        }
    }
    ctx->pc = 0x24C78Cu;
    // 0x24c78c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24c78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c790: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x24c790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24c794: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x24c794u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24c798: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24c798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c79c: 0x84c6000c  lh          $a2, 0xC($a2)
    ctx->pc = 0x24c79cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x24c7a0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24c7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24c7a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7a8: 0xc08dbe8  jal         func_236FA0
    ctx->pc = 0x24C7A8u;
    SET_GPR_U32(ctx, 31, 0x24C7B0u);
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x24C7A8u, 0x24C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C7B0u;
label_24c7b0:
    // 0x24c7b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24c7b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24c7b4:
    // 0x24c7b4: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24c7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24c7b8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24c7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7bc: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x24C7BCu;
    SET_GPR_U32(ctx, 31, 0x24C7C4u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x24C7BCu, 0x24C7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C7C4u;
label_24c7c4:
    // 0x24c7c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24c7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7cc: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x24c7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24c7d0: 0xc091ce8  jal         func_2473A0
    ctx->pc = 0x24C7D0u;
    SET_GPR_U32(ctx, 31, 0x24C7D8u);
    ctx->pc = 0x2473A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2473A0u, 0x24C7D0u, 0x24C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C7D8u;
label_24c7d8:
    // 0x24c7d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24c7d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24c7dc:
    // 0x24c7dc: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x24c7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24c7e0: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x24c7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24c7e4: 0x94a60008  lhu         $a2, 0x8($a1)
    ctx->pc = 0x24c7e4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x24c7e8: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x24c7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x24c7ec: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x24C7ECu;
    {
        const bool branch_taken_0x24c7ec = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x24c7ec) {
            ctx->pc = 0x24C804u;
            goto label_24c804;
        }
    }
    ctx->pc = 0x24C7F4u;
    // 0x24c7f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24c7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c7f8: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x24c7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24c7fc: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x24c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x24c800: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x24c800u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
label_24c804:
    // 0x24c804: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x24c804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24c808: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x24c808u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c80c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x24c80cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24c810: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x24c810u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24c814: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x24c814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24c818: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24c818u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24c81c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24c81cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24c820: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24c820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24c824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c828: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24c828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c82c: 0x27bd0100  addiu       $sp, $sp, 0x100
    ctx->pc = 0x24c82cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x24c830: 0x3e00008  jr          $ra
    ctx->pc = 0x24C830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C838u;
    // 0x24c838: 0x0  nop
    ctx->pc = 0x24c838u;
    // NOP
    // 0x24c83c: 0x0  nop
    ctx->pc = 0x24c83cu;
    // NOP
    ctx->pc = 0x24c840u;
}
