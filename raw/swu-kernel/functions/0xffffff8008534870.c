// 功能：功能未能确认；根据 *(undefined4 *)((long)puVar5 + 0xc) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008534870
// address: 0xffffff8008534870
// body: available
// range: 0xffffff8008534870-0xffffff8008534943 inclusive
// range: 0xffffff8008534948-0xffffff8008534a0b inclusive
// range: 0xffffff8008534a10-0xffffff8008534a33 inclusive
// range: 0xffffff8008534a38-0xffffff8008534aa3 inclusive
// range: 0xffffff8008534aa8-0xffffff8008534adb inclusive
// range: 0xffffff8008534ae0-0xffffff8008534ae7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008534870(long param_1,long param_2,long param_3,char param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  uVar2 = *(ulong *)(param_2 + 0x40);
  if ((uVar2 < 0x10) || (puVar3 = *(ulong **)(param_2 + 0x38), puVar3 == (ulong *)0x0)) {
    return 0;
  }
  uVar4 = *puVar3;
  if ((uVar4 < 0x10) || (uVar2 < uVar4)) {
switchD_ffffff8008534974_caseD_3:
  }
  else {
    uVar7 = *(undefined8 *)(param_1 + 0x30);
    puVar5 = puVar3;
    do {
      if ((param_4 != '\0') && (puVar5[1] == 0x3200000029)) {
        if ((0x23 < uVar4) && ((int)puVar5[3] == -0x10000 && puVar5[2] == 0)) {
          if ((int)puVar5[4] != 0) {
            *(int *)(param_3 + 0xc) = (int)puVar5[4];
          }
          *(undefined4 *)(param_3 + 8) = *(undefined4 *)((long)puVar5 + 0x1c);
          puVar3 = *(ulong **)(param_2 + 0x38);
          uVar2 = *(ulong *)(param_2 + 0x40);
          goto LAB_ffffff80085349c4;
        }
        goto switchD_ffffff8008534974_caseD_3;
      }
      if ((int)puVar5[1] == 1) {
        uVar1 = FUN_ffffff80084c5ea8(param_1,param_2,puVar5,param_3);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        goto LAB_ffffff80085349c0;
      }
      if ((int)puVar5[1] != 0) goto LAB_ffffff80085349c4;
      switch(*(undefined4 *)((long)puVar5 + 0xc)) {
      case 1:
        if (uVar4 == 0x14) {
          uVar2 = (ulong)(uint)puVar5[2];
        }
        else {
          if (uVar4 != 0x11) goto switchD_ffffff8008534974_caseD_3;
          uVar2 = (ulong)(byte)puVar5[2];
        }
        if ((uint)uVar2 < 0x100) {
          *(short *)(param_3 + 0x1a) = (short)uVar2;
          *(undefined *)(param_3 + 0x1c) = (&DAT_ffffff8008705560)[(int)((uint)(uVar2 >> 1) & 0xf)];
          goto LAB_ffffff80085349c0;
        }
        goto switchD_ffffff8008534974_caseD_3;
      case 2:
        if ((uVar4 != 0x14) || (0xfe < (int)puVar5[2] - 1U)) goto switchD_ffffff8008534974_caseD_3;
        *(char *)(param_3 + 0x19) = (char)puVar5[2];
        puVar3 = *(ulong **)(param_2 + 0x38);
        uVar2 = *(ulong *)(param_2 + 0x40);
        break;
      default:
        goto switchD_ffffff8008534974_caseD_3;
      case 7:
        iVar6 = (int)uVar4 + -0x10;
        if (0x28 < iVar6) {
          iVar6 = 0x28;
        }
        uVar1 = FUN_ffffff800852ff28(uVar7,param_3 + 0x10,puVar5 + 2,iVar6);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
LAB_ffffff80085349c0:
        puVar3 = *(ulong **)(param_2 + 0x38);
        uVar2 = *(ulong *)(param_2 + 0x40);
        break;
      case 8:
        if (uVar4 != 0x1c) goto switchD_ffffff8008534974_caseD_3;
        if ((int)puVar5[2] != 0) {
          *(int *)(param_3 + 0xc) = (int)puVar5[2];
        }
        *(undefined4 *)(param_3 + 8) = *(undefined4 *)((long)puVar5 + 0x14);
        puVar3 = *(ulong **)(param_2 + 0x38);
        uVar2 = *(ulong *)(param_2 + 0x40);
      }
LAB_ffffff80085349c4:
      puVar5 = (ulong *)((long)puVar5 + (*puVar5 + 7 & 0xfffffffffffffff8));
      if (uVar2 < (ulong)((long)puVar5 + (0x10 - (long)puVar3))) {
        return 0;
      }
      if (puVar5 == (ulong *)0x0) {
        return 0;
      }
      uVar4 = *puVar5;
      if (uVar4 < 0x10) goto switchD_ffffff8008534974_caseD_3;
    } while (uVar4 <= uVar2 - ((long)puVar5 - (long)puVar3));
  }
  return 0xffffffea;
}

