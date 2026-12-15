// 功能：功能未能确认；可见将 0 写入 iVar9 偏移 0xaa 处的操作。
// rea decompile_all
// name: FUN_10051528
// address: 0x10051528
// body: available
// range: 0x10051528-0x100516c7 inclusive
// range: 0x10051968-0x100519af inclusive
// range: 0x10053448-0x10053557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100515a4 to 0x1005739c FUN_1005739c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005198a to 0x10052b2c FUN_10052b2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005199a to 0x10053110 FUN_10053110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100534dc to 0x1005123c FUN_1005123c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10051528(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = *(int *)(DAT_100516c8 + param_1 * 4);
  if (iVar9 == 0) {
    return;
  }
  cVar3 = *(char *)(iVar9 + 0x9f) + -1;
  *(char *)(iVar9 + 0x9f) = cVar3;
  if ((*(char *)(iVar9 + 0x94) == '\x02') && (cVar3 == '\0')) {
    thunk_EXT_FUN_1ffff1e8(iVar9,1);
    if (*(char *)(iVar9 + 0x95) == '\x04') {
      FUN_10051a34(param_1,0x16,0xffffffff);
    }
    FUN_1005123c(param_1,0x16);
    iVar9 = FUN_10057364(param_1);
    if (iVar9 == 0) {
      return;
    }
    FUN_1005739c();
    return;
  }
  iVar5 = FUN_10057284();
  FUN_10052430(param_1,iVar5,1);
  FUN_10053df4(param_1,iVar5);
  if (*(char *)(iVar9 + 0x93) == '\x01') {
    if (*(char *)(iVar9 + 0xaa) == '\0') {
      iVar8 = FUN_1003d89c(param_1);
      if (iVar8 == 0) {
        uVar4 = FUN_10052734(param_1,iVar5);
      }
      else {
        uVar4 = FUN_100527d8(param_1,param_2);
      }
      *(undefined1 *)(iVar9 + 0xaa) = uVar4;
    }
    else {
      *(undefined1 *)(iVar9 + 0xaa) = 0;
    }
  }
  if (*(char *)(iVar9 + 0xa0) == '\0') goto LAB_10051682;
  if (*(ushort *)(iVar9 + 0x7c) == 0) {
LAB_100515e2:
    if (*(char *)(iVar9 + 0x95) == '\x04') {
      iVar8 = *(int *)(iVar9 + 0x6c) + iVar5;
      uVar6 = **(int **)(iVar9 + 0xdc) - iVar8 & 0xfffffff;
      if (0x8000000 < uVar6) {
        uVar6 = -(iVar8 - **(int **)(iVar9 + 0xdc) & 0xfffffffU);
      }
      if ((int)uVar6 < 0x15) goto LAB_10051676;
    }
    if (((((((*(char *)(iVar9 + 0x9d) != '\0') || (*(char *)(iVar9 + 0x9e) != '\0')) ||
           (*(char *)(iVar9 + 0xa9) != '\0')) || (*(char *)(iVar9 + 0x93) != '\0')) &&
         ((*(char *)(iVar9 + 0x95) != '\x02' &&
          ((*(char *)(iVar9 + 0x93) != '\x01' || (*(uint *)(iVar9 + 0x54) < 0x709)))))) &&
        ((*(int *)(iVar9 + 0xe0) == 0 || (*(char *)(*(int *)(iVar9 + 0xe0) + 10) == '\0')))) &&
       (*(char *)(iVar9 + 0xaa) == '\0')) {
      return;
    }
  }
  else {
    uVar6 = iVar5 - *(int *)(iVar9 + 100) & 0xfffffff;
    if (0x8000000 < uVar6) {
      uVar6 = -(*(int *)(iVar9 + 100) - iVar5 & 0xfffffffU);
    }
    if ((int)uVar6 < (int)(((uint)*(ushort *)(iVar9 + 0x7c) - (uint)*DAT_100516cc) * 2))
    goto LAB_100515e2;
  }
LAB_10051676:
  FUN_1007437c(*(undefined1 *)(iVar9 + 0x92));
  *(undefined1 *)(iVar9 + 0xa0) = 0;
LAB_10051682:
  if (*(char *)(iVar9 + 0x9f) != '\0') {
    return;
  }
  thunk_EXT_FUN_1ffff1e8(iVar9,1);
  if (*(int *)(iVar9 + 0xe0) != 0) {
    FUN_10053a14(param_1);
  }
  *(byte *)(iVar9 + 0x1a) =
       *DAT_100516d0 + ((*(byte *)(iVar9 + 0x9e) >> 4) + (*(byte *)(iVar9 + 0x9d) >> 4)) * '\b';
  *(int *)(iVar9 + 4) = iVar5;
  iVar9 = *(int *)(DAT_100519b0 + param_1 * 4);
  cVar3 = *(char *)(iVar9 + 0x95);
  if (cVar3 != '\0') {
    if (cVar3 == '\x01') {
      *(undefined1 *)(iVar9 + 0x1a) = *(undefined1 *)(DAT_100519b4 + 8);
      pbVar2 = DAT_1005355c;
      iVar9 = *(int *)(DAT_10053558 + param_1 * 4);
      *(undefined1 *)(iVar9 + 0x94) = 0;
      bVar1 = *pbVar2;
      while( true ) {
        iVar8 = DAT_10053560;
        iVar7 = *(int *)(iVar9 + 0xb8);
        uVar6 = iVar7 - iVar5 & 0xfffffff;
        if (0x8000000 < uVar6) {
          uVar6 = -(iVar5 - iVar7 & 0xfffffffU);
        }
        if ((int)((uint)bVar1 * 2 + 8) <= (int)uVar6) break;
        *(uint *)(iVar9 + 0xb8) = iVar7 + (uint)*(ushort *)(iVar9 + 0xc0) * 2 & 0xfffffff;
      }
      *(int *)(iVar9 + 4) = iVar5;
      while( true ) {
        *(ushort *)(iVar9 + 0x18) = *(ushort *)(iVar9 + 0x18) & 0x3fff | 0x8000;
        *(uint *)(iVar9 + 0x10) = (*(int *)(iVar9 + 0xb8) - (uint)*pbVar2) - 8 & 0xfffffff;
        iVar5 = thunk_EXT_FUN_1fffef9e(iVar9);
        if (iVar5 == 0) {
          return;
        }
        if ((*(ushort *)(iVar9 + 0x7c) != 0) &&
           ((uint)*(ushort *)(iVar9 + 0x7c) * 2 <
            (*(int *)(iVar9 + 4) - *(int *)(iVar9 + 100) & 0xfffffffU))) break;
        uVar6 = FUN_1003b402();
        *(char *)(iVar9 + 0x1a) =
             (char)uVar6 + (char)(uVar6 / 4) * -4 + *(char *)(iVar9 + 0x1a) + *(char *)(iVar8 + 1);
        *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar9 + 0xb8);
        *(ushort *)(iVar9 + 0x18) = *(ushort *)(iVar9 + 0x18) & 0x3fff;
        iVar5 = thunk_EXT_FUN_1fffef9e(iVar9);
        if (iVar5 == 0) {
          *(ushort *)(iVar9 + 0x18) = *(ushort *)(iVar9 + 0x18) & 0x3fff | 0x8000;
          return;
        }
        uVar6 = FUN_1003b402();
        *(char *)(iVar9 + 0x1a) =
             (char)uVar6 + (char)(uVar6 / 4) * -4 + *(char *)(iVar9 + 0x1a) + *(char *)(iVar8 + 1);
        *(uint *)(iVar9 + 4) = *(int *)(iVar9 + 0xb8) + 4U & 0xfffffff;
        *(uint *)(iVar9 + 0xb8) =
             *(int *)(iVar9 + 0xb8) + (uint)*(ushort *)(iVar9 + 0xc0) * 2 & 0xfffffff;
      }
      FUN_1005123c(param_1,8);
      return;
    }
    if (cVar3 == '\x02') {
      FUN_10052ed8(param_1);
      FUN_10053110(param_1);
      return;
    }
    if (cVar3 != '\x04') {
      return;
    }
  }
  FUN_10052b2c(param_1);
  return;
}

