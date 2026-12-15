// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800858a9a0
// address: 0xffffff800858a9a0
// body: available
// range: 0xffffff800858a9a0-0xffffff800858aa5b inclusive
// range: 0xffffff800858aa60-0xffffff800858aaa3 inclusive
// range: 0xffffff800858aaa8-0xffffff800858acab inclusive
// range: 0xffffff800858acb0-0xffffff800858acbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800858a9a0(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  if ((-1 < *(int *)(param_2 + 4)) &&
     ((*(int *)(param_1 + 0x490) == 0 ||
      (0xf9 < (int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x490))))) {
    uVar8 = (*(int *)(param_2 + 4) << 3) / 1000;
    if (uVar8 == 0) {
      uVar8 = 1;
    }
    if (*(uint *)(param_1 + 0x48c) == 0 || uVar8 < *(uint *)(param_1 + 0x48c)) {
      *(uint *)(param_1 + 0x48c) = uVar8;
    }
    if ((((DAT_ffffff80089c3550 != 0) && (*(uint *)(param_1 + 0x604) < *(uint *)(param_1 + 0x600)))
        && (DAT_ffffff80089c3554 <= *(uint *)(param_1 + 0x604))) &&
       ((*(byte *)(param_1 + 0x49f) & DAT_ffffff80089c3558) == 0)) {
      if ((DAT_ffffff80089c3558 & 1) != 0) {
        lVar7 = FUN_ffffff8008099c60(0);
        iVar3 = (int)(lVar7 / 1000000);
        if ((iVar3 - *(int *)(param_1 + 0x4a8) <= DAT_ffffff80089c355c) &&
           (*(int *)(param_1 + 0x4a8) = iVar3,
           *(uint *)(param_1 + 0x48c) >> 4 < (uint)(iVar3 - *(int *)(param_1 + 0x4a0)))) {
          puVar6 = (undefined8 *)sp_el0;
          *(byte *)(param_1 + 0x49f) = *(byte *)(param_1 + 0x49f) | 1;
          *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
          lVar7 = tpidr_el1;
          plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x340 + lVar7);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *plVar1 = *plVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar3 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          puVar6 = (undefined8 *)sp_el0;
          *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
          lVar7 = tpidr_el1;
          uVar2 = *(uint *)(param_1 + 0x604);
          plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x348 + lVar7);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *plVar1 = *plVar1 + (ulong)uVar2;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar3 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          *(undefined4 *)(param_1 + 0x600) = *(undefined4 *)(param_1 + 0x604);
        }
      }
      if ((DAT_ffffff80089c3558 >> 1 & 1) != 0) {
        if (*(byte *)(param_1 + 0x49e) < 8) {
          if (uVar8 < *(uint *)(param_1 + 0x4ac) || *(uint *)(param_1 + 0x4ac) == 0) {
            *(uint *)(param_1 + 0x4ac) = uVar8;
          }
          *(byte *)(param_1 + 0x49e) = *(byte *)(param_1 + 0x49e) + 1;
        }
        else {
          uVar8 = *(uint *)(param_1 + 0x48c) >> 3;
          if (uVar8 < 0x20) {
            uVar8 = 0x20;
          }
          if (0x80 < uVar8) {
            uVar8 = 0x80;
          }
          if (uVar8 + *(uint *)(param_1 + 0x48c) < *(uint *)(param_1 + 0x4ac)) {
            puVar6 = (undefined8 *)sp_el0;
            *(byte *)(param_1 + 0x49f) = *(byte *)(param_1 + 0x49f) | 2;
            *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
            lVar7 = tpidr_el1;
            plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x350 + lVar7);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar5) {
                *plVar1 = *plVar1 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            iVar3 = *(int *)(puVar6 + 2);
            *(int *)(puVar6 + 2) = iVar3 + -1;
            if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            puVar6 = (undefined8 *)sp_el0;
            *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
            lVar7 = tpidr_el1;
            uVar8 = *(uint *)(param_1 + 0x604);
            plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x358 + lVar7);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar5) {
                *plVar1 = *plVar1 + (ulong)uVar8;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            iVar3 = *(int *)(puVar6 + 2);
            *(int *)(puVar6 + 2) = iVar3 + -1;
            if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            *(undefined4 *)(param_1 + 0x600) = *(undefined4 *)(param_1 + 0x604);
          }
        }
      }
    }
  }
  return;
}

