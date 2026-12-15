// 功能：功能未能确认；函数体调用了 FUN_000279e4、FUN_0003042c。
// rea decompile_all
// name: FUN_0002bff8
// address: 0x2bff8
// body: available
// range: 0x2bff8-0x2c1c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002bff8(int *param_1,int *param_2,uint param_3)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  code *pcVar9;
  byte local_21;
  undefined4 local_20;
  char local_19;
  
  pcVar2 = DAT_0002c1c8;
  local_20 = 0;
  piVar6 = (int *)**(undefined4 **)(*(int *)*DAT_0002c1c4 + 0x24);
  if (*(byte *)(piVar6 + 3) == param_3) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    piVar7 = piVar6;
    do {
      if ((char)piVar7[7] != '\0') {
        return 0x12;
      }
      piVar6 = piVar7 + 8;
      uVar5 = uVar5 + 1 & 0xff;
      pbVar1 = (byte *)(piVar7 + 0xb);
      piVar7 = piVar6;
    } while (*pbVar1 != param_3);
  }
  if ((char)piVar6[7] == '\0') {
    DAT_0002c1c8[0x1c] = (char)uVar5;
    if (pcVar2[uVar5 * 0xc + 0xc] == '\0') {
      if ((uint)*(ushort *)(param_1 + 1) == *piVar6 + 2U) {
        iVar4 = FUN_000279e4(&local_21);
        pcVar2 = DAT_0002c1c8;
        if (iVar4 == 0) {
          if (local_21 == param_3) {
            *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
            FUN_0003042c(*param_2 + 2,0,*(undefined1 *)((int)piVar6 + 0xf));
            *(ushort *)(param_2 + 1) = *(byte *)((int)piVar6 + 0xf) + 2;
            uVar8 = 0;
          }
          else {
            pcVar9 = (code *)piVar6[5];
            if (pcVar9 == (code *)0x0) {
              uVar8 = 0x13;
            }
            else {
              if (*DAT_0002c1c8 == '\0') {
                if (*piVar6 == 0) {
                  iVar4 = (*pcVar9)(0,*param_2 + 2,&local_19);
                }
                else {
                  iVar4 = (*pcVar9)(*param_1 + 2,0,*param_2 + 2,&local_19);
                }
                if (iVar4 != 0) {
                  return 0x13;
                }
              }
              else {
                DAT_0002c1c8[(uint)(byte)DAT_0002c1c8[0x1c] * 0xc + 4] =
                     DAT_0002c1c8[(uint)(byte)DAT_0002c1c8[0x1c] * 0xc + 4] + '\x01';
                FUN_0002bf34();
                uVar5 = (uint)(byte)pcVar2[0x1c];
                if (*(byte *)(*(int *)(pcVar2 + 0x20) + 0xd) <= (byte)pcVar2[uVar5 * 0xc + 4]) {
                  pcVar2[uVar5 * 0xc + 0xc] = '\x02';
                  *(undefined4 *)(pcVar2 + uVar5 * 0xc + 8) =
                       *(undefined4 *)(**(int **)(*(int *)*DAT_0002c1c4 + 0x24) + uVar5 * 0x20 + 8);
                  return 0x36;
                }
                local_19 = '\0';
                FUN_000298ac(&local_20);
                *(undefined4 *)(*param_2 + 2) = local_20;
              }
              if (local_19 == '\0') {
                *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
                *(ushort *)(param_2 + 1) = *(byte *)((int)piVar6 + 0xf) + 2;
                pcVar2 = DAT_0002c1c8;
                DAT_0002c1c8[1] = (char)param_3;
                *(int **)(pcVar2 + 0x20) = piVar6;
                *pcVar2 = '\x01';
                pcVar3 = DAT_0002c1c8;
                uVar5 = (uint)(byte)pcVar2[0x1c];
                uVar8 = 0;
                if (pcVar2[uVar5 * 0xc + 4] == *(char *)((int)piVar6 + 0xd)) {
                  DAT_0002c1c8[uVar5 * 0xc + 0xc] = '\x02';
                  *(undefined4 *)(pcVar3 + uVar5 * 0xc + 8) =
                       *(undefined4 *)(**(int **)(*(int *)*DAT_0002c1c4 + 0x24) + uVar5 * 0x20 + 8);
                }
              }
              else {
                uVar8 = 0x13;
              }
            }
          }
        }
        else {
          uVar8 = 0x10;
        }
      }
      else {
        uVar8 = 0x13;
      }
    }
    else {
      uVar8 = 0x37;
    }
  }
  else {
    uVar8 = 0x12;
  }
  return uVar8;
}

