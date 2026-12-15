// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80081652dc
// address: 0xffffff80081652dc
// body: available
// range: 0xffffff80081652dc-0xffffff80081654e3 inclusive
// range: 0xffffff80081654e8-0xffffff800816552b inclusive
// range: 0xffffff8008165530-0xffffff800816555b inclusive
// range: 0xffffff8008165560-0xffffff8008165593 inclusive
// range: 0xffffff8008165598-0xffffff80081655a3 inclusive
// range: 0xffffff80081655a8-0xffffff80081655d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081652dc(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  lVar7 = *param_1;
  uVar11 = *(ulong *)(param_2 + 0x10);
  lVar14 = *(long *)(lVar7 + 200);
  if (uVar11 == 0) {
    return 0;
  }
  lVar12 = 0;
  bVar5 = false;
  FUN_ffffff8008681820(lVar14);
  iVar10 = *(int *)(lVar14 + 0x40);
  puVar4 = (ulong *)sp_el0;
LAB_ffffff8008165348:
  while( true ) {
    if (iVar10 == 0) goto LAB_ffffff8008165490;
    iVar3 = *(int *)(lVar14 + 0x44);
    lVar13 = *(long *)(lVar14 + 0x80);
    lVar1 = lVar13 + (long)iVar3 * 0x28;
    uVar2 = uVar11;
    if (*(uint *)(lVar1 + 0xc) < uVar11) {
      uVar2 = (ulong)*(uint *)(lVar1 + 0xc);
    }
    iVar6 = (**(code **)(*(long *)(lVar1 + 0x10) + 8))(lVar14,lVar1);
    if (iVar6 != 0) {
      lVar13 = (long)iVar6;
      if (lVar12 != 0) {
        lVar13 = lVar12;
      }
      goto LAB_ffffff800816551c;
    }
    uVar8 = FUN_ffffff8008285088
                      (*(undefined8 *)(lVar13 + (long)iVar3 * 0x28),*(undefined4 *)(lVar1 + 8),uVar2
                       ,param_2);
    if (uVar8 < uVar2) {
      lVar13 = lVar12;
      if (lVar12 != 0) goto LAB_ffffff800816551c;
      lVar13 = -0xe;
      goto LAB_ffffff8008165568;
    }
    lVar12 = lVar12 + uVar2;
    iVar6 = *(int *)(lVar1 + 0xc) - (int)uVar2;
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + (int)uVar2;
    *(int *)(lVar1 + 0xc) = iVar6;
    lVar13 = lVar12;
    if ((*(uint *)(lVar1 + 0x18) >> 3 & 1) != 0) break;
    if (iVar6 == 0) {
      lVar9 = *(long *)(lVar1 + 0x10);
      *(undefined8 *)(lVar1 + 0x10) = 0;
      iVar10 = iVar10 + -1;
      uVar11 = uVar11 - uVar2;
      (**(code **)(lVar9 + 0x10))(lVar14,lVar1);
      *(int *)(lVar14 + 0x40) = iVar10;
      *(uint *)(lVar14 + 0x44) = *(int *)(lVar14 + 0x48) - 1U & iVar3 + 1U;
      if (uVar11 != 0) goto code_r0xffffff8008165488;
      goto LAB_ffffff80081653f0;
    }
    uVar11 = uVar11 - uVar2;
    if (uVar11 == 0) goto LAB_ffffff800816551c;
    iVar10 = *(int *)(lVar14 + 0x40);
  }
  lVar12 = *(long *)(lVar1 + 0x10);
  *(undefined4 *)(lVar1 + 0xc) = 0;
  *(undefined8 *)(lVar1 + 0x10) = 0;
  (**(code **)(lVar12 + 0x10))(lVar14,lVar1);
  *(int *)(lVar14 + 0x40) = iVar10 + -1;
  *(uint *)(lVar14 + 0x44) = *(int *)(lVar14 + 0x48) - 1U & iVar3 + 1U;
LAB_ffffff80081653f0:
  FUN_ffffff8008681908(lVar14);
LAB_ffffff80081653f8:
  FUN_ffffff800806de68(lVar14 + 0x28,1,1,0x104);
  FUN_ffffff800816ed80(lVar14 + 0x78,0x1d,0x20002);
LAB_ffffff800816541c:
  if ((lVar13 < 1) || ((*(uint *)(lVar7 + 0x40) >> 0x12 & 1) != 0)) {
    return lVar13;
  }
  FUN_ffffff800817b120(lVar7 + 0x10);
  return lVar13;
code_r0xffffff8008165488:
  bVar5 = true;
  if (iVar10 != 0) goto LAB_ffffff8008165348;
LAB_ffffff8008165490:
  lVar13 = lVar12;
  if (*(int *)(lVar14 + 0x50) != 0) {
    if (*(int *)(lVar14 + 0x58) == 0) {
      if (lVar12 != 0) goto LAB_ffffff800816551c;
      if ((*(uint *)(lVar7 + 0x40) >> 0xb & 1) != 0) {
        lVar13 = -0xb;
        goto LAB_ffffff8008165568;
      }
    }
    if ((*puVar4 & 1) == 0) {
      if (bVar5) {
        FUN_ffffff800806de68(lVar14 + 0x28,1,1,0x104);
        FUN_ffffff800816ed80(lVar14 + 0x78,0x1d,0x20002);
      }
      FUN_ffffff8008164de0(lVar14);
      iVar10 = *(int *)(lVar14 + 0x40);
      goto LAB_ffffff8008165348;
    }
    if (lVar12 == 0) {
      lVar13 = -0x200;
LAB_ffffff8008165568:
      FUN_ffffff8008681908(lVar14);
      if (!bVar5) {
        return lVar13;
      }
      goto LAB_ffffff80081653f8;
    }
  }
LAB_ffffff800816551c:
  FUN_ffffff8008681908(lVar14);
  if (!bVar5) goto LAB_ffffff800816541c;
  goto LAB_ffffff80081653f8;
}

