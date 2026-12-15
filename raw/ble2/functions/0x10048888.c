// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1fffe168、thunk_EXT_FUN_1fffe176。
// rea decompile_all
// name: FUN_10048888
// address: 0x10048888
// body: available
// range: 0x10048888-0x10048961 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * FUN_10048888(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  
  puVar1 = DAT_10048964;
  if ((code *)*DAT_10048964 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1004889e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined2 *)(*(code *)*DAT_10048964)(param_1,param_2);
    return puVar2;
  }
  puVar2 = (undefined2 *)0x0;
  uVar6 = (param_1 + 3U & 0xfffffffc) + 4;
  uVar7 = 0;
  puVar8 = (undefined2 *)0x0;
  if (uVar6 < 0xc) {
    uVar6 = 0xc;
  }
  uVar3 = thunk_EXT_FUN_1fffe168();
  while( true ) {
    for (puVar4 = *(undefined2 **)(DAT_10048968 + ((uVar7 + param_2) % 3) * 4 + 0x18);
        puVar4 != (undefined2 *)0x0; puVar4 = *(undefined2 **)(puVar4 + 2)) {
      uVar5 = (uint)(ushort)puVar4[1];
      if (((uVar6 <= uVar5) && ((uVar6 + 0xc <= uVar5 || (*(int *)(puVar4 + 4) != 0)))) &&
         ((puVar2 == (undefined2 *)0x0 || (uVar5 < (ushort)puVar2[1])))) {
        puVar2 = puVar4;
      }
    }
    if ((puVar2 != (undefined2 *)0x0) && ((uint)(ushort)puVar2[1] < uVar6 + 0xc)) {
      uVar6 = (uint)(ushort)puVar2[1];
    }
    uVar7 = uVar7 + 1 & 0xff;
    if (2 < uVar7) break;
    if (puVar2 != (undefined2 *)0x0) {
LAB_10048916:
      if ((ushort)puVar2[1] == uVar6) {
        *(undefined4 *)(*(int *)(puVar2 + 4) + 4) = *(undefined4 *)(puVar2 + 2);
        if (*(int *)(puVar2 + 2) != 0) {
          *(undefined4 *)(*(int *)(puVar2 + 2) + 8) = *(undefined4 *)(puVar2 + 4);
        }
      }
      else {
        uVar7 = (ushort)puVar2[1] - uVar6;
        puVar2[1] = (short)uVar7;
        puVar2 = (undefined2 *)((int)puVar2 + (uVar7 & 0xffff));
      }
      puVar2[1] = (short)uVar6;
      puVar8 = puVar2 + 2;
      *puVar2 = 0x8338;
LAB_10048956:
      thunk_EXT_FUN_1fffe176(uVar3);
      return puVar8;
    }
  }
  if (puVar2 == (undefined2 *)0x0) {
    if ((code *)puVar1[2] == (code *)0x0) {
      FUN_100729a8(0xf2f2f2f2);
    }
    else {
      (*(code *)puVar1[2])(0);
    }
    goto LAB_10048956;
  }
  goto LAB_10048916;
}

