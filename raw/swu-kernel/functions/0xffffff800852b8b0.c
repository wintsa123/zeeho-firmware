// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800852b8b0
// address: 0xffffff800852b8b0
// body: available
// range: 0xffffff800852b8b0-0xffffff800852b963 inclusive
// range: 0xffffff800852b968-0xffffff800852ba4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800852b8b0(long param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  
  iVar8 = -1;
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + 0x498);
  do {
    iVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar8 + 1));
    if (DAT_ffffff80089bda00 <= iVar8) {
      return;
    }
    lVar10 = (&DAT_ffffff80089be8c8)[iVar8];
    FUN_ffffff8008683ea0(&DAT_ffffff8008984a00 + lVar10);
    puVar12 = (undefined8 *)(&DAT_ffffff8008984a08 + lVar10);
    puVar11 = (undefined8 *)*puVar12 + -0x18;
    if (puVar12 != (undefined8 *)*puVar12) {
      puVar6 = (undefined8 *)sp_el0;
LAB_ffffff800852b978:
      do {
        if (param_1 == puVar11[3]) {
          lVar9 = *(long *)(lVar13 + 0x160);
          puVar11[3] = lVar9;
          *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
          lVar7 = tpidr_el1;
          piVar2 = (int *)(*(long *)(lVar9 + 0x460) + lVar7);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = *piVar2 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar3 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
          lVar7 = tpidr_el1;
          piVar2 = (int *)(*(long *)(param_1 + 0x460) + lVar7);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = *piVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar3 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
            puVar1 = puVar11 + 0x18;
            puVar11 = (undefined8 *)*puVar1 + -0x18;
            if (puVar12 == (undefined8 *)*puVar1) break;
            goto LAB_ffffff800852b978;
          }
        }
        puVar1 = puVar11 + 0x18;
        puVar11 = (undefined8 *)*puVar1 + -0x18;
      } while (puVar12 != (undefined8 *)*puVar1);
    }
    FUN_ffffff80086842b0(&DAT_ffffff8008984a00 + lVar10);
  } while( true );
}

