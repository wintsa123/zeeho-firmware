// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084f0350
// address: 0xffffff80084f0350
// body: available
// range: 0xffffff80084f0350-0xffffff80084f047b inclusive
// range: 0xffffff80084f0480-0xffffff80084f0493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084f0350(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  puVar9 = (undefined8 *)0x0;
  FUN_ffffff8008014090();
  FUN_ffffff8008683f60(param_1 + 0x1b4);
  FUN_ffffff80084f0188(param_1,param_2);
  lVar8 = 0;
  do {
    puVar7 = (undefined8 *)(*(long *)(param_1 + 0x1d0) + lVar8);
    while (puVar10 = (undefined8 *)*puVar7, (undefined8 *)*puVar7 != (undefined8 *)0x0) {
      while ((puVar6 = puVar10, param_2 != 0 && (param_2 != puVar6[2]))) {
        puVar10 = (undefined8 *)*puVar6;
        puVar7 = puVar6;
        if ((undefined8 *)*puVar6 == (undefined8 *)0x0) goto LAB_ffffff80084f03c0;
      }
      *puVar7 = *puVar6;
      *puVar6 = puVar9;
      puVar9 = puVar6;
    }
LAB_ffffff80084f03c0:
    lVar8 = lVar8 + 8;
    if (lVar8 == 0x80) {
      puVar7 = (undefined8 *)sp_el0;
      FUN_ffffff8008684338(param_1 + 0x1b4);
      while (puVar9 != (undefined8 *)0x0) {
        puVar10 = (undefined8 *)*puVar9;
        *puVar9 = 0;
        if (*(code **)(param_1 + 0x30) != (code *)0x0) {
          (**(code **)(param_1 + 0x30))(puVar9);
        }
        lVar8 = puVar9[2];
        if (lVar8 != 0) {
          *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
          lVar5 = tpidr_el1;
          piVar1 = (int *)(*(long *)(lVar8 + 0x460) + lVar5);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          iVar2 = *(int *)(puVar7 + 2);
          *(int *)(puVar7 + 2) = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        FUN_ffffff8008151e68(puVar9);
        puVar9 = puVar10;
      }
      FUN_ffffff8008091a90(param_1 + 0x168);
      FUN_ffffff80084ed508(param_1 + 0x198);
      return 0;
    }
  } while( true );
}

