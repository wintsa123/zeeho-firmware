// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0xbb0 处的操作。
// rea decompile_all
// name: FUN_ffffff80081fc108
// address: 0xffffff80081fc108
// body: available
// range: 0xffffff80081fc108-0xffffff80081fc1a3 inclusive
// range: 0xffffff80081fc1a8-0xffffff80081fc29b inclusive
// range: 0xffffff80081fc2a0-0xffffff80081fc2e3 inclusive
// range: 0xffffff80081fc2e8-0xffffff80081fc313 inclusive
// range: 0xffffff80081fc318-0xffffff80081fc343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081fc108(long param_1)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x458);
  FUN_ffffff8008223948
            (lVar5,s_un_mount_UBI_device__d_ffffff800879da70,*(undefined4 *)(lVar5 + 0xb00));
  if ((*(byte *)(lVar5 + 0x9a0) >> 2 & 1) == 0) {
    if (*(long *)(lVar5 + 0xa00) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_put_super_ffffff80086b9378,0x6eb,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    if (*(long *)(lVar5 + 0xa10) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_put_super_ffffff80086b9378,0x6ec,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    if (*(long *)(lVar5 + 0xa08) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_put_super_ffffff80086b9378,0x6ed,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  FUN_ffffff8008681820(lVar5 + 0xc18);
  bVar2 = *(byte *)(lVar5 + 0x9a0);
  if ((bVar2 >> 1 & 1) == 0) {
    if (*(long *)(lVar5 + 0xbb0) != 0) {
      FUN_ffffff8008043b78();
      *(undefined8 *)(lVar5 + 0xbb0) = 0;
      bVar2 = *(byte *)(lVar5 + 0x9a0);
    }
    if ((bVar2 >> 2 & 1) == 0) {
      iVar4 = 0;
      if (0 < *(int *)(lVar5 + 0x364)) {
        do {
          while( true ) {
            lVar6 = *(long *)(lVar5 + 0x368) + (long)iVar4 * 0xd8;
            iVar4 = iVar4 + 1;
            lVar1 = lVar6 + 0x30;
            FUN_ffffff8008681820(lVar1);
            iVar3 = FUN_ffffff8008200650(lVar6);
            FUN_ffffff8008681908(lVar1);
            if (iVar3 == 0) break;
            FUN_ffffff80081ffbc8(lVar5,iVar3);
            if (*(int *)(lVar5 + 0x364) <= iVar4) goto LAB_ffffff80081fc1fc;
          }
        } while (iVar4 < *(int *)(lVar5 + 0x364));
      }
LAB_ffffff80081fc1fc:
      *(uint *)(*(long *)(lVar5 + 0x488) + 0x28) =
           *(uint *)(*(long *)(lVar5 + 0x488) + 0x28) & 0xfffffffe;
      *(uint *)(*(long *)(lVar5 + 0x488) + 0x28) = *(uint *)(*(long *)(lVar5 + 0x488) + 0x28) | 2;
      *(undefined4 *)(*(long *)(lVar5 + 0x488) + 0x3c) = *(undefined4 *)(lVar5 + 0xbd8);
      iVar4 = FUN_ffffff8008206fc0(lVar5);
      if (iVar4 != 0) {
        FUN_ffffff80082239b8(lVar5,s_failed_to_write_master_node__err_ffffff800879da88,iVar4);
      }
    }
    else {
      iVar4 = 0;
      if (0 < *(int *)(lVar5 + 0x364)) {
        do {
          lVar1 = (long)iVar4;
          iVar4 = iVar4 + 1;
          FUN_ffffff8008093d78(*(long *)(lVar5 + 0x368) + lVar1 * 0xd8 + 0x70);
        } while (iVar4 < *(int *)(lVar5 + 0x364));
      }
    }
  }
  FUN_ffffff80081fc020(lVar5);
  FUN_ffffff80081237b0(lVar5 + 8);
  FUN_ffffff80083dd078(*(undefined8 *)(lVar5 + 0xad8));
  FUN_ffffff8008681908(lVar5 + 0xc18);
  return;
}

