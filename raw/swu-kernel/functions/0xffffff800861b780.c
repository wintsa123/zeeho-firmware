// 功能：功能未能确认；根据 *(undefined2 *)(param_1 + 0x14a) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800861b780
// address: 0xffffff800861b780
// body: available
// range: 0xffffff800861b780-0xffffff800861b853 inclusive
// range: 0xffffff800861b858-0xffffff800861b86b inclusive
// range: 0xffffff800861b870-0xffffff800861b8d3 inclusive
// range: 0xffffff800861b8d8-0xffffff800861b8fb inclusive
// range: 0xffffff800861b900-0xffffff800861b917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800861b780(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_1 + 0x2d0);
  if (param_2 == 0) {
    switch(*(undefined2 *)(param_1 + 0x14a)) {
    case 1:
    case 5:
      *(undefined1 *)(lVar3 + 0x3f) = 3;
      break;
    case 2:
      *(undefined1 *)(lVar3 + 0x3f) = 2;
      *(code **)(param_1 + 0x2c8) = FUN_ffffff800861b140;
      break;
    case 3:
      *(undefined1 *)(lVar3 + 0x3f) = 1;
    }
    *(undefined2 *)(lVar3 + 0x3a) = 0;
    *(undefined2 *)(lVar3 + 0x38) = 0x2a0;
    if ((DAT_ffffff8008adcc50 == '\0') && (*(short *)(param_1 + 0x14a) == 1)) {
      *(undefined1 *)(lVar3 + 0x3e) = 3;
      FUN_ffffff800826f480(7,lVar3 + 0xa0);
    }
    else {
      *(undefined1 *)(lVar3 + 0x3e) = 0;
    }
    FUN_ffffff80086100b0(lVar3);
  }
  else {
    lVar2 = *(long *)(param_2 + 0x2d0);
    *(undefined2 *)(param_1 + 0x14a) = *(undefined2 *)(param_2 + 0x14a);
    *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(param_2 + 0x2c0);
    cVar1 = *(char *)(lVar2 + 0x3f);
    *(char *)(lVar3 + 0x3f) = cVar1;
    *(undefined2 *)(lVar3 + 0x38) = *(undefined2 *)(lVar2 + 0x38);
    *(undefined2 *)(lVar3 + 0x3a) = *(undefined2 *)(lVar2 + 0x3a);
    *(undefined8 *)(lVar3 + 0xa0) = *(undefined8 *)(lVar2 + 0xa0);
    *(undefined1 *)(lVar3 + 0x3e) = *(undefined1 *)(lVar2 + 0x3e);
    *(undefined1 *)(lVar3 + 0x86) = *(undefined1 *)(lVar2 + 0x86);
    *(undefined1 *)(lVar3 + 0x8e) = *(undefined1 *)(lVar2 + 0x8e);
    *(undefined2 *)(lVar3 + 0x88) = *(undefined2 *)(lVar2 + 0x88);
    *(undefined2 *)(lVar3 + 0x8a) = *(undefined2 *)(lVar2 + 0x8a);
    *(undefined1 *)(lVar3 + 0x41) = *(undefined1 *)(lVar2 + 0x41);
    *(undefined8 *)(lVar3 + 0xb0) = *(undefined8 *)(lVar2 + 0xb0);
    *(undefined2 *)(lVar3 + 0x96) = *(undefined2 *)(lVar2 + 0x96);
    *(undefined2 *)(lVar3 + 0x98) = *(undefined2 *)(lVar2 + 0x98);
    if (cVar1 == '\x04') {
      *(undefined2 *)(lVar3 + 0x36) = *(undefined2 *)(lVar2 + 0x36);
      *(undefined2 *)(lVar3 + 0x34) = *(undefined2 *)(lVar2 + 0x36);
    }
  }
  *(long *)(lVar3 + 0x308) = param_1;
  *(undefined2 *)(lVar3 + 0x3c) = 0xffff;
  *(undefined **)(lVar3 + 0x310) = &DAT_ffffff800870da98;
  return;
}

