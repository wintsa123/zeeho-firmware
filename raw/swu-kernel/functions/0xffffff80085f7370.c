// 功能：功能未能确认；通过 lVar5 + 0x1080 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80085f7370
// address: 0xffffff80085f7370
// body: available
// range: 0xffffff80085f7370-0xffffff80085f744b inclusive
// range: 0xffffff80085f7450-0xffffff80085f7493 inclusive
// range: 0xffffff80085f7498-0xffffff80085f74ab inclusive
// range: 0xffffff80085f74b0-0xffffff80085f74bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f7370(long *param_1)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = param_1[0xa8];
  if (((uint)param_1[0x14] >> 0x13 & 1) != 0) {
    FUN_ffffff80085f5000(lVar5,(long)param_1 + 0x14,*(undefined1 *)((long)param_1 + 0x1a));
  }
  plVar4 = (long *)param_1[0x1b];
  plVar3 = (long *)*plVar4;
  while (plVar4 != param_1 + 0x1b) {
    FUN_ffffff80085f7308(plVar4);
    plVar4 = plVar3;
    plVar3 = (long *)*plVar3;
  }
  lVar1 = *param_1;
  plVar4 = (long *)param_1[1];
  *(long **)(lVar1 + 8) = plVar4;
  *plVar4 = lVar1;
  param_1[1] = (long)&DAT_dead000000000200;
  FUN_ffffff800808a600();
  bVar2 = *(byte *)((long)param_1 + 0x35);
  if (bVar2 != 2) {
    if (2 < bVar2) {
      if (bVar2 == 0x80) {
        *(int *)(lVar5 + 0xb3c) = *(int *)(lVar5 + 0xb3c) + -1;
        if (*(char *)((long)param_1 + 0x36) == '\x01') {
          *(int *)(lVar5 + 0xb40) = *(int *)(lVar5 + 0xb40) + -1;
        }
      }
      else if (bVar2 == 0x81) {
        *(int *)(lVar5 + 0xb34) = *(int *)(lVar5 + 0xb34) + -1;
      }
      goto LAB_ffffff80085f7408;
    }
    if (bVar2 != 0) {
      if (bVar2 == 1) {
        *(int *)(lVar5 + 0xb30) = *(int *)(lVar5 + 0xb30) + -1;
      }
      goto LAB_ffffff80085f7408;
    }
  }
  *(int *)(lVar5 + 0xb38) = *(int *)(lVar5 + 0xb38) + -1;
LAB_ffffff80085f7408:
  if (*(code **)(lVar5 + 0x1080) != (code *)0x0) {
    (**(code **)(lVar5 + 0x1080))(lVar5,2);
  }
  FUN_ffffff800860fa70(param_1);
  FUN_ffffff8008224840(param_1[0xa7]);
  FUN_ffffff80083704c8(lVar5 + 0xc50);
  FUN_ffffff80083704c8(param_1 + 0x51);
  return;
}

