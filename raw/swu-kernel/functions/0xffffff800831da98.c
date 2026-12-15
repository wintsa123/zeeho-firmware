// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800831da98
// address: 0xffffff800831da98
// body: available
// range: 0xffffff800831da98-0xffffff800831dc33 inclusive
// range: 0xffffff800831dc38-0xffffff800831dc57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800831da98(undefined1 *param_1)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  undefined **ppuVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if (param_1 != (undefined1 *)0x0) {
    piVar2 = (int *)(param_1 + 0x10);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar5 = *piVar2;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar7) {
        *piVar2 = iVar5 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      bVar4 = param_1[1];
      lVar11 = *(long *)(param_1 + 8);
      if (bVar4 == 0) {
        uVar9 = 0;
      }
      else {
        puVar10 = (undefined8 *)(param_1 + 0x20);
        do {
          if (lVar11 == 0) {
            ppuVar8 = &PTR_FUN_ffffff80089c80f8;
          }
          else {
            ppuVar8 = *(undefined ***)(lVar11 + 0x218);
            if (ppuVar8 == (undefined **)0x0) {
              ppuVar8 = &PTR_FUN_ffffff80089c80f8;
            }
          }
          if ((code *)ppuVar8[5] != (code *)0x0) {
            (*(code *)ppuVar8[5])(lVar11,*puVar10,*(undefined8 *)(param_1 + 0x18),1,0);
          }
          puVar10 = puVar10 + 1;
        } while ((undefined8 *)(param_1 + ((ulong)(bVar4 - 1) + 5) * 8) != puVar10);
        uVar9 = (uint)bVar4;
      }
      uVar3 = (uint)(byte)param_1[2] + (uint)bVar4;
      if (uVar9 < uVar3) {
        do {
          if (lVar11 == 0) {
            ppuVar8 = &PTR_FUN_ffffff80089c80f8;
          }
          else {
            ppuVar8 = *(undefined ***)(lVar11 + 0x218);
            if (ppuVar8 == (undefined **)0x0) {
              ppuVar8 = &PTR_FUN_ffffff80089c80f8;
            }
          }
          lVar1 = (long)(int)uVar9;
          uVar9 = uVar9 + 1;
          if ((code *)ppuVar8[5] != (code *)0x0) {
            (*(code *)ppuVar8[5])
                      (lVar11,*(undefined8 *)(param_1 + lVar1 * 8 + 0x20),
                       *(undefined8 *)(param_1 + 0x18),2,0);
          }
        } while (uVar3 != uVar9);
        uVar9 = uVar3;
      }
      bVar4 = param_1[3];
      if (uVar9 < bVar4 + uVar3) {
        do {
          if (*(long *)(param_1 + (long)(int)uVar9 * 8 + 0x20) != 0) {
            if (lVar11 == 0) {
              ppuVar8 = &PTR_FUN_ffffff80089c80f8;
            }
            else {
              ppuVar8 = *(undefined ***)(lVar11 + 0x218);
              if (ppuVar8 == (undefined **)0x0) {
                ppuVar8 = &PTR_FUN_ffffff80089c80f8;
              }
            }
            if ((code *)ppuVar8[5] != (code *)0x0) {
              (*(code *)ppuVar8[5])
                        (lVar11,*(long *)(param_1 + (long)(int)uVar9 * 8 + 0x20),
                         *(undefined8 *)(param_1 + 0x18),0,0);
            }
          }
          uVar9 = uVar9 + 1;
        } while (bVar4 + uVar3 != uVar9);
      }
      lVar11 = FUN_ffffff800831da38(*param_1);
      FUN_ffffff80081032d0(param_1,*(undefined8 *)(lVar11 + 0x10));
      return;
    }
  }
  return;
}

