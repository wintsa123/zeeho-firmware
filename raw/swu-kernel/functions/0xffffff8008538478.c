// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008538478
// address: 0xffffff8008538478
// body: available
// range: 0xffffff8008538478-0xffffff80085384cb inclusive
// range: 0xffffff80085384d0-0xffffff8008538583 inclusive
// range: 0xffffff8008538588-0xffffff8008538607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008538478(long *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  
  uVar10 = 0;
  lVar5 = sp_el0;
  FUN_ffffff8008014090();
  do {
    lVar9 = *param_1;
LAB_ffffff80085384bc:
    FUN_ffffff8008086b80();
LAB_ffffff80085384c0:
    do {
      for (puVar6 = *(ulong **)(lVar9 + uVar10 * 8); ((ulong)puVar6 & 1) == 0;
          puVar6 = (ulong *)*puVar6) {
        if ((((*(char *)((long)puVar6 - 0x56) == '\x06') && (*(ushort *)(puVar6 + -0xb) == param_3))
            && (*(int *)(puVar6[-7] + 4) == 0)) && (iVar8 = *(int *)(puVar6 + 3), iVar8 != 0)) {
          piVar2 = (int *)(puVar6 + 3);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar7 = *piVar2;
            if (*piVar2 != iVar8) goto LAB_ffffff800853853c;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar8 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar7 = iVar8;
LAB_ffffff800853853c:
          if (iVar8 == iVar7) {
LAB_ffffff8008538588:
            if ((param_3 == *(ushort *)(puVar6 + -0xb)) && (*(int *)(puVar6[-7] + 4) == 0)) {
              FUN_ffffff8008086d88();
              *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
              FUN_ffffff8008538438(puVar6 + -0xd);
              FUN_ffffff8008026538(0xffffff80085385a0,0x200);
              goto LAB_ffffff80085384bc;
            }
            FUN_ffffff8008538260(puVar6 + -0xd);
            goto LAB_ffffff80085384c0;
          }
          while (iVar7 != 0) {
            Hint_Prefetch(piVar2,2,0,1);
            do {
              iVar8 = *piVar2;
              if (*piVar2 != iVar7) goto LAB_ffffff8008538574;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar7 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            iVar8 = iVar7;
LAB_ffffff8008538574:
            if (iVar8 == iVar7) goto LAB_ffffff8008538588;
            iVar7 = iVar8;
          }
        }
      }
    } while (uVar10 != (ulong)puVar6 >> 1);
    FUN_ffffff8008086d88();
    uVar1 = (int)uVar10 + 1;
    uVar10 = (ulong)uVar1;
    if (*(uint *)(param_1 + 2) < uVar1) {
      return;
    }
  } while( true );
}

