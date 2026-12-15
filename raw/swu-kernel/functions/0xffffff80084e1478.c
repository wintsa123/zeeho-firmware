// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084e1478
// address: 0xffffff80084e1478
// body: available
// range: 0xffffff80084e1478-0xffffff80084e14c3 inclusive
// range: 0xffffff80084e14c8-0xffffff80084e16cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084e1478
              (long param_1,long param_2,short param_3,long *param_4,long param_5,char param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  plVar7 = (long *)*param_4;
  do {
    if (param_4 == plVar7) {
LAB_ffffff80084e1510:
      plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x38);
      if (plVar7 == (long *)0x0) {
        return -0xc;
      }
      *(char *)(plVar7 + 1) = param_6;
      *(short *)((long)plVar7 + 10) = param_3;
      *plVar7 = param_2;
      plVar7[2] = param_5;
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar9 = tpidr_el1;
      piVar1 = (int *)(*(long *)(param_2 + 0x460) + lVar9);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar6 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar6 + -1;
      if ((iVar6 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if ((((param_4 != (long *)(param_1 + 0xb0)) && (param_4 != (long *)(param_1 + 0xc0))) ||
          (*(long *)(param_1 + 0x498) != *(long *)(param_2 + 0x498))) ||
         (iVar6 = FUN_ffffff80084ddd58(param_1,param_2,param_4), iVar6 == 0)) {
        if (param_6 == '\0') {
          plVar8 = (long *)param_4[1];
          plVar7[3] = (long)param_4;
          plVar7[4] = (long)plVar8;
          *plVar8 = (long)(plVar7 + 3);
          param_4[1] = (long)(plVar7 + 3);
          return 0;
        }
        iVar6 = FUN_ffffff80081da730
                          (param_1 + 0x4c8,param_2 + 0x4c8,s__sframe_master_ffffff80087deca8 + 8);
        if (iVar6 == 0) {
          lVar9 = *param_4;
          plVar7[3] = lVar9;
          plVar7[4] = (long)param_4;
          *param_4 = (long)(plVar7 + 3);
          *(long **)(lVar9 + 8) = plVar7 + 3;
          return 0;
        }
        if (((param_4 == (long *)(param_1 + 0xb0)) || (param_4 == (long *)(param_1 + 0xc0))) &&
           (*(long *)(param_1 + 0x498) == *(long *)(param_2 + 0x498))) {
          FUN_ffffff80084dddd0(param_1,param_2,param_4);
        }
      }
      FUN_ffffff8008151e68(plVar7);
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar9 = tpidr_el1;
      piVar1 = (int *)(*(long *)(param_2 + 0x460) + lVar9);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar2 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68(iVar6);
      }
      return iVar6;
    }
    if (param_2 == plVar7[-3]) {
      if (plVar7 != (long *)0x18) {
        *(short *)((long)plVar7 + -0xe) = param_3 + *(short *)((long)plVar7 + -0xe);
        return 0;
      }
      goto LAB_ffffff80084e1510;
    }
    plVar7 = (long *)*plVar7;
  } while( true );
}

