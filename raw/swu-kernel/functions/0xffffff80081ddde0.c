// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081ddde0
// address: 0xffffff80081ddde0
// body: available
// range: 0xffffff80081ddde0-0xffffff80081ddf53 inclusive
// range: 0xffffff80081ddf58-0xffffff80081ddf8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80081ddde0(long param_1,long param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_2 + 0x18);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ddf80);
    (*pcVar4)();
  }
  lVar6 = *(long *)(lVar12 + 0x78);
  uVar11 = *(undefined8 *)(param_2 + 0x28);
  plVar9 = (long *)(lVar6 + 0x18);
  plVar8 = (long *)*plVar9;
  if (plVar9 != plVar8) {
    do {
      if (plVar8[6] != 0) {
        uVar7 = FUN_ffffff80081db5f0(plVar8 + -1);
        iVar5 = FUN_ffffff8008270830(uVar7,uVar11);
        if (iVar5 == 0) {
          return -0x11;
        }
      }
      plVar8 = (long *)*plVar8;
    } while (plVar9 != plVar8);
    lVar6 = *(long *)(lVar12 + 0x78);
  }
  iVar5 = FUN_ffffff80081ddd40(lVar6,param_2,param_1,0x41ed,0x402);
  if (iVar5 == 0) {
    iVar5 = FUN_ffffff80081db4f8(param_2,0x41ed,FUN_ffffff80081dcc10);
    if (iVar5 == 0) {
      FUN_ffffff8008178460(*(undefined8 *)(lVar12 + 0x30));
      *(long *)(param_1 + 0x48) = param_2;
      return 0;
    }
    piVar10 = *(int **)(param_2 + 0x78);
    if (piVar10 != (int *)0x0) {
      FUN_ffffff8008683b40(0xffffff8008abc418);
      lVar12 = *(long *)(piVar10 + 2);
      plVar8 = *(long **)(piVar10 + 4);
      *(long **)(lVar12 + 8) = plVar8;
      *plVar8 = lVar12;
      *(int **)(piVar10 + 2) = piVar10 + 2;
      *(int **)(piVar10 + 4) = piVar10 + 2;
      FUN_ffffff8008683fb8(0xffffff8008abc418);
      if (*piVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ddf8c);
        (*pcVar4)();
      }
      Hint_Prefetch(piVar10,2,0,1);
      do {
        iVar1 = *piVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar1 + -1 == 0) && ((piVar10[0x10] & 1U) == 0)) {
        FUN_ffffff8008151e68(*(undefined8 *)(piVar10 + 0x14));
        FUN_ffffff80081518f0(_DAT_ffffff8008abc420,piVar10);
        return iVar5;
      }
    }
  }
  return iVar5;
}

