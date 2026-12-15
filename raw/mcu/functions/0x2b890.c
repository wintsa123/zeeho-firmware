// 功能：功能未能确认；通过 iVar8 + 0xc 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0002b890
// address: 0x2b890
// body: available
// range: 0x2b890-0x2bacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002b890(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  byte *pbVar9;
  char local_23;
  short local_22 [3];
  
  if (*(ushort *)(param_1 + 1) < 4) {
    cVar5 = '\x13';
  }
  else {
    iVar8 = *param_1;
    cVar4 = *(char *)(iVar8 + 1);
    if ((byte)(cVar4 - 1U) < 3) {
      uVar1 = *(undefined1 *)(iVar8 + 2);
      uVar2 = *(undefined1 *)(iVar8 + 3);
      sVar3 = *(short *)(*(int *)(*(int *)*DAT_0002bad0 + 0x1c) + 2);
      iVar8 = *(int *)(*(int *)*DAT_0002bad0 + 0x1c);
      while (sVar3 != CONCAT11(uVar1,uVar2)) {
        if (*(char *)(iVar8 + 0x14) != '\0') {
          cVar5 = '1';
          goto LAB_0002b9bc;
        }
        sVar3 = *(short *)(iVar8 + 0x1a);
        iVar8 = iVar8 + 0x18;
      }
      cVar5 = '1';
      if (*(char *)(iVar8 + 0x14) == '\0') {
        iVar6 = FUN_0002ac4c(*(undefined4 *)**(undefined4 **)(iVar8 + 4));
        if (iVar6 == 0) {
          cVar5 = '\x7f';
        }
        else {
          iVar6 = FUN_0002ac90(*(undefined4 *)(**(int **)(iVar8 + 4) + 4));
          if (iVar6 == 0) {
            cVar5 = '3';
          }
          else {
            if (cVar4 == '\x02') {
              local_23 = '\0';
              if ((*(code **)(iVar8 + 0xc) == (code *)0x0) ||
                 (pbVar9 = *(byte **)(*(int *)(iVar8 + 4) + 8), pbVar9 == (byte *)0x0)) {
                local_23 = '1';
              }
              else if (((ushort)(*pbVar9 + 3) < *(ushort *)(param_1 + 1)) &&
                      ((ushort)(pbVar9[1] + 3) < *(ushort *)(param_2 + 1))) {
                local_22[0] = *(ushort *)(param_1 + 1) - 4;
                iVar6 = (**(code **)(iVar8 + 0xc))(*param_1 + 4,0,*param_2 + 4,local_22,&local_23,0)
                ;
                *(ushort *)(param_2 + 1) = local_22[0] + 4U;
                if (iVar6 == 0) {
                  if ((local_23 == '\0') &&
                     (uVar7 = *(byte *)(*(int *)(*(int *)(iVar8 + 4) + 8) + 1) + 4,
                     uVar7 < (ushort)(local_22[0] + 4U))) {
                    *(ushort *)(param_2 + 1) = uVar7;
                  }
                }
                else if (local_23 == '\0') {
                  local_23 = '\"';
                }
              }
              else {
                local_23 = '\x13';
              }
            }
            else if (cVar4 == '\x03') {
              local_23 = '\0';
              if ((*(code **)(iVar8 + 0x10) == (code *)0x0) ||
                 (pbVar9 = *(byte **)(*(int *)(iVar8 + 4) + 0xc), pbVar9 == (byte *)0x0)) {
                local_23 = '1';
              }
              else if ((ushort)(*pbVar9 + 3) < *(ushort *)(param_2 + 1)) {
                local_22[0] = 0;
                iVar6 = (**(code **)(iVar8 + 0x10))(0,*param_2 + 4,local_22,&local_23,0);
                *(ushort *)(param_2 + 1) = local_22[0] + 4U;
                if (iVar6 == 0) {
                  if ((local_23 == '\0') &&
                     (uVar7 = **(byte **)(*(int *)(iVar8 + 4) + 0xc) + 4,
                     uVar7 < (ushort)(local_22[0] + 4U))) {
                    *(ushort *)(param_2 + 1) = uVar7;
                  }
                }
                else if (local_23 == '\0') {
                  local_23 = '\"';
                }
              }
              else {
                local_23 = '\x13';
              }
            }
            else {
              if (cVar4 != '\x01') {
                cVar5 = '\x12';
                goto LAB_0002b9bc;
              }
              local_23 = '\0';
              if ((*(code **)(iVar8 + 8) == (code *)0x0) ||
                 (pbVar9 = *(byte **)(*(int *)(iVar8 + 4) + 4), pbVar9 == (byte *)0x0)) {
                local_23 = '1';
              }
              else if (((ushort)(*pbVar9 + 3) < *(ushort *)(param_1 + 1)) &&
                      ((ushort)(pbVar9[1] + 3) < *(ushort *)(param_2 + 1))) {
                local_22[0] = *(ushort *)(param_1 + 1) - 4;
                iVar6 = (**(code **)(iVar8 + 8))(*param_1 + 4,0,*param_2 + 4,local_22,&local_23,0);
                *(ushort *)(param_2 + 1) = local_22[0] + 4U;
                if (iVar6 == 0) {
                  if ((local_23 == '\0') &&
                     (uVar7 = *(byte *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 1) + 4,
                     uVar7 < (ushort)(local_22[0] + 4U))) {
                    *(ushort *)(param_2 + 1) = uVar7;
                  }
                }
                else if (local_23 == '\0') {
                  local_23 = '\"';
                }
              }
              else {
                local_23 = '\x13';
              }
            }
            cVar5 = local_23;
            if (local_23 == '\0') {
              *(char *)(*param_2 + 1) = cVar4;
              *(undefined1 *)(*param_2 + 2) = uVar1;
              *(undefined1 *)(*param_2 + 3) = uVar2;
            }
          }
        }
      }
    }
    else {
      cVar5 = '\x12';
    }
  }
LAB_0002b9bc:
  FUN_00029bc4(cVar5);
  return;
}

