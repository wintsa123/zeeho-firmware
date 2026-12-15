// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff8008201840
// address: 0xffffff8008201840
// body: available
// range: 0xffffff8008201840-0xffffff8008201a93 inclusive
// range: 0xffffff8008201a98-0xffffff8008201acb inclusive
// range: 0xffffff8008201ad0-0xffffff8008201b13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008201840
                (long *param_1,long param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar8 = *param_1;
  if (((param_1 != (long *)0x0 && param_5 < 0) != (param_1 == (long *)0x0)) ||
     (bVar1 = *(int *)(lVar8 + 0x994) <= param_5, (!bVar1 && (int)param_6 < 0) != bVar1)) {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_read_node_wbuf_ffffff80086b9728,0x38a,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
  }
  if (((param_6 & 7) != 0) || (*(int *)(lVar8 + 0x984) <= (int)param_6)) {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_read_node_wbuf_ffffff80086b9728,0x38b,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
  }
  if (0xb < param_3) {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_read_node_wbuf_ffffff80086b9728,0x38c,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
  }
  plVar2 = param_1 + 0xb;
  FUN_ffffff8008683b40(plVar2);
  if ((param_5 == (int)param_1[2]) &&
     (iVar3 = *(int *)((long)param_1 + 0x14), iVar3 < (int)(param_6 + param_4))) {
    iVar4 = iVar3 - param_6;
    if (iVar4 < 0) {
      FUN_ffffff8008270300(param_2,param_1[1] + ((long)(int)param_6 - (long)iVar3),(long)param_4);
      FUN_ffffff8008683fb8(plVar2);
    }
    else {
      FUN_ffffff8008270300
                (param_2 + iVar4,param_1[1] + ((long)(int)param_6 - (long)iVar3) + (long)iVar4,
                 (long)(param_4 - iVar4));
      FUN_ffffff8008683fb8(plVar2);
      if ((iVar4 != 0) &&
         (uVar7 = FUN_ffffff80081ffc08(lVar8,param_5,param_2,param_6,iVar4,0),
         (int)uVar7 != 0 && (int)uVar7 != -0x4a)) {
        return uVar7;
      }
    }
    if (param_3 == *(byte *)(param_2 + 0x14)) {
      uVar6 = FUN_ffffff8008200168(lVar8,param_2,param_5,param_6,0,0);
      if (uVar6 != 0) {
        FUN_ffffff80082239b8(lVar8,s_expected_node_type__d_ffffff800879e7f0,param_3);
        return (ulong)uVar6;
      }
      if (param_4 == *(int *)(param_2 + 0x10)) {
        return 0;
      }
      FUN_ffffff80082239b8
                (lVar8,s_bad_node_length__d__expected__d_ffffff800879e808,*(int *)(param_2 + 0x10),
                 param_4);
    }
    else {
      FUN_ffffff80082239b8
                (lVar8,s_bad_node_type___d_but_expected___ffffff800879e7c8,*(byte *)(param_2 + 0x14)
                 ,param_3);
    }
    FUN_ffffff80082239b8(lVar8,s_bad_node_at_LEB__d__d_ffffff800879e758,param_5,param_6);
    FUN_ffffff800821f968(lVar8,param_2);
    FUN_ffffff8008271810();
    uVar7 = 0xffffffea;
  }
  else {
    FUN_ffffff8008683fb8(plVar2);
    uVar7 = FUN_ffffff80082015b0(lVar8,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar7;
}

