// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008559ce8
// address: 0xffffff8008559ce8
// body: available
// range: 0xffffff8008559ce8-0xffffff8008559e93 inclusive
// range: 0xffffff8008559e98-0xffffff8008559ee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008559ce8(long param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  
  FUN_ffffff8008014090();
  if (2 < (*(byte *)(param_1 + 0x438) & 0x3f)) {
    if (*(char *)(param_1 + 0x580) == '\0') {
      return 0;
    }
    uVar9 = 1000;
    *(undefined1 *)(param_1 + 0x580) = 0;
    iVar2 = *(int *)(param_1 + 0x5c4);
    if (((*(char *)(param_1 + 0x581) != '\0') && (*(uint *)(param_1 + 0x5ac) != 0xffffffff)) &&
       (uVar9 = *(uint *)(param_1 + 0x5ac) >> 2, uVar9 < 1000)) {
      uVar9 = 1000;
    }
    plVar11 = *(long **)(param_1 + 0x130);
    if ((plVar11 != (long *)(param_1 + 0x130)) && (plVar11 != *(long **)(param_1 + 0x248))) {
      puVar7 = (undefined8 *)sp_el0;
      do {
        if ((*(int *)(param_1 + 0x500) - *(int *)((long)plVar11 + 0x2c) < 0) &&
           ((*(byte *)((long)plVar11 + 0x35) & 1) == 0)) {
          uVar6 = *(int *)(param_1 + 0x57c) - *(int *)((long)plVar11 + 0x14);
          uVar10 = uVar6;
          if (uVar6 == 0) {
            uVar10 = *(int *)(param_1 + 0x578) - (int)plVar11[2];
          }
          if ((int)uVar10 < 1) {
            if ((*(byte *)((long)plVar11 + 0x35) & 0x92) == 0) {
LAB_ffffff8008559e70:
              return iVar2 - *(int *)(param_1 + 0x5c4);
            }
          }
          else {
            uVar10 = *(int *)(param_1 + 0x578) - (int)plVar11[2];
            if ((int)uVar10 < 1 || 0x83125 < uVar6) {
              uVar10 = FUN_ffffff800808f098(uVar6);
            }
            if (uVar9 < uVar10) {
              FUN_ffffff8008545110(param_1,plVar11);
              if ((*(byte *)((long)plVar11 + 0x35) >> 1 & 1) != 0) {
                *(byte *)((long)plVar11 + 0x35) = *(byte *)((long)plVar11 + 0x35) & 0xfd;
                *(uint *)(param_1 + 0x5c4) =
                     *(int *)(param_1 + 0x5c4) - (uint)*(ushort *)(plVar11 + 6);
                *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
                lVar8 = tpidr_el1;
                plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x148 + lVar8);
                do {
                  cVar4 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                  if (bVar5) {
                    *plVar1 = *plVar1 + 1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                iVar3 = *(int *)(puVar7 + 2);
                *(int *)(puVar7 + 2) = iVar3 + -1;
                if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
                  FUN_ffffff800867ff68();
                }
              }
            }
          }
        }
        plVar11 = (long *)*plVar11;
        if (((long *)(param_1 + 0x130) == plVar11) ||
           ((long *)*(long *)(param_1 + 0x248) == plVar11)) goto LAB_ffffff8008559e70;
      } while( true );
    }
  }
  return 0;
}

