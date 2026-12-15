// 功能：功能未能确认；可见将 1 写入 *DAT_0002b858 的操作。
// rea decompile_all
// name: FUN_0002b6e4
// address: 0x2b6e4
// body: available
// range: 0x2b6e4-0x2b855 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002b6e4(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  short sVar10;
  short sVar11;
  char local_1d;
  int local_1c;
  
  local_1c = 0;
  uVar3 = *(ushort *)(param_1 + 1);
  if (uVar3 < 3) {
    cVar5 = '\x13';
    goto LAB_0002b6f6;
  }
  uVar1 = *(undefined1 *)(*param_1 + 1);
  uVar2 = *(undefined1 *)(*param_1 + 2);
  iVar6 = FUN_0002aa58(CONCAT11(uVar1,uVar2),&local_1c);
  iVar7 = local_1c;
  if (iVar6 == 0) {
    if (*(ushort *)(param_1 + 1) < 3) {
      cVar5 = '\x13';
    }
    else {
      cVar5 = '1';
    }
    goto LAB_0002b6f6;
  }
  local_1d = '\0';
  puVar9 = *(undefined4 **)(*(int *)(local_1c + 4) + 8);
  if ((puVar9 == (undefined4 *)0x0) || (*(int *)(local_1c + 0x20) == 0)) {
    local_1d = '1';
  }
  else {
    iVar6 = FUN_0002ac4c(*puVar9);
    if (iVar6 == 0) {
      local_1d = '\x7f';
    }
    else {
      iVar6 = FUN_0002ac90(*(undefined4 *)(*(int *)(*(int *)(iVar7 + 4) + 8) + 4));
      if (iVar6 == 0) {
        local_1d = '3';
      }
      else {
        sVar10 = uVar3 - 3;
        if (*(char *)(*(int *)(iVar7 + 4) + 1) == '\0') {
          pcVar8 = *(code **)(iVar7 + 0x1c);
          sVar11 = sVar10;
          if (pcVar8 == (code *)0x0) {
            iVar7 = (**(code **)(iVar7 + 0x20))(*param_1 + 3,sVar10,0,&local_1d);
LAB_0002b832:
            puVar4 = DAT_0002b858;
            if (iVar7 == 0) {
              if (local_1d == 'x') {
LAB_0002b84a:
                *DAT_0002b858 = 1;
                *(int **)(puVar4 + 4) = param_1;
                *(int **)(puVar4 + 8) = param_2;
                return;
              }
            }
            else {
              if (local_1d == '\0') goto LAB_0002b7b0;
              if ((local_1d == 'x') || (iVar7 == 10)) goto LAB_0002b84a;
            }
            cVar5 = local_1d;
            if (local_1d == '\0') {
              *(undefined2 *)(param_2 + 1) = 3;
              *(undefined1 *)(*param_2 + 1) = uVar1;
              *(undefined1 *)(*param_2 + 2) = uVar2;
            }
            goto LAB_0002b6f6;
          }
LAB_0002b80e:
          iVar6 = (*pcVar8)(&local_1d);
          if (iVar6 == 0) {
            if (*(char *)(*(int *)(iVar7 + 4) + 1) == '\0') {
              iVar7 = (**(code **)(iVar7 + 0x20))(*param_1 + 3,sVar11,0,&local_1d);
            }
            else {
              iVar7 = (**(code **)(iVar7 + 0x20))(*param_1 + 3,0,&local_1d);
            }
            goto LAB_0002b832;
          }
LAB_0002b7b0:
          local_1d = '\"';
        }
        else {
          sVar11 = *(short *)(iVar7 + 0xc);
          if (sVar10 == sVar11) {
            pcVar8 = *(code **)(iVar7 + 0x1c);
            if (pcVar8 != (code *)0x0) goto LAB_0002b80e;
            iVar7 = (**(code **)(iVar7 + 0x20))(*param_1 + 3,0,&local_1d);
            goto LAB_0002b832;
          }
          local_1d = '\x13';
        }
      }
    }
  }
  cVar5 = local_1d;
LAB_0002b6f6:
  *DAT_0002b858 = 0;
  FUN_00029bc4(cVar5);
  return;
}

