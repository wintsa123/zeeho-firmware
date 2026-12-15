// 功能：功能未能确认；可见计算前导零位数、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008166258
// address: 0xffffff8008166258
// body: available
// range: 0xffffff8008166258-0xffffff80081662fb inclusive
// range: 0xffffff8008166300-0xffffff800816644b inclusive
// range: 0xffffff8008166450-0xffffff8008166493 inclusive
// range: 0xffffff8008166498-0xffffff80081664c3 inclusive
// range: 0xffffff80081664c8-0xffffff80081664db inclusive
// range: 0xffffff80081664e0-0xffffff8008166503 inclusive
// range: 0xffffff8008166508-0xffffff800816651b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008166258(long param_1,int param_2,uint param_3)

{
  ulong *puVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  if ((*(undefined **)(param_1 + 0x28) != &DAT_ffffff80086a96c8) ||
     (lVar8 = *(long *)(param_1 + 200), lVar8 == 0)) {
    return -9;
  }
  FUN_ffffff8008681820(lVar8);
  if (param_2 != 0x407) {
    if (param_2 == 0x408) {
      lVar7 = (ulong)*(uint *)(lVar8 + 0x48) << 0xc;
    }
    else {
      lVar7 = -0x16;
    }
    goto LAB_ffffff80081662dc;
  }
  lVar7 = -0x16;
  if (param_3 < DAT_ffffff80089e7280) {
    param_3 = DAT_ffffff80089e7280;
  }
  uVar10 = (ulong)param_3 + 0xfff >> 0xc;
  if (uVar10 == 0) goto LAB_ffffff80081662dc;
  lVar6 = uVar10 - 1;
  if (lVar6 == 0) {
    uVar10 = 0x1000;
  }
  else {
    uVar10 = 0x1000L << ((ulong)(0x40 - (int)LZCOUNT(lVar6)) & 0x3f);
    if ((int)uVar10 == 0) goto LAB_ffffff80081662dc;
  }
  uVar5 = *(uint *)(lVar8 + 0x48);
  uVar11 = uVar10 >> 0xc & 0xfffff;
  uVar9 = (uint)uVar11;
  if ((uVar5 < uVar9) && (DAT_ffffff80089e7260 < (uint)uVar10)) {
    cVar4 = FUN_ffffff800802b418(0x18);
    if (cVar4 == '\0') {
      lVar7 = -1;
      goto LAB_ffffff80081662dc;
    }
    uVar5 = *(uint *)(lVar8 + 0x48);
  }
  puVar1 = (ulong *)(*(long *)(lVar8 + 0x88) + 0x30);
  Hint_Prefetch(puVar1,2,0,1);
  do {
    uVar10 = *puVar1 + (uVar11 - uVar5);
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar3) {
      *puVar1 = uVar10;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  uVar5 = *(uint *)(lVar8 + 0x48);
  if (uVar5 < uVar9) {
    if (((_DAT_ffffff8008ab5a30 == 0 || uVar10 <= _DAT_ffffff8008ab5a30) &&
        (uVar10 <= DAT_ffffff80089e7268 || DAT_ffffff80089e7268 == 0)) ||
       (cVar4 = FUN_ffffff8008164b40(), cVar4 == '\0')) {
      if (*(uint *)(lVar8 + 0x40) <= uVar9) goto LAB_ffffff80081663c8;
      lVar7 = -0x10;
      uVar5 = *(uint *)(lVar8 + 0x48);
    }
    else {
      lVar7 = -1;
      uVar5 = *(uint *)(lVar8 + 0x48);
    }
  }
  else {
    lVar7 = -0x10;
    if (*(uint *)(lVar8 + 0x40) <= uVar9) {
LAB_ffffff80081663c8:
      lVar6 = FUN_ffffff8008150d68(uVar11 * 0x28,0x25082c0);
      if (lVar6 != 0) {
        uVar5 = *(uint *)(lVar8 + 0x40);
        if (uVar5 != 0) {
          uVar12 = uVar5 + *(uint *)(lVar8 + 0x44);
          if (uVar12 < *(uint *)(lVar8 + 0x48)) {
            uVar12 = 0;
LAB_ffffff8008166400:
            FUN_ffffff8008270300
                      (lVar6,*(long *)(lVar8 + 0x80) + (ulong)*(uint *)(lVar8 + 0x44) * 0x28,
                       (ulong)uVar5 * 0x28);
          }
          else {
            uVar12 = *(uint *)(lVar8 + 0x48) - 1 & uVar12;
            uVar5 = uVar5 - uVar12;
            if (uVar5 != 0) goto LAB_ffffff8008166400;
          }
          if (uVar12 != 0) {
            FUN_ffffff8008270300
                      (lVar6 + (ulong)uVar5 * 0x28,*(undefined8 *)(lVar8 + 0x80),
                       (ulong)uVar12 * 0x28);
          }
        }
        lVar7 = uVar11 << 0xc;
        *(undefined4 *)(lVar8 + 0x44) = 0;
        FUN_ffffff8008151e68(*(undefined8 *)(lVar8 + 0x80));
        *(uint *)(lVar8 + 0x48) = uVar9;
        *(long *)(lVar8 + 0x80) = lVar6;
        goto LAB_ffffff80081662dc;
      }
      lVar7 = -0xc;
      uVar5 = *(uint *)(lVar8 + 0x48);
    }
  }
  plVar2 = (long *)(*(long *)(lVar8 + 0x88) + 0x30);
  Hint_Prefetch(plVar2,2,0,1);
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar3) {
      *plVar2 = *plVar2 + (uVar5 - uVar11);
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
LAB_ffffff80081662dc:
  FUN_ffffff8008681908(lVar8);
  return lVar7;
}

