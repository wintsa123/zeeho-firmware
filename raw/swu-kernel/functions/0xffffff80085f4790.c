// 功能：功能未能确认；可见将 1 写入 plVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80085f4790
// address: 0xffffff80085f4790
// body: available
// range: 0xffffff80085f4790-0xffffff80085f47eb inclusive
// range: 0xffffff80085f47f0-0xffffff80085f487b inclusive
// range: 0xffffff80085f4880-0xffffff80085f494f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80085f4790
          (long param_1,char param_2,undefined4 param_3,short param_4,undefined8 param_5,
          short param_6,undefined8 param_7,undefined2 param_8,short param_9)

{
  long lVar1;
  long *plVar2;
  
  FUN_ffffff8008014090();
  plVar2 = *(long **)(param_1 + 0xf58);
  do {
    if (plVar2 == (long *)(param_1 + 0xf58)) {
LAB_ffffff80085f48d8:
      if ((4 < *(uint *)(param_1 + 0xf68)) || (4 < (byte)(param_2 - 1U))) {
        return 0xffffffb5;
      }
      plVar2 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x68);
      if (plVar2 == (long *)0x0) {
        return 0xfffffff4;
      }
      *(char *)((long)plVar2 + 0x11) = param_2;
      *(undefined1 *)(plVar2 + 2) = 1;
      lVar1 = *(long *)(param_1 + 0xf58);
      *(long **)(lVar1 + 8) = plVar2;
      *plVar2 = lVar1;
      plVar2[1] = param_1 + 0xf58;
      *(long **)(param_1 + 0xf58) = plVar2;
      *(int *)(param_1 + 0xf68) = *(int *)(param_1 + 0xf68) + 1;
LAB_ffffff80085f4838:
      *(short *)((long)plVar2 + 0x1e) = param_4;
      *(short *)(plVar2 + 8) = param_6;
      *(undefined4 *)((long)plVar2 + 0x14) = param_3;
      if (param_4 != 0) {
        FUN_ffffff8008270300(plVar2 + 4,param_5,param_4);
      }
      if (param_6 == 0) {
        *(undefined2 *)(plVar2 + 3) = param_8;
        *(undefined2 *)((long)plVar2 + 0x1a) = param_8;
      }
      else {
        FUN_ffffff8008270300((long)plVar2 + 0x42,param_7,param_6);
        *(undefined2 *)(plVar2 + 3) = param_8;
        *(undefined2 *)((long)plVar2 + 0x1a) = param_8;
      }
      if (param_9 == 0) {
        *(undefined2 *)((long)plVar2 + 0x1c) = 2;
        return 0;
      }
      *(short *)((long)plVar2 + 0x1c) = param_9;
      return 0;
    }
    if (*(char *)((long)plVar2 + 0x11) == param_2) {
      if (plVar2 != (long *)0x0) {
        plVar2[4] = 0;
        plVar2[5] = 0;
        *(undefined2 *)((long)plVar2 + 0x3c) = 0;
        *(undefined1 *)((long)plVar2 + 0x3e) = 0;
        plVar2[6] = 0;
        *(undefined4 *)(plVar2 + 7) = 0;
        *(undefined8 *)((long)plVar2 + 0x42) = 0;
        *(undefined8 *)((long)plVar2 + 0x4a) = 0;
        *(undefined2 *)((long)plVar2 + 0x5e) = 0;
        *(undefined1 *)(plVar2 + 0xc) = 0;
        *(undefined8 *)((long)plVar2 + 0x52) = 0;
        *(undefined4 *)((long)plVar2 + 0x5a) = 0;
        goto LAB_ffffff80085f4838;
      }
      goto LAB_ffffff80085f48d8;
    }
    plVar2 = (long *)*plVar2;
  } while( true );
}

