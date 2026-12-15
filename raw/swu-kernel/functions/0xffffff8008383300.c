// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008383300
// address: 0xffffff8008383300
// body: available
// range: 0xffffff8008383300-0xffffff800838335b inclusive
// range: 0xffffff8008383360-0xffffff8008383393 inclusive
// range: 0xffffff8008383398-0xffffff8008383477 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008383300(long param_1,char param_2)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  
  lVar1 = param_1 + 0xb0;
  FUN_ffffff8008014090();
  FUN_ffffff8008683ba8(lVar1);
  bVar4 = *(byte *)(param_1 + 0x178);
  if ((bVar4 & 7) != 0) {
    *(byte *)(param_1 + 0x178) = bVar4 & 0xf8 | (bVar4 & 7) + 1 & 7;
LAB_ffffff8008383344:
    FUN_ffffff8008684060(lVar1);
    return;
  }
  if ((param_2 == '\0') || ((*(ulong *)(param_1 + 0x178) & 0xffffffff00000010) != 0x400000010)) {
    *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xf8 | 1;
  }
  else {
    piVar2 = (int *)(param_1 + 0x170);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    FUN_ffffff8008382a90(param_1,0);
    iVar8 = *(int *)(param_1 + 0x170);
    if (iVar8 != 0) {
      piVar3 = (int *)(param_1 + 0x170);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        iVar7 = *piVar3;
        if (*piVar3 != iVar8) goto LAB_ffffff8008383414;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      iVar7 = iVar8;
LAB_ffffff8008383414:
      if (iVar8 != iVar7) {
        do {
          if (iVar7 == 0) break;
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar8 = *piVar2;
            if (*piVar2 != iVar7) goto LAB_ffffff8008383444;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          iVar8 = iVar7;
LAB_ffffff8008383444:
          bVar6 = iVar8 != iVar7;
          iVar7 = iVar8;
        } while (bVar6);
      }
    }
    bVar4 = *(byte *)(param_1 + 0x178);
    *(byte *)(param_1 + 0x178) = bVar4 & 0xf8 | (bVar4 & 7) + 1 & 7;
    if ((bVar4 & 7) != 0) goto LAB_ffffff8008383344;
  }
  FUN_ffffff8008381c98(param_1);
  FUN_ffffff8008684060(lVar1);
  return;
}

