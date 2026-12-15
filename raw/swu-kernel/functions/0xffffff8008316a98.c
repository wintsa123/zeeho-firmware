// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008316a98
// address: 0xffffff8008316a98
// body: available
// range: 0xffffff8008316a98-0xffffff8008316ccb inclusive
// range: 0xffffff8008316cd0-0xffffff8008316cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008316a98(long param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  FUN_ffffff8008014090();
  pbVar4 = *(byte **)(param_1 + 0x50);
  if (*(long *)(param_1 + 0x60) == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0x68) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_ffffff8008683c10();
  }
  if (*(undefined8 **)(param_1 + 0x70) == (undefined8 *)0x0) {
    uVar2 = **(uint **)(param_1 + 0x28);
    DataSynchronizationBarrier(3,1,0);
  }
  else {
    uVar2 = (*(code *)**(undefined8 **)(param_1 + 0x70))();
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    FUN_ffffff8008684008(*(long *)(param_1 + 0x68),uVar3);
  }
  if (pbVar4[1] == 0) {
    local_10 = 0xffff;
  }
  else {
    local_10 = (undefined2)
               (((0xffffffffU >> (ulong)(0x20 - pbVar4[1] & 0x1f)) << (ulong)(*pbVar4 & 0x1f) &
                uVar2) >> ((ulong)*pbVar4 & 0x3f));
  }
  if (pbVar4[3] == 0) {
    local_e = 0xffff;
  }
  else {
    local_e = (undefined2)
              (((0xffffffffU >> (ulong)(0x20 - pbVar4[3] & 0x1f)) << (ulong)(pbVar4[2] & 0x1f) &
               uVar2) >> ((ulong)pbVar4[2] & 0x3f));
  }
  if (pbVar4[5] == 0) {
    local_c = 0xffff;
  }
  else {
    local_c = (undefined2)
              (((0xffffffffU >> (ulong)(0x20 - pbVar4[5] & 0x1f)) << (ulong)(pbVar4[4] & 0x1f) &
               uVar2) >> ((ulong)pbVar4[4] & 0x3f));
  }
  if (pbVar4[7] == 0) {
    local_a = 0xffff;
  }
  else {
    local_a = (undefined2)
              (((0xffffffffU >> (ulong)(0x20 - pbVar4[7] & 0x1f)) << (ulong)(pbVar4[6] & 0x1f) &
               uVar2) >> ((ulong)pbVar4[6] & 0x3f));
  }
  if (pbVar4[9] == 0) {
    local_8 = 0xffff;
  }
  else {
    local_8 = (undefined2)
              (((0xffffffffU >> (ulong)(0x20 - pbVar4[9] & 0x1f)) << (ulong)(pbVar4[8] & 0x1f) &
               uVar2) >> ((ulong)pbVar4[8] & 0x3f));
  }
  if (pbVar4[0xb] == 0) {
    local_6 = 0xffff;
    bVar1 = pbVar4[0xc];
  }
  else {
    local_6 = (undefined2)
              (((0xffffffffU >> (ulong)(0x20 - pbVar4[0xb] & 0x1f)) << (ulong)(pbVar4[10] & 0x1f) &
               uVar2) >> ((ulong)pbVar4[10] & 0x3f));
    bVar1 = pbVar4[0xc];
  }
  if (bVar1 == 0) {
    local_4 = 0xffff;
    local_2 = 0xffff;
  }
  else {
    local_4 = (undefined2)
              ((1 << (ulong)(pbVar4[0xe] & 0x1f) & uVar2) >> ((ulong)pbVar4[0xe] & 0x3f));
    local_2 = (undefined2)
              ((1 << (ulong)(pbVar4[0xd] & 0x1f) & uVar2) >> ((ulong)pbVar4[0xd] & 0x3f));
  }
  uVar3 = (**(code **)(param_1 + 0x60))(param_2,&local_10);
  return uVar3;
}

