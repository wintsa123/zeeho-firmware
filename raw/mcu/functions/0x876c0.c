// 功能：功能未能确认；可见将 0 写入 *DAT_000879d8 的操作。
// rea decompile_all
// name: FUN_000876c0
// address: 0x876c0
// body: available
// range: 0x876c0-0x876c7 inclusive
// range: 0x876cc-0x879bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000876c0(void)

{
  char cVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined1 uVar10;
  bool bVar11;
  ushort *puVar12;
  int *piVar13;
  ushort *puVar14;
  int *piVar15;
  ushort local_3c;
  ushort local_3a;
  ushort local_38;
  ushort local_36;
  ushort local_34;
  ushort local_32;
  int local_30;
  char *local_2c [2];
  
  uVar4 = *DAT_000876c8;
  iVar5 = FUN_00088e14();
  pcVar6 = (char *)FUN_00088e04(uVar4,DAT_000879c0);
  piVar13 = DAT_000879c4;
  if (pcVar6 == (char *)0x0) {
    *DAT_000879d8 = 0;
    uVar4 = DAT_000879e0;
    puVar3 = DAT_000879dc;
    *DAT_000879d4 = 0;
    *puVar3 = uVar4;
    puVar3[1] = uVar4;
    FUN_00089020(*piVar13);
    *piVar13 = 0;
  }
  else {
    iVar7 = 0;
    if (*DAT_000879c4 != 0) {
      iVar7 = FUN_000192a8();
      if (iVar7 == 0) {
        return;
      }
      iVar7 = *piVar13;
    }
    FUN_00089020(iVar7);
    iVar7 = FUN_00019580(pcVar6);
    iVar7 = FUN_00089030(uVar4,iVar7 + 1);
    *piVar13 = iVar7;
    if (iVar7 != 0) {
      FUN_000856a0(iVar7,pcVar6);
    }
    if (*pcVar6 == ':') {
      pcVar6 = pcVar6 + 1;
    }
    iVar7 = FUN_00089da8(pcVar6,DAT_000879cc,DAT_000879c8,&local_30);
    if (0 < iVar7) {
      pcVar9 = pcVar6 + local_30;
      if (pcVar6[local_30] == '-') {
        pcVar9 = pcVar9 + 1;
        iVar7 = -1;
      }
      else {
        if (pcVar6[local_30] == '+') {
          pcVar9 = pcVar9 + 1;
        }
        iVar7 = 1;
      }
      piVar13 = &local_30;
      local_3a = 0;
      local_38 = 0;
      puVar12 = &local_3a;
      puVar14 = &local_38;
      piVar15 = piVar13;
      iVar8 = FUN_00089da8(pcVar9,DAT_000879d0,&local_3c,piVar13,&local_3a,piVar13,&local_38,piVar13
                          );
      uVar4 = DAT_000879e8;
      puVar3 = DAT_000879dc;
      if (0 < iVar8) {
        pcVar9 = pcVar9 + local_30;
        *(uint *)(iVar5 + 0x28) =
             iVar7 * ((uint)local_3c * 0xe10 + (uint)local_38 + (uint)local_3a * 0x3c);
        *puVar3 = DAT_000879c8;
        iVar7 = FUN_00089da8(pcVar9,DAT_000879cc,uVar4,&local_30,puVar12,piVar13,puVar14,piVar15);
        puVar2 = DAT_000879d8;
        piVar13 = DAT_000879d4;
        if (iVar7 < 1) {
          puVar3[1] = *puVar3;
          *piVar13 = *(int *)(iVar5 + 0x28);
          *puVar2 = 0;
        }
        else {
          puVar3[1] = uVar4;
          pcVar6 = pcVar9 + local_30;
          if (pcVar9[local_30] == '-') {
            pcVar6 = pcVar6 + 1;
            iVar7 = -1;
          }
          else {
            if (pcVar9[local_30] == '+') {
              pcVar6 = pcVar6 + 1;
            }
            iVar7 = 1;
          }
          local_3c = 0;
          local_3a = 0;
          local_38 = 0;
          local_30 = 0;
          iVar8 = FUN_00089da8(pcVar6,DAT_000879d0,&local_3c,&local_30,&local_3a,&local_30,&local_38
                               ,&local_30);
          if (iVar8 < 1) {
            iVar7 = *(int *)(iVar5 + 0x28) + -0xe10;
          }
          else {
            iVar7 = iVar7 * ((uint)local_3c * 0xe10 + (uint)local_38 + (uint)local_3a * 0x3c);
          }
          *(int *)(iVar5 + 0x50) = iVar7;
          uVar4 = DAT_000879ec;
          pcVar6 = pcVar6 + local_30;
          bVar11 = false;
          iVar7 = iVar5;
          while( true ) {
            cVar1 = *pcVar6;
            if (cVar1 == ',') {
              cVar1 = pcVar6[1];
              pcVar6 = pcVar6 + 1;
            }
            if (cVar1 == 'M') {
              iVar8 = FUN_00089da8(pcVar6,uVar4,&local_36,&local_30,&local_34,&local_30,&local_32,
                                   &local_30);
              if (iVar8 != 3) {
                return;
              }
              if (0xb < local_36 - 1) {
                return;
              }
              if (4 < local_34 - 1) {
                return;
              }
              if (6 < local_32) {
                return;
              }
              *(uint *)(iVar7 + 0xc) = (uint)local_36;
              *(uint *)(iVar7 + 0x10) = (uint)local_34;
              *(undefined1 *)(iVar7 + 8) = 0x4d;
              *(uint *)(iVar7 + 0x14) = (uint)local_32;
              pcVar6 = pcVar6 + local_30;
            }
            else {
              if (cVar1 == 'J') {
                pcVar6 = pcVar6 + 1;
                uVar10 = 0x4a;
              }
              else {
                uVar10 = 0x44;
              }
              local_32 = FUN_0008a09c(pcVar6,local_2c,10);
              if (local_2c[0] == pcVar6) {
                if (bVar11) {
                  *(undefined1 *)(iVar5 + 0x30) = 0x4d;
                  *(undefined4 *)(iVar5 + 0x34) = 0xb;
                  *(undefined4 *)(iVar5 + 0x38) = 1;
                  *(undefined4 *)(iVar5 + 0x3c) = 0;
                }
                else {
                  *(undefined1 *)(iVar5 + 8) = 0x4d;
                  *(undefined4 *)(iVar5 + 0xc) = 3;
                  *(undefined4 *)(iVar5 + 0x10) = 2;
                  *(undefined4 *)(iVar5 + 0x14) = 0;
                }
              }
              else {
                *(undefined1 *)(iVar7 + 8) = uVar10;
                *(uint *)(iVar7 + 0x14) = (uint)local_32;
              }
              pcVar6 = local_2c[0];
            }
            local_3a = 0;
            local_38 = 0;
            local_30 = 0;
            local_3c = 2;
            if (*pcVar6 == '/') {
              FUN_00089da8(pcVar6,DAT_000879e4,&local_3c,&local_30,&local_3a,&local_30,&local_38,
                           &local_30);
              pcVar6 = pcVar6 + local_30;
              iVar8 = (uint)local_3c * 0xe10 + (uint)local_38 + (uint)local_3a * 0x3c;
            }
            else {
              iVar8 = 0x1c20;
            }
            *(int *)(iVar7 + 0x18) = iVar8;
            iVar7 = iVar7 + 0x28;
            if (bVar11) break;
            bVar11 = true;
          }
          FUN_0008750c(*(undefined4 *)(iVar5 + 4));
          puVar2 = DAT_000879d8;
          iVar7 = *(int *)(iVar5 + 0x28);
          iVar5 = *(int *)(iVar5 + 0x50);
          *DAT_000879d4 = iVar7;
          *puVar2 = (uint)(iVar5 != iVar7);
        }
      }
    }
  }
  return;
}

