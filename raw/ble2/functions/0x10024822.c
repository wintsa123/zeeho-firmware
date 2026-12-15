// 功能：功能未能确认；函数体调用了 FUN_10023574、FUN_10022456。
// rea decompile_all
// name: FUN_10024822
// address: 0x10024822
// body: available
// range: 0x10024822-0x10024b61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10024822(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int local_10;
  uint local_c;
  
  iVar6 = *(int *)(*param_2 + 0x1c);
  local_c = 0;
  do {
    if (*(uint *)(*param_2 + 0x18) <= local_c) {
      return 1;
    }
    if (*(char *)(iVar6 + local_c * 0x2c + 8) == '\x02') {
      piVar7 = (int *)(param_1 + *(int *)(iVar6 + local_c * 0x2c + 0xc));
      piVar8 = (int *)(param_1 + *(int *)(iVar6 + local_c * 0x2c + 0x10));
      piVar9 = (int *)((int)param_2 + *(int *)(iVar6 + local_c * 0x2c + 0xc));
      piVar10 = (int *)((int)param_2 + *(int *)(iVar6 + local_c * 0x2c + 0x10));
      if (*piVar7 != 0) {
        if (*piVar9 == 0) {
          *piVar9 = *piVar7;
          *piVar10 = *piVar8;
        }
        else {
          iVar4 = FUN_10023574(*(undefined1 *)(iVar6 + local_c * 0x2c + 9));
          iVar3 = FUN_10022456(param_3,(*piVar7 + *piVar9) * iVar4);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_10028468(iVar3,*piVar8,*piVar7 * iVar4);
          FUN_10028468(iVar3 + iVar4 * *piVar7,*piVar10,iVar4 * *piVar9);
          FUN_10022478(param_3,*piVar10);
          FUN_10022478(param_3,*piVar8);
          *piVar10 = iVar3;
          *piVar9 = *piVar7 + *piVar9;
        }
        *piVar7 = 0;
        *piVar8 = 0;
      }
    }
    else if ((*(char *)(iVar6 + local_c * 0x2c + 8) == '\x01') ||
            (*(char *)(iVar6 + local_c * 0x2c + 8) == '\x03')) {
      piVar7 = (int *)(param_1 + *(int *)(iVar6 + local_c * 0x2c + 0xc));
      piVar8 = (int *)((int)param_2 + *(int *)(iVar6 + local_c * 0x2c + 0xc));
      bVar2 = false;
      if ((*(uint *)(iVar6 + local_c * 0x2c + 0x1c) & 4) == 0) {
        local_10 = iVar6 + local_c * 0x2c;
      }
      else {
        if (*piVar8 != 0) goto LAB_10024b44;
        iVar4 = FUN_1002455c(*(undefined4 *)(*param_2 + 0x24),*(undefined4 *)(*param_2 + 0x28),
                             *piVar7);
        if (iVar4 < 0) {
          return 0;
        }
        local_10 = *(int *)(*param_2 + 0x1c) + iVar4 * 0x2c;
      }
      piVar9 = (int *)(param_1 + *(int *)(local_10 + 0x10));
      piVar10 = (int *)((int)param_2 + *(int *)(local_10 + 0x10));
      iVar4 = *(int *)(local_10 + 0x18);
      cVar1 = *(char *)(local_10 + 9);
      if (cVar1 == '\x0f') {
        if (((piVar9[1] == 0) || ((iVar4 != 0 && (piVar9[1] == *(int *)(iVar4 + 4))))) ||
           ((piVar10[1] != 0 && ((iVar4 == 0 || (piVar10[1] != *(int *)(iVar4 + 4))))))) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
      }
      else if (cVar1 == '\x10') {
        if (*piVar9 != 0) {
          if (*piVar10 == 0) {
            bVar2 = true;
          }
          else {
            iVar4 = FUN_10024822(*piVar9,*piVar10,param_3);
            if (iVar4 == 0) {
              return 0;
            }
            bVar2 = false;
          }
        }
      }
      else if (cVar1 == '\x0e') {
        if ((*piVar9 == iVar4) || (*piVar10 != iVar4)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
      }
      else if ((*piVar7 == 0) || (*piVar8 != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        uVar5 = FUN_10023574(*(undefined1 *)(local_10 + 9));
        FUN_10028468(piVar10,piVar9,uVar5);
        FUN_100284b8(piVar9,0,uVar5);
        if (*(int *)(local_10 + 0xc) != 0) {
          *piVar8 = *piVar7;
          *piVar7 = 0;
        }
      }
    }
LAB_10024b44:
    local_c = local_c + 1;
  } while( true );
}

