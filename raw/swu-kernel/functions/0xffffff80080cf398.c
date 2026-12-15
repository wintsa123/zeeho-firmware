// 功能：功能未能确认；可见将 0x1000 写入 lVar5 偏移 0x1008 处的操作。
// rea decompile_all
// name: FUN_ffffff80080cf398
// address: 0xffffff80080cf398
// body: available
// range: 0xffffff80080cf398-0xffffff80080cf643 inclusive
// range: 0xffffff80080cf648-0xffffff80080cf657 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80080cf398(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x208);
  lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x220);
  if (lVar5 == 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = (int)lVar5 + -1;
  }
  lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24000c0,0x1028);
  if (lVar5 == 0) {
    uVar2 = 0xfffffffffffffff4;
  }
  else {
    *(long *)(lVar5 + 0x1000) = lVar5;
    *(undefined8 *)(lVar5 + 0x1008) = 0x1000;
    *(undefined8 *)(lVar5 + 0x1010) = 0;
    *(undefined8 *)(lVar5 + 0x1018) = 0;
    *(undefined4 *)(lVar5 + 0x1020) = 0;
    uVar2 = FUN_ffffff80080ca130(*(undefined8 *)(lVar6 + 0x20),iVar4);
    FUN_ffffff80080d8f48(lVar5,s_entries___ld_ffffff800878ec68,uVar2);
    uVar2 = FUN_ffffff80080ca180(*(undefined8 *)(lVar6 + 0x20),iVar4);
    FUN_ffffff80080d8f48(lVar5,s_overrun___ld_ffffff800878ec78,uVar2);
    uVar2 = FUN_ffffff80080ca1c0(*(undefined8 *)(lVar6 + 0x20),iVar4);
    FUN_ffffff80080d8f48(lVar5,s_commit_overrun___ld_ffffff800878ec88,uVar2);
    uVar2 = FUN_ffffff80080ca0e8(*(undefined8 *)(lVar6 + 0x20),iVar4);
    FUN_ffffff80080d8f48(lVar5,s_bytes___ld_ffffff800878eca0,uVar2);
    if (*(int *)(&DAT_ffffff80086a28f0 + (long)*(int *)(lVar6 + 0x54) * 0x18) == 0) {
      uVar2 = FUN_ffffff80080cb070(*(undefined8 *)(lVar6 + 0x20),iVar4);
      FUN_ffffff80080d8f48(lVar5,s_oldest_event_ts___llu_ffffff800878ece8,uVar2);
      uVar2 = FUN_ffffff80080c8958(*(undefined8 *)(lVar6 + 0x20),iVar4);
      FUN_ffffff80080d8f48(lVar5,s_now_ts___llu_ffffff800878ed00,uVar2);
    }
    else {
      lVar3 = FUN_ffffff80080cb070(*(undefined8 *)(lVar6 + 0x20),iVar4);
      FUN_ffffff80080d8f48
                (lVar5,s_oldest_event_ts___5llu__06lu_ffffff800878ecb0,(lVar3 + 500U) / 1000000000,
                 ((lVar3 + 500U) / 1000) % 1000000);
      lVar3 = FUN_ffffff80080c8958(*(undefined8 *)(lVar6 + 0x20),iVar4);
      FUN_ffffff80080d8f48
                (lVar5,s_now_ts___5llu__06lu_ffffff800878ecd0,(lVar3 + 500U) / 1000000000,
                 ((lVar3 + 500U) / 1000) % 1000000);
    }
    uVar2 = FUN_ffffff80080ca200(*(undefined8 *)(lVar6 + 0x20),iVar4);
    FUN_ffffff80080d8f48(lVar5,s_dropped_events___ld_ffffff800878ed10,uVar2);
    uVar2 = FUN_ffffff80080ca240(*(undefined8 *)(lVar6 + 0x20),iVar4);
    FUN_ffffff80080d8f48(lVar5,s_read_events___ld_ffffff800878ed28,uVar2);
    uVar1 = *(ulong *)(lVar5 + 0x1010);
    if (*(ulong *)(lVar5 + 0x1008) < *(ulong *)(lVar5 + 0x1010)) {
      uVar1 = *(ulong *)(lVar5 + 0x1008);
    }
    uVar2 = FUN_ffffff8008188440(param_2,param_3,param_4,lVar5,(long)(int)uVar1);
    FUN_ffffff8008151e68(lVar5);
  }
  return uVar2;
}

