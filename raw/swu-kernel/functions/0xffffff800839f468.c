// 功能：功能未能确认；函数体调用了 FUN_ffffff8008071340、FUN_ffffff8008285c98。
// rea decompile_all
// name: FUN_ffffff800839f468
// address: 0xffffff800839f468
// body: available
// range: 0xffffff800839f468-0xffffff800839f667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800839f468(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008071340(param_1 + 0x960,s__frame_>mutex_ffffff80087bb868,&DAT_ffffff8008ad0c60);
  lVar2 = param_1;
  do {
    lVar3 = lVar2 + 0x18;
    uVar1 = FUN_ffffff8008285c98(lVar2,0x10000,1,0x24000c0);
    if (uVar1 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bb878,s_cfcp_frame_queue_init_ffffff80086ec850,0x168);
      return (ulong)uVar1;
    }
    lVar2 = lVar3;
  } while (param_1 + 0x78 != lVar3);
  uVar1 = FUN_ffffff8008285c98(param_1 + 0x78,0x200,1,0x24000c0);
  uVar4 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar1 = FUN_ffffff8008285c98(param_1 + 0x90,0x200,1,0x24000c0);
    uVar4 = (ulong)uVar1;
    if (uVar1 == 0) {
      uVar1 = FUN_ffffff8008285c98(param_1 + 0xa8,0x200,1,0x24000c0);
      uVar4 = (ulong)uVar1;
      if (uVar1 == 0) {
        FUN_ffffff8008071340
                  (param_1 + 0x8c8,s__ack_frames_>mutex_ffffff80087bb920,&DAT_ffffff8008ad0c60);
        lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
        *(long *)(param_1 + 0x8f0) = lVar2;
        if (lVar2 == 0) {
          uVar4 = FUN_ffffff80080fcfec
                            (&DAT_ffffff80087bb938,s_cfcp_frame_queue_init_ffffff80086ec850,0x189);
          return uVar4;
        }
        *(long *)lVar2 = lVar2;
        lVar3 = 0x10;
        *(long *)(lVar2 + 8) = lVar2;
        do {
          lVar2 = *(long *)(param_1 + 0x8f0) + lVar3;
          *(long *)(*(long *)(param_1 + 0x8f0) + lVar3) = lVar2;
          lVar3 = lVar3 + 0x10;
          *(long *)(lVar2 + 8) = lVar2;
        } while (lVar3 != 0x40);
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bb8f0,s_cfcp_frame_queue_init_ffffff80086ec850,0x17e);
      }
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bb8c8,s_cfcp_frame_queue_init_ffffff80086ec850,0x177);
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087bb8a0,s_cfcp_frame_queue_init_ffffff80086ec850,0x171);
  }
  return uVar4;
}

