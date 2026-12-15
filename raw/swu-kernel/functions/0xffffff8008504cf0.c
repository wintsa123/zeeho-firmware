// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008504cf0
// address: 0xffffff8008504cf0
// body: available
// range: 0xffffff8008504cf0-0xffffff8008504ddb inclusive
// range: 0xffffff8008504de0-0xffffff8008504f13 inclusive
// range: 0xffffff8008504f18-0xffffff8008504f1b inclusive
// range: 0xffffff8008504f20-0xffffff8008504f63 inclusive
// range: 0xffffff8008504f68-0xffffff8008504fbb inclusive
// range: 0xffffff8008504fc0-0xffffff8008505063 inclusive
// range: 0xffffff8008505068-0xffffff8008505087 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff8008504cf0
          (long param_1,long param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 *param_7,undefined8 *param_8)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (((*(int *)(param_1 + 0x7c) != 0) ||
      (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x1c)) ||
     (piVar4 = (int *)FUN_ffffff800850eb20(param_1,param_3,param_4,param_5,0xc,param_6),
     piVar4 == (int *)0x0)) {
    return 0xffffffa6;
  }
  *(char *)(piVar4 + 4) = (char)*param_7;
  *(char *)(piVar4 + 5) = (char)*(undefined4 *)(param_2 + 0x24);
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x24));
  iVar3 = FUN_ffffff8008298b38(param_1,0xf,4,&local_8);
  if (iVar3 == 0) {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x54));
    iVar3 = FUN_ffffff8008298b38(param_1,0xe,4,&local_8);
    if (iVar3 == 0) {
      *(undefined1 *)((long)piVar4 + 0x15) = 0;
      *(undefined1 *)((long)piVar4 + 0x16) = 0;
      *(undefined1 *)((long)piVar4 + 0x17) = *(undefined1 *)(param_2 + 0x28);
      uVar1 = *(uint *)(param_2 + 0x20);
      piVar4[6] = uVar1;
      if ((*(char *)(param_2 + 0x28) == '\x02') && (*(long *)(param_2 + 0x38) == 0)) {
        piVar4[6] = uVar1 | 4;
      }
      if (*(char *)(param_2 + 0x58) != '\0') {
        iVar3 = FUN_ffffff8008270990(param_2 + 0x58);
        iVar3 = FUN_ffffff8008298b38(param_1,3,iVar3 + 1,param_2 + 0x58);
        if (iVar3 != 0) goto LAB_ffffff8008504da4;
        if (*(int *)(param_2 + 0x10) == -1) {
          piVar4[6] = piVar4[6] | 8;
        }
      }
      if (*(char *)(param_2 + 0x68) != '\0') {
        iVar3 = FUN_ffffff8008270990(param_2 + 0x68);
        iVar3 = FUN_ffffff8008298b38(param_1,0x11,iVar3 + 1,param_2 + 0x68);
        if (iVar3 != 0) goto LAB_ffffff8008504da4;
        if (*(int *)(param_2 + 0x14) == -1) {
          piVar4[6] = piVar4[6] | 0x10;
        }
      }
      if (*(int *)(param_2 + 0x4c) != 0) {
        local_8 = CONCAT44(local_8._4_4_,*(int *)(param_2 + 0x4c));
        iVar3 = FUN_ffffff8008298b38(param_1,6,4,&local_8);
        if (iVar3 != 0) goto LAB_ffffff8008504da4;
      }
      if (*(int *)(param_2 + 0x18) != 0) {
        local_8 = CONCAT44(local_8._4_4_,*(int *)(param_2 + 0x18));
        iVar3 = FUN_ffffff8008298b38(param_1,10,4,&local_8);
        if (iVar3 != 0) goto LAB_ffffff8008504da4;
      }
      if (*(long *)(param_2 + 0x18) != 0) {
        local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x1c));
        iVar3 = FUN_ffffff8008298b38(param_1,0x10,4,&local_8);
        if (iVar3 != 0) goto LAB_ffffff8008504da4;
      }
      if (*(int *)(param_2 + 0x2c) != 0) {
        local_8 = CONCAT44(local_8._4_4_,*(int *)(param_2 + 0x2c));
        iVar3 = FUN_ffffff8008298b38(param_1,4,4,&local_8);
        if (iVar3 != 0) goto LAB_ffffff8008504da4;
      }
      if ((*(long *)(param_2 + 0x30) == 0) ||
         (local_8 = *(long *)(param_2 + 0x30),
         iVar3 = FUN_ffffff8008298a58(param_1,0xc,8,&local_8,0x12), iVar3 == 0)) {
        if (*(char *)(param_2 + 0x29) != '\0') {
          local_8 = CONCAT71(local_8._1_7_,*(char *)(param_2 + 0x29));
          iVar3 = FUN_ffffff8008298b38(param_1,0x13,1,&local_8);
          if (iVar3 != 0) goto LAB_ffffff8008504da4;
        }
        if ((*(int *)(param_2 + 0x78) != -1) && (*(int *)(param_2 + 0x7c) != -1)) {
          local_8 = CONCAT44(*(int *)(param_2 + 0x7c),*(int *)(param_2 + 0x78));
          iVar3 = FUN_ffffff8008298b38(param_1,0x14,8,&local_8);
          if (iVar3 != 0) goto LAB_ffffff8008504da4;
        }
        if (*(int *)(param_2 + 0x50) != -1) {
          local_8 = CONCAT44(local_8._4_4_,*(int *)(param_2 + 0x50));
          iVar3 = FUN_ffffff8008298b38(param_1,0xd,4,&local_8);
          if (iVar3 != 0) goto LAB_ffffff8008504da4;
        }
        iVar3 = (*(code *)*param_8)(param_2,param_1,piVar4 + 4);
        if (-1 < iVar3) {
          *piVar4 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - (int)piVar4;
          return 0;
        }
      }
    }
  }
LAB_ffffff8008504da4:
  if (piVar4 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008504f1c);
    (*pcVar2)();
  }
  FUN_ffffff80084cc680(param_1,(int)piVar4 - (int)*(int **)(param_1 + 200));
  return 0xffffffa6;
}

