// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff80083acd60
// address: 0xffffff80083acd60
// body: available
// range: 0xffffff80083acd60-0xffffff80083ace4b inclusive
// range: 0xffffff80083ace50-0xffffff80083acfab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083acd60(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  
  lVar1 = param_1 + 0x30;
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0xc0);
  *(undefined2 *)(param_1 + 0x28) = 0;
  uVar8 = 0x24000c0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(long *)(param_1 + 0x30) = lVar1;
  *(long *)(param_1 + 0x38) = lVar1;
  if ((*(byte *)(param_1 + 0x1b0) & 4) != 0) {
    uVar8 = 1;
  }
  uVar2 = *(uint *)(lVar7 + 0x138);
  FUN_ffffff8008681820(&DAT_ffffff8008a54cb8);
  lVar9 = *(long *)(param_1 + 0xc0);
  if (*(int *)(lVar9 + 0x138) == 0) {
    plVar6 = (long *)0xffffff8008a54c88;
    if ((*(byte *)(param_1 + 0x1b0) & 4) == 0) {
      plVar6 = (long *)0xffffff8008a54c58;
    }
    iVar5 = (int)plVar6[2];
  }
  else {
    plVar6 = *(long **)(lVar9 + 0x140);
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
      if (plVar6 == (long *)0x0) goto LAB_ffffff80083acf48;
      lVar4 = FUN_ffffff800827e740
                        (0x24000c0,s__s_cmd_ffffff80087bea10,*(undefined8 *)(lVar9 + 0xd8));
      plVar6[3] = lVar4;
      lVar4 = FUN_ffffff800827e740
                        (0x24000c0,s__s_sense_ffffff80087bea18,*(undefined8 *)(lVar9 + 0xd8));
      plVar6[4] = lVar4;
      if (plVar6[3] == 0 || lVar4 == 0) {
        FUN_ffffff80083ac098(plVar6);
        goto LAB_ffffff80083acf48;
      }
      *(undefined4 *)(plVar6 + 5) = 0x2000;
      if ((*(byte *)(param_1 + 0x1b0) >> 2 & 1) != 0) {
        *(undefined4 *)(plVar6 + 5) = 0x6000;
        *(undefined4 *)((long)plVar6 + 0x2c) = 1;
      }
      if (*(int *)(lVar9 + 0x138) != 0) {
        *(long **)(lVar9 + 0x140) = plVar6;
      }
    }
    iVar5 = (int)plVar6[2];
  }
  if (iVar5 != 0) {
LAB_ffffff80083acde8:
    *(int *)(plVar6 + 2) = iVar5 + 1;
    FUN_ffffff8008681908(&DAT_ffffff8008a54cb8);
    *(long **)(param_1 + 0x20) = plVar6;
    lVar7 = FUN_ffffff80083ac920(plVar6,param_1 + 0x1e0,uVar8);
    if (lVar7 == 0) {
      FUN_ffffff80083aca38(param_1);
      *(undefined8 *)(param_1 + 0x20) = 0;
      uVar3 = 0xfffffff4;
    }
    else {
      lVar9 = *(long *)(param_1 + 0x30);
      uVar3 = 0;
      *(long *)(lVar9 + 8) = lVar7 + 8;
      *(long *)(lVar7 + 8) = lVar9;
      *(long *)(lVar7 + 0x10) = lVar1;
      *(long *)(param_1 + 0x30) = lVar7 + 8;
    }
    return uVar3;
  }
  lVar9 = FUN_ffffff8008127c68(plVar6[3],(ulong)uVar2 + 0x158,0,(int)plVar6[5],0);
  *plVar6 = lVar9;
  if (lVar9 != 0) {
    lVar9 = FUN_ffffff8008127c68(plVar6[4],0x60,0,(int)plVar6[5],0);
    plVar6[1] = lVar9;
    if (lVar9 != 0) {
      iVar5 = (int)plVar6[2];
      goto LAB_ffffff80083acde8;
    }
    FUN_ffffff8008127258(*plVar6);
  }
  if (*(int *)(lVar7 + 0x138) != 0) {
    FUN_ffffff80083ac098(plVar6);
    *(undefined8 *)(lVar7 + 0x140) = 0;
  }
LAB_ffffff80083acf48:
  FUN_ffffff8008681908(&DAT_ffffff8008a54cb8);
  *(undefined8 *)(param_1 + 0x20) = 0;
  return 0xfffffff4;
}

