// 功能：功能未能确认；检查条件 *param_5 != 0x3c。
// rea decompile_all
// name: FUN_1003b6e4
// address: 0x1003b6e4
// body: available
// range: 0x1003b6e4-0x1003b879 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1003b6e4(undefined1 *param_1,uint *param_2,short *param_3,int param_4,byte *param_5)

{
  byte bVar1;
  bool bVar2;
  ushort *puVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *local_40;
  uint local_3c;
  undefined1 *local_34;
  uint *puStack_30;
  short *local_2c;
  int iStack_28;
  
  iVar9 = 0;
  puVar13 = (uint *)((int)param_2 + param_4);
  local_40 = param_5;
  if ((param_2 == (uint *)0x0) || (param_1 == (undefined1 *)0x0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  local_3c = 0;
  uVar10 = 1;
  uVar8 = 1;
  local_34 = param_1;
  puStack_30 = param_2;
  local_2c = param_3;
  iStack_28 = param_4;
  if (*param_5 != 0x3c) {
    if (*param_5 != 0x3e) goto LAB_1003b766;
    uVar10 = 0;
  }
  local_40 = param_5 + 1;
LAB_1003b766:
  do {
    while( true ) {
      if (*local_40 == 0) {
        if (iVar9 == 0) {
          *local_2c = (short)param_1 - (short)local_34;
        }
        return iVar9;
      }
      if (iVar9 != 0) {
        return iVar9;
      }
      if (*local_40 - 0x30 < 10) {
        uVar8 = FUN_1003b87a(&local_40);
      }
      pbVar4 = local_40 + 1;
      bVar1 = *local_40;
      local_40 = pbVar4;
      if (bVar1 != 0x48) break;
LAB_1003b7b6:
      puVar3 = (ushort *)0x0;
      for (uVar5 = 0; uVar5 < uVar8; uVar5 = uVar5 + 1 & 0xff) {
        puVar3 = (ushort *)((int)param_2 + 1U & 0xfffffffe);
        if (bVar2) {
          if (puVar13 < puVar3 + 1) {
            iVar9 = 1;
            break;
          }
          uVar7 = *puVar3;
          if (uVar10 == 0) {
            uVar7 = uVar7 << 8 | uVar7 >> 8;
          }
          *param_1 = (char)uVar7;
          param_1[1] = (char)(uVar7 >> 8);
        }
        param_2 = (uint *)(puVar3 + 1);
        param_1 = param_1 + 2;
      }
      uVar8 = 1;
      if (bVar1 == 0x4e) {
        uVar8 = (uint)*puVar3;
      }
    }
    if (0x48 < bVar1) {
      if (bVar1 == 0x4c) {
        puVar12 = (uint *)((int)param_2 + 3U & 0xfffffffc);
        if (bVar2) {
          if (puVar12 + 1 <= puVar13) {
            if (uVar10 == 0) {
              uVar5 = *puVar12;
              uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18;
            }
            else {
              uVar5 = *puVar12;
            }
            FUN_1003ba80(param_1,uVar5);
            goto LAB_1003b860;
          }
LAB_1003b782:
          iVar9 = 1;
        }
        else {
LAB_1003b860:
          param_2 = puVar12 + 1;
          param_1 = param_1 + 4;
        }
      }
      else {
        if (bVar1 == 0x4e) goto LAB_1003b7b6;
        if (bVar1 == 0x6e) goto LAB_1003b776;
LAB_1003b764:
        iVar9 = 3;
      }
      goto LAB_1003b766;
    }
    if (bVar1 == 0x42) {
LAB_1003b776:
      if (bVar2) {
        if (puVar13 < (uint *)((int)param_2 + uVar8)) goto LAB_1003b782;
        if ((local_3c & ~uVar10) == 0) {
          FUN_1003813c(param_1,param_2,uVar8);
        }
        else {
          thunk_FUN_1003b106();
        }
      }
      param_1 = param_1 + uVar8;
      param_2 = (uint *)((int)param_2 + uVar8);
      uVar8 = 1;
      if (bVar1 == 0x6e) {
        uVar8 = (uint)*(byte *)((int)param_2 + -1);
      }
      local_3c = 0;
    }
    else {
      if (bVar1 != 0x44) {
        if (bVar1 != 0x47) goto LAB_1003b764;
        local_3c = 1;
        goto LAB_1003b776;
      }
      puVar11 = (undefined4 *)((int)param_2 + 3U & 0xfffffffc);
      if (bVar2) {
        if (puVar13 < puVar11 + 1) goto LAB_1003b782;
        if (uVar10 == 0) {
          uVar6 = FUN_1003b1e0(*puVar11);
        }
        else {
          uVar6 = *puVar11;
        }
        FUN_1003ba74(param_1,uVar6);
      }
      param_2 = puVar11 + 1;
      param_1 = param_1 + 3;
    }
  } while( true );
}

