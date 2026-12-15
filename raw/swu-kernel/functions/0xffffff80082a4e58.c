// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082a4e58
// address: 0xffffff80082a4e58
// body: available
// range: 0xffffff80082a4e58-0xffffff80082a4f4b inclusive
// range: 0xffffff80082a4f50-0xffffff80082a4f8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082a4e58(undefined8 param_1,int param_2,ulong *param_3)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  uint local_c;
  uint local_8;
  uint uStack_4;
  
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff800829e288(param_1);
  bVar1 = (byte)*param_3;
  iVar2 = *(int *)(plVar3[2] + 0xc);
  uVar4 = FUN_ffffff8008683c10(plVar3 + 0xd);
  iVar2 = FUN_ffffff80082a4410(param_2 - iVar2,bVar1,&local_c,&local_8,&uStack_4);
  if (iVar2 < 0) goto LAB_ffffff80082a4efc;
  DataSynchronizationBarrier(3,1,0);
  uStack_4 = *(uint *)(*plVar3 + (ulong)local_c) >> (ulong)(local_8 & 0x1f) & uStack_4;
  switch((uint)bVar1) {
  case 1:
    if (uStack_4 != 0) {
      iVar2 = -0x16;
      goto LAB_ffffff80082a4efc;
    }
    break;
  default:
switchD_ffffff80082a4f34_caseD_2:
    iVar2 = -0x16;
    goto LAB_ffffff80082a4efc;
  case 3:
    if (uStack_4 != 2) goto switchD_ffffff80082a4f34_caseD_2;
    uStack_4 = 1;
    break;
  case 5:
    if (uStack_4 != 1) {
      iVar2 = -0x16;
      goto LAB_ffffff80082a4efc;
    }
    break;
  case 9:
    uStack_4 = (uStack_4 + 1) * 10 & 0xfffe;
    break;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    uStack_4 = uStack_4 & 0xffff;
  }
  if (iVar2 == 0) {
    *param_3 = (ulong)((uint)bVar1 | uStack_4 << 8);
  }
LAB_ffffff80082a4efc:
  FUN_ffffff8008684008(plVar3 + 0xd,uVar4);
  return iVar2;
}

