// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081c3788
// address: 0xffffff80081c3788
// body: available
// range: 0xffffff80081c3788-0xffffff80081c3903 inclusive
// range: 0xffffff80081c3908-0xffffff80081c3933 inclusive
// range: 0xffffff80081c3938-0xffffff80081c3973 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081c3788(undefined8 param_1,long param_2)

{
  int *piVar1;
  ulong uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  ulong local_20;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_2 + 0xa0) == 0) {
    uVar12 = *(undefined8 *)(param_2 + 0x40);
    uVar10 = *(ulong *)(param_2 + 0x58) & 0xfffffffffffff000;
    lVar14 = *(ulong *)(param_2 + 0x58) - uVar10;
    local_20 = lVar14 + 0x10feU >> 0xc;
    FUN_ffffff8008184d80(param_1,s__anon__ffffff800879a2e0);
    if (local_20 == 0) goto LAB_ffffff80081c38dc;
  }
  else {
    lVar14 = 0;
    uVar10 = 0;
    uVar12 = *(undefined8 *)(param_2 + 0x40);
    local_20 = 1;
    FUN_ffffff8008184d80(param_1,s__anon__ffffff800879a2e0);
  }
  uVar6 = sp_el0;
  iVar11 = 0;
  uVar9 = 0xff;
  do {
    lVar8 = FUN_ffffff800812e8c0(uVar6,uVar12,uVar10,1,0,&local_8,0);
    if (lVar8 < 1) {
      FUN_ffffff8008184d80(param_1,s_<fault>__ffffff800879a2e8);
      return;
    }
    uVar2 = 0x1000U - lVar14;
    if (uVar9 < 0x1000U - lVar14) {
      uVar2 = uVar9;
    }
    iVar13 = (int)uVar2;
    lVar14 = ((local_8 & 0x40ffffffff) << 6 | 0xffffffc000000000) + lVar14;
    iVar7 = FUN_ffffff8008270c30(lVar14,(long)iVar13);
    FUN_ffffff8008184e08(param_1,lVar14,(long)iVar7);
    uVar2 = local_8;
    if ((*(ulong *)(local_8 + 0x20) & 1) != 0) {
      uVar2 = *(ulong *)(local_8 + 0x20) - 1;
    }
    piVar1 = (int *)(uVar2 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar11 = iVar11 + 1;
    if (iVar3 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    if (iVar13 != iVar7) break;
    uVar10 = uVar10 + 0x1000;
    uVar9 = uVar9 - (long)iVar13;
    lVar14 = 0;
  } while ((ulong)(long)iVar11 < local_20);
LAB_ffffff80081c38dc:
  FUN_ffffff8008183af8(param_1,0x5d);
  return;
}

