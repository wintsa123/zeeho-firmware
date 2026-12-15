// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008627f94
// address: 0xffffff8008627f94
// body: available
// range: 0xffffff8008627f94-0xffffff800862801b inclusive
// range: 0xffffff8008628020-0xffffff80086280f3 inclusive
// range: 0xffffff80086280f8-0xffffff800862811b inclusive
// range: 0xffffff8008628120-0xffffff800862817b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008627f94(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x20);
  if (*(int *)(lVar8 + 0x1ac) != 0) {
    piVar1 = (int *)(lVar8 + 0x1ac);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 != 0) {
      return -iVar2;
    }
  }
  if ((*(uint *)(param_2 + 0x48) & 1) != 0) {
    return 0xffffffa1;
  }
  FUN_ffffff80084c5920(lVar8,0);
  uVar9 = 0xffffff95;
  if (*(char *)(lVar8 + 0x12) != '\x01') goto LAB_ffffff8008627ff8;
  puVar11 = *(undefined8 **)(lVar8 + 0x2e8);
  if (*(uint *)(puVar11 + 3) < param_3) {
    uVar9 = 0xffffffea;
    goto LAB_ffffff8008627ff8;
  }
  lVar10 = (long)(int)param_3;
  lVar5 = FUN_ffffff80084c5400(lVar8,lVar10 + 8,*(uint *)(param_2 + 0x48) & 0x40,&local_4);
  if (lVar5 == 0) {
    if (local_4 != 0) {
      uVar9 = local_4;
      goto LAB_ffffff8008627ff8;
    }
  }
  else {
    *(int *)(lVar5 + 0xb8) = *(int *)(lVar5 + 0xb8) + 8;
    *(long *)(lVar5 + 200) = *(long *)(lVar5 + 200) + 8;
  }
  if (*(int *)(lVar8 + 0x1ac) == 0) {
    local_4 = 0;
LAB_ffffff800862807c:
    if (*(char *)(lVar8 + 0x222) == '\0') {
      if (lVar5 == 0) {
        uVar9 = local_4;
      }
      else {
        uVar6 = FUN_ffffff80084cdec8(lVar5,param_3);
        lVar7 = FUN_ffffff8008282cb8(uVar6,lVar10,param_2 + 0x10);
        if (lVar10 == lVar7) {
          FUN_ffffff80085f5448(*puVar11,lVar5);
          uVar9 = param_3;
        }
        else {
          FUN_ffffff80084c9b70(lVar5);
          uVar9 = 0xfffffff2;
        }
      }
      goto LAB_ffffff8008627ff8;
    }
    local_4 = 0xffffff98;
  }
  else {
    piVar1 = (int *)(lVar8 + 0x1ac);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    local_4 = -iVar2;
    if (local_4 == 0) goto LAB_ffffff800862807c;
  }
  FUN_ffffff80084c9b70(lVar5);
  uVar9 = local_4;
LAB_ffffff8008627ff8:
  FUN_ffffff80084c63a8(lVar8);
  return uVar9;
}

