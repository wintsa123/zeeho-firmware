// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_100179b8
// address: 0x100179b8
// body: available
// range: 0x100179b8-0x10017bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10017b62 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10017bb8 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10017bc6 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10017bd4 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100179b8(undefined1 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined2 *param_5)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined2 *puVar13;
  ushort local_2e;
  ushort local_2c;
  short local_2a [3];
  
  iVar3 = DAT_10017bd8;
  FUN_100284b8(DAT_10017bd8,0,0x38);
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10028378(DAT_10017be4,0x1a0,DAT_10017be0,DAT_10017bfc);
  }
  if (param_5 == (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10028378(DAT_10017be4,0x1a1,DAT_10017be0,DAT_10017bf8);
  }
  *(undefined1 *)(iVar3 + 0xc) = 1;
  local_2e = 0;
  *(undefined1 *)(iVar3 + 2) = param_1;
  *(undefined4 *)(iVar3 + 4) = param_2;
  *(short *)(iVar3 + 8) = (short)param_3;
  local_2c = 0xffff;
  iVar8 = FUN_10016604(0x1812,&local_2e,&local_2c);
  if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10028378(DAT_10017be4,0x1ae,DAT_10017be0,DAT_10017bf4);
  }
  uVar7 = FUN_100166d4(local_2e,local_2c,0x2a4b);
  *(undefined2 *)(iVar3 + 10) = uVar7;
  uVar7 = FUN_100166d4(local_2e,local_2c,0x2a4e);
  *(undefined2 *)(iVar3 + 0xe) = uVar7;
  uVar7 = FUN_100166d4(local_2e,local_2c,0x2a33);
  *(undefined2 *)(iVar3 + 0x10) = uVar7;
  uVar7 = FUN_100167b4(local_2e,local_2c,0x2a33);
  *(undefined2 *)(iVar3 + 0x12) = uVar7;
  uVar7 = FUN_100166d4(local_2e,local_2c,0x2a22);
  *(undefined2 *)(iVar3 + 0x16) = uVar7;
  uVar7 = FUN_100167b4(local_2e,local_2c,0x2a22);
  *(undefined2 *)(iVar3 + 0x18) = uVar7;
  uVar7 = FUN_100166d4(local_2e,local_2c,0x2a32);
  *(undefined2 *)(iVar3 + 0x1c) = uVar7;
  uVar7 = FUN_100166d4(local_2e,local_2c,0x2a4c);
  uVar12 = (uint)local_2e;
  uVar11 = (uint)local_2c;
  *(undefined2 **)(iVar3 + 0x20) = param_5;
  *(undefined2 *)(iVar3 + 0x28) = uVar7;
  if (uVar12 < uVar11) {
    puVar13 = param_5 + (param_4 - 1U & 0xffff) * 5 + 5;
    while (iVar8 = FUN_100166d4(uVar12,uVar11,0x2a4d), iVar8 != 0) {
      uVar7 = FUN_100167b4(uVar12,local_2c,0x2a4d);
      iVar9 = FUN_1001671c(uVar12,local_2c,0x2a4d,0x2908);
      if (((iVar9 == 0) ||
          (puVar10 = (undefined1 *)FUN_10015760(iVar9,local_2a), puVar10 == (undefined1 *)0x0)) ||
         (local_2a[0] != 2)) break;
      uVar6 = puVar10[1];
      uVar1 = *puVar10;
      *param_5 = (short)iVar8;
      param_5[1] = uVar7;
      *(undefined1 *)((int)param_5 + 7) = uVar1;
      *(undefined1 *)(param_5 + 3) = uVar6;
      param_5[2] = 0;
      uVar6 = FUN_100180f0(uVar1,uVar6,param_2,param_3);
      cVar2 = *(char *)(param_5 + 3);
      *(undefined1 *)(param_5 + 4) = uVar6;
      if (cVar2 == '\x02') {
        uVar12 = iVar9 + 1U & 0xffff;
        *(char *)(iVar3 + 0x25) = *(char *)(iVar3 + 0x25) + '\x01';
        if (local_2c <= uVar12) break;
      }
      else {
        if (cVar2 == '\x03') {
          *(char *)(iVar3 + 0x26) = *(char *)(iVar3 + 0x26) + '\x01';
        }
        else {
          if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
            FUN_10028378(DAT_10017be4,0x202,DAT_10017be0,DAT_10017bdc);
          }
          *(char *)(iVar3 + 0x24) = *(char *)(iVar3 + 0x24) + '\x01';
        }
        uVar12 = iVar9 + 1U & 0xffff;
        if (local_2c <= uVar12) break;
      }
      uVar11 = (uint)local_2c;
      param_5 = param_5 + 5;
      if (param_5 == puVar13) break;
    }
  }
  uVar5 = DAT_10017bf0;
  uVar4 = DAT_10017bec;
  iVar3 = DAT_10017be8;
  *(ushort *)(DAT_10017be8 + 0x10) = local_2e;
  *(undefined4 *)(iVar3 + 4) = uVar4;
  *(undefined4 *)(iVar3 + 8) = uVar5;
  *(ushort *)(iVar3 + 0x12) = local_2c;
  FUN_10014848();
  return;
}

