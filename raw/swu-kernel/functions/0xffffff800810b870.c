// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800810b870
// address: 0xffffff800810b870
// body: available
// range: 0xffffff800810b870-0xffffff800810b8fb inclusive
// range: 0xffffff800810b900-0xffffff800810b99b inclusive
// range: 0xffffff800810b9a0-0xffffff800810b9bb inclusive
// range: 0xffffff800810b9c0-0xffffff800810b9c3 inclusive
// range: 0xffffff800810b9c8-0xffffff800810b9d3 inclusive
// range: 0xffffff800810b9d8-0xffffff800810b9e3 inclusive
// range: 0xffffff800810b9e8-0xffffff800810b9fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800810b870(ulong *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  code *pcVar3;
  int iVar4;
  long *plVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  plVar5 = (long *)FUN_ffffff800811eab0(param_1);
  puVar1 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar1 = (ulong *)(param_1[4] - 1);
  }
  if ((*puVar1 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800810b9c4);
    (*pcVar3)();
  }
  if (plVar5 != (long *)0x0) {
    if (*plVar5 == 0) {
      puVar6 = &DAT_ffffff80089e01f0;
    }
    else {
      lVar8 = *(long *)(*plVar5 + 0x28);
      if (lVar8 == DAT_ffffff80089be9e8) {
        FUN_ffffff800819a730();
        puVar6 = (undefined *)FUN_ffffff8008246d58();
      }
      else {
        puVar6 = *(undefined **)(lVar8 + 0xd0);
      }
    }
    if ((*(uint *)(puVar6 + 0x20) & 1) == 0) {
      lVar8 = *plVar5;
      iVar4 = FUN_ffffff800813e168(param_1);
      if (iVar4 != 0) {
        FUN_ffffff800810b730(param_1);
      }
      if (lVar8 == 0) {
        puVar6 = &DAT_ffffff80089e01f0;
      }
      else if (*(long *)(lVar8 + 0x28) == DAT_ffffff80089be9e8) {
        FUN_ffffff800819a730(lVar8);
        puVar6 = (undefined *)FUN_ffffff8008246d58();
      }
      else {
        puVar6 = *(undefined **)(*(long *)(lVar8 + 0x28) + 0xd0);
      }
      puVar1 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar1 = (ulong *)(param_1[4] - 1);
      }
      uVar7 = FUN_ffffff800826f4f0(4,puVar1);
      if ((int)uVar7 == 0) {
        return uVar7;
      }
      FUN_ffffff8008120698(param_1,0xf);
      FUN_ffffff8008120130(param_1,6);
      uVar7 = daif;
      uVar2 = daif;
      daif = uVar2 | 0x80;
      iVar4 = 0;
      if (DAT_ffffff80089bda00 != 0) {
        iVar4 = (0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8;
      }
      FUN_ffffff80082960c0(puVar6 + 0xb8,0xffffffffffffffff,iVar4);
      daif = uVar7;
      return 1;
    }
  }
  if ((param_1[4] & 1) != 0) {
    param_1 = (ulong *)(param_1[4] - 1);
  }
  uVar7 = FUN_ffffff800826f4f0(4,param_1);
  return uVar7;
}

