// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080c0870
// address: 0xffffff80080c0870
// body: available
// range: 0xffffff80080c0870-0xffffff80080c08c3 inclusive
// range: 0xffffff80080c08c8-0xffffff80080c09a3 inclusive
// range: 0xffffff80080c09a8-0xffffff80080c09b3 inclusive
// range: 0xffffff80080c09b8-0xffffff80080c09db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_ffffff80080c0870(uint param_1,undefined8 param_2,int *param_3)

{
  bool bVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  
  FUN_ffffff8008014090();
  if (param_3 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c09a4);
    (*pcVar3)();
  }
  if ((param_1 >> 0x19 & 1) == 0) {
    Hint_Prefetch(param_3,2,0,1);
    do {
      cVar4 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar1) {
        *param_3 = *param_3 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  else {
    param_3 = (int *)0xffffffffffffffff;
    cVar4 = FUN_ffffff800802b3e0(param_2,0x15);
    if (cVar4 != '\0') {
      lVar2 = sp_el0;
      lVar6 = FUN_ffffff80080484c8(param_2,*(undefined4 *)(*(long *)(lVar2 + 0x5c0) + 0x14),6);
      if (lVar6 == 0) {
        param_3 = (int *)0xffffffffffffffe4;
      }
      else {
        FUN_ffffff8008683ba8(0xffffff8008aadeb8);
        piVar8 = *(int **)(lVar2 + 0x6e8);
        Hint_Prefetch(piVar8,2,0,1);
        do {
          cVar4 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar1) {
            *piVar8 = *piVar8 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        FUN_ffffff8008684060(0xffffff8008aadeb8);
        piVar7 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x38);
        if (piVar7 == (int *)0x0) {
          param_3 = (int *)&DAT_fffffffffffffff4;
        }
        else {
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar5 = FUN_ffffff80081cb9e0(piVar7 + 6);
          param_3 = (int *)(long)iVar5;
          if (iVar5 == 0) {
            *piVar7 = 1;
            *(undefined ***)(piVar7 + 4) = &PTR_PTR_ffffff800869b408;
            param_3 = piVar7;
          }
          else {
            FUN_ffffff8008151e68(piVar7);
          }
          if (param_3 < (int *)0xfffffffffffff001) {
            *(int **)(param_3 + 0xc) = piVar8;
            *(undefined **)(param_3 + 8) = &DAT_ffffff80089cd650;
            *(long *)(param_3 + 10) = lVar6;
            return param_3;
          }
        }
        FUN_ffffff80080ba470(piVar8);
        FUN_ffffff8008048770(lVar6,6);
      }
    }
  }
  return param_3;
}

