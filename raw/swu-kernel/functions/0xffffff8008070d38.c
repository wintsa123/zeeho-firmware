// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008070d38
// address: 0xffffff8008070d38
// body: available
// range: 0xffffff8008070d38-0xffffff8008070e0b inclusive
// range: 0xffffff8008070e10-0xffffff8008070efb inclusive
// range: 0xffffff8008070f00-0xffffff8008070f03 inclusive
// range: 0xffffff8008070f08-0xffffff8008071023 inclusive
// range: 0xffffff8008071028-0xffffff800807107b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008070d38(long param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 local_8 [2];
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x58) != 0) {
    return 0xfffffff0;
  }
  plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x100);
  if (plVar6 == (long *)0x0) {
    uVar10 = 0xfffffff4;
    goto LAB_ffffff8008070f28;
  }
  cVar3 = *(char *)(param_1 + 0x141);
  *(undefined2 *)(plVar6 + 4) = 0;
  *(undefined2 *)((long)plVar6 + 0x22) = 0;
  *plVar6 = param_1;
  local_8[0] = 0x32;
  if (cVar3 == '\0') {
    plVar6[0xf] = 0;
    plVar6[0x10] = 0;
    plVar6[0xd] = (long)(plVar6 + 0xd);
    plVar6[0x11] = 0;
    plVar6[0xe] = (long)(plVar6 + 0xd);
    plVar6[0xf] = (long)FUN_ffffff8008070558;
    FUN_ffffff80080431a0
              (plVar6 + 0x17,s___sg_policy_>worker__>lock_ffffff8008789d90,&DAT_ffffff8008aa35d0);
    uVar4 = FUN_ffffff80082858d0(param_1 + 8,4,0);
    uVar7 = FUN_ffffff8008042fb0
                      (FUN_ffffff80080431e8,plVar6 + 0x17,0xffffffff,s_sugov__d_ffffff8008789db0,
                       uVar4);
    if (uVar7 < 0xfffffffffffff001) {
      uVar5 = FUN_ffffff800804f1a8(uVar7,1,local_8);
      uVar10 = (ulong)uVar5;
      if (uVar5 == 0) {
        plVar6[0x1e] = uVar7;
        FUN_ffffff8008043e68(uVar7,param_1 + 8);
        plVar6[10] = 0;
        plVar6[0xc] = (long)FUN_ffffff8008070b68;
        FUN_ffffff8008071340
                  (plVar6 + 0x12,s__sg_policy_>work_lock_ffffff8008789e38,&DAT_ffffff8008aa35d0);
        FUN_ffffff8008050330(uVar7);
        goto LAB_ffffff8008070da8;
      }
      FUN_ffffff8008043b78(uVar7);
      FUN_ffffff80080fcfec(&DAT_ffffff8008789e00,s_sugov_kthread_create_ffffff80086998b0);
    }
    else {
      uVar10 = uVar7 & 0xffffffff;
      FUN_ffffff80080fcfec(&DAT_ffffff8008789dc0,uVar7);
      if ((int)uVar7 == 0) goto LAB_ffffff8008070da8;
    }
  }
  else {
LAB_ffffff8008070da8:
    FUN_ffffff8008681820(&DAT_ffffff80089d2a70);
    if (_DAT_ffffff8008aa35d0 != 0) {
      cVar3 = FUN_ffffff800845b4d0();
      lVar8 = _DAT_ffffff8008aa35d0;
      if (cVar3 != '\0') {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008070f04);
        (*pcVar2)();
      }
      *(long **)(param_1 + 0x58) = plVar6;
      plVar6[1] = lVar8;
      FUN_ffffff8008466a48(lVar8,plVar6 + 2);
LAB_ffffff8008070de4:
      FUN_ffffff8008681908(&DAT_ffffff80089d2a70);
      return 0;
    }
    lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x88);
    if (lVar8 == 0) {
      uVar10 = 0xfffffff4;
    }
    else {
      FUN_ffffff8008466ab0(lVar8,plVar6 + 2);
      cVar3 = FUN_ffffff800845b4d0();
      if (cVar3 == '\0') {
        _DAT_ffffff8008aa35d0 = lVar8;
      }
      if ((*(int *)(param_1 + 0x144) == 0) || (iVar1 = *(int *)(param_1 + 0x148), iVar1 == 0)) {
        uVar5 = *(uint *)(param_1 + 0x30);
        *(undefined4 *)(lVar8 + 0x80) = 1000;
        *(undefined4 *)(lVar8 + 0x84) = 1000;
        uVar10 = (ulong)uVar5 / 1000;
        if (uVar10 != 0) {
          iVar1 = (int)uVar10 * 1000;
          *(int *)(lVar8 + 0x80) = iVar1;
          *(int *)(lVar8 + 0x84) = iVar1;
        }
      }
      else {
        *(int *)(lVar8 + 0x80) = *(int *)(param_1 + 0x144);
        *(int *)(lVar8 + 0x84) = iVar1;
      }
      *(long **)(param_1 + 0x58) = plVar6;
      plVar6[1] = lVar8;
      uVar9 = FUN_ffffff800845b528(param_1);
      uVar5 = FUN_ffffff8008274b68
                        (lVar8,&DAT_ffffff80089d2a98,uVar9,
                         s__02i__02i___s____s_ffffff80087de168 + 0x10);
      uVar10 = (ulong)uVar5;
      if (uVar5 == 0) goto LAB_ffffff8008070de4;
      *(undefined8 *)(param_1 + 0x58) = 0;
      cVar3 = FUN_ffffff800845b4d0();
      if (cVar3 == '\0') {
        _DAT_ffffff8008aa35d0 = 0;
      }
      FUN_ffffff8008151e68(lVar8);
    }
    if (*(char *)(*plVar6 + 0x141) == '\0') {
      FUN_ffffff80080435b8(plVar6 + 0x17);
      FUN_ffffff8008043b78(plVar6[0x1e]);
    }
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d2a70);
  FUN_ffffff8008151e68(plVar6);
LAB_ffffff8008070f28:
  FUN_ffffff80080fcfec(&DAT_ffffff8008789e50,uVar10);
  return uVar10;
}

