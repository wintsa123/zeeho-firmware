// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x730 处的操作。
// rea decompile_all
// name: FUN_ffffff80080f8e60
// address: 0xffffff80080f8e60
// body: available
// range: 0xffffff80080f8e60-0xffffff80080f8efb inclusive
// range: 0xffffff80080f8f00-0xffffff80080f8fb3 inclusive
// range: 0xffffff80080f8fb8-0xffffff80080f90a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080f8e60(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  long *plVar11;
  int local_4;
  
  plVar11 = (long *)(param_1 + 0x728);
  *plVar11 = 0;
  *(undefined8 *)(param_1 + 0x730) = 0;
  iVar10 = 0;
  FUN_ffffff8008071340
            (param_1 + 0x738,s__child_>perf_event_mutex_ffffff8008791f38,&DAT_ffffff8008ab0fc8);
  *(long *)(param_1 + 0x760) = param_1 + 0x760;
  *(long *)(param_1 + 0x768) = param_1 + 0x760;
  lVar3 = sp_el0;
  do {
    local_4 = 1;
    if ((*(long *)(lVar3 + (long)iVar10 * 8 + 0x728) != 0) &&
       (lVar5 = FUN_ffffff80080ec7b0(lVar3,iVar10), lVar5 != 0)) {
      lVar1 = lVar5 + 0x10;
      FUN_ffffff8008681820(lVar1);
      for (plVar9 = *(long **)(lVar5 + 0x48); (long *)(lVar5 + 0x48) != plVar9;
          plVar9 = (long *)*plVar9) {
        if ((*(byte *)(plVar9 + 0x1d) >> 1 & 1) == 0) {
          local_4 = 0;
        }
        else {
          iVar4 = FUN_ffffff80080f4880(plVar9 + -2,lVar5,param_1,iVar10,&local_4);
          if (iVar4 != 0) goto LAB_ffffff80080f8f74;
        }
      }
      lVar2 = lVar5 + 8;
      uVar6 = FUN_ffffff8008683c10();
      *(undefined4 *)(lVar5 + 0x8c) = 1;
      FUN_ffffff8008684008(lVar2,uVar6);
      for (plVar9 = *(long **)(lVar5 + 0x58); (long *)(lVar5 + 0x58) != plVar9;
          plVar9 = (long *)*plVar9) {
        if ((*(byte *)(plVar9 + 0x1d) >> 1 & 1) == 0) {
          local_4 = 0;
        }
        else {
          iVar4 = FUN_ffffff80080f4880(plVar9 + -2,lVar5,param_1,iVar10,&local_4);
          if (iVar4 != 0) {
LAB_ffffff80080f8f74:
            FUN_ffffff8008681908(lVar1);
            FUN_ffffff80080ebba0(lVar5);
            FUN_ffffff80080ef790(lVar5);
            FUN_ffffff80080f8c60(param_1);
            return iVar4;
          }
        }
      }
      uVar6 = FUN_ffffff8008683c10(lVar2);
      *(undefined4 *)(lVar5 + 0x8c) = 0;
      lVar8 = *plVar11;
      if ((lVar8 != 0) && (local_4 != 0)) {
        lVar7 = *(long *)(lVar5 + 0xb0);
        if (lVar7 == 0) {
          *(long *)(lVar8 + 0xb0) = lVar5;
          *(undefined8 *)(lVar8 + 0xb8) = *(undefined8 *)(lVar5 + 0xc0);
          lVar7 = lVar5;
        }
        else {
          *(long *)(lVar8 + 0xb0) = lVar7;
          *(undefined8 *)(lVar8 + 0xb8) = *(undefined8 *)(lVar5 + 0xb8);
        }
        FUN_ffffff80080ef700(lVar7);
      }
      FUN_ffffff8008684008(lVar2,uVar6);
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff80080ebba0(lVar5);
      FUN_ffffff80080ef790(lVar5);
    }
    iVar10 = iVar10 + 1;
    plVar11 = plVar11 + 1;
    if (iVar10 == 2) {
      return 0;
    }
  } while( true );
}

