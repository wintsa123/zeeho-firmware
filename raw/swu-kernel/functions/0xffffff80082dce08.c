// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ac5da8 的操作。
// rea decompile_all
// name: FUN_ffffff80082dce08
// address: 0xffffff80082dce08
// body: available
// range: 0xffffff80082dce08-0xffffff80082dd0c3 inclusive
// range: 0xffffff80082dd0c8-0xffffff80082dd10b inclusive
// range: 0xffffff80082dd110-0xffffff80082dd1e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082dce08(long param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  int local_b0;
  int iStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  int iStack_84;
  int local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  long lStack_20;
  long local_18;
  long lStack_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff80082dbf08(param_1);
  if (param_1 == 0 || lVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_capture_sync_ffffff80086cd9e0,0x32f);
    FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
    return 0;
  }
  lVar11 = *(long *)(param_1 + 0x10);
  if ((lVar11 != 0) && (iVar4 = (**(code **)(lVar11 + 0x78))(lVar11), iVar4 != 0)) {
    lVar11 = *(long *)(lVar11 + 0x30);
    if (lVar11 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_capture_sync_ffffff80086cd9e0,0x340);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ae560);
      return 0;
    }
    if (*(int *)(lVar5 + 4) != 1) {
      return 0;
    }
    lVar1 = lVar5 + 0x98;
    uVar6 = FUN_ffffff8008683c10(lVar1);
    plVar9 = (long *)(lVar5 + 0x30);
    plVar7 = (long *)*plVar9;
    plVar12 = plVar7 + -0xc;
    plVar8 = (long *)*plVar7;
    plVar13 = plVar12;
    if (plVar9 == plVar7) {
LAB_ffffff80082dd164:
      bVar3 = false;
    }
    else {
      if (plVar12 == *(long **)(lVar5 + 0xa0)) {
        do {
          plVar7 = plVar8;
          plVar13 = plVar7 + -0xc;
          plVar8 = (long *)*plVar7;
          if (plVar7 == plVar9) goto LAB_ffffff80082dd164;
        } while (plVar12 == plVar13);
      }
      puVar10 = (undefined8 *)plVar13[0xd];
      bVar3 = true;
      plVar8[1] = (long)puVar10;
      *puVar10 = plVar8;
      plVar13[0xc] = (long)&DAT_dead000000000100;
      plVar13[0xd] = (long)&DAT_dead000000000200;
      *(int *)(lVar5 + 0x40) = *(int *)(lVar5 + 0x40) + -1;
      plVar8 = *(long **)(lVar5 + 0x50);
      *(long **)(lVar5 + 0x50) = plVar7;
      plVar13[0xc] = lVar5 + 0x48;
      plVar13[0xd] = (long)plVar8;
      *plVar8 = (long)plVar7;
      *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
      *(int *)(lVar5 + 0x58) = *(int *)(lVar5 + 0x58) + 1;
    }
    plVar8 = *(long **)(lVar5 + 0x18);
    if (plVar8 != (long *)(lVar5 + 0x18)) {
      lVar2 = *plVar8;
      plVar7 = (long *)plVar8[1];
      *(long **)(lVar2 + 8) = plVar7;
      *plVar7 = lVar2;
      *plVar8 = (long)&DAT_dead000000000100;
      plVar8[1] = (long)&DAT_dead000000000200;
      *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + -1;
      puVar10 = *(undefined8 **)(lVar5 + 0x38);
      *(long **)(lVar5 + 0x38) = plVar8;
      *plVar8 = (long)plVar9;
      plVar8[1] = (long)puVar10;
      *puVar10 = plVar8;
      *(long **)(lVar5 + 0xa0) = plVar8 + -0xc;
      *(int *)(lVar5 + 0x40) = *(int *)(lVar5 + 0x40) + 1;
      FUN_ffffff8008684008(lVar1,uVar6);
      iVar4 = FUN_ffffff80082f1958(*(undefined4 *)(param_1 + 8));
      *(int *)(lVar5 + 0xc) = iVar4;
      if (bVar3) {
        *(bool *)(plVar13 + 0xe) = iVar4 == 0;
      }
      local_b0 = 0;
      iStack_ac = 0;
      local_98 = 0;
      iStack_90 = 0;
      uStack_7c = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = plVar8[-10];
      lStack_50 = plVar8[-9];
      local_48 = plVar8[-8];
      lStack_40 = plVar8[-7];
      local_38 = plVar8[-6];
      lStack_30 = plVar8[-5];
      local_28 = plVar8[-4];
      lStack_20 = plVar8[-3];
      local_18 = plVar8[-2];
      lStack_10 = plVar8[-1];
      local_8 = (ulong)*(uint *)(param_1 + 8);
      uStack_8c = (undefined4)plVar8[-0xc];
      local_88 = (undefined4)((ulong)plVar8[-0xc] >> 0x20);
      iStack_84 = (int)plVar8[-0xb];
      local_80 = (int)((ulong)plVar8[-0xb] >> 0x20);
      if ((*(code **)(lVar11 + 400) == (code *)0x0) ||
         (iVar4 = (**(code **)(lVar11 + 400))(lVar11), iVar4 == 0)) {
        local_a8 = local_a8 & 0xffffffff00000000;
      }
      else if (iVar4 == 1) {
        local_a8 = CONCAT44(local_a8._4_4_,0x46);
      }
      else if (iVar4 == 2) {
        local_a8 = CONCAT44(local_a8._4_4_,0x47);
      }
      else {
        local_a8 = CONCAT44(local_a8._4_4_,0x48);
      }
      if (*(code **)(lVar11 + 0x130) != (code *)0x0) {
        (**(code **)(lVar11 + 0x130))(lVar11,&local_b0,&iStack_ac);
      }
      local_a8 = CONCAT44(local_b0,(undefined4)local_a8);
      uStack_a0 = CONCAT44(local_b0,iStack_ac);
      local_98 = CONCAT44(local_b0,iStack_ac);
      iStack_90 = iStack_ac;
      if ((iStack_84 == 0) || (local_80 == 0)) {
        iStack_84 = local_b0;
        local_80 = iStack_ac;
      }
      iVar4 = FUN_ffffff80082cbaf0(*(undefined4 *)(param_1 + 8));
      if (iVar4 == 0) {
        FUN_ffffff80082f18c0(*(undefined4 *)(param_1 + 8),&local_a8);
        FUN_ffffff80082f18f0(*(undefined4 *)(param_1 + 8));
        return 0;
      }
      FUN_ffffff80082dc600(param_1,1);
      FUN_ffffff80082f18c0(*(undefined4 *)(param_1 + 8),&local_a8);
      FUN_ffffff80082f18f0(*(undefined4 *)(param_1 + 8));
      FUN_ffffff80082dc600(param_1,0);
      return 0;
    }
    FUN_ffffff8008684008(lVar1,uVar6);
    iVar4 = FUN_ffffff80082f1958(*(undefined4 *)(param_1 + 8));
    *(int *)(lVar5 + 0xc) = iVar4;
    if (bVar3) {
      *(bool *)(plVar13 + 0xe) = iVar4 == 0;
    }
  }
  _DAT_ffffff8008ac5da8 = 0;
  return 0;
}

