// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083b4478
// address: 0xffffff80083b4478
// body: available
// range: 0xffffff80083b4478-0xffffff80083b4503 inclusive
// range: 0xffffff80083b4508-0xffffff80083b457b inclusive
// range: 0xffffff80083b4580-0xffffff80083b458b inclusive
// range: 0xffffff80083b4590-0xffffff80083b45a3 inclusive
// range: 0xffffff80083b45a8-0xffffff80083b45c3 inclusive
// range: 0xffffff80083b45c8-0xffffff80083b45cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083b4478(long param_1,long param_2)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_2 + 0xe0);
  if (*(int *)(param_2 + 0x58) == 0) {
    *(undefined4 *)(lVar3 + 0xb0) = 3;
  }
  else {
    if (*(ulong *)(param_2 + 0x48) >> 0x3d != 0) {
      *(undefined4 *)(lVar3 + 0xb0) = 1;
      iVar1 = *(int *)(param_2 + 0x44);
      goto joined_r0xffffff80083b4524;
    }
    *(undefined4 *)(lVar3 + 0xb0) = 2;
  }
  iVar1 = *(int *)(param_2 + 0x44);
joined_r0xffffff80083b4524:
  if (iVar1 == 1) {
    lVar3 = *(long *)(param_2 + 0xe0);
    if (((*(long *)(param_1 + 0x730) == 0) ||
        (pcVar2 = *(code **)(*(long *)(param_1 + 0x730) + 0x40), pcVar2 == (code *)0x0)) ||
       (uVar4 = (*pcVar2)(param_1,param_2), (int)uVar4 == 0)) {
      puVar5 = *(undefined8 **)(lVar3 + 0xb8);
      *puVar5 = 0;
      puVar5[1] = 0;
      uVar4 = (**(code **)(**(long **)(*(long *)(*(long *)(lVar3 + 0xe8) + 0xc0) + 0x3a8) + 0x80))
                        (lVar3);
      return uVar4;
    }
  }
  else {
    if (iVar1 == 2) {
      lVar3 = *(long *)(param_2 + 0xe0);
      if (*(long *)(param_2 + 0x68) == 0) {
        if (*(int *)(param_2 + 0x58) != 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b45cc);
          (*pcVar2)();
        }
        *(undefined8 *)(lVar3 + 0xc0) = 0;
        *(undefined8 *)(lVar3 + 200) = 0;
        *(undefined8 *)(lVar3 + 0xd0) = 0;
      }
      else {
        uVar4 = FUN_ffffff80083b4320(lVar3);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      *(undefined2 *)(lVar3 + 0xac) = *(undefined2 *)(param_2 + 0x108);
      *(undefined4 *)(lVar3 + 0xe4) = *(undefined4 *)(param_2 + 0x58);
      *(undefined4 *)(lVar3 + 0xa4) = *(undefined4 *)(param_2 + 0x13c);
      return 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}

