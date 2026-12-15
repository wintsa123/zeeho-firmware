// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff80081f6b18
// address: 0xffffff80081f6b18
// body: available
// range: 0xffffff80081f6b18-0xffffff80081f6c7b inclusive
// range: 0xffffff80081f6c80-0xffffff80081f6d4b inclusive
// range: 0xffffff80081f6d50-0xffffff80081f6de7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f6b18(long param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined4 local_10;
  int iStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  bVar6 = true;
  FUN_ffffff8008014090();
  if ((*(ulong *)(*(long *)(param_3 + 0x28) + 0x50) & 0x90) == 0) {
    bVar6 = (*(uint *)(param_3 + 0xc) & 0x41) != 0;
  }
  if (*(int *)(param_3 + 0x40) == 0) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_change_xattr_ffffff80086b89a8,0x62d,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
    if (*(int *)(param_2 + 0x40) == 0) goto LAB_ffffff80081f6d80;
LAB_ffffff80081f6b80:
    iVar3 = *(int *)(param_3 + 0x248);
  }
  else {
    if (*(int *)(param_2 + 0x40) != 0) goto LAB_ffffff80081f6b80;
LAB_ffffff80081f6d80:
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_change_xattr_ffffff80086b89a8,0x62e,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
    iVar3 = *(int *)(param_3 + 0x248);
  }
  if (iVar3 == 1) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_change_xattr_ffffff80086b89a8,0x62f,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar4 = *(int *)(param_3 + 0x2a0);
  iVar5 = *(int *)(param_2 + 0x2a0);
  uVar2 = iVar4 + 0xa7U & 0xfffffff8;
  iVar3 = (iVar5 + 0xa7U & 0xfffffff8) + uVar2;
  lVar8 = FUN_ffffff8008150d68((long)iVar3,0x2408040);
  if (lVar8 == 0) {
    return -0xc;
  }
  iVar7 = FUN_ffffff80081f3fb8(param_1,1,iVar3);
  if (iVar7 != 0) goto LAB_ffffff80081f6c54;
  FUN_ffffff80081f4360(param_1,lVar8,param_3,0);
  FUN_ffffff80081f4360(param_1,lVar8 + (int)uVar2,param_2,1);
  iVar7 = FUN_ffffff80081f4550(param_1 + 0x368,lVar8,iVar3,&local_10,&iStack_c,0);
  if (iVar7 == 0 && !bVar6) {
    lVar1 = *(long *)(param_1 + 0x368) + 0xd8;
    FUN_ffffff8008201c30(lVar1,*(undefined8 *)(param_3 + 0x38));
    FUN_ffffff8008201c30(lVar1,*(undefined8 *)(param_2 + 0x38));
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
LAB_ffffff80081f6cac:
    local_8 = (undefined4)*(undefined8 *)(param_3 + 0x38);
    uStack_4 = 0;
    iVar7 = FUN_ffffff80082054e0(param_1,&local_8,local_10,iStack_c,iVar4 + 0xa0);
    if (iVar7 == 0) {
      local_8 = (undefined4)*(undefined8 *)(param_2 + 0x38);
      uStack_4 = 0;
      iVar7 = FUN_ffffff80082054e0(param_1,&local_8,local_10,uVar2 + iStack_c,iVar5 + 0xa0);
      if (iVar7 == 0) {
        FUN_ffffff8008071a08(param_1 + 0x398);
        FUN_ffffff8008683b40(param_3 + 0x270);
        *(undefined8 *)(param_3 + 0x278) = *(undefined8 *)(param_3 + 0x280);
        FUN_ffffff8008683fb8(param_3 + 0x270);
        if ((*(byte *)(param_3 + 0x244) & 1) != 0) {
          FUN_ffffff800820e178(param_1,param_3);
        }
        *(byte *)(param_3 + 0x244) = *(byte *)(param_3 + 0x244) & 0xfe;
        FUN_ffffff8008151e68(lVar8);
        return 0;
      }
    }
  }
  else {
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
    if (iVar7 == 0) goto LAB_ffffff80081f6cac;
  }
  FUN_ffffff80081ffbc8(param_1,iVar7);
  FUN_ffffff8008071a08(param_1 + 0x398);
LAB_ffffff80081f6c54:
  FUN_ffffff8008151e68(lVar8);
  return iVar7;
}

