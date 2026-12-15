// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80085f40f8
// address: 0xffffff80085f40f8
// body: available
// range: 0xffffff80085f40f8-0xffffff80085f415b inclusive
// range: 0xffffff80085f4160-0xffffff80085f424b inclusive
// range: 0xffffff80085f4250-0xffffff80085f42c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff80085f40f8(long param_1,long *param_2,char param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80085f4080(param_1,param_2,0);
  plVar6 = *(long **)(param_1 + 0xaa0);
  uVar4 = (uint)(*(char *)((long)param_2 + 0xf) == '\0') << 1;
  do {
    if (plVar6 == (long *)(param_1 + 0xaa0)) {
LAB_ffffff80085f4258:
      plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x38);
      if (plVar6 == (long *)0x0) {
        uVar8 = uVar4 | 1;
      }
      else {
        lVar3 = *(long *)(param_1 + 0xaa0);
        *(long **)(lVar3 + 8) = plVar6;
        *plVar6 = lVar3;
        plVar6[1] = param_1 + 0xaa0;
        *(long **)(param_1 + 0xaa0) = plVar6;
        if (param_3 == '\0') {
          lVar3 = *(long *)(param_1 + 0xab0);
          *(undefined4 *)(plVar6 + 4) = 0;
          plVar7 = plVar6 + 5;
          *(long **)(lVar3 + 8) = plVar6 + 2;
          plVar6[2] = lVar3;
          plVar6[3] = param_1 + 0xab0;
          *(long **)(param_1 + 0xab0) = plVar6 + 2;
        }
        else {
          plVar7 = plVar6 + 5;
          *(undefined4 *)(plVar6 + 4) = 3;
        }
LAB_ffffff80085f41e0:
        lVar3 = param_2[1];
        *plVar7 = *param_2;
        plVar7[1] = lVar3;
        uVar5 = (undefined4)DAT_ffffff80089b6a80;
        *(undefined4 *)((long)plVar6 + 0x24) = uVar5;
        *(undefined4 *)(param_1 + 0xad0) = uVar5;
        uVar8 = uVar4 | 1;
        if ((int)plVar6[4] != 0) {
          uVar8 = uVar4;
        }
      }
      return uVar8;
    }
    plVar7 = plVar6 + 5;
    iVar2 = FUN_ffffff8008270110(plVar7,param_2,6);
    if (iVar2 == 0) {
      if (plVar6 != (long *)0x0) {
        if (*(char *)((long)plVar6 + 0x37) == '\0') {
          uVar4 = 2;
        }
        if (*(int *)(plVar6 + 4) == 1) {
          if (*(char *)((long)plVar6 + 0x36) != *(char *)((long)param_2 + 0xe)) {
            *(char *)((long)plVar6 + 0x36) = *(char *)((long)param_2 + 0xe);
            FUN_ffffff80085f2048(param_1,plVar6);
            goto LAB_ffffff80085f41a4;
          }
          if (param_3 == '\0') goto LAB_ffffff80085f41e0;
        }
        else {
LAB_ffffff80085f41a4:
          if ((param_3 == '\0') || (*(int *)(plVar6 + 4) - 2U < 2)) goto LAB_ffffff80085f41e0;
        }
        lVar3 = plVar6[2];
        plVar1 = (long *)plVar6[3];
        *(undefined4 *)(plVar6 + 4) = 3;
        *(long **)(lVar3 + 8) = plVar1;
        *plVar1 = lVar3;
        plVar6[2] = (long)&DAT_dead000000000100;
        plVar6[3] = (long)&DAT_dead000000000200;
        goto LAB_ffffff80085f41e0;
      }
      goto LAB_ffffff80085f4258;
    }
    plVar6 = (long *)*plVar6;
  } while( true );
}

