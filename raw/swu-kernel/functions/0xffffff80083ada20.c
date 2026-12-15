// 功能：功能未能确认；可见将 1 写入 lVar8 偏移 0x208 处的操作。
// rea decompile_all
// name: FUN_ffffff80083ada20
// address: 0xffffff80083ada20
// body: available
// range: 0xffffff80083ada20-0xffffff80083add23 inclusive
// range: 0xffffff80083add28-0xffffff80083add6b inclusive
// range: 0xffffff80083add70-0xffffff80083addbb inclusive
// range: 0xffffff80083addc0-0xffffff80083addeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083ada20(long param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x108) & 8) == 0 || param_2 == 0) {
    uVar6 = 0x24080c0;
  }
  else {
    uVar6 = 0x24080c1;
  }
  lVar8 = FUN_ffffff8008150d68((long)param_2 + 0x790,uVar6);
  if (lVar8 == 0) {
    return 0;
  }
  *(long *)lVar8 = lVar8;
  *(long *)(lVar8 + 0x10) = lVar8 + 0x10;
  *(long *)(lVar8 + 0x88) = lVar8 + 0x88;
  *(long *)(lVar8 + 0x18) = lVar8 + 0x10;
  *(long *)(lVar8 + 0x58) = lVar8 + 0x50;
  *(undefined4 *)(lVar8 + 0x208) = 1;
  *(undefined2 *)(lVar8 + 0x50) = 0;
  *(undefined2 *)(lVar8 + 0x52) = 0;
  *(long *)(lVar8 + 8) = lVar8;
  *(long *)(lVar8 + 0x90) = lVar8 + 0x88;
  *(long *)(lVar8 + 0x40) = lVar8 + 0x40;
  *(long *)(lVar8 + 0x48) = lVar8 + 0x40;
  FUN_ffffff800806d8e8(lVar8 + 0xa8,s__shost_>host_wait_ffffff80087bf598,0xffffff8008ad0e00);
  FUN_ffffff8008071340(lVar8 + 0x60,s__shost_>scan_mutex_ffffff80087bf5b0,0xffffff8008ad0e00);
  iVar7 = FUN_ffffff8008273580(0xffffff8008ad0e00,0,0,0x24000c0);
  if (-1 < iVar7) {
    *(int *)(lVar8 + 0x158) = iVar7;
    bVar2 = *(byte *)(param_1 + 0x108);
    uVar11 = (ulong)bVar2;
    *(undefined4 *)(lVar8 + 0x16c) = 8;
    *(undefined8 *)(lVar8 + 0x170) = 8;
    *(undefined1 *)(lVar8 + 0x201) = 0xff;
    *(undefined2 *)(lVar8 + 0x17c) = 0xc;
    iVar7 = DAT_ffffff8008a57c20;
    uVar6 = *(undefined4 *)(param_1 + 0xe8);
    bVar10 = *(byte *)(lVar8 + 0x1b1) & 0xfc | *(byte *)(lVar8 + 0x1b1) & 1 | (bVar2 >> 7) << 1;
    *(byte *)(lVar8 + 0x1b0) =
         *(byte *)(lVar8 + 0x1b0) & 0xf0 |
         *(byte *)(lVar8 + 0x1b0) & 3 | (bVar2 >> 3 & 1) << 2 | (bVar2 >> 4 & 1) << 3;
    uVar1 = *(undefined4 *)(param_1 + 0xec);
    uVar3 = *(undefined2 *)(param_1 + 0xf0);
    *(long *)(lVar8 + 0xc0) = param_1;
    *(undefined8 *)(lVar8 + 200) = 0xffffff8008ad0e48;
    *(undefined4 *)(lVar8 + 0x184) = uVar6;
    uVar4 = *(undefined2 *)(param_1 + 0xf2);
    uVar5 = *(undefined2 *)(param_1 + 0x100);
    *(undefined2 *)(lVar8 + 0x18a) = uVar3;
    *(undefined4 *)(lVar8 + 0x168) = 0;
    *(undefined4 *)(lVar8 + 0x180) = uVar1;
    *(undefined2 *)(lVar8 + 0x18c) = uVar4;
    *(byte *)(lVar8 + 0x1b1) = bVar10;
    *(undefined2 *)(lVar8 + 0x188) = uVar5;
    if ((iVar7 == -1) || (*(long *)(param_1 + 0x60) == 0)) {
      *(undefined4 *)(lVar8 + 0x15c) = 0xffffffff;
    }
    else if ((ulong)((long)iVar7 * 0xfa) < 0x80000000) {
      *(int *)(lVar8 + 0x15c) = iVar7 * 0xfa;
    }
    else {
      FUN_ffffff8008371470
                (&DAT_ffffff800879c798,lVar8 + 0x210,
                 s_eh_deadline__u_too_large__settin_ffffff80087bf5c8,iVar7,0x83126e);
      *(undefined4 *)(lVar8 + 0x15c) = 0x7fffffff;
      uVar11 = (ulong)*(byte *)(param_1 + 0x108);
      bVar10 = *(byte *)(lVar8 + 0x1b1);
    }
    lVar12 = lVar8 + 0x210;
    if ((uVar11 & 6) == 0) {
      *(byte *)(lVar8 + 0x1b0) = *(byte *)(lVar8 + 0x1b0) & 0xfc | 1;
    }
    else {
      *(byte *)(lVar8 + 0x1b0) = *(byte *)(lVar8 + 0x1b0) & 0xfc | (byte)(uVar11 >> 1) & 3;
    }
    iVar7 = *(int *)(param_1 + 0x10c);
    if (iVar7 == 0) {
      iVar7 = 7;
    }
    *(int *)(lVar8 + 0x1dc) = iVar7;
    iVar7 = *(int *)(param_1 + 0xf4);
    if (iVar7 == 0) {
      iVar7 = 0x400;
    }
    *(int *)(lVar8 + 400) = iVar7;
    lVar9 = *(long *)(param_1 + 0xf8);
    if (lVar9 == 0) {
      lVar9 = 0xffffffff;
    }
    *(long *)(lVar8 + 0x198) = lVar9;
    *(byte *)(lVar8 + 0x1b1) = bVar10 & 0xf8 | bVar10 & 3 | (DAT_ffffff8008ad0df8 & 1) << 2;
    FUN_ffffff8008370138(lVar12);
    FUN_ffffff80083701e0(lVar12,s_host_d_ffffff80087bf5f8,*(undefined4 *)(lVar8 + 0x158));
    *(undefined ***)(lVar8 + 0x268) = &PTR_DAT_ffffff8008a57bf0;
    *(undefined ***)(lVar8 + 0x298) = &PTR_DAT_ffffff8008a57e60;
    FUN_ffffff8008370138(lVar8 + 0x4c0);
    *(undefined ***)(lVar8 + 0x740) = &PTR_DAT_ffffff8008a57c28;
    *(long *)(lVar8 + 0x4c0) = lVar12;
    FUN_ffffff80083701e0(lVar8 + 0x4c0,s_host_d_ffffff80087bf5f8,*(undefined4 *)(lVar8 + 0x158));
    *(undefined **)(lVar8 + 0x748) = &DAT_ffffff8008a58408;
    uVar11 = FUN_ffffff8008042fb0
                       (FUN_ffffff80083b1840,lVar8,0xffffffff,s_scsi_eh__d_ffffff80087bf600,
                        *(undefined4 *)(lVar8 + 0x158));
    if (uVar11 < 0xfffffffffffff001) {
      FUN_ffffff8008050330();
      *(ulong *)(lVar8 + 0x98) = uVar11;
      lVar9 = FUN_ffffff800803f7d8
                        (s_scsi_tmf__d_ffffff80087bf610,10,1,0,0,*(undefined4 *)(lVar8 + 0x158));
      *(long *)(lVar8 + 0x1d0) = lVar9;
      if (lVar9 != 0) {
        FUN_ffffff80083bcc60(*(undefined8 *)(lVar8 + 0xc0));
        return lVar8;
      }
      FUN_ffffff8008371470
                (&DAT_ffffff800879c798,lVar12,s_failed_to_create_tmf_workq_ffffff80087bf620);
      FUN_ffffff8008043b78(*(undefined8 *)(lVar8 + 0x98));
    }
    else {
      *(ulong *)(lVar8 + 0x98) = uVar11;
      FUN_ffffff8008371470
                (&DAT_ffffff800879c798,lVar12,s_error_handler_thread_failed_to_s_ffffff80087bf640,
                 uVar11);
    }
    FUN_ffffff80082736a0(0xffffff8008ad0e00,*(undefined4 *)(lVar8 + 0x158));
  }
  FUN_ffffff8008151e68(lVar8);
  return 0;
}

