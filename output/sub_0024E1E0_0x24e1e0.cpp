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

// Function: sub_0024E1E0
// Address: 0x24e1e0 - 0x24e710
void sub_0024E1E0_0x24e1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E1E0_0x24e1e0");
#endif

    switch (ctx->pc) {
        case 0x24e210u: goto label_24e210;
        case 0x24e270u: goto label_24e270;
        case 0x24e2ccu: goto label_24e2cc;
        case 0x24e3e8u: goto label_24e3e8;
        case 0x24e3f8u: goto label_24e3f8;
        case 0x24e410u: goto label_24e410;
        case 0x24e424u: goto label_24e424;
        case 0x24e438u: goto label_24e438;
        case 0x24e458u: goto label_24e458;
        case 0x24e490u: goto label_24e490;
        case 0x24e4bcu: goto label_24e4bc;
        case 0x24e4f0u: goto label_24e4f0;
        case 0x24e510u: goto label_24e510;
        case 0x24e524u: goto label_24e524;
        case 0x24e538u: goto label_24e538;
        case 0x24e59cu: goto label_24e59c;
        case 0x24e5c4u: goto label_24e5c4;
        case 0x24e5f8u: goto label_24e5f8;
        case 0x24e610u: goto label_24e610;
        case 0x24e624u: goto label_24e624;
        case 0x24e658u: goto label_24e658;
        case 0x24e66cu: goto label_24e66c;
        case 0x24e6b0u: goto label_24e6b0;
        default: break;
    }

    ctx->pc = 0x24e1e0u;

    // 0x24e1e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x24e1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x24e1e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24e1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x24e1e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24e1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24e1ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24e1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24e1f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24e1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24e1f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24e1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24e1f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24e1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24e1fc: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x24e1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x24e200: 0xa7a50080  sh          $a1, 0x80($sp)
    ctx->pc = 0x24e200u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 5));
    // 0x24e204: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24e204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e208: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x24E208u;
    {
        const bool branch_taken_0x24e208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e208) {
            ctx->pc = 0x24E6D4u;
            goto label_24e6d4;
        }
    }
    ctx->pc = 0x24E210u;
label_24e210:
    // 0x24e210: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24e210u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e214: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e214u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e218: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e21c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24e21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e220: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x24e220u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24e224: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24e224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24e228: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x24e228u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e22c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24e22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e230: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e230u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e234: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24e234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24e238: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x24e238u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24e23c: 0x14600122  bnez        $v1, . + 4 + (0x122 << 2)
    ctx->pc = 0x24E23Cu;
    {
        const bool branch_taken_0x24e23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e23c) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E244u;
    // 0x24e244: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x24e244u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e248: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24e248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e24c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e24cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e250: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24e250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24e254: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x24e254u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e258: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24e258u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24e25c: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x24e25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x24e260: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x24e260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e264: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24e264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e268: 0xc0937bc  jal         func_24DEF0
    ctx->pc = 0x24E268u;
    SET_GPR_U32(ctx, 31, 0x24E270u);
    ctx->pc = 0x24DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DEF0u, 0x24E268u, 0x24E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E270u;
label_24e270:
    // 0x24e270: 0x87a3006c  lh          $v1, 0x6C($sp)
    ctx->pc = 0x24e270u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x24e274: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24e274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e278: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e278u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e27c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24e27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e280: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24E280u;
    {
        const bool branch_taken_0x24e280 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24e280) {
            ctx->pc = 0x24E2A0u;
            goto label_24e2a0;
        }
    }
    ctx->pc = 0x24E288u;
    // 0x24e288: 0x87a3006e  lh          $v1, 0x6E($sp)
    ctx->pc = 0x24e288u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x24e28c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24e28cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e290: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e290u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e294: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24e294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e298: 0x1083010b  beq         $a0, $v1, . + 4 + (0x10B << 2)
    ctx->pc = 0x24E298u;
    {
        const bool branch_taken_0x24e298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e298) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E2A0u;
label_24e2a0:
    // 0x24e2a0: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x24e2a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e2a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e2a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e2a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e2ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24e2b0: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x24e2b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e2b4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24e2b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24e2b8: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x24e2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e2bc: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x24e2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x24e2c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24e2c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2c4: 0xc093824  jal         func_24E090
    ctx->pc = 0x24E2C4u;
    SET_GPR_U32(ctx, 31, 0x24E2CCu);
    ctx->pc = 0x24E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E090u, 0x24E2C4u, 0x24E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E2CCu;
label_24e2cc:
    // 0x24e2cc: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x24e2ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24e2d0: 0x87a3006c  lh          $v1, 0x6C($sp)
    ctx->pc = 0x24e2d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x24e2d4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24e2d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e2d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e2d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e2dc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x24e2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24e2e0: 0x41903  sra         $v1, $a0, 4
    ctx->pc = 0x24e2e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
    // 0x24e2e4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E2E4u;
    {
        const bool branch_taken_0x24e2e4 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x24e2e4) {
            ctx->pc = 0x24E2F4u;
            goto label_24e2f4;
        }
    }
    ctx->pc = 0x24E2ECu;
    // 0x24e2ec: 0x2483000f  addiu       $v1, $a0, 0xF
    ctx->pc = 0x24e2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x24e2f0: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x24e2f0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_24e2f4:
    // 0x24e2f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24e2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e2f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e2f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e2fc: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x24e2fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e300: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24e300u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x24e304: 0x87a3006e  lh          $v1, 0x6E($sp)
    ctx->pc = 0x24e304u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x24e308: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24e308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e30c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e30cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e310: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x24e310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24e314: 0x41903  sra         $v1, $a0, 4
    ctx->pc = 0x24e314u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
    // 0x24e318: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E318u;
    {
        const bool branch_taken_0x24e318 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x24e318) {
            ctx->pc = 0x24E328u;
            goto label_24e328;
        }
    }
    ctx->pc = 0x24E320u;
    // 0x24e320: 0x2483000f  addiu       $v1, $a0, 0xF
    ctx->pc = 0x24e320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x24e324: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x24e324u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_24e328:
    // 0x24e328: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24e328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e32c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e32cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e330: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x24e330u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e334: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24e334u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x24e338: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x24e338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x24e33c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x24e33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x24e340: 0x108300db  beq         $a0, $v1, . + 4 + (0xDB << 2)
    ctx->pc = 0x24E340u;
    {
        const bool branch_taken_0x24e340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e340) {
            ctx->pc = 0x24E6B0u;
            goto label_24e6b0;
        }
    }
    ctx->pc = 0x24E348u;
    // 0x24e348: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x24e348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x24e34c: 0x108300d8  beq         $a0, $v1, . + 4 + (0xD8 << 2)
    ctx->pc = 0x24E34Cu;
    {
        const bool branch_taken_0x24e34c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e34c) {
            ctx->pc = 0x24E6B0u;
            goto label_24e6b0;
        }
    }
    ctx->pc = 0x24E354u;
    // 0x24e354: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x24e354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x24e358: 0x108300cc  beq         $a0, $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x24E358u;
    {
        const bool branch_taken_0x24e358 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e358) {
            ctx->pc = 0x24E68Cu;
            goto label_24e68c;
        }
    }
    ctx->pc = 0x24E360u;
    // 0x24e360: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x24e360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24e364: 0x108300c9  beq         $a0, $v1, . + 4 + (0xC9 << 2)
    ctx->pc = 0x24E364u;
    {
        const bool branch_taken_0x24e364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e364) {
            ctx->pc = 0x24E68Cu;
            goto label_24e68c;
        }
    }
    ctx->pc = 0x24E36Cu;
    // 0x24e36c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24e36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e370: 0x108300c6  beq         $a0, $v1, . + 4 + (0xC6 << 2)
    ctx->pc = 0x24E370u;
    {
        const bool branch_taken_0x24e370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e370) {
            ctx->pc = 0x24E68Cu;
            goto label_24e68c;
        }
    }
    ctx->pc = 0x24E378u;
    // 0x24e378: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x24e378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24e37c: 0x108300b6  beq         $a0, $v1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x24E37Cu;
    {
        const bool branch_taken_0x24e37c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e37c) {
            ctx->pc = 0x24E658u;
            goto label_24e658;
        }
    }
    ctx->pc = 0x24E384u;
    // 0x24e384: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24e384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24e388: 0x10830078  beq         $a0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x24E388u;
    {
        const bool branch_taken_0x24e388 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e388) {
            ctx->pc = 0x24E56Cu;
            goto label_24e56c;
        }
    }
    ctx->pc = 0x24E390u;
    // 0x24e390: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x24e390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x24e394: 0x1083005e  beq         $a0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x24E394u;
    {
        const bool branch_taken_0x24e394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e394) {
            ctx->pc = 0x24E510u;
            goto label_24e510;
        }
    }
    ctx->pc = 0x24E39Cu;
    // 0x24e39c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x24e39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x24e3a0: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x24E3A0u;
    {
        const bool branch_taken_0x24e3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e3a0) {
            ctx->pc = 0x24E490u;
            goto label_24e490;
        }
    }
    ctx->pc = 0x24E3A8u;
    // 0x24e3a8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x24e3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24e3ac: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x24E3ACu;
    {
        const bool branch_taken_0x24e3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e3ac) {
            ctx->pc = 0x24E458u;
            goto label_24e458;
        }
    }
    ctx->pc = 0x24E3B4u;
    // 0x24e3b4: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x24e3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x24e3b8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x24E3B8u;
    {
        const bool branch_taken_0x24e3b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e3b8) {
            ctx->pc = 0x24E3E8u;
            goto label_24e3e8;
        }
    }
    ctx->pc = 0x24E3C0u;
    // 0x24e3c0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x24e3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x24e3c4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24E3C4u;
    {
        const bool branch_taken_0x24e3c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e3c4) {
            ctx->pc = 0x24E3E8u;
            goto label_24e3e8;
        }
    }
    ctx->pc = 0x24E3CCu;
    // 0x24e3cc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x24e3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x24e3d0: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x24E3D0u;
    {
        const bool branch_taken_0x24e3d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e3d0) {
            ctx->pc = 0x24E3E8u;
            goto label_24e3e8;
        }
    }
    ctx->pc = 0x24E3D8u;
    // 0x24e3d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E3D8u;
    {
        const bool branch_taken_0x24e3d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e3d8) {
            ctx->pc = 0x24E3E8u;
            goto label_24e3e8;
        }
    }
    ctx->pc = 0x24E3E0u;
    // 0x24e3e0: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x24E3E0u;
    {
        const bool branch_taken_0x24e3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e3e0) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E3E8u;
label_24e3e8:
    // 0x24e3e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e3ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3f0: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24E3F0u;
    SET_GPR_U32(ctx, 31, 0x24E3F8u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24E3F0u, 0x24E3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E3F8u;
label_24e3f8:
    // 0x24e3f8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x24e3f8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24e3fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e400: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e404: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24e404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e408: 0xc08dbe8  jal         func_236FA0
    ctx->pc = 0x24E408u;
    SET_GPR_U32(ctx, 31, 0x24E410u);
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x24E408u, 0x24E410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E410u;
label_24e410:
    // 0x24e410: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x24e410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e414: 0x87a50080  lh          $a1, 0x80($sp)
    ctx->pc = 0x24e414u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e418: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24e418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e41c: 0xc0939c4  jal         func_24E710
    ctx->pc = 0x24E41Cu;
    SET_GPR_U32(ctx, 31, 0x24E424u);
    ctx->pc = 0x24E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E710u, 0x24E41Cu, 0x24E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E424u;
label_24e424:
    // 0x24e424: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x24e424u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e428: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24e428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e42c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e42cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e430: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x24e430u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24e434: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_24e438:
    // 0x24e438: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24e438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e43c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24e43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e440: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e440u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e444: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24e444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24e448: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24e448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24e44c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x24e44cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x24e450: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x24E450u;
    {
        const bool branch_taken_0x24e450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e450) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E458u;
label_24e458:
    // 0x24e458: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e45c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x24e45cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24e460: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24e460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24e464: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24e464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24e468: 0x10830097  beq         $a0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x24E468u;
    {
        const bool branch_taken_0x24e468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24e468) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E470u;
    // 0x24e470: 0x83a50080  lb          $a1, 0x80($sp)
    ctx->pc = 0x24e470u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e474: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24e474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e478: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e478u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e47c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e480: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24e480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e484: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x24e484u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x24e488: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x24E488u;
    {
        const bool branch_taken_0x24e488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e488) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E490u;
label_24e490:
    // 0x24e490: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e494: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x24e494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24e498: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24e498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24e49c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24e49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24e4a0: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x24E4A0u;
    {
        const bool branch_taken_0x24e4a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24e4a0) {
            ctx->pc = 0x24E4F0u;
            goto label_24e4f0;
        }
    }
    ctx->pc = 0x24E4A8u;
    // 0x24e4a8: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x24e4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e4ac: 0x87a50080  lh          $a1, 0x80($sp)
    ctx->pc = 0x24e4acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e4b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24e4b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4b4: 0xc0939c4  jal         func_24E710
    ctx->pc = 0x24E4B4u;
    SET_GPR_U32(ctx, 31, 0x24E4BCu);
    ctx->pc = 0x24E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E710u, 0x24E4B4u, 0x24E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4BCu;
label_24e4bc:
    // 0x24e4bc: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x24e4bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e4c0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24e4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e4c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e4c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e4c8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x24e4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24e4cc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e4d0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24e4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e4d4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24e4d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e4d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e4d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e4dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24e4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24e4e0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24e4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24e4e4: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x24e4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x24e4e8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x24E4E8u;
    {
        const bool branch_taken_0x24e4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e4e8) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E4F0u;
label_24e4f0:
    // 0x24e4f0: 0x83a50080  lb          $a1, 0x80($sp)
    ctx->pc = 0x24e4f0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e4f4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24e4f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e4f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e4f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e4fc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e500: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24e500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e504: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x24e504u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x24e508: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x24E508u;
    {
        const bool branch_taken_0x24e508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e508) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E510u;
label_24e510:
    // 0x24e510: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e514: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e518: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24e518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e51c: 0xc08dbe8  jal         func_236FA0
    ctx->pc = 0x24E51Cu;
    SET_GPR_U32(ctx, 31, 0x24E524u);
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x24E51Cu, 0x24E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E524u;
label_24e524:
    // 0x24e524: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x24e524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e528: 0x87a50080  lh          $a1, 0x80($sp)
    ctx->pc = 0x24e528u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e52c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24e52cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e530: 0xc0939c4  jal         func_24E710
    ctx->pc = 0x24E530u;
    SET_GPR_U32(ctx, 31, 0x24E538u);
    ctx->pc = 0x24E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E710u, 0x24E530u, 0x24E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E538u;
label_24e538:
    // 0x24e538: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x24e538u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e53c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24e53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e540: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e540u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e544: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x24e544u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24e548: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e54c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24e54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e550: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24e550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e554: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e554u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e558: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24e558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24e55c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24e55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24e560: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x24e560u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x24e564: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x24E564u;
    {
        const bool branch_taken_0x24e564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e564) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E56Cu;
label_24e56c:
    // 0x24e56c: 0x0  nop
    ctx->pc = 0x24e56cu;
    // NOP
    // 0x24e570: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24e570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e574: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e574u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e578: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e57c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24e57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24e580: 0x24426cb0  addiu       $v0, $v0, 0x6CB0
    ctx->pc = 0x24e580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27824));
    // 0x24e584: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e58c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e590: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x24e590u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e594: 0xc093da4  jal         func_24F690
    ctx->pc = 0x24E594u;
    SET_GPR_U32(ctx, 31, 0x24E59Cu);
    ctx->pc = 0x24F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F690u, 0x24E594u, 0x24E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E59Cu;
label_24e59c:
    // 0x24e59c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24e59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e5a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e5a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e5a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e5a8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24E5A8u;
    {
        const bool branch_taken_0x24e5a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e5a8) {
            ctx->pc = 0x24E5E4u;
            goto label_24e5e4;
        }
    }
    ctx->pc = 0x24E5B0u;
    // 0x24e5b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e5b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e5b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24e5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e5bc: 0xc08dbe8  jal         func_236FA0
    ctx->pc = 0x24E5BCu;
    SET_GPR_U32(ctx, 31, 0x24E5C4u);
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x24E5BCu, 0x24E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5C4u;
label_24e5c4:
    // 0x24e5c4: 0x83a50080  lb          $a1, 0x80($sp)
    ctx->pc = 0x24e5c4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e5c8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24e5c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e5cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e5ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e5d0: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e5d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24e5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e5d8: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x24e5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x24e5dc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x24E5DCu;
    {
        const bool branch_taken_0x24e5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e5dc) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E5E4u;
label_24e5e4:
    // 0x24e5e4: 0x0  nop
    ctx->pc = 0x24e5e4u;
    // NOP
    // 0x24e5e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e5ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e5f0: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24E5F0u;
    SET_GPR_U32(ctx, 31, 0x24E5F8u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24E5F0u, 0x24E5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5F8u;
label_24e5f8:
    // 0x24e5f8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x24e5f8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24e5fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e600: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e604: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24e604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e608: 0xc08dbe8  jal         func_236FA0
    ctx->pc = 0x24E608u;
    SET_GPR_U32(ctx, 31, 0x24E610u);
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x24E608u, 0x24E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E610u;
label_24e610:
    // 0x24e610: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x24e610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e614: 0x87a50080  lh          $a1, 0x80($sp)
    ctx->pc = 0x24e614u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e618: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24e618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e61c: 0xc0939c4  jal         func_24E710
    ctx->pc = 0x24E61Cu;
    SET_GPR_U32(ctx, 31, 0x24E624u);
    ctx->pc = 0x24E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E710u, 0x24E61Cu, 0x24E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E624u;
label_24e624:
    // 0x24e624: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x24e624u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e628: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24e628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e62c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e62cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e630: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x24e630u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24e634: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e638: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24e638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e63c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24e63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e640: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e640u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e644: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24e644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24e648: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24e648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24e64c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x24e64cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x24e650: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x24E650u;
    {
        const bool branch_taken_0x24e650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e650) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E658u;
label_24e658:
    // 0x24e658: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e65c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e660: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24e660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e664: 0xc08d764  jal         func_235D90
    ctx->pc = 0x24E664u;
    SET_GPR_U32(ctx, 31, 0x24E66Cu);
    ctx->pc = 0x235D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235D90u, 0x24E664u, 0x24E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E66Cu;
label_24e66c:
    // 0x24e66c: 0x83a50080  lb          $a1, 0x80($sp)
    ctx->pc = 0x24e66cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e670: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24e670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e674: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e674u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e678: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e67c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24e67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e680: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x24e680u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x24e684: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24E684u;
    {
        const bool branch_taken_0x24e684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e684) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E68Cu;
label_24e68c:
    // 0x24e68c: 0x0  nop
    ctx->pc = 0x24e68cu;
    // NOP
    // 0x24e690: 0x83a50080  lb          $a1, 0x80($sp)
    ctx->pc = 0x24e690u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e694: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24e694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e698: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e698u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e69c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e6a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24e6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e6a4: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x24e6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x24e6a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E6A8u;
    {
        const bool branch_taken_0x24e6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e6a8) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E6B0u;
label_24e6b0:
    // 0x24e6b0: 0x83a50080  lb          $a1, 0x80($sp)
    ctx->pc = 0x24e6b0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e6b4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24e6b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e6b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24e6b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24e6bc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x24e6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e6c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24e6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24e6c4: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x24e6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
label_24e6c8:
    // 0x24e6c8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x24e6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24e6cc: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x24e6ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24e6d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24e6d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24e6d4:
    // 0x24e6d4: 0x0  nop
    ctx->pc = 0x24e6d4u;
    // NOP
    // 0x24e6d8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24e6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24e6dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e6dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e6e0: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x24e6e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24e6e4: 0x1460feca  bnez        $v1, . + 4 + (-0x136 << 2)
    ctx->pc = 0x24E6E4u;
    {
        const bool branch_taken_0x24e6e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e6e4) {
            ctx->pc = 0x24E210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e210;
        }
    }
    ctx->pc = 0x24E6ECu;
    // 0x24e6ec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24e6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e6f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24e6f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24e6f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24e6f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e6f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24e6f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e6fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24e6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e700: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24e700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e704: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x24e704u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x24e708: 0x3e00008  jr          $ra
    ctx->pc = 0x24E708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E710u;
}
