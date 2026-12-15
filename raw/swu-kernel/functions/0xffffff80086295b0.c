// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c80、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff80086295b0
// address: 0xffffff80086295b0
// body: available
// range: 0xffffff80086295b0-0xffffff80086295fb inclusive
// range: 0xffffff8008629600-0xffffff8008629683 inclusive
// range: 0xffffff8008629688-0xffffff80086296af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80086295b0(long param_1,undefined8 param_2,byte *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683c80(0xffffff8008adcc80);
  if ((_DAT_ffffff8008adcc78 != 0) && (lVar3 = _DAT_ffffff8008adcc78 + -0x68, lVar3 != 0)) {
    do {
      if (*(char *)(lVar3 + 0x12) == '\x04') {
        iVar2 = FUN_ffffff8008270110(lVar3 + 0x2d0,param_1 + 0x4c,6);
        if (iVar2 != 0) {
          local_8 = 0;
          local_7 = 0;
          local_6 = 0;
          local_5 = 0;
          local_4 = 0;
          local_3 = 0;
          iVar2 = FUN_ffffff8008270110(lVar3 + 0x2d0,&local_8,6);
          if (iVar2 != 0) goto LAB_ffffff8008629600;
        }
        uVar4 = 0x8000;
        if ((*(ulong *)(lVar3 + 0x2c0) & 1) != 0) {
          uVar4 = 0x8000;
          *param_3 = *param_3 | 1;
        }
        goto LAB_ffffff800862968c;
      }
LAB_ffffff8008629600:
      plVar1 = (long *)(lVar3 + 0x68);
      lVar3 = *plVar1 + -0x68;
    } while ((*plVar1 != 0) && (lVar3 != 0));
  }
  uVar4 = 0;
LAB_ffffff800862968c:
  FUN_ffffff8008684100(0xffffff8008adcc80);
  return uVar4;
}

