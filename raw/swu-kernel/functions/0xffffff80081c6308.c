// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081c6308
// address: 0xffffff80081c6308
// body: available
// range: 0xffffff80081c6308-0xffffff80081c6413 inclusive
// range: 0xffffff80081c6418-0xffffff80081c644b inclusive
// range: 0xffffff80081c6450-0xffffff80081c645f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_ffffff80081c6308(undefined8 param_1,uint *param_2)

{
  ushort uVar1;
  code *pcVar2;
  ushort *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  FUN_ffffff8008014090();
  puVar3 = (ushort *)FUN_ffffff800817ae90(param_1);
  if (puVar3 == (ushort *)0x0) {
    FUN_ffffff80081cc128(param_2);
    return (ushort *)0x0;
  }
  *(ulong *)(puVar3 + 0x1c) = (ulong)*param_2;
  auVar5 = FUN_ffffff8008179398();
  *(undefined1 (*) [16])(puVar3 + 0x38) = auVar5;
  *(undefined1 (*) [16])(puVar3 + 0x28) = auVar5;
  *(undefined1 (*) [16])(puVar3 + 0x30) = auVar5;
  *(uint **)(puVar3 + -0x18) = param_2;
  uVar1 = (ushort)param_2[1];
  if ((uVar1 & 0xf000) == 0x4000) {
    if (*(long *)(param_2 + 8) == 0) {
      FUN_ffffff80081892c0(puVar3);
      return puVar3;
    }
  }
  else if (uVar1 == 0) {
    lVar4 = *(long *)(param_2 + 6);
    goto joined_r0xffffff80081c6400;
  }
  *puVar3 = uVar1;
  *(uint *)(puVar3 + 2) = param_2[3];
  *(uint *)(puVar3 + 4) = param_2[4];
  lVar4 = *(long *)(param_2 + 6);
joined_r0xffffff80081c6400:
  if (lVar4 != 0) {
    *(long *)(puVar3 + 0x24) = lVar4;
  }
  if (param_2[2] != 0) {
    FUN_ffffff8008179510(puVar3);
  }
  if (*(long *)(param_2 + 8) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081c644c);
    (*pcVar2)();
  }
  *(long *)(puVar3 + 0x10) = *(long *)(param_2 + 8);
  lVar4 = *(long *)(param_2 + 10);
  if (lVar4 != 0) {
    if ((*puVar3 & 0xf000) == 0x8000) {
      if (*(long *)(lVar4 + 0x50) != 0) {
        *(undefined **)(puVar3 + 0xa8) = &DAT_ffffff80086acf70;
        return puVar3;
      }
      *(undefined **)(puVar3 + 0xa8) = &DAT_ffffff80086ace80;
    }
    else {
      *(long *)(puVar3 + 0xa8) = lVar4;
    }
  }
  return puVar3;
}

