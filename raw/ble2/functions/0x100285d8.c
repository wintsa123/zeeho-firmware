// 功能：功能未能确认；函数体调用了 FUN_1001b024、FUN_10029140。
// rea decompile_all
// name: FUN_100285d8
// address: 0x100285d8
// body: available
// range: 0x100285d8-0x10028681 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100285d8(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  uVar6 = (param_2 + 3 & 0xfffffffc) + 8;
  if (uVar6 < 0xc) {
    uVar6 = 0xc;
  }
  if (((int)uVar6 < 0) || (uVar6 < param_2)) {
    *param_1 = 0xc;
  }
  else {
    FUN_1001b024();
    piVar1 = DAT_10028688;
    puVar3 = (uint *)*DAT_10028684;
    for (puVar5 = (uint *)*DAT_10028684; puVar5 != (uint *)0x0; puVar5 = (uint *)puVar5[1]) {
      uVar4 = *puVar5 - uVar6;
      if (-1 < (int)uVar4) {
        if (0xb < uVar4) {
          *puVar5 = uVar4;
          puVar5 = (uint *)((int)puVar5 + uVar4);
          goto LAB_1002863c;
        }
        if (puVar3 == puVar5) {
          *DAT_10028684 = puVar5[1];
        }
        else {
          puVar3[1] = puVar5[1];
        }
        goto LAB_1002864a;
      }
      puVar3 = puVar5;
    }
    if (*DAT_10028688 == 0) {
      iVar2 = FUN_10029140(param_1,0,puVar3,0,param_4);
      *piVar1 = iVar2;
    }
    puVar3 = (uint *)FUN_10029140(param_1,uVar6);
    if ((puVar3 != (uint *)0xffffffff) &&
       ((puVar5 = (uint *)((int)puVar3 + 3U & 0xfffffffc), puVar3 == puVar5 ||
        (iVar2 = FUN_10029140(param_1,(int)puVar5 - (int)puVar3), iVar2 != -1)))) {
LAB_1002863c:
      *puVar5 = uVar6;
LAB_1002864a:
      FUN_1001b044(param_1);
      uVar6 = (int)puVar5 + 0xbU & 0xfffffff8;
      iVar2 = uVar6 - (int)(puVar5 + 1);
      if (iVar2 == 0) {
        return uVar6;
      }
      *(uint *)((int)puVar5 + iVar2) = (int)(puVar5 + 1) - uVar6;
      return uVar6;
    }
    *param_1 = 0xc;
    FUN_1001b044(param_1);
  }
  return 0;
}

