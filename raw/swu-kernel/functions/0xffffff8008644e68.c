// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270990、FUN_ffffff8008298b38。
// rea decompile_all
// name: FUN_ffffff8008644e68
// address: 0xffffff8008644e68
// body: available
// range: 0xffffff8008644e68-0xffffff800864507b inclusive
// range: 0xffffff8008645080-0xffffff80086450fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008644e68(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int local_4;
  
  FUN_ffffff8008014090();
  iVar6 = FUN_ffffff8008270990(param_1 + 0x14);
  iVar6 = FUN_ffffff8008298b38(param_2,0x21,iVar6 + 1,param_1 + 0x14);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      local_4 = CONCAT31(local_4._1_3_,(char)*(int *)(param_1 + 0x18));
      iVar6 = FUN_ffffff8008298b38(param_2,0x92,1);
      if (iVar6 != 0) {
        return 0xffffffa6;
      }
    }
    uVar4 = *(uint *)(param_2 + 0xb8);
    lVar10 = *(long *)(param_2 + 0xc0);
    lVar1 = lVar10 + (ulong)uVar4;
    iVar6 = FUN_ffffff8008298b38(param_2,0x22,0,0);
    if ((lVar1 != 0 && iVar6 < 0) == (lVar1 == 0)) {
      uVar8 = 0;
      if (*(int *)(param_1 + 0x10) != 0) {
        do {
          uVar5 = *(uint *)(param_2 + 0xb8);
          lVar9 = *(long *)(param_2 + 0xc0);
          lVar2 = lVar9 + (ulong)uVar5;
          iVar6 = FUN_ffffff8008298b38(param_2,uVar8,0,0);
          if ((lVar2 != 0 && iVar6 < 0) != (lVar2 == 0)) {
            return 0xffffffa6;
          }
          lVar3 = param_1 + (ulong)uVar8 * 0x1c;
          iVar6 = *(int *)(lVar3 + 0x24);
          if (iVar6 == 0) {
            iVar6 = FUN_ffffff8008635f78(param_1,lVar3 + 0x1c);
          }
          lVar3 = param_1 + (ulong)uVar8 * 0x1c;
          local_4 = *(int *)(lVar3 + 0x30);
          iVar7 = FUN_ffffff8008298b38(param_2,1,4,&local_4);
          if (iVar7 != 0) {
            return 0xffffffa6;
          }
          local_4 = *(int *)(lVar3 + 0x1c);
          iVar7 = FUN_ffffff8008298b38(param_2,2,4,&local_4);
          if (iVar7 != 0) {
            return 0xffffffa6;
          }
          local_4 = *(int *)(lVar3 + 0x20);
          iVar7 = FUN_ffffff8008298b38(param_2,3,4,&local_4);
          if (iVar7 != 0) {
            return 0xffffffa6;
          }
          local_4 = iVar6;
          iVar6 = FUN_ffffff8008298b38(param_2,4,4,&local_4);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          local_4 = *(int *)(lVar3 + 0x28);
          iVar6 = FUN_ffffff8008298b38(param_2,5,4,&local_4);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          local_4 = *(int *)(lVar3 + 0x2c);
          iVar6 = FUN_ffffff8008298b38(param_2,6,4,&local_4);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          local_4 = *(int *)(lVar3 + 0x34);
          iVar6 = FUN_ffffff8008298b38(param_2,7,4,&local_4);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          uVar8 = uVar8 + 1;
          *(short *)(lVar9 + (ulong)uVar5) =
               ((short)*(undefined8 *)(param_2 + 0xc0) + (short)*(undefined4 *)(param_2 + 0xb8)) -
               (short)lVar2;
        } while (uVar8 < *(uint *)(param_1 + 0x10));
      }
      *(short *)(lVar10 + (ulong)uVar4) =
           ((short)*(undefined8 *)(param_2 + 0xc0) + (short)*(undefined4 *)(param_2 + 0xb8)) -
           (short)lVar1;
      return 0;
    }
  }
  return 0xffffffa6;
}

