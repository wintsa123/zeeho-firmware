// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082799c0
// address: 0xffffff80082799c0
// body: available
// range: 0xffffff80082799c0-0xffffff8008279abb inclusive
// range: 0xffffff8008279ac0-0xffffff8008279b6b inclusive
// range: 0xffffff8008279b70-0xffffff8008279bd3 inclusive
// range: 0xffffff8008279bd8-0xffffff8008279c0b inclusive
// range: 0xffffff8008279c10-0xffffff8008279c83 inclusive
// range: 0xffffff8008279c88-0xffffff8008279cab inclusive
// range: 0xffffff8008279cb0-0xffffff8008279cc3 inclusive
// range: 0xffffff8008279cc8-0xffffff8008279cdb inclusive
// range: 0xffffff8008279ce0-0xffffff8008279cf3 inclusive
// range: 0xffffff8008279cf8-0xffffff8008279d0b inclusive
// range: 0xffffff8008279d10-0xffffff8008279d93 inclusive
// range: 0xffffff8008279d9c-0xffffff8008279e2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082799c0(byte *param_1,uint *param_2)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  int iVar9;
  byte *local_8;
  
  iVar9 = (int)param_1;
  if ((char)*param_2 == '\x01') {
    iVar6 = (int)*param_2 >> 8;
    if (iVar6 < 0) {
      *param_2 = *param_2 & 0xff | iVar6 * -0x100;
      *(byte *)(param_2 + 1) = (byte)param_2[1] | 2;
    }
    *(char *)param_2 = '\0';
    local_8 = param_1;
    goto LAB_ffffff8008279a44;
  }
  if ((char)*param_2 != '\x02') {
    *(char *)param_2 = '\0';
    if (*param_1 == 0) {
      return 0;
    }
    pbVar7 = param_1;
    if (*param_1 != 0x25) {
      do {
        pbVar7 = pbVar7 + 1;
        if (*pbVar7 == 0) goto LAB_ffffff8008279a20;
      } while (*pbVar7 != 0x25);
      bVar3 = param_1 != pbVar7;
      param_1 = pbVar7;
      if (bVar3) {
LAB_ffffff8008279a20:
        return (int)pbVar7 - iVar9;
      }
    }
    *(char *)(param_2 + 1) = '\0';
    do {
      local_8 = param_1 + 1;
      switch(param_1[1]) {
      case 0x20:
        *(byte *)(param_2 + 1) = (byte)param_2[1] | 8;
        param_1 = local_8;
        break;
      default:
        goto switchD_ffffff8008279c94_caseD_21;
      case 0x23:
        *(byte *)(param_2 + 1) = (byte)param_2[1] | 0x40;
        param_1 = local_8;
        break;
      case 0x2b:
        *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
        param_1 = local_8;
        break;
      case 0x2d:
        *(byte *)(param_2 + 1) = (byte)param_2[1] | 2;
        param_1 = local_8;
        break;
      case 0x30:
        *(byte *)(param_2 + 1) = (byte)param_2[1] | 0x10;
        param_1 = local_8;
      }
    } while( true );
  }
  if (*(short *)((long)param_2 + 6) < 0) {
    ((char *)((long)param_2 + 6))[0] = '\0';
    ((char *)((long)param_2 + 6))[1] = '\0';
  }
  *(char *)param_2 = '\0';
  uVar5 = (uint)*param_1;
  pbVar7 = param_1;
  goto LAB_ffffff8008279a58;
switchD_ffffff8008279c94_caseD_21:
  *param_2 = *param_2 | 0xffffff00;
  if (param_1[1] - 0x30 < 10) {
    iVar6 = FUN_ffffff8008279118(&local_8);
    *param_2 = *param_2 & 0xff | iVar6 << 8;
  }
  else if (param_1[1] == 0x2a) {
    *(char *)param_2 = '\x01';
    return ((int)param_1 + 2) - iVar9;
  }
LAB_ffffff8008279a44:
  ((char *)((long)param_2 + 6))[0] = -1;
  ((char *)((long)param_2 + 6))[1] = -1;
  uVar5 = (uint)*local_8;
  pbVar7 = local_8;
  if (*local_8 == 0x2e) {
    uVar5 = (uint)local_8[1];
    if (uVar5 - 0x30 < 10) {
      local_8 = local_8 + 1;
      sVar4 = FUN_ffffff8008279118(&local_8);
      *(short *)((long)param_2 + 6) = sVar4;
      pbVar7 = local_8;
      if (sVar4 < 0) {
        ((char *)((long)param_2 + 6))[0] = '\0';
        ((char *)((long)param_2 + 6))[1] = '\0';
        uVar5 = (uint)*local_8;
      }
      else {
        uVar5 = (uint)*local_8;
      }
    }
    else {
      pbVar7 = local_8 + 1;
      if (uVar5 == 0x2a) {
        *(char *)param_2 = '\x02';
        return ((int)local_8 + 2) - iVar9;
      }
    }
  }
LAB_ffffff8008279a58:
  local_8 = pbVar7;
  if ((uVar5 == 0x68) || (((uVar5 | 0x20) == 0x6c || (uVar5 | 0x20) == 0x7a) || uVar5 == 0x74)) {
    bVar8 = *local_8;
    pbVar7 = local_8 + 1;
    if (local_8[1] == bVar8) {
      if (bVar8 == 0x6c) {
        bVar8 = 0x4c;
        pbVar7 = local_8 + 2;
      }
      else if (bVar8 == 0x68) {
        bVar8 = 0x48;
        pbVar7 = local_8 + 2;
      }
    }
  }
  else {
    bVar8 = 0;
    pbVar7 = local_8;
  }
  local_8 = pbVar7;
  *(char *)((long)param_2 + 5) = '\n';
  iVar6 = (int)local_8;
  switch(*local_8) {
  case 0x25:
    iVar6 = (iVar6 + 1) - iVar9;
    *(char *)param_2 = '\x06';
    break;
  default:
    if (DAT_ffffff8008a8b665 == '\0') {
      DAT_ffffff8008a8b665 = 1;
      FUN_ffffff80080fcfec(s_Please_remove_unsupported____c_i_ffffff80087a5c10);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008279d94);
      (*pcVar2)();
    }
    iVar6 = iVar6 - iVar9;
    *(char *)param_2 = '\a';
    break;
  case 99:
    iVar6 = (iVar6 + 1) - iVar9;
    *(char *)param_2 = '\x03';
    break;
  case 100:
  case 0x69:
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 1;
  case 0x75:
switchD_ffffff8008279b0c_caseD_75:
    if (bVar8 == 0x4c) {
      *(char *)param_2 = '\b';
    }
    else if (bVar8 == 0x6c) {
      *(byte *)param_2 = ((byte)param_2[1] & 1) + 9;
    }
    else if ((bVar8 | 0x20) == 0x7a) {
      *(char *)param_2 = '\x11';
    }
    else if (bVar8 == 0x74) {
      *(char *)param_2 = '\x12';
    }
    else {
      bVar1 = (byte)param_2[1] & 1;
      if (bVar8 == 0x48) {
        *(byte *)param_2 = bVar1 + 0xb;
      }
      else if (bVar8 == 0x68) {
        *(byte *)param_2 = bVar1 + 0xd;
      }
      else {
        *(byte *)param_2 = bVar1 + 0xf;
      }
    }
    return (iVar6 + 1) - iVar9;
  case 0x6f:
    *(char *)((long)param_2 + 5) = '\b';
    goto switchD_ffffff8008279b0c_caseD_75;
  case 0x70:
    iVar6 = (iVar6 + 1) - iVar9;
    *(char *)param_2 = '\x05';
    break;
  case 0x73:
    iVar6 = (iVar6 + 1) - iVar9;
    *(char *)param_2 = '\x04';
    break;
  case 0x78:
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 0x20;
  case 0x58:
    *(char *)((long)param_2 + 5) = '\x10';
    goto switchD_ffffff8008279b0c_caseD_75;
  }
  return iVar6;
}

