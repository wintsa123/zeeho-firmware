// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800835bb08
// address: 0xffffff800835bb08
// body: available
// range: 0xffffff800835bb08-0xffffff800835bc5b inclusive
// range: 0xffffff800835bc60-0xffffff800835bcd3 inclusive
// range: 0xffffff800835bcd8-0xffffff800835bdaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800835bb08(undefined8 param_1,long *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(*param_2 + 8);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_2 + 8) = uVar1;
  if ((uVar1 >> 0x15 & 1) != 0) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)*param_2 = *(uint *)*param_2 | 0x400;
    *(undefined1 *)(param_2 + 0x22) = 1;
    FUN_ffffff8008092968(param_2 + 0x1c,DAT_ffffff80089b6a80 + 2);
  }
  if ((uVar1 >> 0x14 & 1) != 0) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)*param_2 = *(uint *)*param_2 | 0x800;
    *(undefined1 *)(param_2 + 0x22) = 0;
    FUN_ffffff8008092968(param_2 + 0x1c,DAT_ffffff80089b6a80 + 2);
  }
  if ((uVar1 >> 0x16 & 1) != 0) {
    FUN_ffffff8008270600(&DAT_ffffff8008acf9f0,0,0x102);
    *(undefined1 *)(param_2 + 0x22) = 1;
  }
  if ((uVar1 >> 0x17 & 1) != 0) {
    *(undefined1 *)(param_2 + 0x22) = 0;
  }
  if ((uVar1 & 0xe00) != 0) {
    DataSynchronizationBarrier(3,1,0);
    uVar4 = *(uint *)(*param_2 + 0x10) >> 8 & 0xff;
    if (0x100 - _DAT_ffffff8008acfaf0 < uVar4) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b5a68,s_sunxi_scr_interrupt_ffffff80086e9eb8,0x242);
    }
    else {
      FUN_ffffff8008683b40(param_2 + 7);
      if (uVar4 != 0) {
        uVar3 = 0;
        do {
          DataSynchronizationBarrier(3,1,0);
          uVar3 = uVar3 + 1;
          (&DAT_ffffff8008acf9f0)[(int)(uint)_DAT_ffffff8008acfaf0] =
               (char)*(undefined4 *)(*param_2 + 0x100);
          _DAT_ffffff8008acfaf0 = _DAT_ffffff8008acfaf0 + 1;
        } while (uVar4 != uVar3);
      }
      FUN_ffffff8008683fb8(param_2 + 7);
    }
  }
  if ((uVar1 >> 0x12 & 1) != 0) {
    *(undefined1 *)((long)param_2 + 0x6c) = 1;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)*param_2 = *(uint *)*param_2 | 0x400;
  }
  if ((uVar1 >> 0x13 & 1) != 0) {
    uVar2 = FUN_ffffff8008270300((long)param_2 + 0x77,&DAT_ffffff8008acf9f0,_DAT_ffffff8008acfaf0);
    *(char *)((long)param_2 + 0x76) = (char)_DAT_ffffff8008acfaf0;
    *(undefined1 *)((long)param_2 + 0x6c) = 2;
    FUN_ffffff800835a088(param_2 + 0x13,param_2 + 0x18,uVar2,1);
    *(byte *)((long)param_2 + 0x75) = *(byte *)((long)param_2 + 0xa9);
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)*param_2 =
         (*(byte *)((long)param_2 + 0xa9) & 3) << 0x16 | *(uint *)*param_2 & 0xff3fffff;
    if ((char)param_2[0x13] == '?') {
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      *(uint *)*param_2 = *(uint *)*param_2 & 0xfffdffff | 0x20000;
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      *(uint *)*param_2 = *(uint *)*param_2 & 0xfffeffff | 0x10000;
    }
  }
  if ((uVar1 >> 0x11 & 1) != 0) {
    *(undefined1 *)((long)param_2 + 0x6d) = 1;
  }
  return 1;
}

