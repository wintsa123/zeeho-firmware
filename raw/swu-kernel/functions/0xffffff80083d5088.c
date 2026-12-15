// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80083d5088
// address: 0xffffff80083d5088
// body: available
// range: 0xffffff80083d5088-0xffffff80083d5183 inclusive
// range: 0xffffff80083d5188-0xffffff80083d5283 inclusive
// range: 0xffffff80083d5288-0xffffff80083d534b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d5088(long param_1,uint param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint auStack_80 [12];
  
  FUN_ffffff8008014090();
  lVar2 = -((long)*(int *)(param_1 + 0x4dc) + 0xfU & 0xfffffffffffffff0);
  pcVar1 = (char *)((long)auStack_80 + lVar2 + 0x30);
  lVar4 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x498),0x24080c0);
  if (lVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c4c38,s_aw_rawnand_chip_block_bad_ffffff80086f3d28);
    return -0xc;
  }
  if (((int)(uint)*(byte *)(*(long *)(param_1 + 0x5a0) + (long)((int)param_2 >> 3)) >> (param_2 & 7)
      & 1U) == 0) {
    if ((*(uint *)(param_1 + 0x4ec) & 1) == 0) {
      if ((*(uint *)(param_1 + 0x4ec) >> 1 & 1) == 0) {
        iVar5 = 0;
        FUN_ffffff80080fcfec(&DAT_ffffff80087c4be0,s_aw_rawnand_chip_block_bad_ffffff80086f3d28);
      }
      else {
        iVar5 = (param_2 << (ulong)(*(uint *)(param_1 + 0x4cc) & 0x1f)) + *(int *)(param_1 + 0x4d4);
      }
    }
    else {
      iVar5 = param_2 << (ulong)(*(uint *)(param_1 + 0x4cc) & 0x1f);
    }
    iVar3 = (**(code **)(param_1 + 0x618))
                      (param_1,param_1 + -0x28,lVar4,*(undefined4 *)(param_1 + 0x498),pcVar1,
                       *(undefined4 *)(param_1 + 0x4dc),iVar5);
    if (iVar3 == 0x20) {
      iVar3 = 1;
      FUN_ffffff80083d4cb0(param_1,param_2,1);
    }
    else if (*pcVar1 != -1) {
      iVar3 = 1;
      *(uint *)((long)auStack_80 + lVar2 + 8) = (uint)*(byte *)((long)auStack_80 + lVar2 + 0x37);
      *(uint *)((long)auStack_80 + lVar2) = (uint)*(byte *)((long)auStack_80 + lVar2 + 0x36);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c4c68,iVar5,*pcVar1,
                 *(undefined1 *)((long)auStack_80 + lVar2 + 0x31),
                 *(undefined1 *)((long)auStack_80 + lVar2 + 0x32),
                 *(undefined1 *)((long)auStack_80 + lVar2 + 0x33),
                 *(undefined1 *)((long)auStack_80 + lVar2 + 0x34),
                 *(undefined1 *)((long)auStack_80 + lVar2 + 0x35));
      FUN_ffffff80083d4cb0(param_1,param_2,1);
      goto LAB_ffffff80083d515c;
    }
    if (*(int *)(param_1 + 0x4ec) == 0x11) {
      iVar5 = iVar5 + 1;
    }
    else {
      if (*(int *)(param_1 + 0x4ec) != 0x22) goto LAB_ffffff80083d515c;
      iVar5 = iVar5 + -1;
    }
    iVar3 = (**(code **)(param_1 + 0x618))
                      (param_1,param_1 + -0x28,lVar4,*(undefined4 *)(param_1 + 0x498),pcVar1,
                       *(undefined4 *)(param_1 + 0x4dc),iVar5);
    if (iVar3 == 0x20) {
      iVar3 = 1;
      FUN_ffffff80083d4cb0(param_1,param_2,1);
    }
    else if (*pcVar1 != -1) {
      iVar3 = 1;
      *(uint *)((long)auStack_80 + lVar2 + 0x20) = (uint)*(byte *)((long)auStack_80 + lVar2 + 0x39);
      *(uint *)((long)auStack_80 + lVar2 + 0x18) = (uint)*(byte *)((long)auStack_80 + lVar2 + 0x38);
      *(uint *)((long)auStack_80 + lVar2 + 0x10) = (uint)*(byte *)((long)auStack_80 + lVar2 + 0x37);
      *(uint *)((long)auStack_80 + lVar2 + 8) = (uint)*(byte *)((long)auStack_80 + lVar2 + 0x36);
      *(uint *)((long)auStack_80 + lVar2) = (uint)*(byte *)((long)auStack_80 + lVar2 + 0x35);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c4cb8,s_aw_rawnand_chip_block_bad_ffffff80086f3d28,iVar5,*pcVar1,
                 *(undefined1 *)((long)auStack_80 + lVar2 + 0x31),
                 *(undefined1 *)((long)auStack_80 + lVar2 + 0x32),
                 *(undefined1 *)((long)auStack_80 + lVar2 + 0x33),
                 *(undefined1 *)((long)auStack_80 + lVar2 + 0x34));
      FUN_ffffff80083d4cb0(param_1,param_2,1);
    }
  }
  else {
    iVar3 = 0;
    if (((int)(uint)*(byte *)(*(long *)(param_1 + 0x598) + (long)((int)param_2 >> 3)) >>
         (param_2 & 7) & 1U) != 0) {
      iVar3 = 1;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c4d10,s_aw_rawnand_chip_block_bad_ffffff80086f3d28,param_2);
    }
  }
LAB_ffffff80083d515c:
  FUN_ffffff8008151e68(lVar4);
  return iVar3;
}

