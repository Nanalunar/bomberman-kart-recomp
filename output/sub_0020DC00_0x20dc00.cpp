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

// Function: sub_0020DC00
// Address: 0x20dc00 - 0x20de30
void sub_0020DC00_0x20dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020DC00_0x20dc00");
#endif

    switch (ctx->pc) {
        case 0x20dcc4u: goto label_20dcc4;
        case 0x20dd60u: goto label_20dd60;
        case 0x20ddccu: goto label_20ddcc;
        default: break;
    }

    ctx->pc = 0x20dc00u;

    // 0x20dc00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x20dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x20dc04: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x20dc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x20dc08: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x20dc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x20dc0c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20dc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20dc10: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20dc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20dc14: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20dc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20dc18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20dc1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20dc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20dc20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20dc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20dc24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20dc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20dc28: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x20dc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x20dc2c: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x20dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20dc30: 0x8442044c  lh          $v0, 0x44C($v0)
    ctx->pc = 0x20dc30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1100)));
    // 0x20dc34: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x20dc34u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20dc38: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x20dc38u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x20dc3c: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x20dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20dc40: 0x245000bc  addiu       $s0, $v0, 0xBC
    ctx->pc = 0x20dc40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 188));
    // 0x20dc44: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x20dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20dc48: 0x84420438  lh          $v0, 0x438($v0)
    ctx->pc = 0x20dc48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1080)));
    // 0x20dc4c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x20dc4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20dc50: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x20dc50u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x20dc54: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x20dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20dc58: 0x8442043a  lh          $v0, 0x43A($v0)
    ctx->pc = 0x20dc58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1082)));
    // 0x20dc5c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x20dc5cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20dc60: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x20dc60u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x20dc64: 0x938385fc  lbu         $v1, -0x7A04($gp)
    ctx->pc = 0x20dc64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936060)));
    // 0x20dc68: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dc6c: 0xa0430014  sb          $v1, 0x14($v0)
    ctx->pc = 0x20dc6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x20dc70: 0x938385fd  lbu         $v1, -0x7A03($gp)
    ctx->pc = 0x20dc70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936061)));
    // 0x20dc74: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dc78: 0xa0430015  sb          $v1, 0x15($v0)
    ctx->pc = 0x20dc78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x20dc7c: 0x938385fe  lbu         $v1, -0x7A02($gp)
    ctx->pc = 0x20dc7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936062)));
    // 0x20dc80: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dc84: 0xa0430016  sb          $v1, 0x16($v0)
    ctx->pc = 0x20dc84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x20dc88: 0x93829398  lbu         $v0, -0x6C68($gp)
    ctx->pc = 0x20dc88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939544)));
    // 0x20dc8c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20DC8Cu;
    {
        const bool branch_taken_0x20dc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dc8c) {
            ctx->pc = 0x20DCB8u;
            goto label_20dcb8;
        }
    }
    ctx->pc = 0x20DC94u;
    // 0x20dc94: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x20dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20dc98: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dc9c: 0xa0430014  sb          $v1, 0x14($v0)
    ctx->pc = 0x20dc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x20dca0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x20dca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20dca4: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dca8: 0xa0430015  sb          $v1, 0x15($v0)
    ctx->pc = 0x20dca8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x20dcac: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x20dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20dcb0: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dcb4: 0xa0430016  sb          $v1, 0x16($v0)
    ctx->pc = 0x20dcb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
label_20dcb8:
    // 0x20dcb8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x20dcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20dcbc: 0xc083ac0  jal         func_20EB00
    ctx->pc = 0x20DCBCu;
    SET_GPR_U32(ctx, 31, 0x20DCC4u);
    ctx->pc = 0x20EB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EB00u, 0x20DCBCu, 0x20DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DCC4u;
label_20dcc4:
    // 0x20dcc4: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x20dcc4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20dcc8: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x20dcc8u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x20dccc: 0x12e0001d  beqz        $s7, . + 4 + (0x1D << 2)
    ctx->pc = 0x20DCCCu;
    {
        const bool branch_taken_0x20dccc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dccc) {
            ctx->pc = 0x20DD44u;
            goto label_20dd44;
        }
    }
    ctx->pc = 0x20DCD4u;
    // 0x20dcd4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20dcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20dcd8: 0x84630464  lh          $v1, 0x464($v1)
    ctx->pc = 0x20dcd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1124)));
    // 0x20dcdc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20dcdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20dce0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20dce0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20dce4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20dce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20dce8: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20DCE8u;
    {
        const bool branch_taken_0x20dce8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20dce8) {
            ctx->pc = 0x20DD44u;
            goto label_20dd44;
        }
    }
    ctx->pc = 0x20DCF0u;
    // 0x20dcf0: 0x8f839380  lw          $v1, -0x6C80($gp)
    ctx->pc = 0x20dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dcf4: 0x90630014  lbu         $v1, 0x14($v1)
    ctx->pc = 0x20dcf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x20dcf8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20dcf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20dcfc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x20dcfcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x20dd00: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20dd00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20dd04: 0x8f839380  lw          $v1, -0x6C80($gp)
    ctx->pc = 0x20dd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd08: 0xa0640014  sb          $a0, 0x14($v1)
    ctx->pc = 0x20dd08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 4));
    // 0x20dd0c: 0x8f839380  lw          $v1, -0x6C80($gp)
    ctx->pc = 0x20dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd10: 0x90630015  lbu         $v1, 0x15($v1)
    ctx->pc = 0x20dd10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 21)));
    // 0x20dd14: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20dd14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20dd18: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x20dd18u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x20dd1c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20dd1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20dd20: 0x8f839380  lw          $v1, -0x6C80($gp)
    ctx->pc = 0x20dd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd24: 0xa0640015  sb          $a0, 0x15($v1)
    ctx->pc = 0x20dd24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 4));
    // 0x20dd28: 0x8f839380  lw          $v1, -0x6C80($gp)
    ctx->pc = 0x20dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd2c: 0x90630016  lbu         $v1, 0x16($v1)
    ctx->pc = 0x20dd2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x20dd30: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20dd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20dd34: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x20dd34u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x20dd38: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20dd38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20dd3c: 0x8f839380  lw          $v1, -0x6C80($gp)
    ctx->pc = 0x20dd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd40: 0xa0640016  sb          $a0, 0x16($v1)
    ctx->pc = 0x20dd40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 4));
label_20dd44:
    // 0x20dd44: 0x8f839380  lw          $v1, -0x6C80($gp)
    ctx->pc = 0x20dd44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd48: 0x84630012  lh          $v1, 0x12($v1)
    ctx->pc = 0x20dd48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x20dd4c: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x20dd4cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20dd50: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x20dd50u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x20dd54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20dd54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd58: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x20DD58u;
    {
        const bool branch_taken_0x20dd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dd58) {
            ctx->pc = 0x20DDD8u;
            goto label_20ddd8;
        }
    }
    ctx->pc = 0x20DD60u;
label_20dd60:
    // 0x20dd60: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x20dd60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20dd64: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x20dd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x20dd68: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd6c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x20dd6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20dd70: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x20dd70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x20dd74: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x20dd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x20dd78: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd7c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x20dd7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20dd80: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x20dd80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20dd84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x20dd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20dd88: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd8c: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x20dd8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20dd90: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x20dd90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x20dd94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x20dd94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20dd98: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dd9c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x20dd9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20dda0: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x20dda0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x20dda4: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20dda8: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x20dda8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ddac: 0x92030007  lbu         $v1, 0x7($s0)
    ctx->pc = 0x20ddacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x20ddb0: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20ddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20ddb4: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x20ddb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ddb8: 0x3266ffff  andi        $a2, $s3, 0xFFFF
    ctx->pc = 0x20ddb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x20ddbc: 0x8f849380  lw          $a0, -0x6C80($gp)
    ctx->pc = 0x20ddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20ddc0: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20ddc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20ddc4: 0xc081560  jal         func_205580
    ctx->pc = 0x20DDC4u;
    SET_GPR_U32(ctx, 31, 0x20DDCCu);
    ctx->pc = 0x205580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205580u, 0x20DDC4u, 0x20DDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DDCCu;
label_20ddcc:
    // 0x20ddcc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20ddccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x20ddd0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x20ddd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ddd4: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x20ddd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_20ddd8:
    // 0x20ddd8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x20ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20dddc: 0x8463045c  lh          $v1, 0x45C($v1)
    ctx->pc = 0x20dddcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1116)));
    // 0x20dde0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20dde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20dde4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20dde4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20dde8: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x20dde8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20ddec: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x20DDECu;
    {
        const bool branch_taken_0x20ddec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ddec) {
            ctx->pc = 0x20DD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20dd60;
        }
    }
    ctx->pc = 0x20DDF4u;
    // 0x20ddf4: 0x8f839380  lw          $v1, -0x6C80($gp)
    ctx->pc = 0x20ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20ddf8: 0xa4760012  sh          $s6, 0x12($v1)
    ctx->pc = 0x20ddf8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 22));
    // 0x20ddfc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x20ddfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20de00: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x20de00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20de04: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20de04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20de08: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20de08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20de0c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20de0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20de10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20de10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20de14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20de14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20de18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20de18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20de1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20de1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20de20: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x20de20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x20de24: 0x3e00008  jr          $ra
    ctx->pc = 0x20DE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DE2Cu;
    // 0x20de2c: 0x0  nop
    ctx->pc = 0x20de2cu;
    // NOP
    ctx->pc = 0x20de30u;
}
