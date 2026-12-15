// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ad2078 的操作。
// rea decompile_all
// name: FUN_ffffff8008416d50
// address: 0xffffff8008416d50
// body: available
// range: 0xffffff8008416d50-0xffffff8008416f73 inclusive
// range: 0xffffff8008416f78-0xffffff8008416f9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008416d50(char param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_10;
  undefined *puStack_8;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,400);
  if (lVar2 == 0) {
    return -0xc;
  }
  local_10 = lVar2 + 0xd8;
  *(code **)(lVar2 + 0xa8) = FUN_ffffff8008416ce0;
  *(code **)(lVar2 + 0xb0) = FUN_ffffff8008415db8;
  *(long *)(lVar2 + 0xd8) = lVar2 + 200;
  *(long *)(lVar2 + 0xe0) = lVar2 + 0xe0;
  *(long *)(lVar2 + 0xe8) = lVar2 + 0xe0;
  puStack_8 = &DAT_ffffff80087cd728;
  if (param_1 == '\0') {
    *(long *)(lVar2 + 0xc0) = _DAT_ffffff8008ad2078;
LAB_ffffff8008416de0:
    FUN_ffffff80081df4f0(lVar2,&DAT_ffffff800879ae00,&DAT_ffffff8008a5db50);
    FUN_ffffff8008406f90(lVar2,1,&local_10,&puStack_8,0);
    lVar4 = lVar2;
  }
  else {
    lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x200);
    *(long *)(lVar2 + 0xc0) = lVar3;
    if (lVar3 == 0) {
      lVar4 = -0xc;
    }
    else {
      *(undefined2 *)(lVar3 + 0xe0) = 0;
      *(undefined2 *)(lVar3 + 0xe2) = 0;
      FUN_ffffff800806d8e8(lVar3 + 0x130,s__dev_>read_wq_ffffff80087cd730,&DAT_ffffff8008ad2080);
      FUN_ffffff800806d8e8(lVar3 + 0x148,s__dev_>write_wq_ffffff80087cd740,&DAT_ffffff8008ad2080);
      FUN_ffffff800806d8e8(lVar3 + 0x160,s__dev_>intr_wq_ffffff80087cd750,&DAT_ffffff8008ad2080);
      *(undefined4 *)(lVar3 + 0x104) = 0;
      *(undefined4 *)(lVar3 + 0x108) = 0;
      *(long *)(lVar3 + 0x110) = lVar3 + 0x110;
      *(long *)(lVar3 + 0x118) = lVar3 + 0x110;
      *(long *)(lVar3 + 0x120) = lVar3 + 0x120;
      *(long *)(lVar3 + 0x128) = lVar3 + 0x120;
      lVar4 = FUN_ffffff800803f7d8
                        (s__02i__02i___s____s_ffffff80087de168 + 0x10,0xe000a,1,0,0,
                         s_f_mtp_ffffff80087cd760);
      *(long *)(lVar3 + 400) = lVar4;
      if (lVar4 == 0) {
        lVar4 = -0xc;
      }
      else {
        *(long *)(lVar3 + 0x1a0) = lVar3 + 0x1a0;
        *(undefined8 *)(lVar3 + 0x198) = 0xfffffffe0;
        *(long *)(lVar3 + 0x1a8) = lVar3 + 0x1a0;
        *(code **)(lVar3 + 0x1b0) = FUN_ffffff8008417238;
        *(undefined8 *)(lVar3 + 0x1b8) = 0xfffffffe0;
        *(long *)(lVar3 + 0x1c0) = lVar3 + 0x1c0;
        *(long *)(lVar3 + 0x1c8) = lVar3 + 0x1c0;
        _DAT_ffffff8008ad2078 = lVar3;
        *(code **)(lVar3 + 0x1d0) = FUN_ffffff8008416fc0;
        iVar1 = FUN_ffffff8008359778(&DAT_ffffff8008a5db00);
        lVar4 = (long)iVar1;
        if (iVar1 == 0) goto LAB_ffffff8008416de0;
        FUN_ffffff800803c370(*(undefined8 *)(lVar3 + 400));
      }
      _DAT_ffffff8008ad2078 = 0;
      FUN_ffffff8008151e68(lVar3);
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd768);
    }
    FUN_ffffff8008151e68(lVar2);
    FUN_ffffff80080fcfec(&DAT_ffffff80087cd798);
  }
  return lVar4;
}

