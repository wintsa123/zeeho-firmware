// 功能：功能未能确认；检查条件 param_1[1] == 0。
// rea decompile_all
// name: FUN_10047aa8
// address: 0x10047aa8
// body: available
// range: 0x10047aa8-0x10047b89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10047aa8(ushort *param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_28;
  uint local_24;
  
  uVar5 = param_2 >> 8;
  iVar4 = *(int *)(DAT_10047b8c + uVar5 * 4);
  local_28 = param_3;
  local_24 = param_4;
  puVar2 = (undefined1 *)FUN_100489c0(0x1101,*param_1,0xc7c,4);
  *puVar2 = 0xc;
  iVar3 = FUN_10048a88(param_2);
  if ((((iVar3 == 0) || (iVar3 == 0x17)) || (iVar3 == 0x18)) ||
     ((iVar3 == 0x19 || ((uint)*param_1 != uVar5 + 0x80)))) goto LAB_10047b7a;
  if (param_1[1] == 0) {
LAB_10047afe:
    *puVar2 = 0x12;
  }
  else {
    if (*(char *)(iVar4 + 0x3c) == '\x02') {
      FUN_1004f474(uVar5,&local_24,&local_28);
      uVar5 = local_28 & 0xff;
      if (uVar5 < 2) {
        uVar5 = 1;
      }
      local_28 = CONCAT31(local_28._1_3_,(char)uVar5);
      uVar5 = FUN_1003b434((local_24 & 0xffff) * uVar5);
      if (param_1[1] < uVar5) goto LAB_10047afe;
    }
    *puVar2 = 0;
    *(ushort *)(iVar4 + 0x2c) = param_1[1];
    uVar1 = FUN_1003b434((uint)*DAT_10047b90 << 2);
    *(ushort *)(iVar4 + 0x2e) = uVar1;
    if ((*(char *)(iVar4 + 0x187) != '\0') && (*(char *)(iVar4 + 0x2ab) != '\0')) {
      FUN_10048d14(0x609,param_2,((uint)*(ushort *)(iVar4 + 0x2c) - (uint)uVar1) * 10);
      FUN_10048d14(0x60a,param_2,(uint)*(ushort *)(iVar4 + 0x2c) * 10);
    }
  }
LAB_10047b7a:
  *(ushort *)(puVar2 + 2) = *param_1;
  FUN_10046b9c(puVar2);
  return 0;
}

