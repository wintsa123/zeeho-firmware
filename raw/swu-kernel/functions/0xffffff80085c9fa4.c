// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085c9fa4
// address: 0xffffff80085c9fa4
// body: available
// range: 0xffffff80085c9fa4-0xffffff80085c9fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085c9fa4(long param_1)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  if (1 < (*(byte *)(param_1 + 1) & 0xf)) {
    lVar1 = param_1 + 0x84;
    lVar9 = **(long **)(param_1 + 0x10);
    FUN_ffffff8008683ea0(lVar1);
    if ((*(uint *)(param_1 + 0x78) >> 2 & 1) == 0) {
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 4;
      iVar8 = FUN_ffffff80085bce80(param_1,auStack_20,lVar9,0);
      if (iVar8 == 0) {
        FUN_ffffff80084eb2d8(lVar9,auStack_20);
      }
    }
    FUN_ffffff80086842b0(lVar1);
    if (((*(uint *)(lVar9 + 0x230) & 1) != 0) && ((*(uint *)(param_1 + 0x78) >> 3 & 1) == 0)) {
      cVar6 = FUN_ffffff80085c8858(*(undefined8 *)(param_1 + 0x10));
      if (cVar6 == '\0') {
        *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x2c);
        FUN_ffffff80085c9010(*(long *)(param_1 + 0x10));
      }
      else if ((*(uint *)(param_1 + 0x78) >> 3 & 1) == 0) {
        FUN_ffffff80085c9808(param_1,**(undefined8 **)(param_1 + 0x10),0x83);
        uVar7 = FUN_ffffff800827e210();
        lVar9 = *(long *)(param_1 + 0x10);
        cVar6 = FUN_ffffff80085c8858(lVar9);
        uVar3 = *(uint *)(lVar9 + 0x160);
        if (cVar6 == '\0') {
          uVar3 = *(uint *)(lVar9 + 0x164);
        }
        FUN_ffffff8008683ea0(lVar1);
        iVar8 = FUN_ffffff80080919a8(param_1 + 0x48);
        if (iVar8 == 0) {
          if ((int)uVar3 < 1) {
            uVar3 = 1;
          }
          uVar5 = 0;
          if (uVar3 != 0) {
            uVar5 = uVar7 / uVar3;
          }
          uVar10 = (ulong)(uVar7 - uVar5 * uVar3);
        }
        else {
          piVar2 = (int *)(param_1 + 0x80);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          uVar10 = *(long *)(param_1 + 0x58) - DAT_ffffff80089b6a80;
        }
        iVar8 = FUN_ffffff8008092968(param_1 + 0x48,DAT_ffffff80089b6a80 + uVar10);
        if (iVar8 == 0) {
          piVar2 = (int *)(param_1 + 0x80);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        }
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 3;
        FUN_ffffff80086842b0(lVar1);
      }
    }
  }
  return;
}

