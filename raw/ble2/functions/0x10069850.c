// 功能：功能未能确认；可见将 param_4 写入 pcVar5 偏移 0x16 处的操作。
// rea decompile_all
// name: FUN_10069850
// address: 0x10069850
// body: available
// range: 0x10069850-0x10069941 inclusive
// range: 0x1006ad68-0x1006af59 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10069850(int param_1,int param_2,int param_3,undefined2 param_4,uint param_5,int param_6,
                int param_7,int param_8)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint local_2c;
  int local_28;
  
  iVar2 = DAT_10069944;
  pcVar5 = *(char **)(DAT_10069944 + param_1 * 4);
  if (param_2 != -1) {
    if (*pcVar5 == '\0') {
      if (param_2 != 8000) {
        return 0x11;
      }
    }
    else if ((*pcVar5 == '\x02') && (*(int *)(pcVar5 + 0xc) != param_2)) {
      return 0x12;
    }
  }
  if (param_3 != -1) {
    if (*pcVar5 == '\0') {
      if (param_3 != 8000) {
        return 0x11;
      }
    }
    else if ((*pcVar5 == '\x02') && (*(int *)(pcVar5 + 0x10) != param_3)) {
      return 0x12;
    }
  }
  *(undefined2 *)(pcVar5 + 0x16) = param_4;
  if ((param_5 & 3) == 0) {
    if (*(char *)(*(int *)(iVar2 + param_1 * 4) + 0x33) != '\x02') {
      return 0x1d;
    }
  }
  else if ((param_5 & 3) == 1) {
    if (*(char *)(*(int *)(iVar2 + param_1 * 4) + 0x33) != '\0') {
      return 0x1d;
    }
  }
  else if ((param_5 & 3) == 2) {
    if (*(char *)(*(int *)(iVar2 + param_1 * 4) + 0x33) != '\x01') {
      return 0x1d;
    }
  }
  else if (((~param_5 & 3) == 0) && (*(char *)(*(int *)(iVar2 + param_1 * 4) + 0x33) != '\x03')) {
    return 0x1d;
  }
  pcVar5 = *(char **)(iVar2 + param_1 * 4);
  cVar1 = *pcVar5;
  if (cVar1 == '\0') {
    if (param_6 == 1) {
      return 0x12;
    }
    if (param_6 == 2) {
      return 0x12;
    }
  }
  else if (cVar1 == '\x02') {
    pcVar5[0x18] = (char)param_6;
  }
  *(short *)(*(int *)(iVar2 + param_1 * 4) + 6) = (short)param_7;
  if (param_7 == 0) {
    return 0x12;
  }
  uVar3 = FUN_1006b764(param_7);
  *(undefined1 *)(DAT_10069944 + -9) = uVar3;
  iVar2 = DAT_1006af5c;
  local_2c = (uint)*(byte *)(param_8 + 6);
  puVar6 = *(undefined1 **)(DAT_1006af5c + param_1 * 4);
  uVar3 = 0;
  iVar7 = FUN_1006daca(*puVar6,puVar6[0x2b],puVar6[0x2c],*(undefined2 *)(puVar6 + 6));
  pcVar5 = *(char **)(iVar2 + param_1 * 4);
  local_28 = param_8 + 10;
  if (*pcVar5 == '\0') {
    if (iVar7 != 0) {
      return iVar7;
    }
    if (local_2c != 0) {
      return 0x1e;
    }
    if (pcVar5[8] == '\0') {
      FUN_1006a92c(param_1,pcVar5[0x29],pcVar5 + 0x28,2,0,*(undefined1 *)(param_8 + 3));
    }
    *(undefined1 *)(param_8 + 7) = *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x2b);
    *(undefined1 *)(param_8 + 8) = *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x2c);
    *(undefined1 *)(param_8 + 5) = *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x29);
    goto LAB_1006af0e;
  }
  if (iVar7 != 0) goto LAB_1006adae;
  if (((uint)*(ushort *)(pcVar5 + 0x16) * 1000) / 0x271 <
      (uint)(byte)pcVar5[0x29] + (uint)(byte)pcVar5[0x34] + (uint)(byte)pcVar5[0x2a]) {
    uVar3 = 3;
LAB_1006ae28:
    *(char *)(param_8 + 6) = (char)local_2c;
    iVar7 = FUN_1006a604(param_1,param_8 + 5,*(int *)(iVar2 + param_1 * 4) + 0x28,param_8 + 7,
                         param_8 + 8,local_28,param_8 + 0xc,param_8 + 6,param_8 + 3);
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  else {
    if (((pcVar5[0x18] != '\0') && (pcVar5[0x18] != -1)) && (local_2c == 0)) {
LAB_1006adae:
      uVar3 = 4;
      goto LAB_1006ae28;
    }
    uVar8 = FUN_1006a900(*(undefined1 *)(param_8 + 7),*(undefined1 *)(param_8 + 8));
    iVar7 = FUN_1006db94(uVar8,*(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x18),
                         *(undefined1 *)(param_8 + 5),&local_2c);
    if (iVar7 != 0) {
      return 0x1e;
    }
    iVar7 = FUN_10069740(param_1,*(undefined1 *)(param_8 + 5),uVar8,&local_2c);
    if (iVar7 != 0) goto LAB_1006adae;
    if (*(byte *)(param_8 + 6) == local_2c) {
      if (*(char *)(*(int *)(iVar2 + param_1 * 4) + 8) == '\0') {
        uVar3 = 1;
      }
    }
    else {
      *(char *)(param_8 + 6) = (char)local_2c;
      uVar3 = 4;
      *(char *)(*(int *)(iVar2 + param_1 * 4) + 0x2a) = (char)local_2c;
    }
  }
  *(undefined2 *)(*(int *)(iVar2 + param_1 * 4) + 0x2e) = *(undefined2 *)(param_8 + 10);
  *(undefined2 *)(*(int *)(iVar2 + param_1 * 4) + 0x30) = *(undefined2 *)(param_8 + 0xc);
  *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x2b) = *(undefined1 *)(param_8 + 7);
  *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x2c) = *(undefined1 *)(param_8 + 8);
  *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x29) = *(undefined1 *)(param_8 + 5);
  *(undefined1 *)(param_8 + 4) = *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x28);
  uVar4 = FUN_1006a900(*(undefined1 *)(param_8 + 7),*(undefined1 *)(param_8 + 8));
  *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x34) = uVar4;
  *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x2a) = *(undefined1 *)(param_8 + 6);
  *(undefined1 *)(param_8 + 0xf) = uVar3;
  *(undefined1 *)(param_8 + 2) = *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 3);
LAB_1006af0e:
  *(undefined1 *)(param_8 + 1) = *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 2);
  *(undefined1 *)(param_8 + 0xe) = *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x33);
  pcVar5 = *(char **)(iVar2 + param_1 * 4);
  if ((*pcVar5 == '\0') && (pcVar5[8] == '\0')) {
    iVar7 = FUN_10057284();
    if (iVar7 << 4 < 0) {
      *(undefined1 *)(param_8 + 3) = 2;
    }
    *(undefined1 *)(*(int *)(iVar2 + param_1 * 4) + 0x32) = *(undefined1 *)(param_8 + 3);
  }
  FUN_1006b688(param_1,param_8 + 5,param_8 + 4,param_8 + 0xe,local_28,param_8 + 0xc,param_8 + 6,
               param_8 + 3);
  return 0;
}

