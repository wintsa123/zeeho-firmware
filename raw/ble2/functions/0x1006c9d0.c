// 功能：功能未能确认；可见将 0xffff 写入 puVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_1006c9d0
// address: 0x1006c9d0
// body: available
// range: 0x1006c9d0-0x1006cc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006c9d0(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined2 uVar7;
  
  piVar3 = DAT_1006cc28;
  iVar6 = (uint)*param_2 * 9 + (int)DAT_1006cc28;
  cVar2 = *(char *)(iVar6 + 0x3c);
  if ((cVar2 == '\x02') || (cVar2 == '\x03')) {
    if (*DAT_1006cc28 == 0) {
      if (DAT_1006cc28[1] == 0) {
        if (DAT_1006cc28[2] != 0) {
          thunk_FUN_10048764(DAT_1006cc28[2] + -0xc);
          piVar3[2] = 0;
          if (*(char *)((int)piVar3 + (uint)*param_2 * 9 + 0x3c) == '\x02') {
            FUN_10069948(0x440,0,(int)piVar3 + (uint)*param_2 * 9 + 0x36);
          }
        }
        goto LAB_1006cac6;
      }
      if (cVar2 == '\x02') {
        FUN_10069948(0x41a,0,iVar6 + 0x36);
      }
      puVar5 = (undefined1 *)FUN_100489c0(0x1103,0,7,0xff);
      *puVar5 = 2;
      puVar4 = (undefined4 *)piVar3[1];
      *(undefined4 *)(puVar5 + 1) = *puVar4;
      *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(puVar4 + 1);
      FUN_10046b9c();
      thunk_FUN_10048764(piVar3[1] + -0xc);
      piVar3[1] = 0;
    }
    else {
      if (cVar2 == '\x02') {
        FUN_10069948(0x408,0,iVar6 + 0x36);
      }
      puVar5 = (undefined1 *)FUN_100489c0(0x1103,0,3,0xc);
      *puVar5 = 2;
      puVar5[10] = 1;
      puVar4 = (undefined4 *)*piVar3;
      *(undefined4 *)(puVar5 + 4) = *puVar4;
      *(undefined2 *)(puVar5 + 8) = *(undefined2 *)(puVar4 + 1);
      *(undefined2 *)(puVar5 + 2) = 0xffff;
      puVar5[0xb] = 0;
      FUN_10046b9c();
      thunk_FUN_10048764(*piVar3 + -0xc);
      *piVar3 = 0;
    }
    FUN_1006bd3c(*(undefined1 *)((int)piVar3 + (uint)*param_2 * 9 + 0x3e));
LAB_1006cac6:
    *(undefined1 *)((int)piVar3 + (uint)*param_2 * 9 + 0x3c) = 0;
    return 0;
  }
  if (cVar2 != '\x01') {
    return 0;
  }
  uVar7 = 0;
  if (param_2[1] == 0) {
    *(undefined1 *)(iVar6 + 0x3c) = 7;
    *(undefined1 *)((int)piVar3 + (uint)*param_2 * 9 + 0x3d) = 0;
    FUN_1003ee44((uint)*param_2,(int)piVar3 + (uint)*param_2 * 9 + 0x36,iVar6,0,0);
    puVar4 = (undefined4 *)*piVar3;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)piVar3[1];
      if (puVar4 == (undefined4 *)0x0) {
        return 0;
      }
      FUN_1004fe34(*param_2,2,*puVar4,*(undefined2 *)(puVar4 + 1),8,0,uVar7,
                   *(undefined1 *)((int)piVar3 + 0x2a),0,*puVar4);
    }
    else {
      FUN_1004fe34(*param_2,0,*puVar4,*(undefined2 *)(puVar4 + 1),*(undefined2 *)((int)puVar4 + 6),
                   *(undefined1 *)(puVar4 + 3),uVar7,*(undefined1 *)((int)piVar3 + 0x2a),0,*puVar4);
      if (*(char *)((int)piVar3 + 0x17a) == '\0') {
        *(undefined1 *)((int)piVar3 + 0x17a) = 1;
        FUN_10048d14(0x505,0,4000);
      }
    }
    goto LAB_1006cc06;
  }
  if (param_2[1] != 4) goto LAB_1006cc06;
  if (*DAT_1006cc28 == 0) {
    if (DAT_1006cc28[1] != 0) {
      puVar5 = (undefined1 *)FUN_100489c0(0x1103,0,7,0xff);
      *puVar5 = 4;
      bVar1 = *param_2;
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)((int)piVar3 + (uint)bVar1 * 9 + 0x36);
      *(undefined2 *)(puVar5 + 5) = *(undefined2 *)((int)piVar3 + (uint)bVar1 * 9 + 0x3a);
      goto LAB_1006cbe6;
    }
  }
  else {
    puVar5 = (undefined1 *)FUN_100489c0(0x1103,0,3,0xc);
    *puVar5 = 4;
    bVar1 = *param_2;
    *(undefined4 *)(puVar5 + 4) = *(undefined4 *)((int)piVar3 + (uint)bVar1 * 9 + 0x36);
    *(undefined2 *)(puVar5 + 8) = *(undefined2 *)((int)piVar3 + (uint)bVar1 * 9 + 0x3a);
    *(undefined2 *)(puVar5 + 2) = 0xffff;
    puVar5[10] = 1;
    puVar5[0xb] = 0;
LAB_1006cbe6:
    FUN_10046b9c();
  }
  FUN_1006bd3c(*(undefined1 *)((int)piVar3 + (uint)*param_2 * 9 + 0x3e));
  *(undefined1 *)((int)piVar3 + (uint)*param_2 * 9 + 0x3c) = 0;
LAB_1006cc06:
  if (*piVar3 != 0) {
    thunk_FUN_10048764(*piVar3 + -0xc);
    *piVar3 = 0;
    return 0;
  }
  if (piVar3[1] == 0) {
    return 0;
  }
  thunk_FUN_10048764(piVar3[1] + -0xc);
  piVar3[1] = 0;
  return 0;
}

