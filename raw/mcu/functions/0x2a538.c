// 功能：功能未能确认；可见将 5 写入 puVar9 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0002a538
// address: 0x2a538
// body: available
// range: 0x2a538-0x2a791 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002a538(uint param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  longlong lVar5;
  bool bVar6;
  short *psVar7;
  int *piVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined2 *local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24 [2];
  
  local_24[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = (undefined1 *)0x0;
  local_34 = (undefined2 *)0x0;
  iVar10 = FUN_00029cac(param_1,local_24,&local_28,&local_2c,&local_30,&local_34);
  if (iVar10 == 0) {
    return;
  }
  iVar10 = *(int *)(local_30 + 8);
  uVar18 = FUN_00019a44();
  piVar8 = DAT_0002a7ac;
  uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar11 = (undefined4)uVar18;
  if (*(char *)(local_34 + 4) == '\x02') {
    uVar14 = (uint)*(ushort *)(*(int *)(iVar10 + 0xc) + 4);
    if (uVar14 == param_1) {
      uVar2 = local_34[8];
      puVar15 = (undefined1 *)(uint)uVar2;
      if ((undefined1 *)(uint)*(ushort *)(*(int *)(iVar10 + 0xc) + 2) == puVar15) {
        if (local_30[5] == '\x02') {
          bVar6 = true;
          goto LAB_0002a5d2;
        }
LAB_0002a750:
        if (param_2 == 0) {
          if (((**(char **)(*(int *)(local_30 + 8) + 4) == '>') &&
              ((*(char **)(*(int *)(local_30 + 8) + 4))[1] == -0x80)) &&
             (puVar15 == (undefined1 *)0x2)) {
            local_34[0x2d] = *(ushort *)(*(int *)(local_30 + 0x14) + 8) / 5;
            *(undefined1 *)(local_34 + 0x2e) = 1;
            psVar7 = DAT_0002a794;
            *DAT_0002a794 = *DAT_0002a794 + 1;
            uVar11 = FUN_0001a898();
            *DAT_0002a798 = uVar11;
            uVar11 = FUN_00040c88(3,DAT_0002a7a4,DAT_0002a7a0,0x3e4,DAT_0002a79c,*psVar7,uVar11);
            *(undefined1 *)(local_34 + 4) = 0;
            uVar19 = CONCAT44(0xffff,uVar11);
            *(undefined2 *)(*(int *)(iVar10 + 0xc) + 4) = 0xffff;
            **(undefined1 **)(*(int *)(local_30 + 8) + 0xc) = 0;
            goto LAB_0002a584;
          }
          puVar12 = local_30;
          if (*(char *)((int)local_34 + 0x1d) == '\0') {
            uVar19 = (ulonglong)CONCAT24(uVar2,local_30);
            if (*(int *)(DAT_0002a7b0 + 4) != 0) goto LAB_0002a584;
            uVar4 = *local_30;
            puVar17 = *(undefined4 **)(*(int *)(*DAT_0002a7ac + 8) + 4);
            uVar19 = (ulonglong)CONCAT24(uVar2,local_30);
            if (*(char *)(puVar17 + 2) != '\0') goto LAB_0002a584;
            puVar15 = (undefined1 *)0x1;
            uVar14 = 0;
            do {
              if (((code *)*puVar17 != (code *)0x0) &&
                 (puVar12 = (undefined1 *)(*(code *)*puVar17)(uVar4), puVar15 = puVar12,
                 puVar12 != (undefined1 *)0x0)) goto LAB_0002a664;
              uVar14 = uVar14 + 1 & 0xffff;
              puVar17 = (undefined4 *)(*(int *)(*(int *)(*piVar8 + 8) + 4) + uVar14 * 0xc);
            } while (*(char *)(puVar17 + 2) == '\0');
            if (puVar15 != (undefined1 *)0x0) goto LAB_0002a664;
            *(undefined1 *)((int)local_34 + 0x1d) = 1;
            *(undefined1 **)(DAT_0002a7b0 + 4) = local_30;
          }
          else {
LAB_0002a664:
            uVar19 = CONCAT44(puVar15,puVar12);
            if (*(char *)((int)local_34 + 0x1d) != '\x01') goto LAB_0002a584;
          }
          puVar9 = local_34;
          iVar13 = FUN_00029e98(local_34);
          *(undefined1 *)(puVar9 + 4) = 5;
          *(undefined1 *)(puVar9 + 0x31) = 0;
          uVar3 = *(undefined2 *)(*(int *)(local_28 + 0x10) + 4);
          puVar9[0x30] = uVar3;
          iVar16 = *(int *)(local_30 + 0xc);
          *(uint *)(puVar9 + 2) =
               (uint)((ulonglong)DAT_0002a7a8 * (ulonglong)*(ushort *)(iVar13 + 2) >> 0x22);
          if (puVar9[8] == 0) {
            puVar9[8] = *(undefined2 *)(*(int *)(iVar10 + 0xc) + 2);
          }
          *(undefined1 *)(puVar9 + 0xe) = 5;
          *(undefined1 *)((int)puVar9 + 0x5d) =
               *(undefined1 *)(*(int *)(*(int *)(*DAT_0002a7ac + 8) + 8) + 1);
          *(undefined4 *)(puVar9 + 10) = *(undefined4 *)(iVar16 + 4);
          puVar9[0xc] = *(undefined2 *)(iVar16 + 8);
          *puVar9 = (short)param_1;
          uVar19 = FUN_00029c44(local_34 + 6,*(undefined4 *)(local_30 + 0x10),
                                *(undefined1 *)(local_24[0] + 4),uVar3,puVar9 + 10,param_1,
                                local_30[5],param_3);
          goto LAB_0002a584;
        }
      }
      else {
        bVar6 = puVar15 == (undefined1 *)0x0;
        if (local_30[5] == '\x02') {
LAB_0002a5d2:
          if (param_3 == 0) goto LAB_0002a5ae;
        }
        else {
LAB_0002a5ae:
          if (bVar6) goto LAB_0002a750;
        }
      }
      uVar11 = FUN_00029df4();
      *(undefined1 *)(local_34 + 4) = 0;
      *(undefined2 *)(*(int *)(iVar10 + 0xc) + 4) = 0xffff;
      **(undefined1 **)(*(int *)(local_30 + 8) + 0xc) = 0;
      uVar19 = CONCAT44(0xffff,uVar11);
      goto LAB_0002a584;
    }
  }
  uVar19 = CONCAT44(uVar14,uVar11);
  if ((*(char *)(local_34 + 0x10) != '\x02') ||
     (uVar19 = CONCAT44(uVar14,uVar11), (ushort)local_34[0x1c] != param_1)) goto LAB_0002a584;
  if (local_34[0x18] == 0) {
    if (param_2 == 0) goto LAB_0002a718;
LAB_0002a700:
    uVar19 = FUN_00029df4();
  }
  else {
    if ((param_2 != 0) || (local_34[0x18] != local_34[0x1a])) goto LAB_0002a700;
LAB_0002a718:
    cVar1 = **(char **)(local_34 + 0x16);
    uVar19 = (ulonglong)CONCAT14(cVar1,uVar11);
    if ((cVar1 == '>') &&
       ((uVar19 = (ulonglong)CONCAT14(cVar1,uVar11), (*(char **)(local_34 + 0x16))[1] == -0x80 &&
        (uVar19 = (ulonglong)CONCAT14(cVar1,uVar11), local_34[8] == 2)))) {
      lVar5 = (ulonglong)DAT_0002a7a8 * (ulonglong)*(ushort *)(*(int *)(local_30 + 0x14) + 8);
      uVar19 = CONCAT44((int)lVar5,uVar11);
      local_34[0x2d] = (short)((ulonglong)lVar5 >> 0x22);
      *(undefined1 *)(local_34 + 0x2e) = 1;
    }
  }
  *(undefined1 *)(local_34 + 0x10) = 0;
  local_34[0x1c] = 0xffff;
LAB_0002a584:
  FUN_00019a88((int)uVar19,(int)(uVar19 >> 0x20));
  return;
}

