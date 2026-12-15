// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085f9b0c
// address: 0xffffff80085f9b0c
// body: available
// range: 0xffffff80085f9b0c-0xffffff80085f9b63 inclusive
// range: 0xffffff80085f9b68-0xffffff80085f9dc3 inclusive
// range: 0xffffff80085f9dc8-0xffffff80085f9eb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f9b0c(long param_1,char *param_2)

{
  char *pcVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined2 local_8;
  undefined2 local_6;
  
  pcVar1 = param_2 + 3;
  plVar2 = (long *)(param_1 + 0xb20);
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 0x10);
  cVar3 = param_2[9];
  FUN_ffffff8008086b80();
  plVar7 = *(long **)(param_1 + 0xb20);
  if (plVar2 != plVar7) {
LAB_ffffff80085f9b74:
    if (*(char *)((long)plVar7 + 0x35) != cVar3) goto LAB_ffffff80085f9b68;
    iVar5 = FUN_ffffff8008270110((long)plVar7 + 0x14,pcVar1,6);
    if (iVar5 != 0) goto LAB_ffffff80085f9b68;
    FUN_ffffff8008086d88();
    if (plVar7 == (long *)0x0) goto LAB_ffffff80085f9c94;
    if (*param_2 == '\0') {
      *(undefined2 *)(plVar7 + 6) = *(undefined2 *)(param_2 + 1);
      if (*(char *)((long)plVar7 + 0x35) == '\x01') {
        plVar2 = plVar7 + 2;
        *(undefined2 *)((long)plVar7 + 0x32) = 7;
        Hint_Prefetch(plVar2,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar4) {
            *(int *)plVar2 = (int)*plVar2 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        FUN_ffffff800803d568(plVar7 + 0x1d);
        if ((*(char *)((long)plVar7 + 0x37) == '\0') &&
           (((((uint)*(undefined8 *)(plVar7[0xa8] + 0xf08) >> 0xf & 1) == 0 ||
             (((uint)plVar7[0x14] >> 7 & 1) == 0)) &&
            (lVar6 = FUN_ffffff80085f35d8(param_1,pcVar1), lVar6 == 0)))) {
          *(undefined2 *)((long)plVar7 + 0x66) = 15000;
        }
        else {
          *(undefined2 *)((long)plVar7 + 0x66) = 500;
        }
        goto LAB_ffffff80085f9bc4;
      }
      goto LAB_ffffff80085f9bbc;
    }
    *(undefined2 *)((long)plVar7 + 0x32) = 9;
    if (*(char *)((long)plVar7 + 0x35) != '\x01') goto LAB_ffffff80085f9bf8;
    FUN_ffffff800860b8f0
              (param_1,(long)plVar7 + 0x14,1,*(undefined1 *)((long)plVar7 + 0x1a),*param_2);
    goto LAB_ffffff80085f9d3c;
  }
LAB_ffffff80085f9c90:
  FUN_ffffff8008086d88();
LAB_ffffff80085f9c94:
  if (param_2[9] == '\0') {
    FUN_ffffff8008086b80();
    for (plVar7 = *(long **)(param_1 + 0xb20); plVar2 != plVar7; plVar7 = (long *)*plVar7) {
      if ((*(char *)((long)plVar7 + 0x35) == '\x02') &&
         (iVar5 = FUN_ffffff8008270110((long)plVar7 + 0x14,pcVar1,6), iVar5 == 0)) {
        FUN_ffffff8008086d88();
        if (plVar7 == (long *)0x0) goto LAB_ffffff80085f9c68;
        *(undefined1 *)((long)plVar7 + 0x35) = 0;
        if (*param_2 != '\0') {
          *(undefined2 *)((long)plVar7 + 0x32) = 9;
          goto LAB_ffffff80085f9bf8;
        }
        *(undefined2 *)(plVar7 + 6) = *(undefined2 *)(param_2 + 1);
LAB_ffffff80085f9bbc:
        *(undefined2 *)((long)plVar7 + 0x32) = 1;
LAB_ffffff80085f9bc4:
        FUN_ffffff800862e358(plVar7);
        FUN_ffffff800860f9f0(plVar7);
        if (((uint)*(undefined8 *)(param_1 + 0x40) >> 5 & 1) != 0) {
          FUN_ffffff800826f480(0xd,plVar7 + 0x14);
        }
        if (((uint)*(undefined8 *)(param_1 + 0x40) >> 6 & 1) != 0) {
          FUN_ffffff800826f480(0xc,plVar7 + 0x14);
        }
        if (*(char *)((long)plVar7 + 0x35) == '\x01') {
          local_8 = *(undefined2 *)(param_2 + 1);
          FUN_ffffff80085f5208(param_1,0x41b,2);
          FUN_ffffff800803bec0(4,*(undefined8 *)(param_1 + 0x658),param_1 + 0x8c8);
          if (*(char *)((long)plVar7 + 0x37) == '\0') goto LAB_ffffff80085f9d30;
LAB_ffffff80085f9d3c:
          if (*(char *)((long)plVar7 + 0x35) != '\x01') goto LAB_ffffff80085f9bf8;
          FUN_ffffff80085f76f0(plVar7,*param_2);
          cVar3 = *param_2;
        }
        else {
          if (*(char *)((long)plVar7 + 0x37) == '\0') {
LAB_ffffff80085f9d30:
            if (*(byte *)(param_1 + 0x2cf) < 3) {
              local_8 = *(undefined2 *)(param_2 + 1);
              local_6 = *(undefined2 *)((long)plVar7 + 0x54);
              FUN_ffffff80085f5208(param_1,0x40f,4,&local_8);
            }
            goto LAB_ffffff80085f9d3c;
          }
LAB_ffffff80085f9bf8:
          cVar3 = *param_2;
        }
        if (cVar3 == '\0') {
          if (param_2[9] != '\x01') {
            FUN_ffffff8008681820(&DAT_ffffff8008a78120);
            for (puVar8 = DAT_ffffff8008a78148; (undefined8 **)puVar8 != &DAT_ffffff8008a78148;
                puVar8 = (undefined8 *)*puVar8) {
              if ((code *)puVar8[3] != (code *)0x0) {
                (*(code *)puVar8[3])(plVar7,0);
              }
            }
            FUN_ffffff8008681908(&DAT_ffffff8008a78120);
            if ((code *)plVar7[0xad] != (code *)0x0) {
              (*(code *)plVar7[0xad])(plVar7,0);
            }
          }
        }
        else {
          FUN_ffffff8008681820(&DAT_ffffff8008a78120);
          for (puVar8 = DAT_ffffff8008a78148; (undefined8 **)puVar8 != &DAT_ffffff8008a78148;
              puVar8 = (undefined8 *)*puVar8) {
            if ((code *)puVar8[3] != (code *)0x0) {
              (*(code *)puVar8[3])(plVar7,cVar3);
            }
          }
          FUN_ffffff8008681908(&DAT_ffffff8008a78120);
          if ((code *)plVar7[0xad] != (code *)0x0) {
            (*(code *)plVar7[0xad])(plVar7,cVar3);
          }
          FUN_ffffff80085f7578(plVar7);
        }
        goto LAB_ffffff80085f9c68;
      }
    }
    FUN_ffffff8008086d88();
  }
LAB_ffffff80085f9c68:
  FUN_ffffff8008681908(param_1 + 0x10);
  FUN_ffffff80085f6c78(param_1);
  return;
LAB_ffffff80085f9b68:
  plVar7 = (long *)*plVar7;
  if (plVar2 == plVar7) goto LAB_ffffff80085f9c90;
  goto LAB_ffffff80085f9b74;
}

