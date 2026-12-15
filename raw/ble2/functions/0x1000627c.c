// 功能：功能未能确认；可见将 6 写入 puVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_1000627c
// address: 0x1000627c
// body: available
// range: 0x1000627c-0x1000634f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000627c(undefined4 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined2 local_3c [2];
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 uStack_24;
  
  puVar2 = DAT_10006350;
  FUN_100284b8(DAT_10006350 + 1,0,0x1d);
  puVar3 = DAT_10006358;
  local_3c[0] = *DAT_10006354;
  *puVar2 = 0x102;
  *(undefined1 *)(puVar2 + 1) = 6;
  *puVar3 = 3;
  iVar4 = FUN_10004f14();
  if (iVar4 == 1) {
    FUN_10006128(3,2,local_3c);
  }
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_28 = 0;
  uStack_24 = 0;
  puVar5 = (undefined4 *)FUN_10001504();
  iVar4 = FUN_100016c8();
  if (iVar4 == 1) {
    iVar4 = FUN_10004f0c();
    local_38[0] = *(undefined4 *)(iVar4 + 2);
    local_38[1] = *(undefined4 *)(iVar4 + 6);
    local_38[3] = *(undefined4 *)(iVar4 + 0xe);
    local_38[2] = *(undefined4 *)(iVar4 + 10);
    local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)(iVar4 + 0x12));
    FUN_100058e0(local_38,0x11);
    uVar6 = FUN_1002921c(local_38);
    if (9 < uVar6) {
      uVar8 = (uVar6 & 0xff) - 10 & 0xff;
      *(undefined1 *)((int)local_38 + uVar8) = 0;
      uVar6 = (uVar6 & 0xff) - 3 & 0xff;
      puVar7 = (undefined4 *)((int)local_38 + uVar8);
      goto LAB_100062d2;
    }
  }
  uVar6 = 7;
  puVar7 = local_38;
LAB_100062d2:
  *puVar7 = *puVar5;
  *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(puVar5 + 1);
  FUN_10006128(uVar6,0xff,local_38);
  uVar1 = *puVar3;
  *param_1 = puVar2;
  *param_2 = uVar1;
  return;
}

