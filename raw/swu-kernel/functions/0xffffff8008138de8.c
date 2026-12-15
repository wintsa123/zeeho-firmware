// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008138de8
// address: 0xffffff8008138de8
// body: available
// range: 0xffffff8008138de8-0xffffff8008138efb inclusive
// range: 0xffffff8008138f00-0xffffff800813901f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_ffffff8008138de8
                  (long *param_1,ulong param_2,long param_3,ulong param_4,undefined1 *param_5)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  code *pcVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  long local_8;
  
  FUN_ffffff8008014090();
  puVar15 = (ulong *)*param_1;
  uVar16 = *puVar15;
  uVar14 = puVar15[8];
  uVar13 = param_4;
  if ((puVar15[0x12] == 0) && (uVar13 = param_2 >> 0xc, puVar15[0x11] != 0)) {
    uVar13 = param_4;
  }
  plVar12 = (long *)(uVar14 + 8);
  uVar2 = param_2 + param_3;
  local_8 = 0;
  lVar7 = *plVar12;
  lVar6 = 0;
  while (lVar5 = lVar7, lVar5 != 0) {
    plVar12 = (long *)(lVar5 + 8);
    if (param_2 < *(ulong *)(lVar5 + -0x18)) {
      plVar12 = (long *)(lVar5 + 0x10);
      if (*(ulong *)(lVar5 + -0x20) < uVar2) {
        return (ulong *)0x0;
      }
    }
    else {
      local_8 = lVar5;
    }
    lVar6 = lVar5;
    lVar7 = *plVar12;
  }
  if (local_8 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = local_8 + -0x20;
  }
  uVar9 = 0;
  if (puVar15[0x14] == 0) {
    uVar9 = puVar15[0xb];
  }
  puVar10 = (ulong *)FUN_ffffff8008137d60
                               (uVar14,local_8,param_2,uVar2,puVar15[10],puVar15[0x11],puVar15[0x14]
                                ,uVar13,0,uVar9);
  if (puVar10 != (ulong *)0x0) {
    if ((*puVar10 <= uVar16) && (uVar16 < puVar10[1])) {
      *param_1 = (long)puVar10;
      puVar15 = puVar10;
    }
    *param_5 = puVar10[0x13] <= puVar15[0x13];
    return puVar10;
  }
  puVar10 = (ulong *)FUN_ffffff8008150870(_DAT_ffffff8008a9f930,0x24000c0);
  if (puVar10 != (ulong *)0x0) {
    FUN_ffffff8008270300(puVar10,puVar15,0xb0);
    *puVar10 = param_2;
    puVar10[1] = uVar2;
    puVar10[0x13] = uVar13;
    puVar10[0xf] = (ulong)(puVar10 + 0xf);
    puVar10[0x10] = (ulong)(puVar10 + 0xf);
    iVar8 = FUN_ffffff800813d968(puVar10,puVar15);
    if (iVar8 == 0) {
      if (puVar10[0x14] != 0) {
        plVar1 = (long *)(puVar10[0x14] + 0x38);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = *plVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      if (((undefined8 *)puVar10[0x12] != (undefined8 *)0x0) &&
         (pcVar11 = *(code **)puVar10[0x12], pcVar11 != (code *)0x0)) {
        (*pcVar11)(puVar10);
      }
      FUN_ffffff8008137138(uVar14,puVar10,local_8,plVar12,lVar6);
      *param_5 = 0;
      return puVar10;
    }
    FUN_ffffff80081518f0(_DAT_ffffff8008a9f930,puVar10);
  }
  return (ulong *)0x0;
}

