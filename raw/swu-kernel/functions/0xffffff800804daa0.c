// 功能：功能未能确认；可见将 0xc00 写入 param_1 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_ffffff800804daa0
// address: 0xffffff800804daa0
// body: available
// range: 0xffffff800804daa0-0xffffff800804dbbb inclusive
// range: 0xffffff800804dbc0-0xffffff800804dbcb inclusive
// range: 0xffffff800804dbd0-0xffffff800804dc1b inclusive
// range: 0xffffff800804dc20-0xffffff800804dc83 inclusive
// range: 0xffffff800804dc88-0xffffff800804dc93 inclusive
// range: 0xffffff800804dc98-0xffffff800804dcbb inclusive
// range: 0xffffff800804dcc0-0xffffff800804dccb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800804daa0(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff800804d7a0(param_1,&local_8);
  if ((*(uint *)(lVar5 + 0x890) >> 1 & 1) == 0) {
    FUN_ffffff800804d098();
  }
  if ((*(int *)(param_1 + 0x2d8) == 6) || (*(int *)(param_1 + 0x2d8) - 1U < 2)) {
    *(int *)(param_1 + 0x6c) = param_2 + 0x78;
    goto LAB_ffffff800804db94;
  }
  iVar1 = *(int *)(param_1 + 100);
  lVar7 = *(long *)(lVar5 + 0x868);
  if (iVar1 == 1) {
    if ((*(uint *)(lVar5 + 0x890) >> 1 & 1) == 0) {
      FUN_ffffff800804d098(lVar5);
    }
    (**(code **)(*(long *)(param_1 + 0x78) + 0x10))(lVar5,param_1,2);
  }
  if (param_1 == lVar7) {
    (**(code **)(*(long *)(param_1 + 0x78) + 0x38))(lVar5,param_1);
  }
  iVar6 = *(int *)(param_1 + 0x2d8);
  *(int *)(param_1 + 0x6c) = param_2 + 0x78;
  if (iVar6 == 5) {
    iVar4 = *(int *)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x80) = 0xc00;
    *(undefined4 *)(param_1 + 0x88) = 0x55555555;
LAB_ffffff800804db6c:
    iVar3 = *(int *)(param_1 + 0x6c);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x68);
    iVar3 = -1;
    iVar2 = *(int *)(&DAT_ffffff8008699200 + (long)(param_2 + 0x14) * 4);
    *(undefined4 *)(param_1 + 0x88) =
         *(undefined4 *)(&DAT_ffffff80086992a0 + (long)(param_2 + 0x14) * 4);
    *(long *)(param_1 + 0x80) = (long)(iVar2 << 10);
    if (iVar6 != 6) {
      if (1 < iVar6 - 1U) goto LAB_ffffff800804db6c;
      iVar3 = 99 - *(int *)(param_1 + 0x74);
    }
  }
  *(int *)(param_1 + 0x70) = iVar3;
  if (iVar4 < 100) {
    iVar6 = 0;
  }
  else {
    iVar6 = iVar3 - iVar4;
    iVar4 = iVar3;
  }
  *(int *)(param_1 + 0x68) = iVar4;
  if (iVar1 == 1) {
    if ((*(uint *)(lVar5 + 0x890) >> 1 & 1) == 0) {
      FUN_ffffff800804d098(lVar5);
    }
    (**(code **)(*(long *)(param_1 + 0x78) + 8))(lVar5,param_1,2);
    if ((iVar6 < 0) || ((iVar6 != 0 && (*(int *)(param_1 + 0x40) != 0)))) {
      FUN_ffffff800804da30(lVar5);
    }
  }
  if (param_1 == lVar7) {
    (**(code **)(*(long *)(param_1 + 0x78) + 0x70))(lVar5);
  }
LAB_ffffff800804db94:
  FUN_ffffff8008683fb8(lVar5);
  FUN_ffffff8008684008(param_1 + 0x684,local_8);
  return;
}

