// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_00027300
// address: 0x27300
// body: available
// range: 0x27300-0x2748d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00027300(int param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  int iVar12;
  undefined4 local_44;
  char local_29 [5];
  
  puVar11 = *(ushort **)*DAT_00027490;
  FUN_00019a44();
  puVar3 = DAT_00027490;
  if (*DAT_00027494 == '\x02') {
    iVar12 = 0;
    puVar10 = DAT_00027498;
    local_44 = 2;
    do {
      sVar1 = *(short *)(*(int *)*puVar3 + iVar12);
      *(short *)(puVar10 + 1) = sVar1;
      *puVar10 = puVar11;
      if ((((sVar1 != 0) && (puVar11 != (ushort *)0x0)) &&
          ((local_29[0] = '\x01', param_3 == 0xffffff ||
           ((*(int **)(puVar11 + 0xe) != (int *)0x0 && (param_3 == **(int **)(puVar11 + 0xe)))))))
         && (iVar6 = FUN_000266f0(param_2,puVar11), iVar6 != 0)) {
        iVar6 = FUN_0002788c();
        if (iVar6 == 0) {
          FUN_00019a88();
          return 5;
        }
        if (*(char *)(*(int *)(puVar11 + 2) + 1) == param_5) {
          if ((*(code **)(puVar11 + 10) == (code *)0x0) ||
             (iVar6 = (**(code **)(puVar11 + 10))(local_29), iVar6 == 0)) {
            if (local_29[0] == '\0') goto LAB_00027346;
          }
          else {
            local_29[0] = '\x01';
          }
          if (*(char *)(*(int *)(puVar11 + 2) + 1) == '\x01') {
            piVar7 = (int *)*puVar3;
            iVar6 = *piVar7;
            if (*puVar11 < 0x28) {
              piVar8 = DAT_00027498 + (uint)*puVar11 * 4;
            }
            else {
              piVar8 = (int *)0x0;
            }
            cVar2 = *(char *)((int)puVar10 + 0xb);
            *piVar8 = 0;
            piVar8[1] = 0;
            piVar8[2] = 0;
            piVar8[3] = 0;
            *(undefined2 *)(piVar8 + 1) = *(undefined2 *)(*piVar7 + (uint)*puVar11 * 0x28);
            *piVar8 = iVar6 + (uint)*puVar11 * 0x28;
            if (param_1 != 0) {
              FUN_0003078c(*puVar11,DAT_0002749c);
            }
            uVar9 = (uint)*puVar11;
            if (uVar9 < 0x28) {
              uVar5 = FUN_0002774c(uVar9);
              puVar4 = DAT_00027498;
              *(undefined1 *)(DAT_00027498 + uVar9 * 4 + 2) = uVar5;
              *(undefined1 *)((int)puVar4 + uVar9 * 0x10 + 9) = uVar5;
              *(undefined2 *)((int)puVar4 + uVar9 * 0x10 + 0xe) = 0;
              *(undefined1 *)((int)puVar4 + uVar9 * 0x10 + 0xb) = 0x10;
              *(undefined2 *)((int)puVar4 + uVar9 * 0x10 + 6) = 0;
              *(undefined1 *)((int)puVar4 + uVar9 * 0x10 + 10) = 0;
              *(byte *)((int)puVar4 + uVar9 * 0x10 + 0xd) =
                   *(byte *)((int)puVar4 + uVar9 * 0x10 + 0xd) & 0xfc;
            }
            if (*(char *)((int)puVar10 + 0xb) != cVar2) {
              FUN_000278e4(puVar11,cVar2);
            }
            if (*(code **)(puVar11 + 8) == (code *)0x0) {
              local_44 = 0;
            }
            else {
              (**(code **)(puVar11 + 8))(1);
              local_44 = 0;
            }
          }
          else if ((byte)(*(char *)(*(int *)(puVar11 + 2) + 1) - 2U) < 2) {
            local_44 = 2;
          }
        }
      }
LAB_00027346:
      iVar12 = iVar12 + 0x28;
      puVar10 = puVar10 + 4;
      puVar11 = puVar11 + 0x14;
    } while (iVar12 != 0x640);
  }
  else {
    local_44 = 4;
  }
  FUN_00019a88();
  return local_44;
}

