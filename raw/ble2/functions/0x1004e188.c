// 功能：功能未能确认；函数体调用了 FUN_1004e8e8、FUN_1005071c。
// rea decompile_all
// name: FUN_1004e188
// address: 0x1004e188
// body: available
// range: 0x1004e188-0x1004e28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004e188(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte local_20;
  char local_1f;
  char local_1e;
  char local_1d;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  undefined4 local_18;
  undefined4 local_14;
  
  local_19 = (char)((uint)param_2 >> 0x18);
  param_1 = param_1 >> 8;
  iVar5 = *(int *)(DAT_1004e290 + param_1 * 4);
  pcVar2 = *(char **)(DAT_1004e294 + param_2 * 8 + 4);
  if (*(char *)(*(int *)(DAT_1004e294 + param_2 * 8) + 0x1e) == '\x02') {
    local_20 = *(byte *)(iVar5 + 0x36);
    if (*pcVar2 == '\0') {
      if (local_20 == 0) {
        local_20 = 1;
      }
      else {
        local_20 = 0;
      }
    }
    local_20 = local_20 | 0xfe;
    local_1f = '\f';
    local_1d = pcVar2[0x52];
    local_1e = pcVar2[0x51];
    local_1c = pcVar2[0x53];
    local_1b = pcVar2[0x54];
    local_1a = pcVar2[0x55];
    local_19 = pcVar2[0x56];
    local_18 = CONCAT22(*(undefined2 *)(pcVar2 + 0x5a),*(undefined2 *)(pcVar2 + 0x57));
    local_14 = *(undefined4 *)(pcVar2 + 0x5c);
    FUN_1004e8e8(param_1,&local_20);
    if (*(char *)(iVar5 + 0x36) != '\0') goto LAB_1004e28a;
    uVar4 = 0xc;
    uVar3 = 0x7f;
  }
  else {
    bVar1 = *(byte *)(iVar5 + 0x36);
    if (*pcVar2 == '\0') {
      if (bVar1 == 0) {
        bVar1 = 1;
      }
      else {
        bVar1 = 0;
      }
    }
    local_20 = bVar1 & 1 | 0x56;
    local_1f = pcVar2[0x51];
    local_1a = pcVar2[0x5e];
    local_1d = pcVar2[0x54];
    local_1c = pcVar2[0x55];
    local_1e = pcVar2[0x53];
    local_1b = pcVar2[0x57];
    local_18 = param_3;
    local_14 = param_4;
    FUN_1004e8e8(param_1,&local_20);
    if (*(char *)(iVar5 + 0x36) != '\0') goto LAB_1004e28a;
    uVar4 = 0;
    uVar3 = 0x2b;
  }
  FUN_1005071c(param_1,uVar3,uVar4,1);
LAB_1004e28a:
  return CONCAT17(local_19,CONCAT16(local_1a,CONCAT15(local_1b,CONCAT14(local_1c,CONCAT13(local_1d,
                                                  CONCAT12(local_1e,CONCAT11(local_1f,local_20))))))
                 );
}

