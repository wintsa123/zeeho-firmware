// 功能：功能未能确认；检查 *puVar4 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800845dea8
// address: 0xffffff800845dea8
// body: available
// range: 0xffffff800845dea8-0xffffff800845dfb3 inclusive
// range: 0xffffff800845dfb8-0xffffff800845e003 inclusive
// range: 0xffffff800845e008-0xffffff800845e013 inclusive
// range: 0xffffff800845e018-0xffffff800845e023 inclusive
// range: 0xffffff800845e028-0xffffff800845e03b inclusive
// range: 0xffffff800845e040-0xffffff800845e04b inclusive
// range: 0xffffff800845e050-0xffffff800845e093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800845dea8(ulong param_1)

{
  ulong *puVar1;
  int iVar2;
  undefined4 uVar3;
  ulong *puVar4;
  int iVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  puVar4 = *(ulong **)(&DAT_ffffff8008982488 + (&DAT_ffffff80089be8c8)[param_1 & 0xffffffff]);
  if (puVar4 == (ulong *)0x0) {
    return 0;
  }
  iVar5 = (int)param_1;
  iVar2 = iVar5 + 0x3f;
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  if ((puVar4[iVar2 >> 6] >> (param_1 & 0x3f) & 1) == 0) {
    return 0;
  }
  puVar1 = puVar4 + 0x23;
  FUN_ffffff8008681dc8(puVar1);
  if (((*(long *)(_DAT_ffffff8008ad2908 + 0x40) != 0) ||
      (*(long *)(_DAT_ffffff8008ad2908 + 0x38) != 0)) && (DAT_ffffff8008ad2a10 == '\0')) {
    FUN_ffffff800845d3f8(puVar4);
  }
  FUN_ffffff800826f450(param_1 & 0xffffffff,puVar4);
  lVar6 = _DAT_ffffff8008ad2908;
  if ((*puVar4 & 0xf) == 0) {
    if ((*(long *)(_DAT_ffffff8008ad2908 + 0x40) == 0) &&
       (*(long *)(_DAT_ffffff8008ad2908 + 0x38) == 0)) {
      *(int *)((long)puVar4 + 0x4c) = (int)puVar4[9];
    }
    else {
      FUN_ffffff8008278580(puVar4 + 0xc,puVar4[10],0x10);
    }
LAB_ffffff800845df5c:
    if (*(code **)(lVar6 + 0x80) != (code *)0x0) {
      (**(code **)(lVar6 + 0x80))(puVar4);
      lVar6 = _DAT_ffffff8008ad2908;
    }
    if ((*(long *)(lVar6 + 0x40) != 0) || (*(long *)(lVar6 + 0x38) != 0)) {
      FUN_ffffff800845de50(puVar4);
      lVar6 = _DAT_ffffff8008ad2908;
    }
    if (*(code **)(lVar6 + 0x78) != (code *)0x0) {
      (**(code **)(lVar6 + 0x78))(puVar4);
      puVar4[0x13] = 0;
      FUN_ffffff8008071a58(puVar1);
      return 0;
    }
  }
  else {
    if (iVar5 == *(int *)((long)puVar4 + 0x1c)) {
      uVar3 = FUN_ffffff80082858d0(puVar4,4,0);
      *(undefined4 *)((long)puVar4 + 0x1c) = uVar3;
      if ((*puVar4 & 0xf) == 0) {
        lVar6 = _DAT_ffffff8008ad2908;
        goto LAB_ffffff800845df5c;
      }
    }
    if (((*(long *)(_DAT_ffffff8008ad2908 + 0x40) != 0) ||
        (*(long *)(_DAT_ffffff8008ad2908 + 0x38) != 0)) &&
       (iVar2 = FUN_ffffff800845d920(puVar4), iVar2 != 0)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087d8df0,s_cpufreq_offline_ffffff80086fb098);
    }
  }
  FUN_ffffff8008071a58(puVar1);
  return 0;
}

