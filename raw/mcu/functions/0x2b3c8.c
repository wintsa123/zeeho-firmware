// 功能：功能未能确认；可见将 0 写入 *DAT_0002b6a4 的操作。
// rea decompile_all
// name: FUN_0002b3c8
// address: 0x2b3c8
// body: available
// range: 0x2b3c8-0x2b6a1 inclusive
// range: 0x2b6a8-0x2b6e1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002b3c8(int *param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint local_38;
  char local_2f;
  ushort local_2e;
  char *local_2c [2];
  
  local_2c[0] = (char *)0x0;
  uVar2 = *(ushort *)(param_1 + 1);
  if ((uVar2 & 1) == 0) {
    cVar10 = '\x13';
  }
  else {
    iVar12 = uVar2 - 1;
    if (uVar2 == 1) {
      cVar10 = '\x13';
    }
    else {
      uVar13 = (iVar12 - (iVar12 >> 0x1f) & 0x1ffffU) >> 1;
      bVar1 = *DAT_0002b6a4;
      if (bVar1 == 0) {
        uVar8 = 0;
        local_38 = 0;
        uVar14 = 1;
        sVar3 = 0;
      }
      else {
        uVar14 = (uint)*(ushort *)(DAT_0002b6a4 + 0xc);
        sVar3 = *(short *)(DAT_0002b6a4 + 0xe);
        uVar8 = (uint)*(ushort *)(DAT_0002b6a4 + 0x10);
        local_38 = (uint)*(ushort *)(DAT_0002b6a4 + 0x14);
      }
      if (uVar8 < uVar13) {
        iVar12 = uVar8 * 2 + 1;
        bVar9 = true;
        do {
          while( true ) {
            iVar6 = FUN_0002aa58(CONCAT11(*(undefined1 *)(*param_1 + iVar12),
                                          *(undefined1 *)(*param_1 + iVar12 + 1)),local_2c);
            pcVar5 = local_2c[0];
            if (iVar6 != 0) break;
            uVar8 = uVar8 + 1 & 0xffff;
            if (uVar13 == uVar8) {
              cVar10 = '\0';
LAB_0002b6aa:
              if (bVar9) {
                cVar10 = '1';
                goto LAB_0002b682;
              }
              if (cVar10 == '\0') {
                *(short *)(param_2 + 1) = (short)uVar14;
                goto LAB_0002b682;
              }
              uVar7 = 0;
              goto LAB_0002b60a;
            }
            iVar12 = iVar12 + 2;
          }
          if (local_2c[0][0x3c] == '\0') {
            bVar9 = *(char *)(**(int **)(local_2c[0] + 8) + 0x3d) == '\0';
          }
          else {
            bVar9 = false;
          }
          if (*(undefined4 **)(*(int *)(local_2c[0] + 4) + 4) == (undefined4 *)0x0) {
            cVar10 = '1';
          }
          else if ((((*(int *)(local_2c[0] + 0x14) != 0) || (*local_2c[0] == '\x04')) &&
                   (*(int *)(local_2c[0] + 0x18) != 0)) || (bVar9)) {
            iVar6 = FUN_0002ac4c(**(undefined4 **)(*(int *)(local_2c[0] + 4) + 4));
            if (iVar6 == 0) {
              cVar10 = '~';
            }
            else {
              iVar6 = FUN_0002ac90(*(undefined4 *)(*(int *)(*(int *)(pcVar5 + 4) + 4) + 4));
              if (iVar6 == 0) {
                cVar10 = '3';
              }
              else if (bVar9) {
                if (sVar3 == 0) {
                  uVar11 = uVar14 + 1;
                  if (uVar11 < *(ushort *)(param_2 + 1)) {
                    *(char *)(*param_2 + uVar14) = (char)((ushort)*(undefined2 *)(pcVar5 + 2) >> 8);
                    uVar14 = uVar14 + 2 & 0xffff;
                    *(char *)(*param_2 + (uVar11 & 0xffff)) = (char)*(undefined2 *)(pcVar5 + 2);
                    cVar10 = '\0';
                  }
                  else {
                    cVar10 = '1';
                  }
                }
                else {
                  cVar10 = '\0';
                }
              }
              else {
                cVar10 = '\0';
                if (sVar3 == 0) {
                  local_2f = '\0';
                  bVar9 = (byte)(bVar1 - 1) < 2;
                  if ((bVar1 < 2) && (*pcVar5 != '\x04')) {
                    iVar6 = (**(code **)(pcVar5 + 0x14))(bVar9,&local_2f);
                    if (*pcVar5 != '\x02') {
                      if ((*pcVar5 == '\x03') && (iVar6 != 10)) {
LAB_0002b562:
                        if ((iVar6 == 0) && (local_2f == '\0')) goto LAB_0002b4c0;
                      }
                      cVar10 = '\"';
                      goto LAB_0002b45e;
                    }
                    if (iVar6 != 10) {
                      bVar9 = false;
                      bVar1 = 0;
                      goto LAB_0002b562;
                    }
                    bVar1 = 1;
                  }
                  else {
LAB_0002b4c0:
                    local_2e = 0;
                    if (*(char *)(*(int *)(pcVar5 + 4) + 1) == '\0') {
                      if (*(code **)(pcVar5 + 0x10) == (code *)0x0) goto LAB_0002b4da;
                      if (bVar1 != 0) {
                        local_2e = (ushort)local_38;
                        goto LAB_0002b4da;
                      }
                      iVar6 = (**(code **)(pcVar5 + 0x10))(&local_2e);
                      if (iVar6 == 0) goto LAB_0002b4da;
                      local_2f = '\"';
                    }
                    else {
                      local_2e = *(ushort *)(pcVar5 + 0xc);
LAB_0002b4da:
                      if (local_2e + uVar14 + 1 < (uint)*(ushort *)(param_2 + 1)) {
                        *(char *)(*param_2 + uVar14) =
                             (char)((ushort)*(undefined2 *)(pcVar5 + 2) >> 8);
                        uVar11 = uVar14 + 2 & 0xffff;
                        *(char *)(*param_2 + (uVar14 + 1 & 0xffff)) =
                             (char)*(undefined2 *)(pcVar5 + 2);
                        if ((byte)(*pcVar5 - 3U) < 2) {
                          iVar6 = (**(code **)(pcVar5 + 0x18))(*param_2 + uVar11);
                          if (iVar6 != 0) goto LAB_0002b524;
                          uVar14 = uVar11 + local_2e & 0xffff;
                          bVar1 = 0;
                        }
                        else if (*pcVar5 == '\x02') {
                          iVar6 = (**(code **)(pcVar5 + 0x18))(bVar9,*param_2 + uVar11);
                          if (iVar6 == 10) {
                            local_2f = 'x';
                            bVar1 = 2;
                            local_38 = (uint)local_2e;
                          }
                          else {
                            uVar14 = local_2e + uVar11 & 0xffff;
                            if (iVar6 != 0) goto LAB_0002b52e;
                            bVar1 = 0;
                          }
                        }
                        else {
LAB_0002b524:
                          uVar14 = uVar11 + local_2e & 0xffff;
LAB_0002b52e:
                          local_2f = '\"';
                        }
                      }
                      else {
                        local_2f = '1';
                      }
                    }
                    cVar10 = local_2f;
                    if (local_2f != 'x') goto LAB_0002b45e;
                  }
                  uVar7 = *(undefined2 *)(pcVar5 + 2);
                  *(short *)(DAT_0002b6a4 + 0x10) = (short)uVar8;
                  cVar10 = 'x';
                  goto LAB_0002b60a;
                }
              }
            }
          }
          else {
            cVar10 = '1';
          }
LAB_0002b45e:
          uVar8 = uVar8 + 1 & 0xffff;
          if (uVar13 == uVar8) {
            bVar9 = false;
            goto LAB_0002b6aa;
          }
          iVar12 = iVar12 + 2;
          if (cVar10 != '\0') goto LAB_0002b678;
          sVar3 = 0;
          bVar9 = false;
        } while( true );
      }
      cVar10 = '1';
    }
  }
LAB_0002b682:
  pbVar4 = DAT_0002b6a4;
  *DAT_0002b6a4 = 0;
  pbVar4[0xe] = 0;
  pbVar4[0xf] = 0;
  FUN_00029bc4(cVar10);
  return;
LAB_0002b678:
  uVar7 = 0;
LAB_0002b60a:
  pbVar4 = DAT_0002b6a4;
  if (cVar10 == 'x') {
    *DAT_0002b6a4 = bVar1;
    *(int **)(pbVar4 + 4) = param_1;
    *(int **)(pbVar4 + 8) = param_2;
    pbVar4[0xe] = 0;
    pbVar4[0xf] = 0;
    *(short *)(pbVar4 + 0xc) = (short)uVar14;
    *(undefined2 *)(pbVar4 + 0x12) = uVar7;
    *(ushort *)(pbVar4 + 0x14) = (ushort)local_38;
    return;
  }
  goto LAB_0002b682;
}

