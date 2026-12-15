// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008151e68
// address: 0xffffff8008151e68
// body: available
// range: 0xffffff8008151e68-0xffffff8008151fb3 inclusive
// range: 0xffffff8008152050-0xffffff8008152073 inclusive
// range: 0xffffff8008152078-0xffffff8008152093 inclusive
// range: 0xffffff8008152098-0xffffff80081520b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008151e68(ulong param_1)

{
  ulong *puVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  code *pcVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long *plVar15;
  
  FUN_ffffff8008014090();
  if (0x10 < param_1) {
    puVar14 = (undefined8 *)((param_1 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000);
    uVar10 = puVar14[4];
    if ((uVar10 & 1) != 0) {
      puVar14 = (undefined8 *)(uVar10 - 1);
    }
    puVar6 = puVar14;
    if ((puVar14[4] & 1) != 0) {
      puVar6 = (undefined8 *)(puVar14[4] - 1);
    }
    if (((uint)*puVar6 >> 9 & 1) == 0) {
      if ((((uint)*puVar14 >> 0x10 & 1) == 0) && ((puVar14[4] & 1) == 0)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008152074);
        (*pcVar8)();
      }
      uVar9 = 0;
      if (((uint)*puVar14 >> 0x10 & 1) != 0) {
        uVar9 = *(undefined4 *)((long)puVar14 + 0x6c);
      }
      FUN_ffffff8008107888(puVar14,uVar9);
    }
    else {
      plVar15 = (long *)puVar14[6];
      puVar6 = (undefined8 *)sp_el0;
      do {
        do {
          *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
          lVar7 = tpidr_el1;
          uVar10 = *(ulong *)(*plVar15 + 8 + lVar7);
          iVar2 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff8008680010();
          }
          lVar7 = tpidr_el1;
          lVar11 = *plVar15;
        } while (uVar10 != *(ulong *)(lVar11 + lVar7 + 8));
        if (puVar14 != *(undefined8 **)(lVar11 + lVar7 + 0x10)) {
          FUN_ffffff8008151500(plVar15,puVar14,param_1,param_1,1);
          return;
        }
        *(undefined8 *)(param_1 + (long)(int)plVar15[4]) = *(undefined8 *)(lVar11 + lVar7);
        *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
        uVar12 = *(ulong *)(lVar11 + lVar7);
        lVar7 = tpidr_el1;
        puVar1 = (ulong *)(*plVar15 + lVar7);
        Hint_Prefetch(puVar1,2,0,1);
        do {
          uVar3 = puVar1[1];
          uVar13 = *puVar1 ^ uVar12;
          if (uVar13 != 0 || (uVar3 ^ uVar10) != 0) break;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar5) {
            *puVar1 = param_1;
            puVar1[1] = uVar10 + 4;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar2 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      } while (uVar13 != 0 || (uVar3 ^ uVar10) != 0);
    }
  }
  return;
}

