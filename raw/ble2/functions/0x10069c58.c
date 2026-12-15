// 功能：功能未能确认；函数体调用了 FUN_100699aa、FUN_10069800。
// rea decompile_all
// name: FUN_10069c58
// address: 0x10069c58
// body: available
// range: 0x10069c58-0x10069ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10069c58(int param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
                undefined2 *param_5,undefined2 *param_6,undefined1 *param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  int iStack_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  
  uVar14 = 0;
  local_48 = 0;
  local_40 = 0;
  uVar13 = 0;
  uVar9 = 0;
  local_44 = 0;
  iVar8 = 0x12;
  local_3c = ((uint)*(ushort *)(*(int *)(DAT_10069ef8 + param_1 * 4) + 0x16) * 1000) / 0x271;
  iVar10 = 6;
  iStack_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  do {
    uVar12 = 0;
    do {
      iVar11 = DAT_10069ef8;
      if (iVar8 == 0) break;
      uVar4 = uVar12 * -2 + 0x24;
      uVar9 = uVar4 & 0xffff;
      local_38 = 1 << (uVar12 & 0xff);
      if ((*(uint *)(param_8 + iVar10 * 4) & local_38) == 0) {
        if ((*(uint *)(param_9 + iVar10 * 4) & local_38) != 0) {
          iVar5 = *(int *)(DAT_10069ef8 + param_1 * 4);
          if (*(int *)(iVar5 + 0xc) == 0) {
            uVar14 = 0;
            local_40 = 0;
            local_44 = FUN_100699aa(uVar9,*(undefined4 *)(iVar5 + 0x10));
            uVar13 = 1 << (iVar10 + 3U & 0xff) & 0xffff;
            iVar8 = FUN_10069800(local_44,uVar13);
            if (iVar8 == 0) {
              uVar6 = FUN_100699ca(uVar13);
              uVar7 = 0;
              goto LAB_10069dd6;
            }
          }
          else {
            iVar11 = 6;
            do {
              iVar5 = DAT_10069ef8;
              if (iVar8 == 0) break;
              if ((*(uint *)(param_8 + iVar11 * 4) & local_38) != 0) {
                local_40 = FUN_100699aa(uVar9,*(undefined4 *)
                                               (*(int *)(DAT_10069ef8 + param_1 * 4) + 0xc));
                uVar14 = 1 << (iVar11 + 3U & 0xff) & 0xffff;
                local_44 = FUN_100699aa(uVar9,*(undefined4 *)(*(int *)(iVar5 + param_1 * 4) + 0x10))
                ;
                uVar13 = 1 << (iVar10 + 3U & 0xff) & 0xffff;
                iVar8 = FUN_10069800(local_40,uVar14);
                if ((iVar8 == 0) && (iVar8 = FUN_10069800(local_44,uVar13), iVar8 == 0)) {
                  uVar6 = FUN_100699ca(uVar13);
                  uVar7 = FUN_100699ca(uVar14);
                  iVar8 = FUN_1006a900(uVar7,uVar6);
                  local_48 = (local_3c - uVar9) - iVar8;
                  iVar8 = FUN_1006db94(iVar8,*(undefined1 *)
                                              (*(int *)(DAT_10069ef8 + param_1 * 4) + 0x18),
                                       uVar4 & 0xff,&local_48);
                }
              }
              iVar11 = iVar11 + -1;
            } while (-1 < iVar11);
          }
        }
      }
      else {
        iVar5 = *(int *)(DAT_10069ef8 + param_1 * 4);
        if (*(int *)(iVar5 + 0x10) == 0) {
          local_40 = FUN_100699aa(uVar9,*(undefined4 *)(iVar5 + 0xc));
          uVar14 = 1 << (iVar10 + 3U & 0xff) & 0xffff;
          uVar13 = 0;
          local_44 = 0;
          iVar8 = FUN_10069800(local_40,uVar14);
          if (iVar8 == 0) {
            uVar7 = FUN_100699ca(uVar14);
            uVar6 = 0;
LAB_10069dd6:
            iVar8 = FUN_1006a900(uVar7,uVar6);
            local_48 = (local_3c - uVar9) - iVar8;
            iVar8 = FUN_1006db94(iVar8,*(undefined1 *)(*(int *)(iVar11 + param_1 * 4) + 0x18),
                                 uVar4 & 0xff,&local_48);
          }
        }
        else {
          iVar11 = 6;
          do {
            iVar5 = DAT_10069ef8;
            if (iVar8 == 0) break;
            if ((*(uint *)(param_9 + iVar11 * 4) & local_38) != 0) {
              local_40 = FUN_100699aa(uVar9,*(undefined4 *)
                                             (*(int *)(DAT_10069ef8 + param_1 * 4) + 0xc));
              uVar14 = 1 << (iVar10 + 3U & 0xff) & 0xffff;
              local_44 = FUN_100699aa(uVar9,*(undefined4 *)(*(int *)(iVar5 + param_1 * 4) + 0x10));
              uVar13 = 1 << (iVar11 + 3U & 0xff) & 0xffff;
              iVar8 = FUN_10069800(local_40,uVar14);
              if ((iVar8 == 0) && (iVar8 = FUN_10069800(local_44,uVar13), iVar8 == 0)) {
                uVar6 = FUN_100699ca(uVar13);
                uVar7 = FUN_100699ca(uVar14);
                iVar8 = FUN_1006a900(uVar7,uVar6);
                local_48 = (local_3c - uVar9) - iVar8;
                iVar8 = FUN_1006db94(iVar8,*(undefined1 *)
                                            (*(int *)(DAT_10069ef8 + param_1 * 4) + 0x18),
                                     uVar4 & 0xff,&local_48);
              }
            }
            iVar11 = iVar11 + -1;
          } while (-1 < iVar11);
        }
      }
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < 0x11);
    iVar10 = iVar10 + -1;
    if (iVar10 < 0) {
      if (iVar8 != 0) {
        return iVar8;
      }
      goto LAB_10069ea8;
    }
    if (iVar8 == 0) {
LAB_10069ea8:
      *local_30 = (char)uVar9;
      *param_7 = (char)local_48;
      uVar1 = FUN_100699ca(uVar14);
      uVar2 = FUN_100699ca(uVar13);
      uVar3 = (undefined2)local_44;
      if (*(char *)(*(int *)(DAT_10069ef8 + param_1 * 4) + 8) == '\0') {
        *local_2c = uVar1;
        *local_28 = uVar2;
        *param_5 = (short)local_40;
      }
      else {
        *local_2c = uVar2;
        *local_28 = uVar1;
        *param_5 = uVar3;
        uVar3 = (short)local_40;
      }
      *param_6 = uVar3;
      return iVar8;
    }
  } while( true );
}

