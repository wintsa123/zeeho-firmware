// 功能：功能未能确认；可见将 1 写入 lVar7 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff80081f4bf8
// address: 0xffffff80081f4bf8
// body: available
// range: 0xffffff80081f4bf8-0xffffff80081f4dd3 inclusive
// range: 0xffffff80081f4dd8-0xffffff80081f4de3 inclusive
// range: 0xffffff80081f4de8-0xffffff80081f4e43 inclusive
// range: 0xffffff80081f4e48-0xffffff80081f4e5b inclusive
// range: 0xffffff80081f4e60-0xffffff80081f4e7b inclusive
// range: 0xffffff80081f4e80-0xffffff80081f4e8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f4bf8
              (long param_1,long param_2,undefined4 *param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  if (0x1000 < param_5) {
    lVar7 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_write_data_ffffff80086b88d8,0x2c7,
               *(undefined4 *)(lVar7 + 0x408));
    FUN_ffffff8008271810();
  }
  lVar7 = FUN_ffffff80081273f8(0x2030,0x2400240,2);
  bVar2 = lVar7 == 0;
  if (bVar2) {
    FUN_ffffff8008681820(param_1 + 0x8e8);
    lVar7 = *(long *)(param_1 + 0x910);
  }
  bVar2 = !bVar2;
  *(undefined1 *)(lVar7 + 0x14) = 1;
  *(undefined4 *)(lVar7 + 0x18) = *param_3;
  uVar3 = param_3[1];
  *(undefined2 *)(lVar7 + 0x2e) = 0;
  *(undefined4 *)(lVar7 + 0x1c) = uVar3;
  *(undefined8 *)(lVar7 + 0x20) = 0;
  *(int *)(lVar7 + 0x28) = param_5;
  if ((*(uint *)(param_2 + 0x288) & 1) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(byte *)(param_2 + 0x244) >> 3 & 3;
  }
  local_4 = 0x2000;
  FUN_ffffff80082111e0(param_1,param_4,param_5,lVar7 + 0x30,&local_4,&local_8);
  if (0x1000 < local_4) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_write_data_ffffff80086b88d8,0x2e4,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar1 = local_4 + 0x30;
  *(short *)(lVar7 + 0x2c) = (short)local_8;
  iVar6 = FUN_ffffff80081f3fb8(param_1,2,iVar1);
  if (iVar6 == 0) {
    lVar8 = *(long *)(param_1 + 0x368);
    uVar3 = *(undefined4 *)(lVar8 + 0x1c0);
    iVar4 = *(int *)(lVar8 + 0x1c4);
    iVar5 = *(int *)(lVar8 + 0x1cc);
    FUN_ffffff8008200490(param_1,lVar7,iVar1,0);
    iVar6 = FUN_ffffff8008200d40(lVar8 + 0x1b0,lVar7,iVar1);
    if (iVar6 == 0) {
      FUN_ffffff8008201c30(*(long *)(param_1 + 0x368) + 0x1b0,*param_3);
      FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x1e0);
      iVar6 = FUN_ffffff80082054e0(param_1,param_3,uVar3,iVar4 + iVar5,iVar1);
      if (iVar6 == 0) {
        FUN_ffffff8008071a08(param_1 + 0x398);
        if (bVar2) {
          FUN_ffffff8008151e68(lVar7);
          return 0;
        }
        FUN_ffffff8008681908(param_1 + 0x8e8);
        return 0;
      }
    }
    else {
      FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x1e0);
    }
    FUN_ffffff80081ffbc8(param_1,iVar6);
    FUN_ffffff8008071a08(param_1 + 0x398);
  }
  if (bVar2) {
    FUN_ffffff8008151e68(lVar7);
    return iVar6;
  }
  FUN_ffffff8008681908(param_1 + 0x8e8);
  return iVar6;
}

