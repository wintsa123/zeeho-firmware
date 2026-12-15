// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800855df90
// address: 0xffffff800855df90
// body: available
// range: 0xffffff800855df90-0xffffff800855e0cb inclusive
// range: 0xffffff800855e0d0-0xffffff800855e113 inclusive
// range: 0xffffff800855e118-0xffffff800855e14b inclusive
// range: 0xffffff800855e150-0xffffff800855e1e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800855df90(long param_1)

{
  long ****pppplVar1;
  int *piVar2;
  byte bVar3;
  long ***ppplVar4;
  long ***ppplVar5;
  bool bVar6;
  char cVar7;
  short sVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  long ****pppplVar12;
  long ****pppplVar13;
  long ****local_18;
  long ****local_10;
  int local_8;
  
  pppplVar1 = (long ****)(param_1 + 0xa8);
  FUN_ffffff8008014090();
  local_8 = 0;
  local_18 = (long ****)&local_18;
  local_10 = (long ****)&local_18;
  FUN_ffffff8008683ea0(param_1 + 0xbc);
  pppplVar12 = *(long *****)(param_1 + 0xa8);
  if (pppplVar12 != (long ****)0x0 && pppplVar1 != pppplVar12) {
    do {
      pppplVar13 = pppplVar12;
      bVar3 = *(byte *)((long)pppplVar13 + 0x89) & 3;
      if (((bVar3 == 1) || ((*(byte *)((long)pppplVar13 + 0x8a) >> 2 & 1) != 0)) ||
         ((bVar3 == 3 &&
          (-1 < (int)(((uint)*(ushort *)((long)pppplVar13 + 0x8c) - (int)pppplVar13[0x19]) +
                     (int)pppplVar13[0x18]))))) {
LAB_ffffff800855e0e4:
        uVar11 = *(undefined4 *)(pppplVar13 + 0xf);
        goto LAB_ffffff800855e0e8;
      }
      if ((uint)*(ushort *)(pppplVar13 + 8) == *(uint *)(pppplVar13 + 0xf)) {
        sVar8 = FUN_ffffff80084d2858(pppplVar13);
      }
      else {
        sVar8 = FUN_ffffff80084d27b8(pppplVar13);
      }
      if (sVar8 == 0) goto LAB_ffffff800855e0e4;
      if (*(char *)(param_1 + 0x370) == '\0') {
        lVar10 = tpidr_el1;
        lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x198);
      }
      else {
        lVar10 = tpidr_el1;
        lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0);
      }
      *(long *)(lVar9 + 0x38 + lVar10) = *(long *)(lVar9 + 0x38 + lVar10) + 1;
      if (*(char *)(param_1 + 0x370) == '\0') {
        lVar10 = tpidr_el1;
        lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x198);
      }
      else {
        lVar10 = tpidr_el1;
        lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0);
      }
      *(long *)(lVar10 + lVar9 + 0x18) = *(long *)(lVar10 + lVar9 + 0x18) + 1;
      piVar2 = (int *)(param_1 + 0xe8);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
      ppplVar4 = *pppplVar13;
      ppplVar5 = pppplVar13[1];
      *pppplVar13 = (long ***)0x0;
      pppplVar13[1] = (long ***)0x0;
      ppplVar4[1] = (long **)ppplVar5;
      *ppplVar5 = (long **)ppplVar4;
      *pppplVar13 = (long ***)&local_18;
      pppplVar13[1] = (long ***)local_10;
      *local_10 = (long ***)pppplVar13;
      pppplVar12 = (long ****)*pppplVar1;
      local_8 = local_8 + 1;
      local_10 = pppplVar13;
    } while (pppplVar12 != (long ****)0x0 && pppplVar1 != pppplVar12);
  }
  uVar11 = 0xffffffff;
LAB_ffffff800855e0e8:
  FUN_ffffff80086842b0(param_1 + 0xbc);
  if ((long *****)local_18 != &local_18) {
    cVar7 = FUN_ffffff80084c6a30(param_1);
    if (&local_18 != (long *****)local_18 && local_18 != (long ****)0x0) {
      do {
        ppplVar4 = *local_18;
        ppplVar5 = local_18[1];
        *local_18 = (long ***)0x0;
        local_18[1] = (long ***)0x0;
        ppplVar4[1] = (long **)ppplVar5;
        *ppplVar5 = (long **)ppplVar4;
        local_8 = local_8 + -1;
        FUN_ffffff80084c9b70(local_18);
      } while (local_18 != (long ****)0x0 && &local_18 != (long *****)local_18);
    }
    if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0x1000 < *(int *)(param_1 + 0xd8))) {
      FUN_ffffff80084c3ca0(param_1,*(int *)(param_1 + 0xd8) + -1);
    }
    if (cVar7 == '\0') {
      FUN_ffffff80086842b0(param_1 + 0x88);
    }
    else {
      FUN_ffffff80084c63a8(param_1);
    }
  }
  return uVar11;
}

