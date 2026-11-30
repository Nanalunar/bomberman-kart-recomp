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

// Function: sub_0020D010
// Address: 0x20d010 - 0x20d2d0
void sub_0020D010_0x20d010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D010_0x20d010");
#endif

    switch (ctx->pc) {
        case 0x20d0a8u: goto label_20d0a8;
        case 0x20d18cu: goto label_20d18c;
        case 0x20d1c0u: goto label_20d1c0;
        case 0x20d1e8u: goto label_20d1e8;
        case 0x20d228u: goto label_20d228;
        case 0x20d268u: goto label_20d268;
        case 0x20d290u: goto label_20d290;
        default: break;
    }

    ctx->pc = 0x20d010u;

    // 0x20d010: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x20d010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x20d014: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x20d014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x20d018: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x20d018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x20d01c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20d020: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20d020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20d024: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20d024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20d028: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20d028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20d02c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20d02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20d030: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20d030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20d034: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20d034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20d038: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x20d038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x20d03c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d040: 0x8463046c  lh          $v1, 0x46C($v1)
    ctx->pc = 0x20d040u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1132)));
    // 0x20d044: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20d048: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d048u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20d04c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20d04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20d050: 0x10830093  beq         $a0, $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x20D050u;
    {
        const bool branch_taken_0x20d050 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d050) {
            ctx->pc = 0x20D2A0u;
            goto label_20d2a0;
        }
    }
    ctx->pc = 0x20D058u;
    // 0x20d058: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d05c: 0x846403b6  lh          $a0, 0x3B6($v1)
    ctx->pc = 0x20d05cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 950)));
    // 0x20d060: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d064: 0x846303be  lh          $v1, 0x3BE($v1)
    ctx->pc = 0x20d064u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 958)));
    // 0x20d068: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20d068u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20d06c: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x20d06cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20d070: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x20d070u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x20d074: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d078: 0x8c700410  lw          $s0, 0x410($v1)
    ctx->pc = 0x20d078u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1040)));
    // 0x20d07c: 0x26e3fffe  addiu       $v1, $s7, -0x2
    ctx->pc = 0x20d07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967294));
    // 0x20d080: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x20d080u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20d084: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x20d084u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x20d088: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d08c: 0x846303c2  lh          $v1, 0x3C2($v1)
    ctx->pc = 0x20d08cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 962)));
    // 0x20d090: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x20d090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x20d094: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x20d094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x20d098: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x20d098u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20d09c: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x20d09cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x20d0a0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x20D0A0u;
    {
        const bool branch_taken_0x20d0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d0a0) {
            ctx->pc = 0x20D298u;
            goto label_20d298;
        }
    }
    ctx->pc = 0x20D0A8u;
label_20d0a8:
    // 0x20d0a8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d0ac: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x20d0acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x20d0b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d0b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20d0b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d0b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20d0b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d0bc: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x20D0BCu;
    {
        const bool branch_taken_0x20d0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d0bc) {
            ctx->pc = 0x20D104u;
            goto label_20d104;
        }
    }
    ctx->pc = 0x20D0C4u;
    // 0x20d0c4: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x20d0c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x20d0c8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d0c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20d0cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d0ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20d0d0: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x20d0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x20d0d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d0d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20d0d8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20d0d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20d0dc: 0x1460006c  bnez        $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x20D0DCu;
    {
        const bool branch_taken_0x20d0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d0dc) {
            ctx->pc = 0x20D290u;
            goto label_20d290;
        }
    }
    ctx->pc = 0x20D0E4u;
    // 0x20d0e4: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x20d0e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x20d0e8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d0e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20d0ec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d0ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20d0f0: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x20d0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x20d0f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d0f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20d0f8: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20d0f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20d0fc: 0x10200064  beqz        $at, . + 4 + (0x64 << 2)
    ctx->pc = 0x20D0FCu;
    {
        const bool branch_taken_0x20d0fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d0fc) {
            ctx->pc = 0x20D290u;
            goto label_20d290;
        }
    }
    ctx->pc = 0x20D104u;
label_20d104:
    // 0x20d104: 0x0  nop
    ctx->pc = 0x20d104u;
    // NOP
    // 0x20d108: 0x92030027  lbu         $v1, 0x27($s0)
    ctx->pc = 0x20d108u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x20d10c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20d10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20d110: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x20d110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20d114: 0x10830054  beq         $a0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x20D114u;
    {
        const bool branch_taken_0x20d114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d114) {
            ctx->pc = 0x20D268u;
            goto label_20d268;
        }
    }
    ctx->pc = 0x20D11Cu;
    // 0x20d11c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x20d11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20d120: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x20D120u;
    {
        const bool branch_taken_0x20d120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d120) {
            ctx->pc = 0x20D228u;
            goto label_20d228;
        }
    }
    ctx->pc = 0x20D128u;
    // 0x20d128: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x20d128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20d12c: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x20D12Cu;
    {
        const bool branch_taken_0x20d12c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d12c) {
            ctx->pc = 0x20D1E8u;
            goto label_20d1e8;
        }
    }
    ctx->pc = 0x20D134u;
    // 0x20d134: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x20d134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x20d138: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x20D138u;
    {
        const bool branch_taken_0x20d138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d138) {
            ctx->pc = 0x20D1E8u;
            goto label_20d1e8;
        }
    }
    ctx->pc = 0x20D140u;
    // 0x20d140: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x20d140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x20d144: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x20D144u;
    {
        const bool branch_taken_0x20d144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d144) {
            ctx->pc = 0x20D1C0u;
            goto label_20d1c0;
        }
    }
    ctx->pc = 0x20D14Cu;
    // 0x20d14c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x20d14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20d150: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x20D150u;
    {
        const bool branch_taken_0x20d150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d150) {
            ctx->pc = 0x20D1C0u;
            goto label_20d1c0;
        }
    }
    ctx->pc = 0x20D158u;
    // 0x20d158: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x20d158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20d15c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D15Cu;
    {
        const bool branch_taken_0x20d15c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d15c) {
            ctx->pc = 0x20D16Cu;
            goto label_20d16c;
        }
    }
    ctx->pc = 0x20D164u;
    // 0x20d164: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x20D164u;
    {
        const bool branch_taken_0x20d164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d164) {
            ctx->pc = 0x20D290u;
            goto label_20d290;
        }
    }
    ctx->pc = 0x20D16Cu;
label_20d16c:
    // 0x20d16c: 0x0  nop
    ctx->pc = 0x20d16cu;
    // NOP
    // 0x20d170: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x20d170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20d174: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x20d174u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20d178: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x20d178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20d17c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d17cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20d180: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x20d180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20d184: 0xc085ab4  jal         func_216AD0
    ctx->pc = 0x20D184u;
    SET_GPR_U32(ctx, 31, 0x20D18Cu);
    ctx->pc = 0x216AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216AD0u, 0x20D184u, 0x20D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D18Cu;
label_20d18c:
    // 0x20d18c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20d18cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d190: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x20d190u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x20d194: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20d194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20d198: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x20d198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20d19c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20d19cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20d1a0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20d1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20d1a4: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x20D1A4u;
    {
        const bool branch_taken_0x20d1a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d1a4) {
            ctx->pc = 0x20D290u;
            goto label_20d290;
        }
    }
    ctx->pc = 0x20D1ACu;
    // 0x20d1ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x20d1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20d1b0: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d1b4: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x20d1b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
    // 0x20d1b8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x20D1B8u;
    {
        const bool branch_taken_0x20d1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d1b8) {
            ctx->pc = 0x20D2A0u;
            goto label_20d2a0;
        }
    }
    ctx->pc = 0x20D1C0u;
label_20d1c0:
    // 0x20d1c0: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x20d1c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20d1c4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x20d1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20d1c8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x20d1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20d1cc: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x20D1CCu;
    {
        const bool branch_taken_0x20d1cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d1cc) {
            ctx->pc = 0x20D290u;
            goto label_20d290;
        }
    }
    ctx->pc = 0x20D1D4u;
    // 0x20d1d4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x20d1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20d1d8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d1dc: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x20d1dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
    // 0x20d1e0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x20D1E0u;
    {
        const bool branch_taken_0x20d1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d1e0) {
            ctx->pc = 0x20D2A0u;
            goto label_20d2a0;
        }
    }
    ctx->pc = 0x20D1E8u;
label_20d1e8:
    // 0x20d1e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x20d1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20d1ec: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20d1ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20d1f0: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x20d1f0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20d1f4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x20d1f4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x20d1f8: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x20d1f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x20d1fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d1fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20d200: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x20d200u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20d204: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20d204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20d208: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d208u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20d20c: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x20D20Cu;
    {
        const bool branch_taken_0x20d20c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d20c) {
            ctx->pc = 0x20D290u;
            goto label_20d290;
        }
    }
    ctx->pc = 0x20D214u;
    // 0x20d214: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x20d214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20d218: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d21c: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x20d21cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
    // 0x20d220: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x20D220u;
    {
        const bool branch_taken_0x20d220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d220) {
            ctx->pc = 0x20D2A0u;
            goto label_20d2a0;
        }
    }
    ctx->pc = 0x20D228u;
label_20d228:
    // 0x20d228: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x20d228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20d22c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20d22cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20d230: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x20d230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x20d234: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x20d234u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x20d238: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20d238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20d23c: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x20d23cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20d240: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x20d240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x20d244: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x20d244u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20d248: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20d248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20d24c: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x20D24Cu;
    {
        const bool branch_taken_0x20d24c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d24c) {
            ctx->pc = 0x20D290u;
            goto label_20d290;
        }
    }
    ctx->pc = 0x20D254u;
    // 0x20d254: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x20d254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20d258: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d25c: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x20d25cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
    // 0x20d260: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x20D260u;
    {
        const bool branch_taken_0x20d260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d260) {
            ctx->pc = 0x20D2A0u;
            goto label_20d2a0;
        }
    }
    ctx->pc = 0x20D268u;
label_20d268:
    // 0x20d268: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x20d268u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20d26c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x20d26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20d270: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x20d270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20d274: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20D274u;
    {
        const bool branch_taken_0x20d274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d274) {
            ctx->pc = 0x20D290u;
            goto label_20d290;
        }
    }
    ctx->pc = 0x20D27Cu;
    // 0x20d27c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x20d27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20d280: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20d280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d284: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x20d284u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
    // 0x20d288: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20D288u;
    {
        const bool branch_taken_0x20d288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d288) {
            ctx->pc = 0x20D2A0u;
            goto label_20d2a0;
        }
    }
    ctx->pc = 0x20D290u;
label_20d290:
    // 0x20d290: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x20d290u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20d294: 0x0  nop
    ctx->pc = 0x20d294u;
    // NOP
label_20d298:
    // 0x20d298: 0x1600ff83  bnez        $s0, . + 4 + (-0x7D << 2)
    ctx->pc = 0x20D298u;
    {
        const bool branch_taken_0x20d298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d298) {
            ctx->pc = 0x20D0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d0a8;
        }
    }
    ctx->pc = 0x20D2A0u;
label_20d2a0:
    // 0x20d2a0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x20d2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20d2a4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x20d2a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20d2a8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20d2a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20d2ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20d2acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20d2b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20d2b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20d2b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20d2b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20d2b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20d2b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d2bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20d2bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d2c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20d2c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d2c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x20d2c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x20d2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x20D2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D2D0u;
}
