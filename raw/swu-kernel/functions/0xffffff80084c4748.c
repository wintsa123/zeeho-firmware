// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084c4748
// address: 0xffffff80084c4748
// body: available
// range: 0xffffff80084c4748-0xffffff80084c47ab inclusive
// range: 0xffffff80084c47b0-0xffffff80084c48b7 inclusive
// range: 0xffffff80084c4968-0xffffff80084c4993 inclusive
// range: 0xffffff80084c4998-0xffffff80084c49cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084c4748(long param_1,long *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0xc0) < *(int *)(param_1 + 0xec)) {
    if ((((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) == 0) ||
         ((int)param_2[0x1a] <= *(int *)(param_1 + 0xd8))) ||
        (iVar6 = FUN_ffffff80084c4450(param_1,(int)param_2[0x1a],1), iVar6 != 0)) ||
       (*(char *)((long)param_2 + 0x86) < '\0')) {
      param_2[4] = 0;
      if ((code *)param_2[0xc] == (code *)0x0) {
        if (param_2[3] != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084c4994);
          (*pcVar5)();
        }
      }
      else {
        (*(code *)param_2[0xc])(param_2);
      }
      piVar1 = (int *)(param_1 + 0xc0);
      lVar4 = param_2[0x1a];
      param_2[3] = param_1;
      param_2[0xc] = (long)FUN_ffffff80084c4300;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + (int)lVar4;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - (int)param_2[0x1a];
      }
      if (((param_2[0xb] & 1U) != 0) && (uVar8 = param_2[0xb] & 0xfffffffffffffffe, uVar8 != 0)) {
        param_2[0xb] = uVar8;
        piVar1 = (int *)(uVar8 + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      uVar7 = FUN_ffffff8008683c10(param_1 + 0xbc);
      *(undefined4 *)((long)param_2 + 0x54) = *(undefined4 *)(param_1 + 0xe8);
      puVar9 = *(undefined8 **)(param_1 + 0xb0);
      *param_2 = param_1 + 0xa8;
      param_2[1] = (long)puVar9;
      *puVar9 = param_2;
      *(long **)(param_1 + 0xb0) = param_2;
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      FUN_ffffff8008684008(param_1 + 0xbc,uVar7);
      uVar8 = *(ulong *)(param_1 + 0x60);
      if ((uVar8 & 1) == 0) {
        (**(code **)(param_1 + 0x268))(param_1);
        return (uint)uVar8 & 1;
      }
      return 0;
    }
    piVar1 = (int *)(param_1 + 0xe8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    uVar10 = 0xffffff97;
  }
  else {
    piVar1 = (int *)(param_1 + 0xe8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    uVar10 = 0xfffffff4;
  }
  return uVar10;
}

