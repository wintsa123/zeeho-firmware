// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008200998
// address: 0xffffff8008200998
// body: available
// range: 0xffffff8008200998-0xffffff8008200a4b inclusive
// range: 0xffffff8008200a50-0xffffff8008200b7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008200998(long *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  lVar4 = *param_1;
  if ((param_2 < 0) || (*(int *)(lVar4 + 0x994) <= param_2)) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_seek_nolock_ffffff80086b96a0,0x23d,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
    if (-1 < (int)param_3) goto LAB_ffffff80082009d8;
LAB_ffffff8008200ab4:
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_seek_nolock_ffffff80086b96a0,0x23e,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
    iVar1 = *(int *)(lVar4 + 0x974);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = (int)param_3 / iVar1;
    }
    if (param_3 != iVar2 * iVar1) goto LAB_ffffff8008200aec;
LAB_ffffff80082009f4:
    if ((param_3 & 7) != 0) goto LAB_ffffff8008200aec;
    if (param_2 != (int)param_1[2]) goto LAB_ffffff8008200a08;
LAB_ffffff8008200b20:
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_seek_nolock_ffffff80086b96a0,0x240,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
    iVar1 = *(int *)((long)param_1 + 0x1c);
  }
  else {
    if ((int)param_3 < 0) goto LAB_ffffff8008200ab4;
LAB_ffffff80082009d8:
    if (*(int *)(lVar4 + 0x984) < (int)param_3) goto LAB_ffffff8008200ab4;
    iVar1 = *(int *)(lVar4 + 0x974);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = (int)param_3 / iVar1;
    }
    if (param_3 == iVar2 * iVar1) goto LAB_ffffff80082009f4;
LAB_ffffff8008200aec:
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_seek_nolock_ffffff80086b96a0,0x23f,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
    if (param_2 == (int)param_1[2]) goto LAB_ffffff8008200b20;
LAB_ffffff8008200a08:
    iVar1 = *(int *)((long)param_1 + 0x1c);
  }
  if (iVar1 != 0) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_seek_nolock_ffffff80086b96a0,0x241,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008683b40(param_1 + 0xb);
  *(int *)(param_1 + 2) = param_2;
  *(uint *)((long)param_1 + 0x14) = param_3;
  iVar1 = *(int *)(lVar4 + 0x97c);
  iVar2 = *(int *)(lVar4 + 0x984) - param_3;
  if (iVar1 <= iVar2) {
    if ((param_3 & iVar1 - 1U) == 0) {
      *(int *)(param_1 + 4) = iVar1;
      iVar2 = iVar1;
      goto LAB_ffffff8008200a64;
    }
    iVar2 = (param_3 + (iVar1 - 1U) & -iVar1) - param_3;
  }
  *(int *)(param_1 + 4) = iVar2;
LAB_ffffff8008200a64:
  *(int *)(param_1 + 3) = iVar2;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  FUN_ffffff8008683fb8(param_1 + 0xb);
  return 0;
}

