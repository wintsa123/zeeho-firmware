// 功能：功能未能确认；函数体调用了 FUN_00030416、FUN_00046a30。
// rea decompile_all
// name: FUN_00048478
// address: 0x48478
// body: available
// range: 0x48478-0x486c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00048478(uint param_1,int *param_2)

{
  ushort *puVar1;
  undefined1 *puVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  ushort *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 local_40;
  undefined4 uStack_3c;
  char local_38 [4];
  uint local_34;
  undefined1 *local_30;
  char local_2c [4];
  uint local_28;
  int local_24;
  
  puVar2 = DAT_000486f4;
  if (*DAT_000486c8 != '\x01') {
    return 2;
  }
  if (param_2 == (int *)0x0) {
    return 2;
  }
  puVar8 = *(ushort **)(*(int *)*DAT_000486cc + 4);
  if ((char)(*(ushort **)(*(int *)*DAT_000486cc + 4))[0xc] == '\x01') {
    return 2;
  }
  while (*puVar8 != param_1) {
    puVar1 = puVar8 + 0x1a;
    puVar8 = puVar8 + 0xe;
    if ((char)*puVar1 == '\x01') {
      return 2;
    }
  }
  if ((byte)DAT_000486c8[(uint)(byte)puVar8[8] * 3 + 2] < 2) {
    return 2;
  }
  if (DAT_000486c8[(uint)(byte)puVar8[8] * 3 + 1] != '\x02') {
    return 2;
  }
  if ((byte)(DAT_000486c8[(uint)(byte)puVar8[8] * 3 + 2] - 4U) < 2) {
    if (*(int *)(puVar8 + 6) == -1) {
      return 0;
    }
    pcVar6 = *(code **)(DAT_000486d0 + *(int *)(puVar8 + 6) * 4);
    if (pcVar6 == (code *)0x0) {
      return 0;
    }
    (*pcVar6)(*puVar8);
    return 0;
  }
  uVar10 = *(uint *)(puVar8 + 2);
  local_28 = uVar10;
  if (uVar10 == 0x772) {
    local_2c[0] = (char)param_2[1];
    local_24 = *param_2;
    if (*DAT_000486d4 != 1) goto LAB_0004866e;
  }
  else {
    local_2c[0] = (char)puVar8[4];
    local_24 = *param_2;
    if (*DAT_000486d4 != 1) goto LAB_0004866e;
    if (((uVar10 & 0xffffff7f) == 0x714) || (uVar10 == 0x7df)) {
      puVar4 = DAT_000486e4 + 1;
      *DAT_000486e4 = uVar10;
      FUN_00030416(puVar4,local_24,local_2c[0]);
      FUN_00046a30(0x102);
      local_40 = *DAT_000486e0;
      uStack_3c = DAT_000486e0[1];
      local_34 = local_28;
      local_38[0] = local_2c[0];
      local_30 = (undefined1 *)&local_40;
      FUN_000483d8(3,local_38);
      goto LAB_0004866e;
    }
  }
  iVar5 = local_24;
  cVar3 = local_2c[0];
  if ((*DAT_000486d8 == '\x01') && (0xfa < (byte)(*DAT_000486dc - 4U))) {
    FUN_0003042c(DAT_000486f4,0,0x45);
    puVar2[-4] = 0x94;
    puVar2[-3] = 7;
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 1;
    puVar2[1] = (char)(uVar10 >> 8);
    puVar2[2] = (char)uVar10;
    puVar2[4] = cVar3;
    if ((iVar5 != 0) && (cVar3 != '\0')) {
      FUN_00030416(puVar2 + 5,iVar5,cVar3);
    }
    FUN_00046a30(0x104);
    local_40 = *DAT_000486e0;
    uStack_3c = DAT_000486e0[1];
    local_34 = local_28;
    local_38[0] = local_2c[0];
    local_30 = (undefined1 *)&local_40;
    FUN_000483d8(3,local_38);
  }
LAB_0004866e:
  uVar10 = *DAT_000486e8;
  uVar9 = 2;
  if (uVar10 != 0xffff) {
    uVar7 = 0;
    do {
      if (local_28 == uVar10) {
        iVar5 = FUN_000480e4(local_28,local_2c[0],local_24);
        if (iVar5 == 0) {
          return 2;
        }
        FUN_00048174();
        return 0;
      }
      uVar7 = uVar7 + 1 & 0xff;
      uVar10 = DAT_000486e8[uVar7];
    } while (uVar10 != 0xffff);
  }
  if (((*DAT_000486ec & 1) != 0) && (uVar10 = *DAT_000486f0, uVar10 != 0xffff)) {
    uVar7 = 0;
    do {
      if (local_28 == uVar10) {
        FUN_000480e4(local_28,local_2c[0],local_24);
        FUN_00048174();
        break;
      }
      uVar7 = uVar7 + 1 & 0xff;
      uVar10 = DAT_000486f0[uVar7];
    } while (uVar10 != 0xffff);
  }
  iVar5 = FUN_0004d188(*(undefined4 *)(puVar8 + 8),local_2c);
  if (iVar5 == 0) {
    uVar9 = 0;
  }
  return uVar9;
}

