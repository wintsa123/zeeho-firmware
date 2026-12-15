// 功能：功能未能确认；函数体调用了 FUN_ffffff8008298710。
// rea decompile_all
// name: FUN_ffffff80086531c8
// address: 0xffffff80086531c8
// body: available
// range: 0xffffff80086531c8-0xffffff8008653313 inclusive
// range: 0xffffff8008653318-0xffffff800865356b inclusive
// range: 0xffffff8008653570-0xffffff8008653577 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80086531c8(long param_1,short *param_2,uint *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined1 auStack_e8 [8];
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  puVar3 = *(ushort **)(param_1 + 0x118);
  if ((puVar3 == (ushort *)0x0) ||
     (uVar1 = FUN_ffffff8008298710(auStack_e8,0x1c,puVar3 + 2,*puVar3 - 4,&DAT_ffffff8008711188),
     (int)uVar1 != 0)) {
LAB_ffffff8008653300:
    uVar1 = 0xffffffea;
  }
  else {
    if (local_e0 == 0) {
      uVar2 = 0;
    }
    else {
      if (0xfe < (ushort)(*(short *)(local_e0 + 4) - 1U)) goto LAB_ffffff8008653300;
      *param_2 = *(short *)(local_e0 + 4);
      uVar2 = 1;
    }
    if (local_d8 != 0) {
      if (0xfe < (ushort)(*(short *)(local_d8 + 4) - 1U)) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 2;
      param_2[1] = *(short *)(local_d8 + 4);
    }
    if (local_d0 != 0) {
      if (0xfe < (ushort)(*(short *)(local_d0 + 4) - 1U)) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 4;
      param_2[2] = *(short *)(local_d0 + 4);
    }
    if (local_c8 != 0) {
      if (0xff < *(ushort *)(local_c8 + 4)) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 8;
      param_2[3] = *(ushort *)(local_c8 + 4);
    }
    if (local_c0 != 0) {
      if (0x10 < *(byte *)(local_c0 + 4)) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x10;
      *(byte *)(param_2 + 4) = *(byte *)(local_c0 + 4);
    }
    if (local_b8 != 0) {
      if (*(char *)(local_b8 + 4) == '\0') goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x20;
      *(char *)((long)param_2 + 9) = *(char *)(local_b8 + 4);
    }
    if (local_70 != 0) {
      if (*(char *)(local_70 + 4) == '\0') goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x4000;
      *(char *)(param_2 + 5) = *(char *)(local_70 + 4);
    }
    if (local_b0 != 0) {
      if (1 < *(byte *)(local_b0 + 4)) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x40;
      *(byte *)((long)param_2 + 0xb) = *(byte *)(local_b0 + 4) & 1;
    }
    if (local_40 != 0) {
      if (0xfe < *(int *)(local_40 + 4) - 1U) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x100000;
      *(int *)(param_2 + 6) = *(int *)(local_40 + 4);
    }
    if (local_a8 != 0) {
      uVar2 = uVar2 | 0x80;
      *(undefined1 *)(param_2 + 8) = *(undefined1 *)(local_a8 + 4);
    }
    if (local_a0 != 0) {
      if (0xfffe < *(int *)(local_a0 + 4) - 1U) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x100;
      *(int *)(param_2 + 10) = *(int *)(local_a0 + 4);
    }
    if (local_98 != 0) {
      if (*(short *)(local_98 + 4) == 0) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x200;
      param_2[0xc] = *(short *)(local_98 + 4);
    }
    if (local_90 != 0) {
      if (0xfffe < *(int *)(local_90 + 4) - 1U) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x400;
      *(int *)(param_2 + 0xe) = *(int *)(local_90 + 4);
    }
    if (local_88 != 0) {
      if (*(short *)(local_88 + 4) == 0) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x800;
      param_2[0x10] = *(short *)(local_88 + 4);
    }
    if (local_58 != 0) {
      if (*(short *)(local_58 + 4) == 0) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x20000;
      param_2[0x11] = *(short *)(local_58 + 4);
    }
    if (local_80 != 0) {
      if (*(short *)(local_80 + 4) == 0) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x1000;
      param_2[0x12] = *(short *)(local_80 + 4);
    }
    if (local_78 != 0) {
      if (4 < *(byte *)(local_78 + 4)) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x2000;
      *(byte *)(param_2 + 0x13) = *(byte *)(local_78 + 4);
    }
    if (local_68 != 0) {
      if (*(short *)(local_68 + 4) == 0) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x8000;
      param_2[0x14] = *(short *)(local_68 + 4);
    }
    if (local_60 != 0) {
      if (1 < *(byte *)(local_60 + 4)) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x10000;
      *(byte *)(param_2 + 0x15) = *(byte *)(local_60 + 4) & 1;
    }
    if (local_50 != 0) {
      if (1 < *(byte *)(local_50 + 4)) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x40000;
      *(byte *)((long)param_2 + 0x2b) = *(byte *)(local_50 + 4) & 1;
    }
    if (local_48 != 0) {
      if (0xff < *(int *)(local_48 + 4) + 0xffU) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x80000;
      *(int *)(param_2 + 0x16) = *(int *)(local_48 + 4);
    }
    if (local_38 != 0) {
      if ((*(ushort *)(local_38 + 4) & 0xffe8) != 0) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x200000;
      param_2[0x18] = *(ushort *)(local_38 + 4) & 0xffef;
    }
    if (local_30 != 0) {
      if (0xfffe < *(int *)(local_30 + 4) - 1U) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x400000;
      *(int *)(param_2 + 0x1a) = *(int *)(local_30 + 4);
    }
    if (local_28 != 0) {
      if (*(short *)(local_28 + 4) == 0) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x800000;
      param_2[0x1c] = *(short *)(local_28 + 4);
    }
    if (local_20 != 0) {
      if (*(short *)(local_20 + 4) == 0) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x1000000;
      param_2[0x1d] = *(short *)(local_20 + 4);
    }
    if (local_18 != 0) {
      if (2 < *(int *)(local_18 + 4) - 1U) goto LAB_ffffff8008653300;
      uVar2 = uVar2 | 0x2000000;
      *(int *)(param_2 + 0x1e) = *(int *)(local_18 + 4);
    }
    if (local_10 != 0) {
      uVar2 = uVar2 | 0x4000000;
      param_2[0x20] = *(short *)(local_10 + 4);
    }
    if (local_8 != 0) {
      uVar2 = uVar2 | 0x8000000;
      *(undefined4 *)(param_2 + 0x22) = *(undefined4 *)(local_8 + 4);
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar2;
      return uVar1;
    }
  }
  return uVar1;
}

