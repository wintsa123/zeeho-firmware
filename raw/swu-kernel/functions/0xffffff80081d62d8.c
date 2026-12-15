// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081d62d8
// address: 0xffffff80081d62d8
// body: available
// range: 0xffffff80081d62d8-0xffffff80081d6433 inclusive
// range: 0xffffff80081d6438-0xffffff80081d6463 inclusive
// range: 0xffffff80081d6468-0xffffff80081d647f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80081d62d8(int *param_1)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 *puVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  if (param_1 != (int *)0x0) {
    Hint_Prefetch(param_1,2,0,1);
    do {
      iVar3 = *param_1;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar6) {
        *param_1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      piVar10 = *(int **)(param_1 + 2);
      piVar2 = piVar10;
      if (piVar10 == (int *)0x0) {
        piVar2 = param_1;
      }
      lVar12 = *(long *)(piVar2 + 0x14);
      iVar3 = param_1[1];
      lVar1 = lVar12 + 0x10;
      while( true ) {
        piVar2 = piVar10;
        if ((iVar3 != -0x7fffffff) && (DAT_ffffff8008a8b635 == '\0')) {
          DAT_ffffff8008a8b635 = 1;
          if (piVar2 == (int *)0x0) {
            puVar8 = &DAT_ffffff800879ae00;
          }
          else {
            puVar8 = *(undefined1 **)(piVar2 + 4);
          }
          FUN_ffffff80080fcfec
                    (s_kernfs_put___s__s__released_with_ffffff800879b870,puVar8,
                     *(undefined8 *)(param_1 + 4),param_1[1]);
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d6434);
          (*pcVar5)();
        }
        if ((*(ushort *)(param_1 + 0x1a) & 0xf) == 4) {
          FUN_ffffff80081d62d8(*(undefined8 *)(param_1 + 0x10));
        }
        FUN_ffffff800811e790(*(undefined8 *)(param_1 + 4));
        lVar7 = *(long *)(param_1 + 0x1c);
        if (lVar7 != 0) {
          puVar9 = *(undefined8 **)(lVar7 + 0x60);
          puVar11 = (undefined8 *)*puVar9;
          if ((undefined8 *)(lVar7 + 0x60) != puVar9) {
            do {
              FUN_ffffff8008151e68(puVar9[2]);
              FUN_ffffff8008151e68(puVar9);
              bVar6 = puVar11 != (undefined8 *)(lVar7 + 0x60);
              puVar9 = puVar11;
              puVar11 = (undefined8 *)*puVar11;
            } while (bVar6);
            lVar7 = *(long *)(param_1 + 0x1c);
          }
        }
        FUN_ffffff8008151e68(lVar7);
        FUN_ffffff80082736a0(lVar1,param_1[0x1b]);
        FUN_ffffff80081518f0(_DAT_ffffff8008abb3e0,param_1);
        if (piVar2 == (int *)0x0) break;
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 != 0) {
          return;
        }
        iVar3 = piVar2[1];
        piVar10 = *(int **)(piVar2 + 2);
        param_1 = piVar2;
      }
      FUN_ffffff8008272c18(lVar1);
      FUN_ffffff8008151e68(lVar12);
    }
  }
  return;
}

