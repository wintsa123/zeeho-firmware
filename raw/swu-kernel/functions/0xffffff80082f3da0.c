// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80082f3da0
// address: 0xffffff80082f3da0
// body: available
// range: 0xffffff80082f3da0-0xffffff80082f3e43 inclusive
// range: 0xffffff80082f3e48-0xffffff80082f3fa3 inclusive
// range: 0xffffff80082f3fa8-0xffffff80082f3fb3 inclusive
// range: 0xffffff80082f3fb8-0xffffff80082f40b3 inclusive
// range: 0xffffff80082f40b8-0xffffff80082f40db inclusive
// range: 0xffffff80082f40e0-0xffffff80082f40fb inclusive
// range: 0xffffff80082f4100-0xffffff80082f4113 inclusive
// range: 0xffffff80082f4118-0xffffff80082f4143 inclusive
// range: 0xffffff80082f4148-0xffffff80082f4233 inclusive
// range: 0xffffff80082f4238-0xffffff80082f437f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80082f3da0
          (byte param_1,long param_2,uint *param_3,int *param_4,int param_5,long *param_6,
          uint *param_7,ulong *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  uVar4 = *(uint *)(param_2 + 0x14);
  uVar1 = *(uint *)(param_2 + 0x1c);
  if (param_5 == 0) {
    return 0xffffffff;
  }
  uVar8 = (uint)param_1;
  uVar7 = uVar1;
  if (param_1 < 8) {
LAB_ffffff80082f3df4:
    uVar2 = uVar8 - 0x47;
    uVar9 = 4;
code_r0xffffff80082f3e64:
    switch(uVar2) {
    case 0:
    case 3:
    case 4:
    case 0x14:
    case 0x15:
      iVar3 = 0;
      iVar6 = 0;
      goto LAB_ffffff80082f3f98;
    case 1:
    case 5:
    case 6:
    case 0x16:
    case 0x17:
      iVar3 = 0;
      iVar6 = 0;
LAB_ffffff80082f3f08:
      uVar8 = uVar4 >> 1;
      uVar7 = uVar1 >> 1;
      break;
    case 2:
    case 7:
    case 8:
      iVar3 = 0;
      iVar6 = 0;
LAB_ffffff80082f3e88:
      uVar8 = uVar4 >> 2;
      break;
    default:
      goto switchD_ffffff80082f3e7c_caseD_9;
    }
  }
  else {
    uVar9 = (uint)param_1;
    if (uVar9 < 10) {
      uVar9 = 3;
      uVar2 = uVar8 - 0x47;
      goto code_r0xffffff80082f3e64;
    }
    if (uVar8 < 0x14) {
      uVar2 = uVar8 - 0x47;
      uVar9 = 2;
      goto code_r0xffffff80082f3e64;
    }
    if (uVar9 < 0x42) goto LAB_ffffff80082f3df4;
    uVar2 = uVar9 - 0x47;
    if (uVar9 < 0x46) {
      uVar9 = 2;
      goto code_r0xffffff80082f3e64;
    }
    if (2 < (uVar2 & 0xff)) {
      if (uVar8 < 0x50) {
        iVar6 = 2;
        uVar9 = 1;
      }
      else {
        if (3 < (uVar8 - 0x5b & 0xff)) {
          uVar9 = 4;
          goto code_r0xffffff80082f3e64;
        }
        iVar6 = 4;
        uVar9 = 2;
      }
      switch(uVar2) {
      case 0:
      case 3:
      case 4:
      case 0x14:
      case 0x15:
        iVar3 = 1;
        goto LAB_ffffff80082f3f98;
      case 1:
      case 5:
      case 6:
      case 0x16:
      case 0x17:
        iVar3 = 1;
        break;
      case 2:
      case 7:
      case 8:
        iVar3 = 1;
        goto LAB_ffffff80082f3e88;
      default:
        uVar8 = uVar4;
        goto LAB_ffffff80082f3e9c;
      }
      goto LAB_ffffff80082f3f08;
    }
    if (uVar8 == 0x48) {
      iVar6 = 1;
      iVar3 = 2;
      uVar9 = 1;
      goto LAB_ffffff80082f3f08;
    }
    if (uVar8 == 0x49) {
      iVar6 = 1;
      iVar3 = 2;
      uVar9 = 1;
      goto LAB_ffffff80082f3e88;
    }
    iVar6 = 1;
    iVar3 = 2;
    uVar9 = 1;
LAB_ffffff80082f3f98:
    uVar8 = uVar4 >> 1;
  }
  if (iVar3 == 2) {
    if (param_5 == 1) {
      iVar3 = *param_4;
      if (iVar3 == 0) {
        uVar4 = *param_3;
      }
      else {
        uVar4 = (*param_3 - 1) + iVar3 & -iVar3;
      }
      iVar3 = param_4[1];
      if (iVar3 == 0) {
        uVar8 = param_3[2];
      }
      else {
        uVar8 = (param_3[2] - 1) + iVar3 & -iVar3;
      }
      iVar3 = param_4[2];
      uVar9 = param_3[4];
      if (iVar3 != 0) {
        uVar9 = (uVar9 - 1) + iVar3 & -iVar3;
      }
      *param_8 = (ulong)(uVar4 * uVar1) + *param_6;
      param_8[1] = (ulong)(uVar7 * uVar8) + param_6[1];
      param_8[2] = (ulong)(uVar7 * uVar9) + param_6[2];
      return 0;
    }
    if (param_5 == 2) {
      *param_8 = (ulong)*param_7;
      param_8[1] = (ulong)param_7[1];
      param_8[2] = (ulong)param_7[2];
      return 0;
    }
    if ((param_5 - 4U & 0xfffffffb) == 0) {
      *param_8 = *param_6 + (ulong)uVar4;
      param_8[1] = param_6[1] + (ulong)uVar8;
      param_8[2] = param_6[2] + (ulong)uVar8;
      return 0;
    }
    if (param_5 != 0x10) {
      return 0;
    }
    iVar3 = *param_4;
    if (iVar3 == 0) {
      uVar4 = *param_3;
    }
    else {
      uVar4 = (*param_3 - 1) + iVar3 & -iVar3;
    }
    *param_8 = *param_6 + (ulong)uVar4;
    iVar3 = param_4[1];
    if (iVar3 == 0) {
      uVar4 = param_3[2];
    }
    else {
      uVar4 = (param_3[2] - 1) + iVar3 & -iVar3;
    }
    param_8[1] = param_6[1] + (ulong)uVar4;
    iVar3 = param_4[2];
    if (iVar3 == 0) {
      uVar4 = param_3[4];
    }
    else {
      uVar4 = (param_3[4] - 1) + iVar3 & -iVar3;
    }
    param_8[2] = param_6[2] + (ulong)uVar4;
    return 0;
  }
  if (iVar3 != 0) {
LAB_ffffff80082f3e9c:
    if ((param_5 - 4U & 0xfffffffb) == 0) {
      *param_8 = *param_6 + (ulong)uVar4;
      param_8[1] = (ulong)(iVar6 * uVar8) + param_6[1];
      param_8[2] = 0;
    }
    else if (param_5 == 1) {
      iVar3 = *param_4;
      if (iVar3 == 0) {
        uVar4 = *param_3;
      }
      else {
        uVar4 = (*param_3 - 1) + iVar3 & -iVar3;
      }
      iVar3 = param_4[1];
      if (iVar3 == 0) {
        uVar8 = param_3[2];
      }
      else {
        uVar8 = (param_3[2] - 1) + iVar3 & -iVar3;
      }
      *param_8 = (ulong)(uVar4 * uVar1) + *param_6;
      param_8[1] = (ulong)(iVar6 * uVar7 * uVar8) + param_6[1];
      param_8[2] = 0;
    }
    else if (param_5 == 2) {
      *param_8 = (ulong)*param_7;
      param_8[1] = (ulong)param_7[1];
      param_8[2] = 0;
    }
    else if (param_5 == 0x10) {
      iVar3 = param_4[1];
      if (iVar3 == 0) {
        uVar4 = param_3[2];
      }
      else {
        uVar4 = (param_3[2] - 1) + iVar3 & -iVar3;
      }
      *param_8 = (ulong)uVar4 + *param_6;
      iVar3 = param_4[1];
      if (iVar3 == 0) {
        uVar4 = param_3[2];
      }
      else {
        uVar4 = (param_3[2] - 1) + iVar3 & -iVar3;
      }
      param_8[1] = (ulong)(uVar4 * iVar6) + param_6[1];
      param_8[2] = 0;
    }
    return 0;
  }
switchD_ffffff80082f3e7c_caseD_9:
  if (param_5 == 2) {
    uVar4 = *param_7;
    param_8[2] = 0;
    *param_8 = (ulong)uVar4;
    param_8[1] = 0;
    return 0;
  }
  if (param_5 == 1) {
    iVar3 = *param_4;
    if (iVar3 == 0) {
      uVar4 = uVar9 * *param_3;
    }
    else {
      uVar4 = iVar3 + -1 + uVar9 * *param_3 & -iVar3;
    }
    uVar7 = 0;
    if (uVar9 != 0) {
      uVar7 = uVar4 / uVar9;
    }
    lVar5 = *param_6;
    param_8[2] = 0;
    *param_8 = (ulong)(uVar7 * uVar9 * uVar1) + lVar5;
    param_8[1] = 0;
    return 0;
  }
  if ((param_5 - 4U & 0xfffffffb) == 0) {
    lVar5 = *param_6;
    param_8[2] = 0;
    *param_8 = (ulong)(uVar9 * uVar4) + lVar5;
    param_8[1] = 0;
    return 0;
  }
  if (param_5 != 0x10) {
    return 0;
  }
  iVar3 = *param_4;
  if (iVar3 == 0) {
    uVar4 = *param_3;
  }
  else {
    uVar4 = (*param_3 - 1) + iVar3 & -iVar3;
  }
  lVar5 = *param_6;
  param_8[2] = 0;
  *param_8 = (ulong)(uVar4 * uVar9) + lVar5;
  param_8[1] = 0;
  return 0;
}

