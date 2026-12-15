// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80086133f8
// address: 0xffffff80086133f8
// body: available
// range: 0xffffff80086133f8-0xffffff80086134cb inclusive
// range: 0xffffff80086134d0-0xffffff8008613543 inclusive
// range: 0xffffff8008613548-0xffffff80086135d3 inclusive
// range: 0xffffff80086135d8-0xffffff8008613623 inclusive
// range: 0xffffff8008613628-0xffffff800861364b inclusive
// range: 0xffffff8008613650-0xffffff80086136ab inclusive
// range: 0xffffff80086136b0-0xffffff80086136f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086133f8(long param_1,byte *param_2,long *param_3,undefined1 param_4)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_1 + 0x9a) == '\0') {
    switch(param_4) {
    case 0:
      if (*(long *)(param_1 + 0x290) == 0) {
        plVar2 = (long *)*param_3;
        if (param_3 == plVar2) {
          plVar2 = (long *)0x0;
        }
        *(long **)(param_1 + 0x290) = plVar2;
      }
      plVar2 = (long *)*param_3;
      if (param_3 != plVar2) {
        puVar5 = *(undefined8 **)(param_1 + 0x2a0);
        plVar3 = (long *)param_3[1];
        plVar2[1] = (long)puVar5;
        *puVar5 = plVar2;
        *plVar3 = param_1 + 0x298;
        *(long **)(param_1 + 0x2a0) = plVar3;
        *(int *)(param_1 + 0x2a8) = *(int *)(param_1 + 0x2a8) + (int)param_3[2];
        *param_3 = (long)param_3;
        param_3[1] = (long)param_3;
        *(undefined4 *)(param_3 + 2) = 0;
      }
      FUN_ffffff8008612a40(param_1);
      break;
    case 1:
      goto switchD_ffffff800861347c_caseD_1;
    case 2:
      goto switchD_ffffff800861347c_caseD_2;
    case 3:
      FUN_ffffff8008611fd0(param_1,*(undefined2 *)(param_2 + 2));
      break;
    case 5:
      FUN_ffffff8008611d48(param_1);
      *(undefined1 *)(param_1 + 0xce) = 1;
      FUN_ffffff8008612db8(param_1);
      *(undefined1 *)(param_1 + 0x9a) = 1;
      break;
    case 7:
      FUN_ffffff8008611d48(param_1,1);
      *(undefined1 *)(param_1 + 0xce) = 1;
      FUN_ffffff8008612db8(param_1);
      cVar1 = FUN_ffffff800803d568(param_1 + 0x230);
      if (cVar1 != '\0') {
        FUN_ffffff8008610568(param_1);
      }
      *(undefined1 *)(param_1 + 0x9a) = 1;
    }
  }
  else {
    if (*(char *)(param_1 + 0x9a) != '\x01') {
      return;
    }
    switch(param_4) {
    case 0:
      if (*(long *)(param_1 + 0x290) == 0) {
        plVar2 = (long *)*param_3;
        if (param_3 == plVar2) {
          plVar2 = (long *)0x0;
        }
        *(long **)(param_1 + 0x290) = plVar2;
      }
      plVar2 = (long *)*param_3;
      if (param_3 != plVar2) {
        plVar4 = *(long **)(param_1 + 0x2a0);
        plVar3 = (long *)param_3[1];
        plVar2[1] = (long)plVar4;
        *plVar4 = (long)plVar2;
        *plVar3 = param_1 + 0x298;
        *(long **)(param_1 + 0x2a0) = plVar3;
        *(int *)(param_1 + 0x2a8) = *(int *)(param_1 + 0x2a8) + (int)param_3[2];
        *param_3 = (long)param_3;
        param_3[1] = (long)param_3;
        *(undefined4 *)(param_3 + 2) = 0;
      }
      break;
    case 1:
switchD_ffffff800861347c_caseD_1:
      FUN_ffffff800826f480(5,param_1 + 0xa8);
      if (*(char *)(param_1 + 0x9b) == '\x01') {
        FUN_ffffff80086105f8(param_1);
      }
      FUN_ffffff8008613268(param_1);
      break;
    case 2:
switchD_ffffff800861347c_caseD_2:
      FUN_ffffff800826f450(5,param_1 + 0xa8);
      if (((uint)*(undefined8 *)(param_1 + 0xa8) >> 8 & 1) != 0) {
        FUN_ffffff8008611b38(param_1);
        *(undefined1 *)(param_1 + 0xce) = 1;
        FUN_ffffff8008612db8(param_1);
        *(undefined1 *)(param_1 + 0x9a) = 1;
      }
      break;
    case 3:
      FUN_ffffff8008611fd0(param_1,*(undefined2 *)(param_2 + 2));
    case 4:
      if ((param_2 != (byte *)0x0) && ((*param_2 >> 2 & 1) != 0)) {
        cVar1 = FUN_ffffff800803d568(param_1 + 0x1d0);
        if (cVar1 != '\0') {
          FUN_ffffff8008610568(param_1);
        }
        if ((*(short *)(param_1 + 0xcc) != 0) && ((*(ulong *)(param_1 + 0x1d0) & 1) == 0)) {
          FUN_ffffff80086129c8(param_1);
        }
        *(undefined1 *)(param_1 + 0xce) = 0;
        *(undefined1 *)(param_1 + 0x9a) = 0;
      }
      break;
    case 6:
      if ((*(byte *)(param_1 + 0x8e) == 0) ||
         (*(byte *)(param_1 + 0xce) < *(byte *)(param_1 + 0x8e))) {
        FUN_ffffff8008611d48(param_1,1);
        FUN_ffffff8008612db8(param_1);
        *(char *)(param_1 + 0xce) = *(char *)(param_1 + 0xce) + '\x01';
      }
      else {
        FUN_ffffff8008611618(param_1,0x67);
      }
    }
  }
  return;
}

