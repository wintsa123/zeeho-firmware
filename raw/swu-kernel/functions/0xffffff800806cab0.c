// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800806cab0
// address: 0xffffff800806cab0
// body: available
// range: 0xffffff800806cab0-0xffffff800806cb73 inclusive
// range: 0xffffff800806cb78-0xffffff800806ccf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800806cab0(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  code *pcVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  undefined8 local_8;
  
  lVar9 = param_1 + -0x298;
  FUN_ffffff8008014090();
  puVar7 = (undefined *)FUN_ffffff800804d7a0(lVar9,&local_8);
  if (-1 < *(int *)(param_1 + -0x230)) {
    FUN_ffffff8008050a40(lVar9);
    goto LAB_ffffff800806caf0;
  }
  if ((*(int *)(param_1 + -8) != 0) || (*(int *)(param_1 + -0xc) == 0)) goto LAB_ffffff800806caf0;
  FUN_ffffff800804d680();
  if (*(int *)(param_1 + -0x234) != 1) {
    FUN_ffffff800806b528(param_1 + -0x60,param_1 + -0x60);
    goto LAB_ffffff800806caf0;
  }
  if (*(int *)(puVar7 + 0x91c) == 0) {
    puVar8 = (undefined *)FUN_ffffff800806b940(lVar9,puVar7);
    if (puVar8 == (undefined *)0x0) {
      iVar6 = FUN_ffffff80082714a8(0xffffffff,&DAT_ffffff80089bd8e0,param_1 + 0x48);
      if (DAT_ffffff80089bda00 <= iVar6) {
        if (-1 < DAT_ffffff80089cf404) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800806ccf4);
          (*pcVar5)();
        }
        iVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8e0,4,0);
      }
      lVar10 = (&DAT_ffffff80089be8c8)[iVar6];
      puVar8 = &DAT_ffffff8008983700 + lVar10;
      uVar4 = daif;
      if (((uint)uVar4 >> 7 & 1) == 0) {
        FUN_ffffff8008683fb8(puVar7);
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800806ccd8);
        (*pcVar5)();
      }
      FUN_ffffff8008683fb8(puVar7);
      uVar4 = daif;
      if (((uint)uVar4 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800806cccc);
        (*pcVar5)();
      }
      if (puVar7 != puVar8) {
        if (puVar7 < puVar8) {
          FUN_ffffff8008683b40(puVar7);
          FUN_ffffff8008683b40(puVar8);
        }
        else {
          FUN_ffffff8008683b40(puVar8);
          FUN_ffffff8008683b40(puVar7);
        }
        FUN_ffffff800804f6d0(lVar9,*(undefined4 *)(&DAT_ffffff8008984018 + lVar10));
        goto LAB_ffffff800806cbfc;
      }
      FUN_ffffff8008683b40(puVar7);
      FUN_ffffff800804f6d0(lVar9,*(undefined4 *)(puVar7 + 0x918));
    }
    else {
      FUN_ffffff800804f6d0(lVar9,*(undefined4 *)(puVar8 + 0x918));
      if (puVar7 != puVar8) {
LAB_ffffff800806cbfc:
        FUN_ffffff8008683fb8(puVar7);
        puVar7 = puVar8;
      }
    }
    FUN_ffffff800804d680(puVar7);
  }
  FUN_ffffff800806c558(puVar7,lVar9,0x10);
  if (*(int *)(*(long *)(puVar7 + 0x868) + 0x68) < 0) {
    FUN_ffffff800806b668(puVar7,lVar9,0);
  }
  else {
    FUN_ffffff800804da30(puVar7);
  }
  if ((*(long *)(puVar7 + 0x838) != 0) && (*(int *)(puVar7 + 0x830) != 0)) {
    FUN_ffffff800806c8d8(puVar7);
  }
LAB_ffffff800806caf0:
  FUN_ffffff8008683fb8(puVar7);
  FUN_ffffff8008684008(param_1 + 0x3ec,local_8);
  piVar1 = (int *)(param_1 + -0x270);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar6 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar6 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    FUN_ffffff800801d080(lVar9);
  }
  return 0;
}

