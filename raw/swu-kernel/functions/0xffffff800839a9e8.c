// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800839a9e8
// address: 0xffffff800839a9e8
// body: available
// range: 0xffffff800839a9e8-0xffffff800839ab03 inclusive
// range: 0xffffff800839ab08-0xffffff800839abd3 inclusive
// range: 0xffffff800839abd8-0xffffff800839ac5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff800839a9e8(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  iVar3 = *(int *)(param_4 + 8);
  if (iVar3 != 0x10) {
    if (iVar3 < 0x11) {
      if (iVar3 != 8) {
        return (undefined8 *)0xffffffffffffffea;
      }
    }
    else if ((iVar3 != 0x20) && (iVar3 != 0x40)) {
      return (undefined8 *)0xffffffffffffffea;
    }
  }
  if (*(int *)(param_4 + 0x10) != 0) {
    return (undefined8 *)0xffffffffffffffea;
  }
  iVar3 = *(int *)(param_4 + 0x14);
  if (iVar3 == 0x10) {
    iVar1 = 2;
  }
  else if (iVar3 < 0x11) {
    iVar1 = 0;
    if (iVar3 != 8) {
      return (undefined8 *)0xffffffffffffffea;
    }
  }
  else if (iVar3 == 0x20) {
    iVar1 = 4;
  }
  else {
    iVar1 = 8;
    if (iVar3 != 0x40) {
      return (undefined8 *)0xffffffffffffffea;
    }
  }
  puVar6 = (undefined8 *)0xffffffffffffffea;
  if (*(int *)(param_4 + 0xc) < iVar1) {
    return (undefined8 *)0xffffffffffffffea;
  }
  puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
  if (puVar4 == (undefined8 *)0x0) {
    return (undefined8 *)&DAT_fffffffffffffff4;
  }
  iVar1 = *(int *)(param_4 + 0x14);
  iVar3 = iVar1 + 7;
  if (-1 < iVar1) {
    iVar3 = iVar1;
  }
  *puVar4 = param_3;
  puVar4[2] = 0xffffffffffffffed;
  *(int *)(puVar4 + 1) = iVar3 >> 3;
  uVar2 = FUN_ffffff8008391db0(param_1,&DAT_ffffff80086ec540,param_4);
  switch(uVar2) {
  case 0:
  case 2:
  case 3:
    iVar3 = *(int *)(param_4 + 0x14);
    if (iVar3 == 0x10) {
      puVar4[3] = FUN_ffffff800839a5e0;
      puVar4[4] = FUN_ffffff800839a6f8;
    }
    else if (iVar3 < 0x11) {
LAB_ffffff800839abc4:
      if (iVar3 != 8) {
LAB_ffffff800839abcc:
        puVar6 = (undefined8 *)0xffffffffffffffea;
        goto switchD_ffffff800839ab3c_default;
      }
      puVar4[3] = FUN_ffffff800839a598;
      puVar4[4] = FUN_ffffff800839a6b8;
    }
    else if (iVar3 == 0x20) {
      puVar4[3] = FUN_ffffff800839a628;
      puVar4[4] = FUN_ffffff800839a778;
    }
    else {
      if (iVar3 != 0x40) goto LAB_ffffff800839abcc;
      puVar4[3] = FUN_ffffff800839a670;
      puVar4[4] = FUN_ffffff800839a7f0;
    }
    break;
  case 1:
    iVar3 = *(int *)(param_4 + 0x14);
    if (iVar3 == 0x10) {
      puVar4[3] = FUN_ffffff800839a870;
      puVar4[4] = FUN_ffffff800839a738;
    }
    else {
      if (iVar3 != 0x20) goto LAB_ffffff800839abc4;
      puVar4[3] = FUN_ffffff800839a828;
      puVar4[4] = FUN_ffffff800839a7b0;
    }
    break;
  default:
    goto switchD_ffffff800839ab3c_default;
  }
  if (param_2 != 0) {
    uVar5 = FUN_ffffff800830c508(param_1,param_2);
    puVar4[2] = uVar5;
    puVar6 = (undefined8 *)(long)(int)uVar5;
    if (uVar5 < 0xfffffffffffff001) {
      iVar3 = FUN_ffffff800830e0c8();
      if (-1 < iVar3) {
        return puVar4;
      }
      puVar6 = (undefined8 *)(long)iVar3;
      FUN_ffffff800830bff0(puVar4[2]);
    }
switchD_ffffff800839ab3c_default:
    FUN_ffffff8008151e68(puVar4);
    puVar4 = puVar6;
  }
  return puVar4;
}

