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

// Function: sub_00229900
// Address: 0x229900 - 0x22afb0
void sub_00229900_0x229900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229900_0x229900");
#endif

    switch (ctx->pc) {
        case 0x229944u: goto label_229944;
        case 0x229960u: goto label_229960;
        case 0x229978u: goto label_229978;
        case 0x2299acu: goto label_2299ac;
        case 0x229a30u: goto label_229a30;
        case 0x229a50u: goto label_229a50;
        case 0x229ab4u: goto label_229ab4;
        case 0x229b20u: goto label_229b20;
        case 0x229b34u: goto label_229b34;
        case 0x229b64u: goto label_229b64;
        case 0x229be8u: goto label_229be8;
        case 0x229c50u: goto label_229c50;
        case 0x229c60u: goto label_229c60;
        case 0x229c74u: goto label_229c74;
        case 0x229c94u: goto label_229c94;
        case 0x229ca0u: goto label_229ca0;
        case 0x229cc0u: goto label_229cc0;
        case 0x229cd4u: goto label_229cd4;
        case 0x229cf8u: goto label_229cf8;
        case 0x229d04u: goto label_229d04;
        case 0x229d24u: goto label_229d24;
        case 0x229d54u: goto label_229d54;
        case 0x229d78u: goto label_229d78;
        case 0x229da0u: goto label_229da0;
        case 0x229e5cu: goto label_229e5c;
        case 0x229eacu: goto label_229eac;
        case 0x229eccu: goto label_229ecc;
        case 0x229ef0u: goto label_229ef0;
        case 0x229f04u: goto label_229f04;
        case 0x229f24u: goto label_229f24;
        case 0x229f44u: goto label_229f44;
        case 0x229f58u: goto label_229f58;
        case 0x229f78u: goto label_229f78;
        case 0x229f98u: goto label_229f98;
        case 0x229fdcu: goto label_229fdc;
        case 0x22a000u: goto label_22a000;
        case 0x22a024u: goto label_22a024;
        case 0x22a038u: goto label_22a038;
        case 0x22a058u: goto label_22a058;
        case 0x22a078u: goto label_22a078;
        case 0x22a08cu: goto label_22a08c;
        case 0x22a0c4u: goto label_22a0c4;
        case 0x22a0e4u: goto label_22a0e4;
        case 0x22a14cu: goto label_22a14c;
        case 0x22a19cu: goto label_22a19c;
        case 0x22a1e0u: goto label_22a1e0;
        case 0x22a26cu: goto label_22a26c;
        case 0x22a2d4u: goto label_22a2d4;
        case 0x22a32cu: goto label_22a32c;
        case 0x22a338u: goto label_22a338;
        case 0x22a410u: goto label_22a410;
        case 0x22a43cu: goto label_22a43c;
        case 0x22a448u: goto label_22a448;
        case 0x22a47cu: goto label_22a47c;
        case 0x22a4a0u: goto label_22a4a0;
        case 0x22a4c4u: goto label_22a4c4;
        case 0x22a4f8u: goto label_22a4f8;
        case 0x22a588u: goto label_22a588;
        case 0x22a664u: goto label_22a664;
        case 0x22a6c4u: goto label_22a6c4;
        case 0x22a6d0u: goto label_22a6d0;
        case 0x22a700u: goto label_22a700;
        case 0x22a720u: goto label_22a720;
        case 0x22a770u: goto label_22a770;
        case 0x22a7d0u: goto label_22a7d0;
        case 0x22a930u: goto label_22a930;
        case 0x22a994u: goto label_22a994;
        case 0x22a9dcu: goto label_22a9dc;
        case 0x22a9e8u: goto label_22a9e8;
        case 0x22a9f0u: goto label_22a9f0;
        case 0x22aa2cu: goto label_22aa2c;
        case 0x22aa54u: goto label_22aa54;
        case 0x22aa5cu: goto label_22aa5c;
        case 0x22aa8cu: goto label_22aa8c;
        case 0x22ac10u: goto label_22ac10;
        case 0x22ac2cu: goto label_22ac2c;
        case 0x22ac40u: goto label_22ac40;
        case 0x22ac54u: goto label_22ac54;
        case 0x22acbcu: goto label_22acbc;
        case 0x22acf4u: goto label_22acf4;
        case 0x22ad14u: goto label_22ad14;
        case 0x22ad64u: goto label_22ad64;
        case 0x22ad6cu: goto label_22ad6c;
        case 0x22ad8cu: goto label_22ad8c;
        case 0x22adbcu: goto label_22adbc;
        case 0x22ae50u: goto label_22ae50;
        case 0x22ae9cu: goto label_22ae9c;
        case 0x22aee8u: goto label_22aee8;
        case 0x22aef4u: goto label_22aef4;
        case 0x22af14u: goto label_22af14;
        case 0x22af20u: goto label_22af20;
        case 0x22af48u: goto label_22af48;
        default: break;
    }

    ctx->pc = 0x229900u;

    // 0x229900: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x229900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x229904: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x229904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x229908: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x229908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22990c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22990cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x229910: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x229910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x229914: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x229914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x229918: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x229918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22991c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22991cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x229920: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x229920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x229924: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x229924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x229928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x229928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22992c: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x22992cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x229930: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x229930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229934: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x229934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229938: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x229938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22993c: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x22993Cu;
    SET_GPR_U32(ctx, 31, 0x229944u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x22993Cu, 0x229944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229944u;
label_229944:
    // 0x229944: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x229944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229948: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229948u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22994c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x22994cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229950: 0x14650007  bne         $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x229950u;
    {
        const bool branch_taken_0x229950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x229950) {
            ctx->pc = 0x229970u;
            goto label_229970;
        }
    }
    ctx->pc = 0x229958u;
    // 0x229958: 0xc0869d0  jal         func_21A740
    ctx->pc = 0x229958u;
    SET_GPR_U32(ctx, 31, 0x229960u);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x229958u, 0x229960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229960u;
label_229960:
    // 0x229960: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x229960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229964: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x229964u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x229968: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x229968u;
    {
        const bool branch_taken_0x229968 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229968) {
            ctx->pc = 0x229978u;
            goto label_229978;
        }
    }
    ctx->pc = 0x229970u;
label_229970:
    // 0x229970: 0x10000581  b           . + 4 + (0x581 << 2)
    ctx->pc = 0x229970u;
    {
        const bool branch_taken_0x229970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229970) {
            ctx->pc = 0x22AF78u;
            goto label_22af78;
        }
    }
    ctx->pc = 0x229978u;
label_229978:
    // 0x229978: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22997c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x22997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x229980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x229980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229984: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229988: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x229988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x22998c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22998cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229990: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x229990u;
    {
        const bool branch_taken_0x229990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x229990) {
            ctx->pc = 0x2299A4u;
            goto label_2299a4;
        }
    }
    ctx->pc = 0x229998u;
    // 0x229998: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22999c: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x22999cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x2299a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2299a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2299a4:
    // 0x2299a4: 0xc0915c8  jal         func_245720
    ctx->pc = 0x2299A4u;
    SET_GPR_U32(ctx, 31, 0x2299ACu);
    ctx->pc = 0x245720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245720u, 0x2299A4u, 0x2299ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2299ACu;
label_2299ac:
    // 0x2299ac: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2299acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2299b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2299b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2299b4: 0x3202b  sltu        $a0, $zero, $v1
    ctx->pc = 0x2299b4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2299b8: 0x92020058  lbu         $v0, 0x58($s0)
    ctx->pc = 0x2299b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x2299bc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2299bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2299c0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x2299c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2299c4: 0x10a4055d  beq         $a1, $a0, . + 4 + (0x55D << 2)
    ctx->pc = 0x2299C4u;
    {
        const bool branch_taken_0x2299c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2299c4) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x2299CCu;
    // 0x2299cc: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2299ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2299d0: 0x10a202aa  beq         $a1, $v0, . + 4 + (0x2AA << 2)
    ctx->pc = 0x2299D0u;
    {
        const bool branch_taken_0x2299d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2299d0) {
            ctx->pc = 0x22A47Cu;
            goto label_22a47c;
        }
    }
    ctx->pc = 0x2299D8u;
    // 0x2299d8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2299d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2299dc: 0x10a30297  beq         $a1, $v1, . + 4 + (0x297 << 2)
    ctx->pc = 0x2299DCu;
    {
        const bool branch_taken_0x2299dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2299dc) {
            ctx->pc = 0x22A43Cu;
            goto label_22a43c;
        }
    }
    ctx->pc = 0x2299E4u;
    // 0x2299e4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2299e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2299e8: 0x10a300e3  beq         $a1, $v1, . + 4 + (0xE3 << 2)
    ctx->pc = 0x2299E8u;
    {
        const bool branch_taken_0x2299e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2299e8) {
            ctx->pc = 0x229D78u;
            goto label_229d78;
        }
    }
    ctx->pc = 0x2299F0u;
    // 0x2299f0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2299f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2299f4: 0x10a20096  beq         $a1, $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x2299F4u;
    {
        const bool branch_taken_0x2299f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2299f4) {
            ctx->pc = 0x229C50u;
            goto label_229c50;
        }
    }
    ctx->pc = 0x2299FCu;
    // 0x2299fc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2299fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x229a00: 0x10a40058  beq         $a1, $a0, . + 4 + (0x58 << 2)
    ctx->pc = 0x229A00u;
    {
        const bool branch_taken_0x229a00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x229a00) {
            ctx->pc = 0x229B64u;
            goto label_229b64;
        }
    }
    ctx->pc = 0x229A08u;
    // 0x229a08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x229a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x229a0c: 0x10a20049  beq         $a1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x229A0Cu;
    {
        const bool branch_taken_0x229a0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x229a0c) {
            ctx->pc = 0x229B34u;
            goto label_229b34;
        }
    }
    ctx->pc = 0x229A14u;
    // 0x229a14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x229a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229a18: 0x10a4000d  beq         $a1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x229A18u;
    {
        const bool branch_taken_0x229a18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x229a18) {
            ctx->pc = 0x229A50u;
            goto label_229a50;
        }
    }
    ctx->pc = 0x229A20u;
    // 0x229a20: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x229A20u;
    {
        const bool branch_taken_0x229a20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x229a20) {
            ctx->pc = 0x229A30u;
            goto label_229a30;
        }
    }
    ctx->pc = 0x229A28u;
    // 0x229a28: 0x10000544  b           . + 4 + (0x544 << 2)
    ctx->pc = 0x229A28u;
    {
        const bool branch_taken_0x229a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229a28) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x229A30u;
label_229a30:
    // 0x229a30: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x229a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x229a34: 0x8e15006c  lw          $s5, 0x6C($s0)
    ctx->pc = 0x229a34u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x229a38: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x229a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x229a3c: 0xa4450008  sh          $a1, 0x8($v0)
    ctx->pc = 0x229a3cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x229a40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x229a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229a44: 0xa2020058  sb          $v0, 0x58($s0)
    ctx->pc = 0x229a44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x229a48: 0x1000053c  b           . + 4 + (0x53C << 2)
    ctx->pc = 0x229A48u;
    {
        const bool branch_taken_0x229a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229a48) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x229A50u;
label_229a50:
    // 0x229a50: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x229a50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x229a54: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x229a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x229a58: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229a58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229a5c: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x229a5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x229a60: 0x14200014  bnez        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x229A60u;
    {
        const bool branch_taken_0x229a60 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x229a60) {
            ctx->pc = 0x229AB4u;
            goto label_229ab4;
        }
    }
    ctx->pc = 0x229A68u;
    // 0x229a68: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x229a68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x229a6c: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x229a6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x229a70: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x229a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x229a74: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x229a74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x229a78: 0x8602001e  lh          $v0, 0x1E($s0)
    ctx->pc = 0x229a78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x229a7c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x229a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229a80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229a80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229a84: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x229a84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x229a88: 0x8f8488b8  lw          $a0, -0x7748($gp)
    ctx->pc = 0x229a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936760)));
    // 0x229a8c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x229a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x229a90: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x229a90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x229a94: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x229a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229a98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x229a98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x229a9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x229a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229aa0: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x229AA0u;
    {
        const bool branch_taken_0x229aa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x229aa0) {
            ctx->pc = 0x229AC0u;
            goto label_229ac0;
        }
    }
    ctx->pc = 0x229AA8u;
    // 0x229aa8: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x229aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x229aac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x229AACu;
    {
        const bool branch_taken_0x229aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229aac) {
            ctx->pc = 0x229AC0u;
            goto label_229ac0;
        }
    }
    ctx->pc = 0x229AB4u;
label_229ab4:
    // 0x229ab4: 0x86020020  lh          $v0, 0x20($s0)
    ctx->pc = 0x229ab4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x229ab8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x229ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229abc: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x229abcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
label_229ac0:
    // 0x229ac0: 0x8602001e  lh          $v0, 0x1E($s0)
    ctx->pc = 0x229ac0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x229ac4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229ac8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229ac8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229acc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x229accu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x229ad0: 0x8f8388b8  lw          $v1, -0x7748($gp)
    ctx->pc = 0x229ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936760)));
    // 0x229ad4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x229ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x229ad8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x229ad8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x229adc: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x229adcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x229ae0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x229ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x229ae4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x229ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x229ae8: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x229ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229aec: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x229aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x229af0: 0xa462000a  sh          $v0, 0xA($v1)
    ctx->pc = 0x229af0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x229af4: 0x8602006a  lh          $v0, 0x6A($s0)
    ctx->pc = 0x229af4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 106)));
    // 0x229af8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x229af8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229afc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x229afcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x229b00: 0x28a6fffc  slti        $a2, $a1, -0x4
    ctx->pc = 0x229b00u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x229b04: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x229B04u;
    {
        const bool branch_taken_0x229b04 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x229b04) {
            ctx->pc = 0x229B20u;
            goto label_229b20;
        }
    }
    ctx->pc = 0x229B0Cu;
    // 0x229b0c: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x229b0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x229b10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x229b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x229b14: 0xa2020058  sb          $v0, 0x58($s0)
    ctx->pc = 0x229b14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x229b18: 0x10000508  b           . + 4 + (0x508 << 2)
    ctx->pc = 0x229B18u;
    {
        const bool branch_taken_0x229b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229b18) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x229B20u;
label_229b20:
    // 0x229b20: 0x8603006a  lh          $v1, 0x6A($s0)
    ctx->pc = 0x229b20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 106)));
    // 0x229b24: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x229b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x229b28: 0xa602006a  sh          $v0, 0x6A($s0)
    ctx->pc = 0x229b28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 2));
    // 0x229b2c: 0x10000503  b           . + 4 + (0x503 << 2)
    ctx->pc = 0x229B2Cu;
    {
        const bool branch_taken_0x229b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229b2c) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x229B34u;
label_229b34:
    // 0x229b34: 0x878295bc  lh          $v0, -0x6A44($gp)
    ctx->pc = 0x229b34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x229b38: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x229b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229b3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229b3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229b40: 0x146004fe  bnez        $v1, . + 4 + (0x4FE << 2)
    ctx->pc = 0x229B40u;
    {
        const bool branch_taken_0x229b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x229b40) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x229B48u;
    // 0x229b48: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x229b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x229b4c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229b50: 0xa462002c  sh          $v0, 0x2C($v1)
    ctx->pc = 0x229b50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x229b54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x229b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x229b58: 0xa2020058  sb          $v0, 0x58($s0)
    ctx->pc = 0x229b58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x229b5c: 0x100004f7  b           . + 4 + (0x4F7 << 2)
    ctx->pc = 0x229B5Cu;
    {
        const bool branch_taken_0x229b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229b5c) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x229B64u;
label_229b64:
    // 0x229b64: 0x86040020  lh          $a0, 0x20($s0)
    ctx->pc = 0x229b64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x229b68: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x229b68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x229b6c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x229b6cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x229b70: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229b74: 0x845e002c  lh          $fp, 0x2C($v0)
    ctx->pc = 0x229b74u;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x229b78: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x229b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x229b7c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229b7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229b80: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x229b80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x229b84: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x229B84u;
    {
        const bool branch_taken_0x229b84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229b84) {
            ctx->pc = 0x229BE8u;
            goto label_229be8;
        }
    }
    ctx->pc = 0x229B8Cu;
    // 0x229b8c: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x229b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229b90: 0x8482002c  lh          $v0, 0x2C($a0)
    ctx->pc = 0x229b90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x229b94: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x229b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x229b98: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x229b98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x229b9c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x229b9cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x229ba0: 0x8602001e  lh          $v0, 0x1E($s0)
    ctx->pc = 0x229ba0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x229ba4: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x229ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229ba8: 0xa604001e  sh          $a0, 0x1E($s0)
    ctx->pc = 0x229ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 4));
    // 0x229bac: 0x8606001e  lh          $a2, 0x1E($s0)
    ctx->pc = 0x229bacu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x229bb0: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x229bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x229bb4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229bb4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229bb8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x229bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x229bbc: 0x8f8288b8  lw          $v0, -0x7748($gp)
    ctx->pc = 0x229bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936760)));
    // 0x229bc0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x229bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x229bc4: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x229bc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x229bc8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x229bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x229bcc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229bccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229bd0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x229bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229bd4: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x229BD4u;
    {
        const bool branch_taken_0x229bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x229bd4) {
            ctx->pc = 0x229BF4u;
            goto label_229bf4;
        }
    }
    ctx->pc = 0x229BDCu;
    // 0x229bdc: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x229bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x229be0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x229BE0u;
    {
        const bool branch_taken_0x229be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229be0) {
            ctx->pc = 0x229BF4u;
            goto label_229bf4;
        }
    }
    ctx->pc = 0x229BE8u;
label_229be8:
    // 0x229be8: 0x86020020  lh          $v0, 0x20($s0)
    ctx->pc = 0x229be8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x229bec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x229becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229bf0: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x229bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
label_229bf4:
    // 0x229bf4: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x229bf4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x229bf8: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x229bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x229bfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229bfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229c00: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x229c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x229c04: 0x8f8288b8  lw          $v0, -0x7748($gp)
    ctx->pc = 0x229c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936760)));
    // 0x229c08: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x229c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x229c0c: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x229c0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x229c10: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x229c10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x229c14: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x229c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x229c18: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x229c18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x229c1c: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x229c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229c20: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x229c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x229c24: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x229c24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x229c28: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229c2c: 0x8464002c  lh          $a0, 0x2C($v1)
    ctx->pc = 0x229c2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x229c30: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x229c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x229c34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229c34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229c38: 0x146004c0  bnez        $v1, . + 4 + (0x4C0 << 2)
    ctx->pc = 0x229C38u;
    {
        const bool branch_taken_0x229c38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x229c38) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x229C40u;
    // 0x229c40: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x229c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x229c44: 0xa2040058  sb          $a0, 0x58($s0)
    ctx->pc = 0x229c44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x229c48: 0x100004bc  b           . + 4 + (0x4BC << 2)
    ctx->pc = 0x229C48u;
    {
        const bool branch_taken_0x229c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229c48) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x229C50u;
label_229c50:
    // 0x229c50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x229c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x229c54: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x229c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229c58: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229C58u;
    SET_GPR_U32(ctx, 31, 0x229C60u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229C58u, 0x229C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C60u;
label_229c60:
    // 0x229c60: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x229C60u;
    {
        const bool branch_taken_0x229c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229c60) {
            ctx->pc = 0x229C94u;
            goto label_229c94;
        }
    }
    ctx->pc = 0x229C68u;
    // 0x229c68: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x229c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x229c6c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229C6Cu;
    SET_GPR_U32(ctx, 31, 0x229C74u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229C6Cu, 0x229C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C74u;
label_229c74:
    // 0x229c74: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x229c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229c78: 0x32023  negu        $a0, $v1
    ctx->pc = 0x229c78u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x229c7c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x229c7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x229c80: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x229c80u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x229c84: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229c88: 0xa445002c  sh          $a1, 0x2C($v0)
    ctx->pc = 0x229c88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x229c8c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x229C8Cu;
    {
        const bool branch_taken_0x229c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229c8c) {
            ctx->pc = 0x229CB4u;
            goto label_229cb4;
        }
    }
    ctx->pc = 0x229C94u;
label_229c94:
    // 0x229c94: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x229c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x229c98: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229C98u;
    SET_GPR_U32(ctx, 31, 0x229CA0u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229C98u, 0x229CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CA0u;
label_229ca0:
    // 0x229ca0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x229ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229ca4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x229ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229ca8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229ca8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229cac: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229cb0: 0xa443002c  sh          $v1, 0x2C($v0)
    ctx->pc = 0x229cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 3));
label_229cb4:
    // 0x229cb4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x229cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x229cb8: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229CB8u;
    SET_GPR_U32(ctx, 31, 0x229CC0u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229CB8u, 0x229CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CC0u;
label_229cc0:
    // 0x229cc0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x229CC0u;
    {
        const bool branch_taken_0x229cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229cc0) {
            ctx->pc = 0x229CF8u;
            goto label_229cf8;
        }
    }
    ctx->pc = 0x229CC8u;
    // 0x229cc8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x229cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x229ccc: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229CCCu;
    SET_GPR_U32(ctx, 31, 0x229CD4u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229CCCu, 0x229CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CD4u;
label_229cd4:
    // 0x229cd4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x229cd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229cd8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x229cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x229cdc: 0x21823  negu        $v1, $v0
    ctx->pc = 0x229cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x229ce0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x229ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x229ce4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229ce4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229ce8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229cec: 0xa443002e  sh          $v1, 0x2E($v0)
    ctx->pc = 0x229cecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x229cf0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x229CF0u;
    {
        const bool branch_taken_0x229cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229cf0) {
            ctx->pc = 0x229D18u;
            goto label_229d18;
        }
    }
    ctx->pc = 0x229CF8u;
label_229cf8:
    // 0x229cf8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x229cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x229cfc: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229CFCu;
    SET_GPR_U32(ctx, 31, 0x229D04u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229CFCu, 0x229D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229D04u;
label_229d04:
    // 0x229d04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x229d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229d08: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229d0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229d0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229d10: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229d14: 0xa462002e  sh          $v0, 0x2E($v1)
    ctx->pc = 0x229d14u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 2));
label_229d18:
    // 0x229d18: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x229d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x229d1c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229D1Cu;
    SET_GPR_U32(ctx, 31, 0x229D24u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229D1Cu, 0x229D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229D24u;
label_229d24:
    // 0x229d24: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x229d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229d28: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x229d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x229d2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x229d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x229d30: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x229d30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x229d34: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x229d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x229d38: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229d3c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229d40: 0x8442002c  lh          $v0, 0x2C($v0)
    ctx->pc = 0x229d40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x229d44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x229d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d48: 0x8465002e  lh          $a1, 0x2E($v1)
    ctx->pc = 0x229d48u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x229d4c: 0xc08a5e0  jal         func_229780
    ctx->pc = 0x229D4Cu;
    SET_GPR_U32(ctx, 31, 0x229D54u);
    ctx->pc = 0x229780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229780u, 0x229D4Cu, 0x229D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229D54u;
label_229d54:
    // 0x229d54: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x229d54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x229d58: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x229d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x229d5c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x229d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x229d60: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x229d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x229d64: 0xa4850008  sh          $a1, 0x8($a0)
    ctx->pc = 0x229d64u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x229d68: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x229d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x229d6c: 0xa2060058  sb          $a2, 0x58($s0)
    ctx->pc = 0x229d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x229d70: 0x10000472  b           . + 4 + (0x472 << 2)
    ctx->pc = 0x229D70u;
    {
        const bool branch_taken_0x229d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229d70) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x229D78u;
label_229d78:
    // 0x229d78: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x229d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x229d7c: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x229d7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x229d80: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x229d80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x229d84: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229d88: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229d8c: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x229d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x229d90: 0x8466002c  lh          $a2, 0x2C($v1)
    ctx->pc = 0x229d90u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x229d94: 0x8447002e  lh          $a3, 0x2E($v0)
    ctx->pc = 0x229d94u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x229d98: 0xc08a534  jal         func_2294D0
    ctx->pc = 0x229D98u;
    SET_GPR_U32(ctx, 31, 0x229DA0u);
    ctx->pc = 0x2294D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2294D0u, 0x229D98u, 0x229DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229DA0u;
label_229da0:
    // 0x229da0: 0x8e130030  lw          $s3, 0x30($s0)
    ctx->pc = 0x229da0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x229da4: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x229da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x229da8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x229da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x229dac: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x229dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x229db0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x229db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x229db4: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x229db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x229db8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x229db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x229dbc: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x229dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x229dc0: 0x86020032  lh          $v0, 0x32($s0)
    ctx->pc = 0x229dc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x229dc4: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x229dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x229dc8: 0x86030036  lh          $v1, 0x36($s0)
    ctx->pc = 0x229dc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x229dcc: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x229dccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x229dd0: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x229dd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x229dd4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x229dd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229dd8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x229dd8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x229ddc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x229ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x229de0: 0x41103  sra         $v0, $a0, 4
    ctx->pc = 0x229de0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 4));
    // 0x229de4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x229DE4u;
    {
        const bool branch_taken_0x229de4 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x229de4) {
            ctx->pc = 0x229DF4u;
            goto label_229df4;
        }
    }
    ctx->pc = 0x229DECu;
    // 0x229dec: 0x2484000f  addiu       $a0, $a0, 0xF
    ctx->pc = 0x229decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x229df0: 0x41103  sra         $v0, $a0, 4
    ctx->pc = 0x229df0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 4));
label_229df4:
    // 0x229df4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x229df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229df8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229df8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229dfc: 0xa603000a  sh          $v1, 0xA($s0)
    ctx->pc = 0x229dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x229e00: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x229e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x229e04: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x229e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x229e08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229e08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229e0c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x229e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x229e10: 0x32903  sra         $a1, $v1, 4
    ctx->pc = 0x229e10u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 4));
    // 0x229e14: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x229E14u;
    {
        const bool branch_taken_0x229e14 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x229e14) {
            ctx->pc = 0x229E24u;
            goto label_229e24;
        }
    }
    ctx->pc = 0x229E1Cu;
    // 0x229e1c: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x229e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x229e20: 0x22903  sra         $a1, $v0, 4
    ctx->pc = 0x229e20u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 4));
label_229e24:
    // 0x229e24: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x229e24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x229e28: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x229e28u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x229e2c: 0xa606000c  sh          $a2, 0xC($s0)
    ctx->pc = 0x229e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x229e30: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x229e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x229e34: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x229e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x229e38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x229e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x229e3c: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x229e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x229e40: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229e44: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229e48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x229e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e4c: 0x8465002c  lh          $a1, 0x2C($v1)
    ctx->pc = 0x229e4cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x229e50: 0x8446002e  lh          $a2, 0x2E($v0)
    ctx->pc = 0x229e50u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x229e54: 0xc08a594  jal         func_229650
    ctx->pc = 0x229E54u;
    SET_GPR_U32(ctx, 31, 0x229E5Cu);
    ctx->pc = 0x229650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229650u, 0x229E54u, 0x229E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229E5Cu;
label_229e5c:
    // 0x229e5c: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x229e5cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229e60: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x229e60u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x229e64: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x229e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x229e68: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229e68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229e6c: 0x104000d6  beqz        $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x229E6Cu;
    {
        const bool branch_taken_0x229e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x229e6c) {
            ctx->pc = 0x22A1C8u;
            goto label_22a1c8;
        }
    }
    ctx->pc = 0x229E74u;
    // 0x229e74: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x229e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x229e78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229e78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229e7c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x229e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x229e80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x229E80u;
    {
        const bool branch_taken_0x229e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x229e80) {
            ctx->pc = 0x229EACu;
            goto label_229eac;
        }
    }
    ctx->pc = 0x229E88u;
    // 0x229e88: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x229e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x229e8c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229e8cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229e90: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x229e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x229e94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x229E94u;
    {
        const bool branch_taken_0x229e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x229e94) {
            ctx->pc = 0x229EACu;
            goto label_229eac;
        }
    }
    ctx->pc = 0x229E9Cu;
    // 0x229e9c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229ea0: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x229ea0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x229ea4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x229EA4u;
    {
        const bool branch_taken_0x229ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229ea4) {
            ctx->pc = 0x229FA4u;
            goto label_229fa4;
        }
    }
    ctx->pc = 0x229EACu;
label_229eac:
    // 0x229eac: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x229eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x229eb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229eb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229eb4: 0x30450001  andi        $a1, $v0, 0x1
    ctx->pc = 0x229eb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x229eb8: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x229EB8u;
    {
        const bool branch_taken_0x229eb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x229eb8) {
            ctx->pc = 0x229F04u;
            goto label_229f04;
        }
    }
    ctx->pc = 0x229EC0u;
    // 0x229ec0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x229ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x229ec4: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229EC4u;
    SET_GPR_U32(ctx, 31, 0x229ECCu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229EC4u, 0x229ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229ECCu;
label_229ecc:
    // 0x229ecc: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x229eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229ed0: 0x31023  negu        $v0, $v1
    ctx->pc = 0x229ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x229ed4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x229ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229ed8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229ed8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229edc: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229ee0: 0xa443002c  sh          $v1, 0x2C($v0)
    ctx->pc = 0x229ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x229ee4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x229ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x229ee8: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229EE8u;
    SET_GPR_U32(ctx, 31, 0x229EF0u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229EE8u, 0x229EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229EF0u;
label_229ef0:
    // 0x229ef0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x229ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229ef4: 0x313c0  sll         $v0, $v1, 15
    ctx->pc = 0x229ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 15));
    // 0x229ef8: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x229ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x229efc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x229EFCu;
    {
        const bool branch_taken_0x229efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229efc) {
            ctx->pc = 0x229FA4u;
            goto label_229fa4;
        }
    }
    ctx->pc = 0x229F04u;
label_229f04:
    // 0x229f04: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x229f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x229f08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229f08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229f0c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x229f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x229f10: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x229F10u;
    {
        const bool branch_taken_0x229f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x229f10) {
            ctx->pc = 0x229F58u;
            goto label_229f58;
        }
    }
    ctx->pc = 0x229F18u;
    // 0x229f18: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x229f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x229f1c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229F1Cu;
    SET_GPR_U32(ctx, 31, 0x229F24u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229F1Cu, 0x229F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F24u;
label_229f24:
    // 0x229f24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x229f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229f28: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229f2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229f2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229f30: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x229f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229f34: 0xa462002c  sh          $v0, 0x2C($v1)
    ctx->pc = 0x229f34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x229f38: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x229f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x229f3c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229F3Cu;
    SET_GPR_U32(ctx, 31, 0x229F44u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229F3Cu, 0x229F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F44u;
label_229f44:
    // 0x229f44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x229f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229f48: 0x2a3c0  sll         $s4, $v0, 15
    ctx->pc = 0x229f48u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x229f4c: 0xae14002c  sw          $s4, 0x2C($s0)
    ctx->pc = 0x229f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 20));
    // 0x229f50: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x229F50u;
    {
        const bool branch_taken_0x229f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229f50) {
            ctx->pc = 0x229FA4u;
            goto label_229fa4;
        }
    }
    ctx->pc = 0x229F58u;
label_229f58:
    // 0x229f58: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x229f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x229f5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229f5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229f60: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x229f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x229f64: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x229F64u;
    {
        const bool branch_taken_0x229f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229f64) {
            ctx->pc = 0x229FA4u;
            goto label_229fa4;
        }
    }
    ctx->pc = 0x229F6Cu;
    // 0x229f6c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x229f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x229f70: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229F70u;
    SET_GPR_U32(ctx, 31, 0x229F78u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229F70u, 0x229F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F78u;
label_229f78:
    // 0x229f78: 0x2443fffb  addiu       $v1, $v0, -0x5
    ctx->pc = 0x229f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x229f7c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x229f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x229f80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229f80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229f84: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x229f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229f88: 0xa443002c  sh          $v1, 0x2C($v0)
    ctx->pc = 0x229f88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x229f8c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x229f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x229f90: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229F90u;
    SET_GPR_U32(ctx, 31, 0x229F98u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229F90u, 0x229F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F98u;
label_229f98:
    // 0x229f98: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x229f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229f9c: 0x513c0  sll         $v0, $a1, 15
    ctx->pc = 0x229f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 15));
    // 0x229fa0: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x229fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_229fa4:
    // 0x229fa4: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x229fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x229fa8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229fa8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229fac: 0x30520004  andi        $s2, $v0, 0x4
    ctx->pc = 0x229facu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x229fb0: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x229FB0u;
    {
        const bool branch_taken_0x229fb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x229fb0) {
            ctx->pc = 0x229FDCu;
            goto label_229fdc;
        }
    }
    ctx->pc = 0x229FB8u;
    // 0x229fb8: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x229fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x229fbc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229fbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229fc0: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x229fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x229fc4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x229FC4u;
    {
        const bool branch_taken_0x229fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x229fc4) {
            ctx->pc = 0x229FDCu;
            goto label_229fdc;
        }
    }
    ctx->pc = 0x229FCCu;
    // 0x229fcc: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x229fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229fd0: 0xa4a0002e  sh          $zero, 0x2E($a1)
    ctx->pc = 0x229fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x229fd4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x229FD4u;
    {
        const bool branch_taken_0x229fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229fd4) {
            ctx->pc = 0x22A0F0u;
            goto label_22a0f0;
        }
    }
    ctx->pc = 0x229FDCu;
label_229fdc:
    // 0x229fdc: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x229fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x229fe0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229fe0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229fe4: 0x30440004  andi        $a0, $v0, 0x4
    ctx->pc = 0x229fe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x229fe8: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x229FE8u;
    {
        const bool branch_taken_0x229fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229fe8) {
            ctx->pc = 0x22A038u;
            goto label_22a038;
        }
    }
    ctx->pc = 0x229FF0u;
    // 0x229ff0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x229ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x229ff4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x229ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ff8: 0xc082328  jal         func_208CA0
    ctx->pc = 0x229FF8u;
    SET_GPR_U32(ctx, 31, 0x22A000u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x229FF8u, 0x22A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A000u;
label_22a000:
    // 0x22a000: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22a000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a004: 0x22023  negu        $a0, $v0
    ctx->pc = 0x22a004u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x22a008: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x22a008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22a00c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a00cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a010: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x22a010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a014: 0xa462002e  sh          $v0, 0x2E($v1)
    ctx->pc = 0x22a014u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a018: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x22a018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22a01c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22A01Cu;
    SET_GPR_U32(ctx, 31, 0x22A024u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22A01Cu, 0x22A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A024u;
label_22a024:
    // 0x22a024: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x22a024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a028: 0x323c0  sll         $a0, $v1, 15
    ctx->pc = 0x22a028u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 15));
    // 0x22a02c: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x22a02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
    // 0x22a030: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x22A030u;
    {
        const bool branch_taken_0x22a030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a030) {
            ctx->pc = 0x22A0F0u;
            goto label_22a0f0;
        }
    }
    ctx->pc = 0x22A038u;
label_22a038:
    // 0x22a038: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x22a038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x22a03c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a03cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a040: 0x30450008  andi        $a1, $v0, 0x8
    ctx->pc = 0x22a040u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x22a044: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x22A044u;
    {
        const bool branch_taken_0x22a044 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a044) {
            ctx->pc = 0x22A08Cu;
            goto label_22a08c;
        }
    }
    ctx->pc = 0x22A04Cu;
    // 0x22a04c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x22a04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22a050: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22A050u;
    SET_GPR_U32(ctx, 31, 0x22A058u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22A050u, 0x22A058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A058u;
label_22a058:
    // 0x22a058: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x22a058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a05c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22a05cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22a060: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a060u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a064: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a068: 0xa443002e  sh          $v1, 0x2E($v0)
    ctx->pc = 0x22a068u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a06c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x22a06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22a070: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22A070u;
    SET_GPR_U32(ctx, 31, 0x22A078u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22A070u, 0x22A078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A078u;
label_22a078:
    // 0x22a078: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x22a078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a07c: 0x42bc0  sll         $a1, $a0, 15
    ctx->pc = 0x22a07cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 15));
    // 0x22a080: 0xae05002c  sw          $a1, 0x2C($s0)
    ctx->pc = 0x22a080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 5));
    // 0x22a084: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22A084u;
    {
        const bool branch_taken_0x22a084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a084) {
            ctx->pc = 0x22A0F0u;
            goto label_22a0f0;
        }
    }
    ctx->pc = 0x22A08Cu;
label_22a08c:
    // 0x22a08c: 0x16ac3c  dsll32      $s5, $s6, 16
    ctx->pc = 0x22a08cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 22) << (32 + 16));
    // 0x22a090: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x22a090u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x22a094: 0x32a2000c  andi        $v0, $s5, 0xC
    ctx->pc = 0x22a094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)12);
    // 0x22a098: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x22A098u;
    {
        const bool branch_taken_0x22a098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a098) {
            ctx->pc = 0x22A0F0u;
            goto label_22a0f0;
        }
    }
    ctx->pc = 0x22A0A0u;
    // 0x22a0a0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a0a4: 0x8443002e  lh          $v1, 0x2E($v0)
    ctx->pc = 0x22a0a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x22a0a8: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x22a0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22a0ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a0acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a0b0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22A0B0u;
    {
        const bool branch_taken_0x22a0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a0b0) {
            ctx->pc = 0x22A0F0u;
            goto label_22a0f0;
        }
    }
    ctx->pc = 0x22A0B8u;
    // 0x22a0b8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x22a0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22a0bc: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22A0BCu;
    SET_GPR_U32(ctx, 31, 0x22A0C4u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22A0BCu, 0x22A0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A0C4u;
label_22a0c4:
    // 0x22a0c4: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x22a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x22a0c8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22a0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a0cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a0ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a0d0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a0d4: 0xa443002e  sh          $v1, 0x2E($v0)
    ctx->pc = 0x22a0d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a0d8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x22a0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22a0dc: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22A0DCu;
    SET_GPR_U32(ctx, 31, 0x22A0E4u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22A0DCu, 0x22A0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A0E4u;
label_22a0e4:
    // 0x22a0e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a0e8: 0x223c0  sll         $a0, $v0, 15
    ctx->pc = 0x22a0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x22a0ec: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x22a0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
label_22a0f0:
    // 0x22a0f0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a0f4: 0x8442002c  lh          $v0, 0x2C($v0)
    ctx->pc = 0x22a0f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22a0f8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22a0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a0fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a0fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a100: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x22A100u;
    {
        const bool branch_taken_0x22a100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a100) {
            ctx->pc = 0x22A1C8u;
            goto label_22a1c8;
        }
    }
    ctx->pc = 0x22A108u;
    // 0x22a108: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a10c: 0x8442002e  lh          $v0, 0x2E($v0)
    ctx->pc = 0x22a10cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x22a110: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22a110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a114: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a114u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a118: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x22A118u;
    {
        const bool branch_taken_0x22a118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a118) {
            ctx->pc = 0x22A1C8u;
            goto label_22a1c8;
        }
    }
    ctx->pc = 0x22A120u;
    // 0x22a120: 0x86030032  lh          $v1, 0x32($s0)
    ctx->pc = 0x22a120u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x22a124: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x22a124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22a128: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a128u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a12c: 0x284100a0  slti        $at, $v0, 0xA0
    ctx->pc = 0x22a12cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)160) ? 1 : 0);
    // 0x22a130: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x22A130u;
    {
        const bool branch_taken_0x22a130 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a130) {
            ctx->pc = 0x22A14Cu;
            goto label_22a14c;
        }
    }
    ctx->pc = 0x22A138u;
    // 0x22a138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22a138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a13c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x22a13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a140: 0xa462002c  sh          $v0, 0x2C($v1)
    ctx->pc = 0x22a140u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a144: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22A144u;
    {
        const bool branch_taken_0x22a144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a144) {
            ctx->pc = 0x22A170u;
            goto label_22a170;
        }
    }
    ctx->pc = 0x22A14Cu;
label_22a14c:
    // 0x22a14c: 0x86020032  lh          $v0, 0x32($s0)
    ctx->pc = 0x22a14cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x22a150: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22a150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a154: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a154u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a158: 0x284100a1  slti        $at, $v0, 0xA1
    ctx->pc = 0x22a158u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)161) ? 1 : 0);
    // 0x22a15c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x22A15Cu;
    {
        const bool branch_taken_0x22a15c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a15c) {
            ctx->pc = 0x22A170u;
            goto label_22a170;
        }
    }
    ctx->pc = 0x22A164u;
    // 0x22a164: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x22a164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a168: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x22a168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a16c: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x22a16cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
label_22a170:
    // 0x22a170: 0x86020036  lh          $v0, 0x36($s0)
    ctx->pc = 0x22a170u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x22a174: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22a174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a178: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22a178u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22a17c: 0x28a10078  slti        $at, $a1, 0x78
    ctx->pc = 0x22a17cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x22a180: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x22A180u;
    {
        const bool branch_taken_0x22a180 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a180) {
            ctx->pc = 0x22A19Cu;
            goto label_22a19c;
        }
    }
    ctx->pc = 0x22A188u;
    // 0x22a188: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22a188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a18c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a190: 0xa446002e  sh          $a2, 0x2E($v0)
    ctx->pc = 0x22a190u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 6));
    // 0x22a194: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22A194u;
    {
        const bool branch_taken_0x22a194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a194) {
            ctx->pc = 0x22A1C0u;
            goto label_22a1c0;
        }
    }
    ctx->pc = 0x22A19Cu;
label_22a19c:
    // 0x22a19c: 0x86030036  lh          $v1, 0x36($s0)
    ctx->pc = 0x22a19cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x22a1a0: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x22a1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22a1a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a1a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a1a8: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x22a1a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x22a1ac: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x22A1ACu;
    {
        const bool branch_taken_0x22a1ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a1ac) {
            ctx->pc = 0x22A1C0u;
            goto label_22a1c0;
        }
    }
    ctx->pc = 0x22A1B4u;
    // 0x22a1b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a1b8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x22a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a1bc: 0xa462002e  sh          $v0, 0x2E($v1)
    ctx->pc = 0x22a1bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 2));
label_22a1c0:
    // 0x22a1c0: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x22a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x22a1c4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x22a1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_22a1c8:
    // 0x22a1c8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x22a1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a1cc: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a1d0: 0x8464002c  lh          $a0, 0x2C($v1)
    ctx->pc = 0x22a1d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22a1d4: 0x8445002e  lh          $a1, 0x2E($v0)
    ctx->pc = 0x22a1d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x22a1d8: 0xc08a5e0  jal         func_229780
    ctx->pc = 0x22A1D8u;
    SET_GPR_U32(ctx, 31, 0x22A1E0u);
    ctx->pc = 0x229780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229780u, 0x22A1D8u, 0x22A1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A1E0u;
label_22a1e0:
    // 0x22a1e0: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x22a1e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a1e4: 0x8e1e0054  lw          $fp, 0x54($s0)
    ctx->pc = 0x22a1e4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x22a1e8: 0x3c010010  lui         $at, 0x10
    ctx->pc = 0x22a1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16 << 16));
    // 0x22a1ec: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x22a1ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x22a1f0: 0x3c1082b  sltu        $at, $fp, $at
    ctx->pc = 0x22a1f0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x22a1f4: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x22A1F4u;
    {
        const bool branch_taken_0x22a1f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a1f4) {
            ctx->pc = 0x22A26Cu;
            goto label_22a26c;
        }
    }
    ctx->pc = 0x22A1FCu;
    // 0x22a1fc: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x22a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x22a200: 0x3c04fff0  lui         $a0, 0xFFF0
    ctx->pc = 0x22a200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65520 << 16));
    // 0x22a204: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x22a204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22a208: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x22a208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x22a20c: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22a20cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22a210: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x22a210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22a214: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x22a214u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a218: 0x8604001c  lh          $a0, 0x1C($s0)
    ctx->pc = 0x22a218u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22a21c: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x22a21cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22a220: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22a220u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22a224: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x22a224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x22a228: 0x278488b0  addiu       $a0, $gp, -0x7750
    ctx->pc = 0x22a228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936752));
    // 0x22a22c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22a230: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22a230u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22a234: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22a234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22a238: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22a238u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22a23c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x22a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22a240: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x22a240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22a244: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x22a244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22a248: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22a248u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22a24c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22a24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a250: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a250u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a254: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a258: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22A258u;
    {
        const bool branch_taken_0x22a258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22a258) {
            ctx->pc = 0x22A278u;
            goto label_22a278;
        }
    }
    ctx->pc = 0x22A260u;
    // 0x22a260: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x22a260u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x22a264: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22A264u;
    {
        const bool branch_taken_0x22a264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a264) {
            ctx->pc = 0x22A278u;
            goto label_22a278;
        }
    }
    ctx->pc = 0x22A26Cu;
label_22a26c:
    // 0x22a26c: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x22a26cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x22a270: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x22a270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22a274: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x22a274u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
label_22a278:
    // 0x22a278: 0x8604001c  lh          $a0, 0x1C($s0)
    ctx->pc = 0x22a278u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22a27c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22a27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22a280: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a280u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a284: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x22a284u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22a288: 0x278388b0  addiu       $v1, $gp, -0x7750
    ctx->pc = 0x22a288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936752));
    // 0x22a28c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x22a28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22a290: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x22a290u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22a294: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22a294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22a298: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a298u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a29c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x22a29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22a2a0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x22a2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22a2a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22a2a8: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x22a2a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22a2ac: 0x86050022  lh          $a1, 0x22($s0)
    ctx->pc = 0x22a2acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22a2b0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x22a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x22a2b4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x22a2b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22a2b8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a2bc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x22a2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22a2c0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x22a2c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x22a2c4: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x22a2c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22a2c8: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x22a2c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22a2cc: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x22A2CCu;
    SET_GPR_U32(ctx, 31, 0x22A2D4u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x22A2CCu, 0x22A2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A2D4u;
label_22a2d4:
    // 0x22a2d4: 0xa3a200bf  sb          $v0, 0xBF($sp)
    ctx->pc = 0x22a2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 191), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a2d8: 0x8604004c  lh          $a0, 0x4C($s0)
    ctx->pc = 0x22a2d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x22a2dc: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x22a2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22a2e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a2e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a2e4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22A2E4u;
    {
        const bool branch_taken_0x22a2e4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22a2e4) {
            ctx->pc = 0x22A2F8u;
            goto label_22a2f8;
        }
    }
    ctx->pc = 0x22A2ECu;
    // 0x22a2ec: 0x8602004c  lh          $v0, 0x4C($s0)
    ctx->pc = 0x22a2ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x22a2f0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x22a2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22a2f4: 0xa603004c  sh          $v1, 0x4C($s0)
    ctx->pc = 0x22a2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 3));
label_22a2f8:
    // 0x22a2f8: 0x93a200bf  lbu         $v0, 0xBF($sp)
    ctx->pc = 0x22a2f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x22a2fc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22a2fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a300: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x22a300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x22a304: 0x1040030d  beqz        $v0, . + 4 + (0x30D << 2)
    ctx->pc = 0x22A304u;
    {
        const bool branch_taken_0x22a304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a304) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22A30Cu;
    // 0x22a30c: 0x8604004c  lh          $a0, 0x4C($s0)
    ctx->pc = 0x22a30cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x22a310: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x22a310u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22a314: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x22a314u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x22a318: 0x16800308  bnez        $s4, . + 4 + (0x308 << 2)
    ctx->pc = 0x22A318u;
    {
        const bool branch_taken_0x22a318 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a318) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22A320u;
    // 0x22a320: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x22a320u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a324: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x22A324u;
    {
        const bool branch_taken_0x22a324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a324) {
            ctx->pc = 0x22A41Cu;
            goto label_22a41c;
        }
    }
    ctx->pc = 0x22A32Cu;
label_22a32c:
    // 0x22a32c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22a32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a330: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x22A330u;
    SET_GPR_U32(ctx, 31, 0x22A338u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x22A330u, 0x22A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A338u;
label_22a338:
    // 0x22a338: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22a338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a33c: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x22a33cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x22a340: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22a340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22a344: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a344u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a348: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x22A348u;
    {
        const bool branch_taken_0x22a348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a348) {
            ctx->pc = 0x22A410u;
            goto label_22a410;
        }
    }
    ctx->pc = 0x22A350u;
    // 0x22a350: 0x92420054  lbu         $v0, 0x54($s2)
    ctx->pc = 0x22a350u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x22a354: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22a354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a358: 0x1480002d  bnez        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x22A358u;
    {
        const bool branch_taken_0x22a358 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a358) {
            ctx->pc = 0x22A410u;
            goto label_22a410;
        }
    }
    ctx->pc = 0x22A360u;
    // 0x22a360: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a364: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x22a364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22a368: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22a368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a36c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a370: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22A370u;
    {
        const bool branch_taken_0x22a370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a370) {
            ctx->pc = 0x22A3A8u;
            goto label_22a3a8;
        }
    }
    ctx->pc = 0x22A378u;
    // 0x22a378: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x22a378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a37c: 0x90820058  lbu         $v0, 0x58($a0)
    ctx->pc = 0x22a37cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x22a380: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22a380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a384: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x22a384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x22a388: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22A388u;
    {
        const bool branch_taken_0x22a388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a388) {
            ctx->pc = 0x22A3A8u;
            goto label_22a3a8;
        }
    }
    ctx->pc = 0x22A390u;
    // 0x22a390: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a394: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x22a394u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22a398: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22a398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a39c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x22a39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22a3a0: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x22A3A0u;
    {
        const bool branch_taken_0x22a3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a3a0) {
            ctx->pc = 0x22A410u;
            goto label_22a410;
        }
    }
    ctx->pc = 0x22A3A8u;
label_22a3a8:
    // 0x22a3a8: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a3ac: 0x8445000a  lh          $a1, 0xA($v0)
    ctx->pc = 0x22a3acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22a3b0: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x22a3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22a3b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a3b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a3b8: 0x8605000a  lh          $a1, 0xA($s0)
    ctx->pc = 0x22a3b8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22a3bc: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22a3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22a3c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a3c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a3c4: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x22A3C4u;
    {
        const bool branch_taken_0x22a3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a3c4) {
            ctx->pc = 0x22A410u;
            goto label_22a410;
        }
    }
    ctx->pc = 0x22A3CCu;
    // 0x22a3cc: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x22a3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a3d0: 0x8486000c  lh          $a2, 0xC($a0)
    ctx->pc = 0x22a3d0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x22a3d4: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x22a3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x22a3d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a3d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a3dc: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x22a3dcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22a3e0: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x22a3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22a3e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a3e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a3e8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22A3E8u;
    {
        const bool branch_taken_0x22a3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a3e8) {
            ctx->pc = 0x22A410u;
            goto label_22a410;
        }
    }
    ctx->pc = 0x22A3F0u;
    // 0x22a3f0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a3f4: 0xac520024  sw          $s2, 0x24($v0)
    ctx->pc = 0x22a3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 18));
    // 0x22a3f8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x22a3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x22a3fc: 0xa2040058  sb          $a0, 0x58($s0)
    ctx->pc = 0x22a3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a400: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x22a400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x22a404: 0xa606004c  sh          $a2, 0x4C($s0)
    ctx->pc = 0x22a404u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 6));
    // 0x22a408: 0x100002cc  b           . + 4 + (0x2CC << 2)
    ctx->pc = 0x22A408u;
    {
        const bool branch_taken_0x22a408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a408) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22A410u;
label_22a410:
    // 0x22a410: 0x26670001  addiu       $a3, $s3, 0x1
    ctx->pc = 0x22a410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x22a414: 0x79c3c  dsll32      $s3, $a3, 16
    ctx->pc = 0x22a414u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) << (32 + 16));
    // 0x22a418: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22a418u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_22a41c:
    // 0x22a41c: 0x0  nop
    ctx->pc = 0x22a41cu;
    // NOP
    // 0x22a420: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x22a420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22a424: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a424u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a428: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x22a428u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22a42c: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x22A42Cu;
    {
        const bool branch_taken_0x22a42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a42c) {
            ctx->pc = 0x22A32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a32c;
        }
    }
    ctx->pc = 0x22A434u;
    // 0x22a434: 0x100002c1  b           . + 4 + (0x2C1 << 2)
    ctx->pc = 0x22A434u;
    {
        const bool branch_taken_0x22a434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a434) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22A43Cu;
label_22a43c:
    // 0x22a43c: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x22a43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x22a440: 0xc082538  jal         func_2094E0
    ctx->pc = 0x22A440u;
    SET_GPR_U32(ctx, 31, 0x22A448u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x22A440u, 0x22A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A448u;
label_22a448:
    // 0x22a448: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a44c: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22A44Cu;
    {
        const bool branch_taken_0x22a44c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a44c) {
            ctx->pc = 0x22A460u;
            goto label_22a460;
        }
    }
    ctx->pc = 0x22A454u;
    // 0x22a454: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a458: 0x8443001e  lh          $v1, 0x1E($v0)
    ctx->pc = 0x22a458u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x22a45c: 0xa6030020  sh          $v1, 0x20($s0)
    ctx->pc = 0x22a45cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 3));
label_22a460:
    // 0x22a460: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x22a460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x22a464: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x22a464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x22a468: 0xa2020058  sb          $v0, 0x58($s0)
    ctx->pc = 0x22a468u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a46c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x22a46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a470: 0xa6040024  sh          $a0, 0x24($s0)
    ctx->pc = 0x22a470u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 4));
    // 0x22a474: 0x100002b1  b           . + 4 + (0x2B1 << 2)
    ctx->pc = 0x22A474u;
    {
        const bool branch_taken_0x22a474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a474) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22A47Cu;
label_22a47c:
    // 0x22a47c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x22a47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x22a480: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22a480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a484: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x22a484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x22a488: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a48c: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x22A48Cu;
    {
        const bool branch_taken_0x22a48c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x22a48c) {
            ctx->pc = 0x22A4C4u;
            goto label_22a4c4;
        }
    }
    ctx->pc = 0x22A494u;
    // 0x22a494: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x22a494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x22a498: 0xc082538  jal         func_2094E0
    ctx->pc = 0x22A498u;
    SET_GPR_U32(ctx, 31, 0x22A4A0u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x22A498u, 0x22A4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4A0u;
label_22a4a0:
    // 0x22a4a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a4a4: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x22a4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a4a8: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x22a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
    // 0x22a4ac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x22a4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22a4b0: 0xa2040058  sb          $a0, 0x58($s0)
    ctx->pc = 0x22a4b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a4b4: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x22a4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x22a4b8: 0xa603004c  sh          $v1, 0x4C($s0)
    ctx->pc = 0x22a4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a4bc: 0x1000029f  b           . + 4 + (0x29F << 2)
    ctx->pc = 0x22A4BCu;
    {
        const bool branch_taken_0x22a4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a4bc) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22A4C4u;
label_22a4c4:
    // 0x22a4c4: 0x8602004c  lh          $v0, 0x4C($s0)
    ctx->pc = 0x22a4c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x22a4c8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22a4c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a4cc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22a4ccu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22a4d0: 0x14a0002d  bnez        $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x22A4D0u;
    {
        const bool branch_taken_0x22a4d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a4d0) {
            ctx->pc = 0x22A588u;
            goto label_22a588;
        }
    }
    ctx->pc = 0x22A4D8u;
    // 0x22a4d8: 0x8e250150  lw          $a1, 0x150($s1)
    ctx->pc = 0x22a4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a4dc: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a4e0: 0x84a5000a  lh          $a1, 0xA($a1)
    ctx->pc = 0x22a4e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x22a4e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22a4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a4e8: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x22a4e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22a4ec: 0x86260006  lh          $a2, 0x6($s1)
    ctx->pc = 0x22a4ecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x22a4f0: 0xc086ce0  jal         func_21B380
    ctx->pc = 0x22A4F0u;
    SET_GPR_U32(ctx, 31, 0x22A4F8u);
    ctx->pc = 0x21B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B380u, 0x22A4F0u, 0x22A4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4F8u;
label_22a4f8:
    // 0x22a4f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22a4f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a4fc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x22a4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a500: 0x12440024  beq         $s2, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x22A500u;
    {
        const bool branch_taken_0x22a500 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        if (branch_taken_0x22a500) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A508u;
    // 0x22a508: 0x92420054  lbu         $v0, 0x54($s2)
    ctx->pc = 0x22a508u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x22a50c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22a50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a510: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x22A510u;
    {
        const bool branch_taken_0x22a510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a510) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A518u;
    // 0x22a518: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a51c: 0x90450058  lbu         $a1, 0x58($v0)
    ctx->pc = 0x22a51cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22a520: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x22a520u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22a524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22a524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a528: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x22A528u;
    {
        const bool branch_taken_0x22a528 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a528) {
            ctx->pc = 0x22A560u;
            goto label_22a560;
        }
    }
    ctx->pc = 0x22A530u;
    // 0x22a530: 0x8e560150  lw          $s6, 0x150($s2)
    ctx->pc = 0x22a530u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a534: 0x92c20058  lbu         $v0, 0x58($s6)
    ctx->pc = 0x22a534u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 88)));
    // 0x22a538: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22a538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a53c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x22a53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x22a540: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22A540u;
    {
        const bool branch_taken_0x22a540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a540) {
            ctx->pc = 0x22A560u;
            goto label_22a560;
        }
    }
    ctx->pc = 0x22A548u;
    // 0x22a548: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a54c: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x22a54cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22a550: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22a550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a554: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22a554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22a558: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22A558u;
    {
        const bool branch_taken_0x22a558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22a558) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A560u;
label_22a560:
    // 0x22a560: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x22a560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x22a564: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x22a564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a568: 0xacb20024  sw          $s2, 0x24($a1)
    ctx->pc = 0x22a568u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 18));
    // 0x22a56c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x22a56cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a570: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x22a570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x22a574: 0xa2040058  sb          $a0, 0x58($s0)
    ctx->pc = 0x22a574u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a578: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x22a578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x22a57c: 0xa602004c  sh          $v0, 0x4C($s0)
    ctx->pc = 0x22a57cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a580: 0x1000026e  b           . + 4 + (0x26E << 2)
    ctx->pc = 0x22A580u;
    {
        const bool branch_taken_0x22a580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a580) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22A588u;
label_22a588:
    // 0x22a588: 0x8603004c  lh          $v1, 0x4C($s0)
    ctx->pc = 0x22a588u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x22a58c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x22a58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22a590: 0xa602004c  sh          $v0, 0x4C($s0)
    ctx->pc = 0x22a590u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 2));
label_22a594:
    // 0x22a594: 0x92230054  lbu         $v1, 0x54($s1)
    ctx->pc = 0x22a594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x22a598: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x22a598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22a59c: 0x1440025d  bnez        $v0, . + 4 + (0x25D << 2)
    ctx->pc = 0x22A59Cu;
    {
        const bool branch_taken_0x22a59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a59c) {
            ctx->pc = 0x22AF14u;
            goto label_22af14;
        }
    }
    ctx->pc = 0x22A5A4u;
    // 0x22a5a4: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x22a5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a5a8: 0x90820058  lbu         $v0, 0x58($a0)
    ctx->pc = 0x22a5a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x22a5ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22a5acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a5b0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x22a5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22a5b4: 0x10620257  beq         $v1, $v0, . + 4 + (0x257 << 2)
    ctx->pc = 0x22A5B4u;
    {
        const bool branch_taken_0x22a5b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a5b4) {
            ctx->pc = 0x22AF14u;
            goto label_22af14;
        }
    }
    ctx->pc = 0x22A5BCu;
    // 0x22a5bc: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a5c0: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x22a5c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22a5c4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22a5c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a5c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22a5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22a5cc: 0x10820251  beq         $a0, $v0, . + 4 + (0x251 << 2)
    ctx->pc = 0x22A5CCu;
    {
        const bool branch_taken_0x22a5cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a5cc) {
            ctx->pc = 0x22AF14u;
            goto label_22af14;
        }
    }
    ctx->pc = 0x22A5D4u;
    // 0x22a5d4: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a5d8: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x22a5d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22a5dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22a5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a5e0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x22a5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22a5e4: 0x1064024b  beq         $v1, $a0, . + 4 + (0x24B << 2)
    ctx->pc = 0x22A5E4u;
    {
        const bool branch_taken_0x22a5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x22a5e4) {
            ctx->pc = 0x22AF14u;
            goto label_22af14;
        }
    }
    ctx->pc = 0x22A5ECu;
    // 0x22a5ec: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a5f0: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x22a5f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22a5f4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22a5f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a5f8: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x22a5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x22a5fc: 0x12830245  beq         $s4, $v1, . + 4 + (0x245 << 2)
    ctx->pc = 0x22A5FCu;
    {
        const bool branch_taken_0x22a5fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a5fc) {
            ctx->pc = 0x22AF14u;
            goto label_22af14;
        }
    }
    ctx->pc = 0x22A604u;
    // 0x22a604: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a608: 0x90440058  lbu         $a0, 0x58($v0)
    ctx->pc = 0x22a608u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22a60c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x22a60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22a610: 0x240300f1  addiu       $v1, $zero, 0xF1
    ctx->pc = 0x22a610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x22a614: 0x1043023f  beq         $v0, $v1, . + 4 + (0x23F << 2)
    ctx->pc = 0x22A614u;
    {
        const bool branch_taken_0x22a614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a614) {
            ctx->pc = 0x22AF14u;
            goto label_22af14;
        }
    }
    ctx->pc = 0x22A61Cu;
    // 0x22a61c: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22a61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a620: 0x90620058  lbu         $v0, 0x58($v1)
    ctx->pc = 0x22a620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x22a624: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22a624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a628: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22a628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22a62c: 0x10820239  beq         $a0, $v0, . + 4 + (0x239 << 2)
    ctx->pc = 0x22A62Cu;
    {
        const bool branch_taken_0x22a62c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a62c) {
            ctx->pc = 0x22AF14u;
            goto label_22af14;
        }
    }
    ctx->pc = 0x22A634u;
    // 0x22a634: 0x8e250150  lw          $a1, 0x150($s1)
    ctx->pc = 0x22a634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a638: 0x90a20058  lbu         $v0, 0x58($a1)
    ctx->pc = 0x22a638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x22a63c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22a63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a640: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x22a640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x22a644: 0x10620233  beq         $v1, $v0, . + 4 + (0x233 << 2)
    ctx->pc = 0x22A644u;
    {
        const bool branch_taken_0x22a644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a644) {
            ctx->pc = 0x22AF14u;
            goto label_22af14;
        }
    }
    ctx->pc = 0x22A64Cu;
    // 0x22a64c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x22a64cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x22a650: 0x8422ca8a  lh          $v0, -0x3576($at)
    ctx->pc = 0x22a650u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA8Au));
    // 0x22a654: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22A654u;
    {
        const bool branch_taken_0x22a654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a654) {
            ctx->pc = 0x22A67Cu;
            goto label_22a67c;
        }
    }
    ctx->pc = 0x22A65Cu;
    // 0x22a65c: 0xc0915c8  jal         func_245720
    ctx->pc = 0x22A65Cu;
    SET_GPR_U32(ctx, 31, 0x22A664u);
    ctx->pc = 0x245720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245720u, 0x22A65Cu, 0x22A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A664u;
label_22a664:
    // 0x22a664: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22a664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a668: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x22A668u;
    {
        const bool branch_taken_0x22a668 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a668) {
            ctx->pc = 0x22A67Cu;
            goto label_22a67c;
        }
    }
    ctx->pc = 0x22A670u;
    // 0x22a670: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x22a670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x22a674: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a678: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x22a678u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
label_22a67c:
    // 0x22a67c: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x22a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x22a680: 0x2c610259  sltiu       $at, $v1, 0x259
    ctx->pc = 0x22a680u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)601) ? 1 : 0);
    // 0x22a684: 0x142000f5  bnez        $at, . + 4 + (0xF5 << 2)
    ctx->pc = 0x22A684u;
    {
        const bool branch_taken_0x22a684 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a684) {
            ctx->pc = 0x22AA5Cu;
            goto label_22aa5c;
        }
    }
    ctx->pc = 0x22A68Cu;
    // 0x22a68c: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x22a68cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x22a690: 0x2ca104b0  sltiu       $at, $a1, 0x4B0
    ctx->pc = 0x22a690u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1200) ? 1 : 0);
    // 0x22a694: 0x102000f1  beqz        $at, . + 4 + (0xF1 << 2)
    ctx->pc = 0x22A694u;
    {
        const bool branch_taken_0x22a694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a694) {
            ctx->pc = 0x22AA5Cu;
            goto label_22aa5c;
        }
    }
    ctx->pc = 0x22A69Cu;
    // 0x22a69c: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x22a69cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x22a6a0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22a6a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a6a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22a6a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22a6a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22a6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a6ac: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22A6ACu;
    {
        const bool branch_taken_0x22a6ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a6ac) {
            ctx->pc = 0x22A6DCu;
            goto label_22a6dc;
        }
    }
    ctx->pc = 0x22A6B4u;
    // 0x22a6b4: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x22a6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x22a6b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22a6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6bc: 0xc0824e8  jal         func_2093A0
    ctx->pc = 0x22A6BCu;
    SET_GPR_U32(ctx, 31, 0x22A6C4u);
    ctx->pc = 0x2093A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2093A0u, 0x22A6BCu, 0x22A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A6C4u;
label_22a6c4:
    // 0x22a6c4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x22a6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x22a6c8: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22A6C8u;
    SET_GPR_U32(ctx, 31, 0x22A6D0u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22A6C8u, 0x22A6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A6D0u;
label_22a6d0:
    // 0x22a6d0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22a6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a6d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a6d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a6d8: 0xa6030024  sh          $v1, 0x24($s0)
    ctx->pc = 0x22a6d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 3));
label_22a6dc:
    // 0x22a6dc: 0x86040024  lh          $a0, 0x24($s0)
    ctx->pc = 0x22a6dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x22a6e0: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x22a6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22a6e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a6e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a6e8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x22a6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22a6ec: 0x144300cf  bne         $v0, $v1, . + 4 + (0xCF << 2)
    ctx->pc = 0x22A6ECu;
    {
        const bool branch_taken_0x22a6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a6ec) {
            ctx->pc = 0x22AA2Cu;
            goto label_22aa2c;
        }
    }
    ctx->pc = 0x22A6F4u;
    // 0x22a6f4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x22a6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22a6f8: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22A6F8u;
    SET_GPR_U32(ctx, 31, 0x22A700u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22A6F8u, 0x22A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A700u;
label_22a700:
    // 0x22a700: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22a700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a704: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22a704u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22a708: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x22a708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22a70c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22a70cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22a710: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x22a710u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a714: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x22a714u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a718: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x22A718u;
    {
        const bool branch_taken_0x22a718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a718) {
            ctx->pc = 0x22AA00u;
            goto label_22aa00;
        }
    }
    ctx->pc = 0x22A720u;
label_22a720:
    // 0x22a720: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x22a720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22a724: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a724u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a728: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x22a728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x22a72c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22a72cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22a730: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x22a730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22a734: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22a734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22a738: 0x30640003  andi        $a0, $v1, 0x3
    ctx->pc = 0x22a738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x22a73c: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22A73Cu;
    {
        const bool branch_taken_0x22a73c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x22a73c) {
            ctx->pc = 0x22A754u;
            goto label_22a754;
        }
    }
    ctx->pc = 0x22A744u;
    // 0x22a744: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22A744u;
    {
        const bool branch_taken_0x22a744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a744) {
            ctx->pc = 0x22A754u;
            goto label_22a754;
        }
    }
    ctx->pc = 0x22A74Cu;
    // 0x22a74c: 0x2482fffc  addiu       $v0, $a0, -0x4
    ctx->pc = 0x22a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x22a750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22a750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22a754:
    // 0x22a754: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x22a754u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22a758: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22a758u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22a75c: 0x5ac3c  dsll32      $s5, $a1, 16
    ctx->pc = 0x22a75cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22a760: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x22a760u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x22a764: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22a764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a768: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x22A768u;
    SET_GPR_U32(ctx, 31, 0x22A770u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x22A768u, 0x22A770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A770u;
label_22a770:
    // 0x22a770: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22a770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a774: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x22a774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x22a778: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a778u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a77c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x22a77cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x22a780: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22a780u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22a784: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x22a784u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22a788: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22a788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22a78c: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x22a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x22a790: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x22a790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22a794: 0x84430046  lh          $v1, 0x46($v0)
    ctx->pc = 0x22a794u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x22a798: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x22a798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22a79c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a79cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a7a0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x22a7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a7a4: 0x10440092  beq         $v0, $a0, . + 4 + (0x92 << 2)
    ctx->pc = 0x22A7A4u;
    {
        const bool branch_taken_0x22a7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22a7a4) {
            ctx->pc = 0x22A9F0u;
            goto label_22a9f0;
        }
    }
    ctx->pc = 0x22A7ACu;
    // 0x22a7ac: 0x92420054  lbu         $v0, 0x54($s2)
    ctx->pc = 0x22a7acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x22a7b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22a7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a7b4: 0x1440008e  bnez        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x22A7B4u;
    {
        const bool branch_taken_0x22a7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a7b4) {
            ctx->pc = 0x22A9F0u;
            goto label_22a9f0;
        }
    }
    ctx->pc = 0x22A7BCu;
    // 0x22a7bc: 0x1251008c  beq         $s2, $s1, . + 4 + (0x8C << 2)
    ctx->pc = 0x22A7BCu;
    {
        const bool branch_taken_0x22a7bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        if (branch_taken_0x22a7bc) {
            ctx->pc = 0x22A9F0u;
            goto label_22a9f0;
        }
    }
    ctx->pc = 0x22A7C4u;
    // 0x22a7c4: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x22a7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x22a7c8: 0xc082538  jal         func_2094E0
    ctx->pc = 0x22A7C8u;
    SET_GPR_U32(ctx, 31, 0x22A7D0u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x22A7C8u, 0x22A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A7D0u;
label_22a7d0:
    // 0x22a7d0: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a7d4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22a7d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22a7d8: 0xa7a200b4  sh          $v0, 0xB4($sp)
    ctx->pc = 0x22a7d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 180), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a7dc: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a7e0: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22a7e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22a7e4: 0xa7a200b6  sh          $v0, 0xB6($sp)
    ctx->pc = 0x22a7e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 182), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a7e8: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a7ec: 0x8443000a  lh          $v1, 0xA($v0)
    ctx->pc = 0x22a7ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22a7f0: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a7f4: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x22a7f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a7f8: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a7fc: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x22a7fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22a800: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a804: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x22a804u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a808: 0x87a200b4  lh          $v0, 0xB4($sp)
    ctx->pc = 0x22a808u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x22a80c: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x22a80cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a810: 0xa482000a  sh          $v0, 0xA($a0)
    ctx->pc = 0x22a810u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a814: 0x87a300b6  lh          $v1, 0xB6($sp)
    ctx->pc = 0x22a814u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 182)));
    // 0x22a818: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a81c: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x22a81cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a820: 0x8e250150  lw          $a1, 0x150($s1)
    ctx->pc = 0x22a820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a824: 0x84a6000a  lh          $a2, 0xA($a1)
    ctx->pc = 0x22a824u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x22a828: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x22a828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x22a82c: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22a82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a830: 0xa4620032  sh          $v0, 0x32($v1)
    ctx->pc = 0x22a830u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a834: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a838: 0xa4400030  sh          $zero, 0x30($v0)
    ctx->pc = 0x22a838u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x22a83c: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a840: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x22a840u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22a844: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x22a844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x22a848: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22a848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a84c: 0xa4620036  sh          $v0, 0x36($v1)
    ctx->pc = 0x22a84cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a850: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a854: 0xa4400034  sh          $zero, 0x34($v0)
    ctx->pc = 0x22a854u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x22a858: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x22a858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a85c: 0x84850032  lh          $a1, 0x32($a0)
    ctx->pc = 0x22a85cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x22a860: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a864: 0xa4450002  sh          $a1, 0x2($v0)
    ctx->pc = 0x22a864u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x22a868: 0x8e3e0150  lw          $fp, 0x150($s1)
    ctx->pc = 0x22a868u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a86c: 0x87c20036  lh          $v0, 0x36($fp)
    ctx->pc = 0x22a86cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 54)));
    // 0x22a870: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x22a870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a874: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x22a874u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a878: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a87c: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x22a87cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x22a880: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22a880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a884: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x22a884u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x22a888: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a88c: 0x8444000a  lh          $a0, 0xA($v0)
    ctx->pc = 0x22a88cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22a890: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x22a890u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x22a894: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a898: 0xa4460032  sh          $a2, 0x32($v0)
    ctx->pc = 0x22a898u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 6));
    // 0x22a89c: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x22a89cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8a0: 0xa4800030  sh          $zero, 0x30($a0)
    ctx->pc = 0x22a8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x22a8a4: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8a8: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x22a8a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22a8ac: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x22a8acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x22a8b0: 0x8e430150  lw          $v1, 0x150($s2)
    ctx->pc = 0x22a8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8b4: 0xa4640036  sh          $a0, 0x36($v1)
    ctx->pc = 0x22a8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 4));
    // 0x22a8b8: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x22a8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8bc: 0xa4800034  sh          $zero, 0x34($a0)
    ctx->pc = 0x22a8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x22a8c0: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8c4: 0x84420032  lh          $v0, 0x32($v0)
    ctx->pc = 0x22a8c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x22a8c8: 0x8e430150  lw          $v1, 0x150($s2)
    ctx->pc = 0x22a8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8cc: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x22a8ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a8d0: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8d4: 0x84430036  lh          $v1, 0x36($v0)
    ctx->pc = 0x22a8d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x22a8d8: 0x8e420150  lw          $v0, 0x150($s2)
    ctx->pc = 0x22a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8dc: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x22a8dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a8e0: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x22a8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8e4: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x22a8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x22a8e8: 0x8e430150  lw          $v1, 0x150($s2)
    ctx->pc = 0x22a8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a8ec: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x22a8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x22a8f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22a8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a8f4: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22a8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a8f8: 0xa4640028  sh          $a0, 0x28($v1)
    ctx->pc = 0x22a8f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x22a8fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22a8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a900: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x22a900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a904: 0xa4850028  sh          $a1, 0x28($a0)
    ctx->pc = 0x22a904u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x22a908: 0x8e430150  lw          $v1, 0x150($s2)
    ctx->pc = 0x22a908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a90c: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x22a90cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x22a910: 0xa7a300b4  sh          $v1, 0xB4($sp)
    ctx->pc = 0x22a910u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 180), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a914: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x22a914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a918: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x22a918u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x22a91c: 0xa7a300b6  sh          $v1, 0xB6($sp)
    ctx->pc = 0x22a91cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 182), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a920: 0x87a400b4  lh          $a0, 0xB4($sp)
    ctx->pc = 0x22a920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x22a924: 0x87a500b6  lh          $a1, 0xB6($sp)
    ctx->pc = 0x22a924u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 182)));
    // 0x22a928: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22A928u;
    SET_GPR_U32(ctx, 31, 0x22A930u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22A928u, 0x22A930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A930u;
label_22a930:
    // 0x22a930: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22a930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22a934: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22a934u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22a938: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x22a938u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a93c: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x22a93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x22a940: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a940u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a944: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x22a944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22a948: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22A948u;
    {
        const bool branch_taken_0x22a948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a948) {
            ctx->pc = 0x22A968u;
            goto label_22a968;
        }
    }
    ctx->pc = 0x22A950u;
    // 0x22a950: 0x87a400b4  lh          $a0, 0xB4($sp)
    ctx->pc = 0x22a950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x22a954: 0x8e450150  lw          $a1, 0x150($s2)
    ctx->pc = 0x22a954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a958: 0xa4a40018  sh          $a0, 0x18($a1)
    ctx->pc = 0x22a958u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x22a95c: 0x87a200b6  lh          $v0, 0xB6($sp)
    ctx->pc = 0x22a95cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 182)));
    // 0x22a960: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x22a960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x22a964: 0xa482001a  sh          $v0, 0x1A($a0)
    ctx->pc = 0x22a964u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 2));
label_22a968:
    // 0x22a968: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a96c: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22a96cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22a970: 0xa7a200b4  sh          $v0, 0xB4($sp)
    ctx->pc = 0x22a970u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 180), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a974: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22a974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a978: 0x8462000c  lh          $v0, 0xC($v1)
    ctx->pc = 0x22a978u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x22a97c: 0xa7a200b6  sh          $v0, 0xB6($sp)
    ctx->pc = 0x22a97cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 182), (uint16_t)GPR_U32(ctx, 2));
    // 0x22a980: 0x87a400b4  lh          $a0, 0xB4($sp)
    ctx->pc = 0x22a980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x22a984: 0x87a200b6  lh          $v0, 0xB6($sp)
    ctx->pc = 0x22a984u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 182)));
    // 0x22a988: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22a988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a98c: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22A98Cu;
    SET_GPR_U32(ctx, 31, 0x22A994u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22A98Cu, 0x22A994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A994u;
label_22a994:
    // 0x22a994: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22a994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a998: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x22a998u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22a99c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x22a99cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x22a9a0: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x22a9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x22a9a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22a9a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22a9a8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x22a9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22a9ac: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22A9ACu;
    {
        const bool branch_taken_0x22a9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a9ac) {
            ctx->pc = 0x22A9CCu;
            goto label_22a9cc;
        }
    }
    ctx->pc = 0x22A9B4u;
    // 0x22a9b4: 0x87a300b4  lh          $v1, 0xB4($sp)
    ctx->pc = 0x22a9b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x22a9b8: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a9bc: 0xa4430018  sh          $v1, 0x18($v0)
    ctx->pc = 0x22a9bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x22a9c0: 0x87a400b6  lh          $a0, 0xB6($sp)
    ctx->pc = 0x22a9c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 182)));
    // 0x22a9c4: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22a9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22a9c8: 0xa444001a  sh          $a0, 0x1A($v0)
    ctx->pc = 0x22a9c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 4));
label_22a9cc:
    // 0x22a9cc: 0x0  nop
    ctx->pc = 0x22a9ccu;
    // NOP
    // 0x22a9d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22a9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a9d4: 0xc089804  jal         func_226010
    ctx->pc = 0x22A9D4u;
    SET_GPR_U32(ctx, 31, 0x22A9DCu);
    ctx->pc = 0x226010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226010u, 0x22A9D4u, 0x22A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A9DCu;
label_22a9dc:
    // 0x22a9dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22a9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a9e0: 0xc089804  jal         func_226010
    ctx->pc = 0x22A9E0u;
    SET_GPR_U32(ctx, 31, 0x22A9E8u);
    ctx->pc = 0x226010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226010u, 0x22A9E0u, 0x22A9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A9E8u;
label_22a9e8:
    // 0x22a9e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22A9E8u;
    {
        const bool branch_taken_0x22a9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a9e8) {
            ctx->pc = 0x22AA14u;
            goto label_22aa14;
        }
    }
    ctx->pc = 0x22A9F0u;
label_22a9f0:
    // 0x22a9f0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x22a9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x22a9f4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22a9f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22a9f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22a9f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22a9fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22a9fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22aa00:
    // 0x22aa00: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x22aa00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22aa04: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22aa04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22aa08: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x22aa08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22aa0c: 0x1460ff44  bnez        $v1, . + 4 + (-0xBC << 2)
    ctx->pc = 0x22AA0Cu;
    {
        const bool branch_taken_0x22aa0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22aa0c) {
            ctx->pc = 0x22A720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a720;
        }
    }
    ctx->pc = 0x22AA14u;
label_22aa14:
    // 0x22aa14: 0x0  nop
    ctx->pc = 0x22aa14u;
    // NOP
    // 0x22aa18: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x22aa18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x22aa1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22aa20: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x22aa20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x22aa24: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22AA24u;
    {
        const bool branch_taken_0x22aa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aa24) {
            ctx->pc = 0x22AA78u;
            goto label_22aa78;
        }
    }
    ctx->pc = 0x22AA2Cu;
label_22aa2c:
    // 0x22aa2c: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x22aa2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x22aa30: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22aa30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22aa34: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22aa34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22aa38: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x22aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22aa3c: 0x278389d8  addiu       $v1, $gp, -0x7628
    ctx->pc = 0x22aa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937048));
    // 0x22aa40: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22aa44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22aa44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa48: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x22aa48u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22aa4c: 0xc089838  jal         func_2260E0
    ctx->pc = 0x22AA4Cu;
    SET_GPR_U32(ctx, 31, 0x22AA54u);
    ctx->pc = 0x2260E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2260E0u, 0x22AA4Cu, 0x22AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AA54u;
label_22aa54:
    // 0x22aa54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22AA54u;
    {
        const bool branch_taken_0x22aa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aa54) {
            ctx->pc = 0x22AA78u;
            goto label_22aa78;
        }
    }
    ctx->pc = 0x22AA5Cu;
label_22aa5c:
    // 0x22aa5c: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x22aa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x22aa60: 0x2ca104b1  sltiu       $at, $a1, 0x4B1
    ctx->pc = 0x22aa60u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1201) ? 1 : 0);
    // 0x22aa64: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x22AA64u;
    {
        const bool branch_taken_0x22aa64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22aa64) {
            ctx->pc = 0x22AA78u;
            goto label_22aa78;
        }
    }
    ctx->pc = 0x22AA6Cu;
    // 0x22aa6c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x22aa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x22aa70: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22aa70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22aa74: 0xa6030024  sh          $v1, 0x24($s0)
    ctx->pc = 0x22aa74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 3));
label_22aa78:
    // 0x22aa78: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x22aa78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x22aa7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22aa7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa80: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22aa80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22aa84: 0xc0896a4  jal         func_225A90
    ctx->pc = 0x22AA84u;
    SET_GPR_U32(ctx, 31, 0x22AA8Cu);
    ctx->pc = 0x225A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225A90u, 0x22AA84u, 0x22AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AA8Cu;
label_22aa8c:
    // 0x22aa8c: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x22aa8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22aa90: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x22aa90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x22aa94: 0x87a500a2  lh          $a1, 0xA2($sp)
    ctx->pc = 0x22aa94u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x22aa98: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x22aa98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x22aa9c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x22aa9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22aaa0: 0xa6030032  sh          $v1, 0x32($s0)
    ctx->pc = 0x22aaa0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x22aaa4: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x22aaa4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x22aaa8: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x22aaa8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22aaac: 0xa6020036  sh          $v0, 0x36($s0)
    ctx->pc = 0x22aaacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x22aab0: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x22aab0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x22aab4: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x22aab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22aab8: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x22aab8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22aabc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22aabcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22aac0: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x22aac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22aac4: 0x61103  sra         $v0, $a2, 4
    ctx->pc = 0x22aac4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 4));
    // 0x22aac8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22aac8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aacc: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x22AACCu;
    {
        const bool branch_taken_0x22aacc = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x22aacc) {
            ctx->pc = 0x22AAE0u;
            goto label_22aae0;
        }
    }
    ctx->pc = 0x22AAD4u;
    // 0x22aad4: 0x24c2000f  addiu       $v0, $a2, 0xF
    ctx->pc = 0x22aad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
    // 0x22aad8: 0x22103  sra         $a0, $v0, 4
    ctx->pc = 0x22aad8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 4));
    // 0x22aadc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22aadcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22aae0:
    // 0x22aae0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x22aae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aae4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22aae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22aae8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22aae8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22aaec: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x22aaecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x22aaf0: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x22aaf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22aaf4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22aaf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22aaf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22aaf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22aafc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22aafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22ab00: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x22ab00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x22ab04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22ab04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ab08: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22AB08u;
    {
        const bool branch_taken_0x22ab08 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x22ab08) {
            ctx->pc = 0x22AB1Cu;
            goto label_22ab1c;
        }
    }
    ctx->pc = 0x22AB10u;
    // 0x22ab10: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x22ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x22ab14: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x22ab14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x22ab18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22ab18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22ab1c:
    // 0x22ab1c: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x22ab1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22ab20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ab20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ab24: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x22ab24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x22ab28: 0x87a200a4  lh          $v0, 0xA4($sp)
    ctx->pc = 0x22ab28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22ab2c: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x22ab2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x22ab30: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x22ab30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x22ab34: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22ab34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ab38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22ab38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22ab3c: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22ab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ab40: 0x8462001e  lh          $v0, 0x1E($v1)
    ctx->pc = 0x22ab40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x22ab44: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22ab44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ab48: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22ab48u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22ab4c: 0x10850017  beq         $a0, $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x22AB4Cu;
    {
        const bool branch_taken_0x22ab4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x22ab4c) {
            ctx->pc = 0x22ABACu;
            goto label_22abac;
        }
    }
    ctx->pc = 0x22AB54u;
    // 0x22ab54: 0x8605001e  lh          $a1, 0x1E($s0)
    ctx->pc = 0x22ab54u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22ab58: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x22ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x22ab5c: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x22ab5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x22ab60: 0x8605001c  lh          $a1, 0x1C($s0)
    ctx->pc = 0x22ab60u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22ab64: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x22ab64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x22ab68: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22ab68u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22ab6c: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x22ab6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22ab70: 0x27828900  addiu       $v0, $gp, -0x7700
    ctx->pc = 0x22ab70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x22ab74: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x22ab74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x22ab78: 0x8602001e  lh          $v0, 0x1E($s0)
    ctx->pc = 0x22ab78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22ab7c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22ab7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ab80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ab80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ab84: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22ab88: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x22ab88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22ab8c: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x22ab8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x22ab90: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x22ab90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22ab94: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x22ab94u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ab98: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x22ab98u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x22ab9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22aba0: 0x16c20002  bne         $s6, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22ABA0u;
    {
        const bool branch_taken_0x22aba0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x22aba0) {
            ctx->pc = 0x22ABACu;
            goto label_22abac;
        }
    }
    ctx->pc = 0x22ABA8u;
    // 0x22aba8: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x22aba8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
label_22abac:
    // 0x22abac: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22abacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22abb0: 0x8462001e  lh          $v0, 0x1E($v1)
    ctx->pc = 0x22abb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x22abb4: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x22abb4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x22abb8: 0x8602001c  lh          $v0, 0x1C($s0)
    ctx->pc = 0x22abb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22abbc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22abbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22abc0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22abc0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22abc4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22abc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22abc8: 0x27828900  addiu       $v0, $gp, -0x7700
    ctx->pc = 0x22abc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x22abcc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x22abccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22abd0: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x22abd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22abd4: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x22abd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22abd8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22abd8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22abdc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22abdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22abe0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x22abe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22abe4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x22abe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22abe8: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x22abe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22abec: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x22abecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22abf0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22abf4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x22abf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22abf8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22abfc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22ac00: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x22ac00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x22ac04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ac04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac08: 0xc08658c  jal         func_219630
    ctx->pc = 0x22AC08u;
    SET_GPR_U32(ctx, 31, 0x22AC10u);
    ctx->pc = 0x219630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219630u, 0x22AC08u, 0x22AC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC10u;
label_22ac10:
    // 0x22ac10: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x22ac10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22ac14: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22ac14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22ac18: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22ac18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22ac1c: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x22ac1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x22ac20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ac20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac24: 0xc0864c0  jal         func_219300
    ctx->pc = 0x22AC24u;
    SET_GPR_U32(ctx, 31, 0x22AC2Cu);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x22AC24u, 0x22AC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC2Cu;
label_22ac2c:
    // 0x22ac2c: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x22ac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x22ac30: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x22ac30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22ac34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac38: 0xc086534  jal         func_2194D0
    ctx->pc = 0x22AC38u;
    SET_GPR_U32(ctx, 31, 0x22AC40u);
    ctx->pc = 0x2194D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2194D0u, 0x22AC38u, 0x22AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC40u;
label_22ac40:
    // 0x22ac40: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x22ac40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22ac44: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x22ac44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22ac48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22ac48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac4c: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22AC4Cu;
    SET_GPR_U32(ctx, 31, 0x22AC54u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22AC4Cu, 0x22AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC54u;
label_22ac54:
    // 0x22ac54: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x22ac54u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ac58: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x22ac58u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x22ac5c: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x22ac5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x22ac60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ac60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ac64: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x22ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x22ac68: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22AC68u;
    {
        const bool branch_taken_0x22ac68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ac68) {
            ctx->pc = 0x22AC84u;
            goto label_22ac84;
        }
    }
    ctx->pc = 0x22AC70u;
    // 0x22ac70: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x22ac70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x22ac74: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22ac74u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22ac78: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x22ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x22ac7c: 0x148200af  bne         $a0, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x22AC7Cu;
    {
        const bool branch_taken_0x22ac7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ac7c) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22AC84u;
label_22ac84:
    // 0x22ac84: 0x9623003c  lhu         $v1, 0x3C($s1)
    ctx->pc = 0x22ac84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x22ac88: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x22ac88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22ac8c: 0x146000ab  bnez        $v1, . + 4 + (0xAB << 2)
    ctx->pc = 0x22AC8Cu;
    {
        const bool branch_taken_0x22ac8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ac8c) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22AC94u;
    // 0x22ac94: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ac98: 0x8444004c  lh          $a0, 0x4C($v0)
    ctx->pc = 0x22ac98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x22ac9c: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x22ac9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22aca0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22aca0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22aca4: 0x144000a5  bnez        $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x22ACA4u;
    {
        const bool branch_taken_0x22aca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22aca4) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22ACACu;
    // 0x22acac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22acacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22acb0: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x22acb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x22acb4: 0xc0912f4  jal         func_244BD0
    ctx->pc = 0x22ACB4u;
    SET_GPR_U32(ctx, 31, 0x22ACBCu);
    ctx->pc = 0x244BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244BD0u, 0x22ACB4u, 0x22ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ACBCu;
label_22acbc:
    // 0x22acbc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22acbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22acc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22acc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22acc4: 0x1460009d  bnez        $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x22ACC4u;
    {
        const bool branch_taken_0x22acc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22acc4) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22ACCCu;
    // 0x22accc: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22acccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22acd0: 0x90520058  lbu         $s2, 0x58($v0)
    ctx->pc = 0x22acd0u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22acd4: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x22acd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22acd8: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x22acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x22acdc: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x22ACDCu;
    {
        const bool branch_taken_0x22acdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22acdc) {
            ctx->pc = 0x22AD6Cu;
            goto label_22ad6c;
        }
    }
    ctx->pc = 0x22ACE4u;
    // 0x22ace4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22ace4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ace8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x22ace8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x22acec: 0xc08a1b8  jal         func_2286E0
    ctx->pc = 0x22ACECu;
    SET_GPR_U32(ctx, 31, 0x22ACF4u);
    ctx->pc = 0x2286E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2286E0u, 0x22ACECu, 0x22ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ACF4u;
label_22acf4:
    // 0x22acf4: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x22acf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22acf8: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22acf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22acfc: 0x8482000a  lh          $v0, 0xA($a0)
    ctx->pc = 0x22acfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x22ad00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22ad00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad04: 0x8462000c  lh          $v0, 0xC($v1)
    ctx->pc = 0x22ad04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x22ad08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22ad08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad0c: 0xc08ad40  jal         func_22B500
    ctx->pc = 0x22AD0Cu;
    SET_GPR_U32(ctx, 31, 0x22AD14u);
    ctx->pc = 0x22B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B500u, 0x22AD0Cu, 0x22AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD14u;
label_22ad14:
    // 0x22ad14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22ad14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad18: 0x9622003c  lhu         $v0, 0x3C($s1)
    ctx->pc = 0x22ad18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x22ad1c: 0x24430078  addiu       $v1, $v0, 0x78
    ctx->pc = 0x22ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
    // 0x22ad20: 0xa623003c  sh          $v1, 0x3C($s1)
    ctx->pc = 0x22ad20u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 60), (uint16_t)GPR_U32(ctx, 3));
    // 0x22ad24: 0x86240006  lh          $a0, 0x6($s1)
    ctx->pc = 0x22ad24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x22ad28: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x22ad28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22ad2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ad2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ad30: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22ad30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22ad34: 0x27848950  addiu       $a0, $gp, -0x76B0
    ctx->pc = 0x22ad34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x22ad38: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x22ad38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22ad3c: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x22ad3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22ad40: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x22ad40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ad44: 0xa4850022  sh          $a1, 0x22($a0)
    ctx->pc = 0x22ad44u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 5));
    // 0x22ad48: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x22ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x22ad4c: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22ad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ad50: 0xa0620058  sb          $v0, 0x58($v1)
    ctx->pc = 0x22ad50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x22ad54: 0x24030053  addiu       $v1, $zero, 0x53
    ctx->pc = 0x22ad54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x22ad58: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x22ad58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad5c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x22AD5Cu;
    SET_GPR_U32(ctx, 31, 0x22AD64u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x22AD5Cu, 0x22AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD64u;
label_22ad64:
    // 0x22ad64: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x22AD64u;
    {
        const bool branch_taken_0x22ad64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ad64) {
            ctx->pc = 0x22AEE8u;
            goto label_22aee8;
        }
    }
    ctx->pc = 0x22AD6Cu;
label_22ad6c:
    // 0x22ad6c: 0x92240042  lbu         $a0, 0x42($s1)
    ctx->pc = 0x22ad6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x22ad70: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x22ad70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22ad74: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x22AD74u;
    {
        const bool branch_taken_0x22ad74 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22ad74) {
            ctx->pc = 0x22ADBCu;
            goto label_22adbc;
        }
    }
    ctx->pc = 0x22AD7Cu;
    // 0x22ad7c: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x22ad7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x22ad80: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x22ad80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x22ad84: 0xc082548  jal         func_209520
    ctx->pc = 0x22AD84u;
    SET_GPR_U32(ctx, 31, 0x22AD8Cu);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x22AD84u, 0x22AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD8Cu;
label_22ad8c:
    // 0x22ad8c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x22ad8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad90: 0x92220042  lbu         $v0, 0x42($s1)
    ctx->pc = 0x22ad90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x22ad94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22ad98: 0xa2220042  sb          $v0, 0x42($s1)
    ctx->pc = 0x22ad98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x22ad9c: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x22ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x22ada0: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22ada0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ada4: 0xa443004c  sh          $v1, 0x4C($v0)
    ctx->pc = 0x22ada4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x22ada8: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x22ada8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22adac: 0x8c82006c  lw          $v0, 0x6C($a0)
    ctx->pc = 0x22adacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x22adb0: 0xa4400032  sh          $zero, 0x32($v0)
    ctx->pc = 0x22adb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x22adb4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x22ADB4u;
    {
        const bool branch_taken_0x22adb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22adb4) {
            ctx->pc = 0x22AEE8u;
            goto label_22aee8;
        }
    }
    ctx->pc = 0x22ADBCu;
label_22adbc:
    // 0x22adbc: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22adc0: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x22adc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22adc4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x22adc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22adc8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x22adc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22adcc: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22ADCCu;
    {
        const bool branch_taken_0x22adcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22adcc) {
            ctx->pc = 0x22ADECu;
            goto label_22adec;
        }
    }
    ctx->pc = 0x22ADD4u;
    // 0x22add4: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22add4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22add8: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x22add8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22addc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22addcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ade0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x22ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22ade4: 0x1482001a  bne         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x22ADE4u;
    {
        const bool branch_taken_0x22ade4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ade4) {
            ctx->pc = 0x22AE50u;
            goto label_22ae50;
        }
    }
    ctx->pc = 0x22ADECu;
label_22adec:
    // 0x22adec: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22adecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22adf0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x22adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x22adf4: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x22adf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x22adf8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x22ADF8u;
    {
        const bool branch_taken_0x22adf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22adf8) {
            ctx->pc = 0x22AE50u;
            goto label_22ae50;
        }
    }
    ctx->pc = 0x22AE00u;
    // 0x22ae00: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22ae00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ae04: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x22ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x22ae08: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x22ae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x22ae0c: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x22ae0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x22ae10: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22ae14: 0xa0400058  sb          $zero, 0x58($v0)
    ctx->pc = 0x22ae14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ae18: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22ae18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ae1c: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x22ae1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x22ae20: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x22ae20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x22ae24: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ae28: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22ae28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22ae2c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22ae2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ae30: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22ae30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22ae34: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22ae34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ae38: 0x8462000c  lh          $v0, 0xC($v1)
    ctx->pc = 0x22ae38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x22ae3c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22ae3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ae40: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22ae40u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22ae44: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x22ae44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22ae48: 0xc093da4  jal         func_24F690
    ctx->pc = 0x22AE48u;
    SET_GPR_U32(ctx, 31, 0x22AE50u);
    ctx->pc = 0x24F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F690u, 0x22AE48u, 0x22AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE50u;
label_22ae50:
    // 0x22ae50: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22ae54: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22ae58: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x22ae58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x22ae5c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x22ae5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x22ae60: 0x8422ca88  lh          $v0, -0x3578($at)
    ctx->pc = 0x22ae60u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA88u));
    // 0x22ae64: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22ae64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ae68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ae68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ae6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22ae70: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x22AE70u;
    {
        const bool branch_taken_0x22ae70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ae70) {
            ctx->pc = 0x22AEE8u;
            goto label_22aee8;
        }
    }
    ctx->pc = 0x22AE78u;
    // 0x22ae78: 0x86230030  lh          $v1, 0x30($s1)
    ctx->pc = 0x22ae78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x22ae7c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x22ae7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ae80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ae80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ae84: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x22AE84u;
    {
        const bool branch_taken_0x22ae84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ae84) {
            ctx->pc = 0x22AEE8u;
            goto label_22aee8;
        }
    }
    ctx->pc = 0x22AE8Cu;
    // 0x22ae8c: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x22ae8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22ae90: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x22ae90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22ae94: 0xc093e00  jal         func_24F800
    ctx->pc = 0x22AE94u;
    SET_GPR_U32(ctx, 31, 0x22AE9Cu);
    ctx->pc = 0x24F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F800u, 0x22AE94u, 0x22AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE9Cu;
label_22ae9c:
    // 0x22ae9c: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x22ae9cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22aea0: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x22aea0u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x22aea4: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x22aea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x22aea8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22aea8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22aeac: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x22aeacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22aeb0: 0x1044000d  beq         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x22AEB0u;
    {
        const bool branch_taken_0x22aeb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22aeb0) {
            ctx->pc = 0x22AEE8u;
            goto label_22aee8;
        }
    }
    ctx->pc = 0x22AEB8u;
    // 0x22aeb8: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x22aeb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x22aebc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22aebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22aec0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22aec0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22aec4: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x22aec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x22aec8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22aec8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22aecc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22AECCu;
    {
        const bool branch_taken_0x22aecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22aecc) {
            ctx->pc = 0x22AEE8u;
            goto label_22aee8;
        }
    }
    ctx->pc = 0x22AED4u;
    // 0x22aed4: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x22aed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x22aed8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x22aed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aedc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22aedcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22aee0: 0xc087d48  jal         func_21F520
    ctx->pc = 0x22AEE0u;
    SET_GPR_U32(ctx, 31, 0x22AEE8u);
    ctx->pc = 0x21F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F520u, 0x22AEE0u, 0x22AEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEE8u;
label_22aee8:
    // 0x22aee8: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x22aee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x22aeec: 0xc082538  jal         func_2094E0
    ctx->pc = 0x22AEECu;
    SET_GPR_U32(ctx, 31, 0x22AEF4u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x22AEECu, 0x22AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEF4u;
label_22aef4:
    // 0x22aef4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22aef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22aef8: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x22aef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22aefc: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x22aefcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x22af00: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x22af00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22af04: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x22af04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x22af08: 0xa600004c  sh          $zero, 0x4C($s0)
    ctx->pc = 0x22af08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x22af0c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x22AF0Cu;
    {
        const bool branch_taken_0x22af0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22af0c) {
            ctx->pc = 0x22AF3Cu;
            goto label_22af3c;
        }
    }
    ctx->pc = 0x22AF14u;
label_22af14:
    // 0x22af14: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x22af14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x22af18: 0xc082538  jal         func_2094E0
    ctx->pc = 0x22AF18u;
    SET_GPR_U32(ctx, 31, 0x22AF20u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x22AF18u, 0x22AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AF20u;
label_22af20:
    // 0x22af20: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22af20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22af24: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x22af24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22af28: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x22af28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
    // 0x22af2c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22af2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22af30: 0xa2020058  sb          $v0, 0x58($s0)
    ctx->pc = 0x22af30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x22af34: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x22af34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x22af38: 0xa603004c  sh          $v1, 0x4C($s0)
    ctx->pc = 0x22af38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 3));
label_22af3c:
    // 0x22af3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22af3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22af40: 0xc0864c0  jal         func_219300
    ctx->pc = 0x22AF40u;
    SET_GPR_U32(ctx, 31, 0x22AF48u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x22AF40u, 0x22AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AF48u;
label_22af48:
    // 0x22af48: 0x86040032  lh          $a0, 0x32($s0)
    ctx->pc = 0x22af48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x22af4c: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x22af4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x22af50: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x22af50u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22af54: 0x2483ff68  addiu       $v1, $a0, -0x98
    ctx->pc = 0x22af54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967144));
    // 0x22af58: 0x8e050070  lw          $a1, 0x70($s0)
    ctx->pc = 0x22af58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22af5c: 0xa4a30004  sh          $v1, 0x4($a1)
    ctx->pc = 0x22af5cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x22af60: 0x86040036  lh          $a0, 0x36($s0)
    ctx->pc = 0x22af60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x22af64: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x22af64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x22af68: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x22af68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22af6c: 0x2464ff96  addiu       $a0, $v1, -0x6A
    ctx->pc = 0x22af6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967190));
    // 0x22af70: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x22af70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22af74: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x22af74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
label_22af78:
    // 0x22af78: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x22af78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22af7c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22af7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22af80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22af80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22af84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22af84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22af88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22af88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22af8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22af8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22af90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22af90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22af94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22af94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22af98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22af98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22af9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22af9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22afa0: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x22afa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x22afa4: 0x3e00008  jr          $ra
    ctx->pc = 0x22AFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AFACu;
    // 0x22afac: 0x0  nop
    ctx->pc = 0x22afacu;
    // NOP
    ctx->pc = 0x22afb0u;
}
