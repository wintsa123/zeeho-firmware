// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082275a0
// address: 0xffffff80082275a0
// body: available
// range: 0xffffff80082275a0-0xffffff8008227683 inclusive
// range: 0xffffff8008227688-0xffffff8008227693 inclusive
// range: 0xffffff8008227698-0xffffff80082276e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082275a0
                (undefined8 param_1,ushort param_2,undefined8 param_3,undefined8 param_4,
                undefined *param_5)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  ushort *puVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  if ((param_2 & 0xf000) == 0) {
    param_2 = param_2 | 0x8000;
  }
  else if ((param_2 & 0xf000) != 0x8000) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008227694);
    (*pcVar1)();
  }
  iVar2 = FUN_ffffff8008188310(&PTR_PTR_ffffff80089ecc80,&DAT_ffffff8008abc7e0,0xffffff8008abc7e8);
  if (iVar2 == 0) {
    uVar3 = FUN_ffffff8008227020(param_1,param_3);
  }
  else {
    uVar3 = (ulong)iVar2;
  }
  if (uVar3 < 0xfffffffffffff001) {
    puVar4 = (ushort *)FUN_ffffff8008226fc0(*(undefined8 *)(uVar3 + 0x68));
    if (puVar4 == (ushort *)0x0) {
      FUN_ffffff8008071a58(*(long *)(*(long *)(uVar3 + 0x18) + 0x30) + 0xa0);
      uVar5 = 0;
      FUN_ffffff8008173cd8(uVar3);
      FUN_ffffff80081883d8(&DAT_ffffff8008abc7e0,0xffffff8008abc7e8);
    }
    else {
      *puVar4 = param_2;
      if (param_5 == (undefined *)0x0) {
        param_5 = &DAT_ffffff80086bd190;
      }
      *(undefined **)(puVar4 + 0xa8) = param_5;
      *(undefined8 *)(puVar4 + 0x110) = param_4;
      FUN_ffffff8008175dd8(uVar3,puVar4);
      FUN_ffffff80081a3920
                (*(undefined8 *)(*(long *)(uVar3 + 0x18) + 0x30),0x100,*(undefined8 *)(uVar3 + 0x30)
                 ,2,*(undefined8 *)(uVar3 + 0x28),0);
      FUN_ffffff8008071a58(*(long *)(*(long *)(uVar3 + 0x18) + 0x30) + 0xa0);
      uVar5 = uVar3;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

