// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080bfae4
// address: 0xffffff80080bfae4
// body: available
// range: 0xffffff80080bfae4-0xffffff80080bfcbf inclusive
// range: 0xffffff80080bfd50-0xffffff80080bfd67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080bfae4(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 ******local_60;
  undefined8 ******ppppppuStack_58;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  if (((*(undefined1 **)(param_1 + 0xf8) == &DAT_ffffff8008aacc90) &&
      (*(long *)(param_1 + 0x48) != 0)) && (*(short *)(param_1 + 0xe8) != 0)) {
    iVar6 = -0x10;
  }
  else {
    local_60 = &local_60;
    ppppppuStack_58 = &local_60;
    FUN_ffffff8008681820(&DAT_ffffff80089d7dd0);
    FUN_ffffff8008071ee0(&DAT_ffffff8008aae328);
    FUN_ffffff8008683ba8(0xffffff8008aadeb8);
    for (plVar8 = *(long **)(param_2 + 0x100); (long *)(param_2 + 0x100) != plVar8;
        plVar8 = (long *)*plVar8) {
      while (*(char *)(plVar8[-1] + 0xb0) != '\0') {
        plVar8 = (long *)*plVar8;
        if ((long *)(param_2 + 0x100) == plVar8) goto LAB_ffffff80080bfba8;
      }
      FUN_ffffff80080ba390(plVar8[-1],param_1,&local_60);
    }
LAB_ffffff80080bfba8:
    FUN_ffffff8008684060(0xffffff8008aadeb8);
    iVar5 = FUN_ffffff80080ba550(&local_60);
    iVar6 = iVar5;
    if (iVar5 == 0) {
      do {
        while( true ) {
          FUN_ffffff80080bf490(param_2,auStack_50);
          do {
            lVar7 = FUN_ffffff80080bf558(auStack_50);
            if (lVar7 == 0) {
              FUN_ffffff80080bf600(auStack_50);
              iVar6 = iVar5;
              goto LAB_ffffff80080bfc08;
            }
          } while ((*(uint *)(lVar7 + 0x2c) >> 2 & 1) != 0);
          piVar1 = (int *)(lVar7 + 0x28);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          FUN_ffffff80080bf600(auStack_50);
          iVar6 = FUN_ffffff80080bc878(lVar7,0,*(undefined8 *)(param_1 + 0xf8));
          piVar1 = (int *)(lVar7 + 0x28);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar2 + -1 == 0) break;
          if (iVar6 != 0) goto LAB_ffffff80080bfc08;
        }
        FUN_ffffff800801d080(lVar7);
      } while (iVar6 == 0);
    }
LAB_ffffff80080bfc08:
    FUN_ffffff80080b7a48(&local_60);
    FUN_ffffff8008071ce0(&DAT_ffffff8008aae328);
    FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
  }
  return iVar6;
}

