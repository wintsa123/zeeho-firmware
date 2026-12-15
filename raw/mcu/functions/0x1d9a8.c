// 功能：功能未能确认；检查 *puVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0001d9a8
// address: 0x1d9a8
// body: available
// range: 0x1d9a8-0x1dcfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001d9a8(int *param_1,uint *param_2)

{
  ulonglong uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  *(uint *)(*param_1 + 0x6c) = *(uint *)(*param_1 + 0x6c) & 0xfffffffe;
  *(undefined4 *)(*param_1 + 0x30) = 0;
  if ((char)param_2[2] == '\0') {
    *(uint *)*param_1 = *(uint *)*param_1 | 0x40;
  }
  puVar2 = (uint *)*param_1;
  if ((char)param_2[2] == '\x01') {
    *puVar2 = *puVar2 | 1;
    *puVar2 = *puVar2 & 0xffffffef | (uint)*(byte *)((int)param_2 + 0xe) << 4;
    puVar2[1] = puVar2[1] & 0xfffffc00 | (uint)(ushort)param_2[3];
    if (*(char *)((int)param_2 + 0xf) == '\0') {
      *puVar2 = *puVar2 & 0xffffffdf;
    }
    else {
      *puVar2 = *puVar2 | 0x20;
    }
    *puVar2 = *puVar2 | 0x40;
  }
  else {
    *puVar2 = *puVar2 & 0xfffffffe;
    *puVar2 = *puVar2 & 0xfffffff7 | (uint)*(byte *)((int)param_2 + 0xe) << 3;
    puVar2[2] = puVar2[2] & 0xfffffc00 | (uint)*(ushort *)((int)param_2 + 10);
    *puVar2 = *puVar2 & 0xffffffbf;
  }
  *puVar2 = *puVar2 & 0xfffffff9 | (uint)(byte)param_2[4] << 1;
  if ((char)param_2[4] == '\x01') {
    if (param_2[1] <= DAT_0001dd08) {
      uVar4 = (*param_2 / param_2[1] & 0xffff) >> 1;
      puVar2[5] = puVar2[5] & 0xffff0000 | uVar4;
      puVar2[6] = puVar2[6] & 0xffff0000 | uVar4;
    }
  }
  else if (((char)param_2[4] == '\x02') && (param_2[1] <= DAT_0001dd04)) {
    uVar4 = (*param_2 / param_2[1] & 0xffff) >> 1;
    puVar2[7] = puVar2[7] & 0xffff0000 | uVar4;
    puVar2[8] = puVar2[8] & 0xffff0000 | uVar4;
  }
  puVar2 = (uint *)*param_1;
  uVar4 = *param_2;
  if (*(char *)((int)param_2 + 0x23) == '\0') {
    uVar3 = puVar2[0x22];
LAB_0001dcf4:
    puVar2[0x22] = uVar3 & 0xfffffffe;
  }
  else {
    puVar2[0x24] = (uint)*(byte *)((int)param_2 + 0x1d) | puVar2[0x24] & 0xfffffff0;
    uVar3 = puVar2[0x22];
    if (*(char *)((int)param_2 + 0x23) == '\0') goto LAB_0001dcf4;
    puVar2[0x22] = uVar3 | 1;
  }
  if (*(char *)((int)param_2 + 0x22) == '\0') {
    uVar3 = puVar2[0x22];
LAB_0001dce6:
    puVar2[0x22] = uVar3 & 0xfffffffd;
  }
  else {
    puVar2[0x23] = (uint)(byte)param_2[7] | puVar2[0x23] & 0xfffffff0;
    uVar3 = puVar2[0x22];
    if (*(char *)((int)param_2 + 0x22) == '\0') goto LAB_0001dce6;
    puVar2[0x22] = uVar3 | 2;
  }
  puVar2[1] = puVar2[1] & 0xfffff7ff | (uint)*(byte *)((int)param_2 + 0x25) << 0xb;
  if (*(char *)((int)param_2 + 0x25) != '\0') {
    puVar2[1] = puVar2[1] & 0xfffffbff | (uint)*(byte *)((int)param_2 + 0x1e) << 10;
  }
  if ((char)param_2[9] == '\0') {
    puVar2[0x26] = puVar2[0x26] & 0xfffffffe;
  }
  else {
    puVar2[0x26] = puVar2[0x26] | 1;
  }
  *puVar2 = *puVar2 & 0xfffffeff | (uint)(byte)param_2[8] << 8;
  uVar1 = (ulonglong)DAT_0001dd04 / ((ulonglong)DAT_0001dd00 * (ulonglong)uVar4 >> 0x26);
  puVar2[0x28] = (uint)(byte)((ushort)param_2[5] / uVar1) | puVar2[0x28] & 0xffffff00;
  uVar4 = (*puVar2 & 7) >> 1;
  uVar3 = puVar2[0x28];
  uVar6 = uVar3 & 0xff;
  if (uVar4 == 1) {
    uVar4 = puVar2[5] & 0xffff;
    uVar7 = puVar2[6] & 0xffff;
    if (uVar6 + 3 < uVar4) {
      puVar2[5] = (uVar4 - 3) - uVar6 & 0xffff | puVar2[5] & 0xffff0000;
      uVar4 = puVar2[5] & 0xffff;
    }
LAB_0001dbf8:
    if ((*puVar2 & 1) != 0) {
      uVar6 = (uint)(*(ushort *)((int)param_2 + 0x16) / uVar1);
      if (uVar6 <= (uVar4 - (uVar3 & 0xff)) - 3) goto LAB_0001dcd4;
LAB_0001dc68:
      uVar4 = (uint)((ushort)param_2[6] / uVar1);
      if (uVar4 < uVar7 - 2) {
        puVar2[0x1f] = uVar4 | puVar2[0x1f] & 0xffff0000;
      }
      goto LAB_0001dc9c;
    }
    uVar5 = (uint)(*(ushort *)((int)param_2 + 0x16) / uVar1);
    if (uVar5 < (uVar4 - (uVar3 & 0xff)) - 3) goto LAB_0001db22;
  }
  else {
    if (uVar4 == 2) {
      uVar4 = puVar2[7] & 0xffff;
      uVar7 = puVar2[8] & 0xffff;
      if ((uVar3 & 0xff) + 3 < uVar4) {
        puVar2[7] = (uVar4 - 3) - uVar6 & 0xffff | puVar2[7] & 0xffff0000;
        uVar4 = puVar2[7] & 0xffff;
      }
      goto LAB_0001dbf8;
    }
    if ((*puVar2 & 1) != 0) {
      uVar6 = (uint)(*(ushort *)((int)param_2 + 0x16) / uVar1);
      uVar7 = 0;
LAB_0001dcd4:
      puVar2[0x1f] = puVar2[0x1f] & 0xffffff00 | uVar6 << 0x10;
      goto LAB_0001dc68;
    }
    uVar5 = (uint)(*(ushort *)((int)param_2 + 0x16) / uVar1);
    uVar7 = 0;
LAB_0001db22:
    puVar2[0x1f] = puVar2[0x1f] & 0xffffff00 | uVar5 << 0x10;
  }
  uVar4 = (uint)((ushort)param_2[6] / uVar1);
  if ((uVar4 < (uVar3 & 0xff) + 7) || (uVar7 - 2 <= uVar4)) {
    puVar2[0x1f] = puVar2[0x1f] & 0xffff0000 | uVar6 + 7;
  }
  else {
    puVar2[0x1f] = puVar2[0x1f] & 0xffff0000 | uVar4;
  }
  *puVar2 = *puVar2 & 0xffffff7f | (uint)*(byte *)((int)param_2 + 0x1f) << 7;
LAB_0001dc9c:
  if ((*puVar2 & 1) == 0) {
    puVar2[0x25] = (int)(*(ushort *)((int)param_2 + 0x1a) / uVar1) + 1U & 0xff |
                   puVar2[0x25] & 0xffffff00;
  }
  *(uint *)(*param_1 + 0x6c) = *(uint *)(*param_1 + 0x6c) | 1;
  return;
}

