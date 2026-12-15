// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081e4b88
// address: 0xffffff80081e4b88
// body: available
// range: 0xffffff80081e4b88-0xffffff80081e4bdb inclusive
// range: 0xffffff80081e4be0-0xffffff80081e4cbb inclusive
// range: 0xffffff80081e4cc0-0xffffff80081e4cf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081e4b88(long param_1,int param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  if (0 < param_2) {
    puVar6 = (undefined8 *)sp_el0;
    lVar10 = 0;
    lVar1 = (ulong)(param_2 - 1) + 1;
    do {
      while (*(long *)(param_1 + lVar10 * 8) == 0) {
LAB_ffffff80081e4c28:
        lVar10 = lVar10 + 1;
        if (lVar1 == lVar10) goto LAB_ffffff80081e4cd0;
      }
      FUN_ffffff800801a8c8();
      uVar9 = *(undefined8 *)(param_1 + lVar10 * 8);
      if (param_3 == 0) {
        DataMemoryBarrier(2,2);
        FUN_ffffff800826f480(3,uVar9);
      }
      else {
        FUN_ffffff800826f480(8,uVar9);
        uVar11 = *(ulong *)(param_1 + lVar10 * 8);
        *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
        *(int *)(puVar6 + 0xfd) = *(int *)(puVar6 + 0xfd) + 1;
        FUN_ffffff8008270600((uVar11 & 0x40ffffffff) << 6 | 0xffffffc000000000,0,0x1000);
        iVar3 = *(int *)(puVar6 + 0xfd);
        *(int *)(puVar6 + 0xfd) = iVar3 + -1;
        if (iVar3 + -1 < 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e4cf4);
          (*pcVar7)();
        }
        iVar3 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        FUN_ffffff800801a8c8(uVar11);
      }
      FUN_ffffff80080fe170(*(undefined8 *)(param_1 + lVar10 * 8));
      lVar8 = *(long *)(param_1 + lVar10 * 8);
      uVar11 = *(ulong *)(lVar8 + 0x20);
      if ((uVar11 & 1) != 0) {
        lVar8 = uVar11 - 1;
      }
      piVar2 = (int *)(lVar8 + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar3 + -1 != 0) goto LAB_ffffff80081e4c28;
      FUN_ffffff8008110880();
      lVar10 = lVar10 + 1;
    } while (lVar1 != lVar10);
  }
LAB_ffffff80081e4cd0:
  FUN_ffffff8008151e68(param_1);
  return;
}

