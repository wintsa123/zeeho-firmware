// 功能：功能未能确认；检查 uVar6 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_10028a18
// address: 0x10028a18
// body: available
// range: 0x10028a18-0x10028c39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10028a18(undefined4 param_1,uint *param_2,undefined4 param_3,code *param_4,uint *param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint local_24 [2];
  
  iVar3 = DAT_10028c3c;
  puVar2 = (undefined1 *)((int)param_2 + 0x43);
  bVar1 = (byte)param_2[6];
  if (bVar1 == 0x6e) {
    puVar8 = (undefined4 *)*param_5;
    uVar6 = *param_2;
    uVar9 = param_2[5];
    *param_5 = (uint)(puVar8 + 1);
    puVar5 = (uint *)*puVar8;
    if (((uVar6 & 0x80) == 0) && ((uVar6 & 0x40) != 0)) {
      *(short *)puVar5 = (short)uVar9;
    }
    else {
      *puVar5 = uVar9;
    }
LAB_10028bca:
    param_2[4] = 0;
    goto LAB_10028b4e;
  }
  if (bVar1 < 0x6f) {
    if (bVar1 == 99) {
      puVar8 = (undefined4 *)*param_5;
      *param_5 = (uint)(puVar8 + 1);
      *(char *)((int)param_2 + 0x42) = (char)*puVar8;
    }
    else {
      if (bVar1 < 100) {
        if (bVar1 == 0) goto LAB_10028bca;
        if (bVar1 == 0x58) {
          *(undefined1 *)((int)param_2 + 0x45) = 0x58;
          goto LAB_10028b74;
        }
      }
      else if ((bVar1 == 100) || (bVar1 == 0x69)) {
        uVar6 = *param_2;
        puVar7 = (uint *)*param_5;
        puVar5 = puVar7 + 1;
        if ((uVar6 & 0x80) == 0) {
          uVar9 = *puVar7;
          *param_5 = (uint)puVar5;
          if ((uVar6 & 0x40) != 0) {
            uVar9 = (uint)(short)uVar9;
          }
        }
        else {
          uVar9 = *puVar7;
          *param_5 = (uint)puVar5;
        }
        if ((int)uVar9 < 0) {
          uVar9 = -uVar9;
          *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
        }
        uVar6 = 10;
        iVar3 = DAT_10028c3c;
        goto LAB_10028b00;
      }
LAB_10028a48:
      *(byte *)((int)param_2 + 0x42) = bVar1;
    }
    puVar2 = (undefined1 *)((int)param_2 + 0x42);
    uVar9 = 1;
  }
  else {
    if (bVar1 != 0x73) {
      if (bVar1 < 0x74) {
        if (bVar1 != 0x6f) {
          if (bVar1 == 0x70) {
            *param_2 = *param_2 | 0x20;
            goto LAB_10028aa2;
          }
          goto LAB_10028a48;
        }
LAB_10028ad0:
        uVar9 = *param_2;
        puVar5 = (uint *)*param_5;
        *param_5 = (uint)(puVar5 + 1);
        if (((uVar9 & 0x80) == 0) && ((uVar9 & 0x40) != 0)) {
          uVar9 = (uint)(ushort)*puVar5;
        }
        else {
          uVar9 = *puVar5;
        }
        if (bVar1 == 0x6f) {
          uVar6 = 8;
        }
        else {
          uVar6 = 10;
        }
        iVar3 = DAT_10028c3c;
      }
      else {
        if (bVar1 == 0x75) goto LAB_10028ad0;
        if (bVar1 != 0x78) goto LAB_10028a48;
LAB_10028aa2:
        iVar3 = DAT_10028c40;
        *(undefined1 *)((int)param_2 + 0x45) = 0x78;
LAB_10028b74:
        uVar6 = *param_2;
        uVar9 = *(uint *)*param_5;
        *param_5 = (uint)((uint *)*param_5 + 1);
        if ((-1 < (int)(uVar6 << 0x18)) && ((int)(uVar6 << 0x19) < 0)) {
          uVar9 = uVar9 & 0xffff;
        }
        if ((int)(uVar6 << 0x1f) < 0) {
          *param_2 = uVar6 | 0x20;
        }
        if (uVar9 == 0) {
          *param_2 = *param_2 & 0xffffffdf;
        }
        uVar6 = 0x10;
      }
      puVar5 = (uint *)0x0;
      *(undefined1 *)((int)param_2 + 0x43) = 0;
LAB_10028b00:
      uVar10 = param_2[1];
      if (-1 < (int)uVar10) {
        puVar5 = (uint *)*param_2;
      }
      param_2[2] = uVar10;
      if (-1 < (int)uVar10) {
        *param_2 = (uint)puVar5 & 0xfffffffb;
      }
      puVar11 = puVar2;
      if ((uVar9 != 0) || (uVar10 != 0)) {
        while( true ) {
          puVar11 = puVar11 + -1;
          *puVar11 = *(undefined1 *)(iVar3 + (uVar9 - uVar6 * (uVar9 / uVar6)));
          if (uVar9 < uVar6) break;
          uVar9 = uVar9 / uVar6;
        }
      }
      if (((uVar6 == 8) && ((int)(*param_2 << 0x1f) < 0)) && ((int)param_2[1] <= (int)param_2[4])) {
        puVar11[-1] = 0x30;
        puVar11 = puVar11 + -1;
      }
      param_2[4] = (int)puVar2 - (int)puVar11;
      puVar2 = puVar11;
      goto LAB_10028b4e;
    }
    puVar8 = (undefined4 *)*param_5;
    *param_5 = (uint)(puVar8 + 1);
    puVar2 = (undefined1 *)*puVar8;
    iVar3 = FUN_100298b8(puVar2,0,param_2[1]);
    if (iVar3 != 0) {
      param_2[1] = iVar3 - (int)puVar2;
    }
    uVar9 = param_2[1];
  }
  param_2[4] = uVar9;
  *(undefined1 *)((int)param_2 + 0x43) = 0;
LAB_10028b4e:
  iVar3 = FUN_1002892c(param_1,param_2,local_24,param_3,param_4);
  if ((iVar3 == -1) || (iVar3 = (*param_4)(param_1,param_3,puVar2,param_2[4]), iVar3 == -1)) {
LAB_10028b62:
    uVar9 = 0xffffffff;
  }
  else {
    if ((int)(*param_2 << 0x1e) < 0) {
      for (iVar3 = 0; iVar3 < (int)(param_2[3] - local_24[0]); iVar3 = iVar3 + 1) {
        iVar4 = (*param_4)(param_1,param_3,(int)param_2 + 0x19,1);
        if (iVar4 == -1) goto LAB_10028b62;
      }
    }
    uVar9 = param_2[3];
    if ((int)param_2[3] < (int)local_24[0]) {
      uVar9 = local_24[0];
    }
  }
  return uVar9;
}

