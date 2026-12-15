// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0101b000
// address: 0x101b000
// body: available
// range: 0x101b000-0x101b09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0101b000(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_20;
  uint local_1c;
  uint uStack_18;
  
  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_0101aad4(param_1,1);
  local_1c = param_4 & 0xfffff;
  uVar6 = (param_4 & 0x7fffffff) >> 0x14;
  if (uVar6 != 0) {
    local_1c = local_1c | 0x100000;
  }
  if (param_3 == 0) {
    iVar3 = FUN_0101ac26(&local_1c);
    iVar5 = 1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    *(uint *)(iVar1 + 0x14) = local_1c;
    uVar2 = iVar3 + 0x20;
  }
  else {
    local_20 = param_3;
    uVar2 = FUN_0101ac26(&local_20);
    if (uVar2 == 0) {
      *(uint *)(iVar1 + 0x14) = local_20;
    }
    else {
      uVar4 = local_1c << (0x20 - uVar2 & 0xff);
      local_1c = local_1c >> (uVar2 & 0xff);
      *(uint *)(iVar1 + 0x14) = uVar4 | local_20;
    }
    *(uint *)(iVar1 + 0x18) = local_1c;
    iVar5 = 2 - (uint)(local_1c == 0);
    *(int *)(iVar1 + 0x10) = iVar5;
  }
  iVar3 = DAT_0101b0a8;
  if (uVar6 == 0) {
    *param_5 = uVar2 + DAT_0101b0a4;
    iVar3 = FUN_0101abf2(*(undefined4 *)(iVar1 + (iVar5 + iVar3) * 4 + 0x14));
    *param_6 = iVar5 * 0x20 - iVar3;
  }
  else {
    *param_5 = uVar6 + DAT_0101b0a0 + uVar2;
    *param_6 = 0x35 - uVar2;
  }
  return CONCAT44(local_20,iVar1);
}

