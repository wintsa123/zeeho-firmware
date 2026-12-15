// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// rea decompile_all
// name: FUN_10033010
// address: 0x10033010
// body: available
// range: 0x10033010-0x1003318f inclusive
// range: 0x100331a4-0x1003337f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x100330e0) */
/* WARNING: Removing unreachable block (ram,0x1003318a) */
/* WARNING: Removing unreachable block (ram,0x100330e6) */
/* WARNING: Removing unreachable block (ram,0x100330ee) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10033010(uint param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint *puVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  ushort local_38;
  ushort local_36;
  int local_34;
  int local_30;
  int local_2c [2];
  
  disableIRQinterrupts();
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  if (DAT_10033190 <= param_1) {
    param_1 = DAT_10033190;
  }
  local_34 = param_1 * 2000;
  _DAT_e000e010 = _DAT_e000e010 & 0xfffffffe;
  iVar6 = thunk_FUN_10075388(&local_34);
  iVar7 = thunk_FUN_10020f50();
  if (((iVar7 == 0) || (iVar6 == 0)) || (local_34 < 2000)) {
    _DAT_e000e010 = _DAT_e000e010 | 1;
    enableIRQinterrupts();
  }
  else {
    iVar7 = local_34 >> 0x1f;
    lVar1 = (longlong)(int)DAT_10033194;
    lVar2 = (longlong)local_34;
    if (((local_34 < 6000) || (iVar6 == 1)) ||
       (iVar8 = FUN_10033000((int)(lVar1 * lVar2)), iVar6 = _DAT_e000e018, puVar3 = DAT_100331a0,
       iVar8 == 0)) {
      puVar3 = DAT_100331a0;
      uVar10 = (uint)((ulonglong)DAT_10033194 *
                      (ulonglong)(uint)(((int)(lVar1 * lVar2 >> 0x27) - iVar7) * 1000) >> 0x26);
      if (*DAT_10033198 <= uVar10) {
        uVar10 = *DAT_10033198;
      }
      DataSynchronizationBarrier(0xf);
      WaitForInterrupt();
      InstructionSynchronizationBarrier(0xf);
      uVar9 = *DAT_100331a0;
      _DAT_e000e014 = (((uVar9 * uVar10) / uVar9) * uVar9 + uVar9) - uVar9 * uVar10;
      _DAT_e000e018 = 0;
      _DAT_e000e010 = 7;
      thunk_FUN_10020cb0();
      _DAT_e000e014 = *puVar3 - 1;
      enableIRQinterrupts();
    }
    else {
      uVar13 = *DAT_100331a0;
      thunk_FUN_10075448(&local_30,&local_38);
      FUN_100341a8();
      FUN_10031890();
      thunk_FUN_10075448(local_2c,&local_36);
      iVar7 = DAT_10033380;
      uVar9 = (uint)local_36;
      uVar10 = (uint)local_38;
      if (uVar9 < uVar10) {
        iVar11 = (uVar9 + 0x271) - uVar10;
        iVar8 = local_2c[0] + -1;
      }
      else {
        iVar11 = uVar9 - uVar10;
        iVar8 = local_2c[0];
      }
      local_34 = (local_34 - ((iVar8 - local_30 & 0xfffffffU) * 0x271 + iVar11)) + -0x6a4;
      if (local_34 < 0xce4) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_10031fe4(0);
      uVar4 = _DAT_e000ed20;
      uVar15 = *(undefined4 *)(iVar7 + 8);
      thunk_FUN_10040194(0,8,1,0xc3);
      FUN_1003256c(1000,0x5aa,local_34 >> 1);
      bVar5 = thunk_FUN_10040144(0,0xec,1);
      thunk_FUN_10040194(0,0xec,1,bVar5 & 0xf0);
      FUN_10033c98();
      thunk_FUN_10040194(0,0xc2,1,0xff);
      thunk_FUN_10040194(0,0xc1,1,0xff);
      thunk_FUN_10040194(0,0xc0,1);
      FUN_1002f73c();
      _DAT_50000000 = _DAT_50000000 | 6;
      _DAT_50000008 = _DAT_50000008 | 0x3000004;
      FUN_1002da98(0);
      FUN_100321e8();
      thunk_FUN_10040194(0,0xc0,1,0xff);
      FUN_10033cac();
      FUN_10031fe4(1);
      thunk_FUN_10075b78();
      FUN_1002f772();
      thunk_FUN_10040194(0,0xec,1,bVar5);
      thunk_FUN_10040194(0,8,1,0xad);
      *(undefined4 *)(iVar7 + 8) = uVar15;
      _DAT_e000ed20 = uVar4;
      FUN_10031e34();
      FUN_10031db0();
      FUN_1003341e(DAT_10033384);
      enableIRQinterrupts();
      do {
        iVar7 = thunk_FUN_10075b6c();
      } while (iVar7 != 0);
      disableIRQinterrupts();
      thunk_FUN_10075448(local_2c,&local_36);
      uVar10 = (uint)local_38;
      uVar9 = (uint)local_36;
      if (uVar9 < uVar10) {
        uVar10 = ((local_2c[0] + -1) - local_30 & 0xfffffffU) * 0x271 + ((uVar9 + 0x271) - uVar10);
      }
      else {
        uVar10 = (local_2c[0] - local_30 & 0xfffffffU) * 0x271 + (uVar9 - uVar10);
      }
      uVar12 = (uint)((ulonglong)DAT_10033388 * (ulonglong)(uVar10 >> 1) >> 0x26);
      uVar14 = *puVar3;
      uVar9 = (uint)((ulonglong)DAT_10033388 * (ulonglong)(uVar12 * 1000) >> 0x26);
      uVar13 = (uVar13 - iVar6) +
               (uint)((ulonglong)DAT_10033388 *
                      (ulonglong)
                      (uVar14 * (uint)((ulonglong)DAT_10033388 *
                                       (ulonglong)(((uVar10 >> 1) + uVar12 * -1000) * 1000) >> 0x26)
                      ) >> 0x26);
      uVar10 = uVar13;
      if (uVar14 <= uVar13) {
        uVar10 = uVar13 - uVar14;
      }
      _DAT_e000e014 = (*puVar3 - 1) - uVar10;
      _DAT_e000e018 = 0;
      if (uVar14 <= uVar13) {
        uVar9 = uVar9 + 1;
      }
      _DAT_e000e010 = 7;
      thunk_FUN_10020cb0(uVar9);
      _DAT_e000e014 = *puVar3 - 1;
      FUN_10033008();
      enableIRQinterrupts();
      FUN_100318b8();
      thunk_FUN_100209e8();
    }
  }
  return;
}

