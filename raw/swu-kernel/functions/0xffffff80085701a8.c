// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085701a8
// address: 0xffffff80085701a8
// body: available
// range: 0xffffff80085701a8-0xffffff800857031b inclusive
// range: 0xffffff8008570320-0xffffff8008570383 inclusive
// range: 0xffffff8008570388-0xffffff80085703bb inclusive
// range: 0xffffff80085703c0-0xffffff80085703d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80085701a8(undefined8 *param_1)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  plVar7 = (long *)*param_1;
  lVar8 = *(long *)(*plVar7 + 0x498);
  if (*(char *)((long)param_1 + 0x7f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x7f) = 0;
    lVar9 = *plVar7;
    iVar3 = FUN_ffffff8008564688(*(undefined4 *)(param_1 + 1),auStack_20,lVar9,0);
    if (iVar3 == 0) {
      FUN_ffffff80084eb6f0(lVar9,auStack_20);
    }
  }
  if (*(uint *)(param_1 + 1) != 0x10000e0) {
    if ((*(uint *)(param_1 + 1) & 0xffffff) == 0xe0) {
      if (*(int *)(lVar8 + 0x644) == 0) {
        return;
      }
      cVar6 = *(char *)((long)param_1 + 0x7d);
      FUN_ffffff800856d030(param_1);
      iVar3 = *(int *)((long)plVar7 + 0xc);
    }
    else {
      cVar6 = *(char *)((long)param_1 + 0x7d);
      FUN_ffffff800856d030(param_1);
      iVar3 = *(int *)((long)plVar7 + 0xc);
    }
    if (iVar3 == 0) {
      lVar8 = *(long *)(*plVar7 + 0x498);
      iVar3 = *(int *)(*(long *)(lVar8 + 0x2a8) + 0x48);
      if (((iVar3 != 1) && ((int)plVar7[0x21] != 1)) &&
         ((plVar7[7] == 0 || (-1 < DAT_ffffff80089b6a80 - plVar7[7])))) {
        if ((iVar3 == 2 || (int)plVar7[0x21] == 2) ||
           ((plVar7[8] != 0 && (DAT_ffffff80089b6a80 - plVar7[8] < 0)))) {
          if (cVar6 != '\0') {
            FUN_ffffff800856f430(plVar7,param_1,0x17);
          }
        }
        else {
          puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x98);
          if (puVar4 != (undefined8 *)0x0) {
            *(undefined2 *)(puVar4 + 0xf) = 0;
            *(undefined2 *)((long)puVar4 + 0x7a) = 0;
            FUN_ffffff8008683ea0(param_1 + 0xf);
            plVar5 = plVar7 + 1;
            *puVar4 = *param_1;
            Hint_Prefetch(plVar5,2,0,1);
            do {
              cVar6 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
              if (bVar2) {
                *(int *)plVar5 = (int)*plVar5 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_1 + 1);
            cVar6 = (char)plVar7[10];
            if (cVar6 == '\0') {
              cVar6 = *(char *)(lVar8 + 0x648);
            }
            iVar3 = *(int *)((long)param_1 + 0xc);
            *(char *)((long)puVar4 + 0x81) = cVar6;
            *(int *)((long)puVar4 + 0xc) = iVar3;
            if (iVar3 == 1) {
              plVar5 = (long *)param_1[2];
              uVar1 = param_1[3];
              param_1[2] = 0;
              param_1[3] = 0;
              puVar4[2] = plVar5;
              puVar4[3] = uVar1;
              if (plVar5 != (long *)0x0) {
                while( true ) {
                  *(char *)((long)plVar5 + 0x22) = cVar6;
                  plVar5 = (long *)*plVar5;
                  if (plVar5 == (long *)0x0) break;
                  cVar6 = *(char *)((long)puVar4 + 0x81);
                }
              }
            }
            FUN_ffffff80086842b0(param_1 + 0xf);
            FUN_ffffff8008683ea0((long)plVar7 + 0x2c);
            puVar4[6] = plVar7[6];
            plVar7[6] = (long)puVar4;
            FUN_ffffff80086842b0((long)plVar7 + 0x2c);
          }
          FUN_ffffff800856e7d8(plVar7);
        }
      }
    }
  }
  return;
}

