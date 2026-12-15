// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083d0750
// address: 0xffffff80083d0750
// body: available
// range: 0xffffff80083d0750-0xffffff80083d08ab inclusive
// range: 0xffffff80083d08b0-0xffffff80083d093b inclusive
// range: 0xffffff80083d0940-0xffffff80083d09b3 inclusive
// range: 0xffffff80083d09b8-0xffffff80083d09e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d0750(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x218);
  iVar2 = 1 << (ulong)(*(uint *)(lVar5 + 0x4c8) & 0x1f);
  DataSynchronizationBarrier(3,1,0);
  uVar3 = **(uint **)(param_1 + 0x18) & 0xfffff0ff;
  switch(iVar2 >> 10) {
  case 1:
    break;
  case 2:
    uVar3 = uVar3 | 0x100;
    break;
  default:
    FUN_ffffff80080fcfec(&DAT_ffffff80087c38b8,s_aw_nfc_pagesize_set_ffffff80086f3500,iVar2);
    break;
  case 4:
    uVar3 = uVar3 | 0x200;
    break;
  case 8:
    uVar3 = uVar3 | 0x300;
    break;
  case 0x10:
    uVar3 = uVar3 | 0x400;
    break;
  case 0x20:
    uVar3 = uVar3 | 0x500;
  }
  DataSynchronizationBarrier(3,2,0);
  **(uint **)(param_1 + 0x18) = uVar3;
  DataSynchronizationBarrier(3,2,0);
  **(int **)(param_1 + 0x108) = iVar2;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  **(uint **)(param_1 + 0x78) = *(uint *)(lVar5 + 0x508) | **(uint **)(param_1 + 0x78) & 0xffff00ff;
  lVar5 = *(long *)(param_1 + 0x218);
  uVar3 = *(uint *)(lVar5 + 0x51c);
  if (((uVar3 >> 5 & 1) != 0) && ((*(uint *)(lVar5 + 0x5a8) & 0xffffffef) == 3)) {
    iVar2 = FUN_ffffff80083cdfd0(param_1,0x14,0x28);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(undefined4 *)(param_1 + 0x1b0) = 0x21f;
    *(undefined4 *)(param_1 + 0x1b4) = 0x10095;
    *(undefined4 *)(param_1 + 0x1b8) = 3;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    **(uint **)(param_1 + 0x18) = **(uint **)(param_1 + 0x18) & 0xfff3ffff | 3;
    DataSynchronizationBarrier(3,2,0);
    **(undefined4 **)(param_1 + 0x30) = 0x21f;
    DataSynchronizationBarrier(3,2,0);
    **(undefined4 **)(param_1 + 0x38) = 0x10095;
    uVar3 = *(uint *)(lVar5 + 0x51c);
  }
  iVar2 = 0;
  if ((uVar3 >> 0x1d & 1) != 0) {
    local_7 = 0;
    local_6 = 0;
    local_8 = 1;
    local_5 = 0;
    if (0 < *(int *)(lVar5 + 0x490)) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 + 1;
        (**(code **)(lVar5 + 0x5d8))(lVar5 + 0x28,iVar4);
        iVar2 = (**(code **)(lVar5 + 0x5b0))(lVar5,0x80,&local_8);
        (**(code **)(lVar5 + 0x5d8))(lVar5 + 0x28,0xffffffff);
        iVar4 = iVar1;
      } while (iVar1 < *(int *)(lVar5 + 0x490));
      uVar3 = *(uint *)(lVar5 + 0x51c);
    }
  }
  if ((uVar3 & 1) == 0) {
    return iVar2;
  }
  iVar2 = *(int *)(*(long *)(param_1 + 0x218) + 0x520);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  **(uint **)(param_1 + 0x18) = **(uint **)(param_1 + 0x18) & 0xfff3ffff;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) & 0xfffff0ff | 0x100;
  iVar2 = FUN_ffffff80083cdfd0(param_1,iVar2,iVar2 << 1);
  return iVar2;
}

