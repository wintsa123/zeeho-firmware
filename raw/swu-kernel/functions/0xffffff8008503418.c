// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008503418
// address: 0xffffff8008503418
// body: available
// range: 0xffffff8008503418-0xffffff80085035af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008503418(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  if ((int)param_2 < (int)param_3) {
    puVar7 = (undefined8 *)sp_el0;
    uVar1 = param_2;
    do {
      lVar12 = *(long *)(param_1 + 0x400);
      uVar11 = -(ulong)(uVar1 >> 0x1f) & 0xfffffe0000000000 | (ulong)uVar1 << 9;
      lVar10 = lVar12 + uVar11;
      lVar2 = lVar10 + 0x18;
      *(undefined8 *)(lVar10 + 0x38) = *(undefined8 *)(param_1 + 0x2c8);
      iVar9 = FUN_ffffff8008274b68
                        (lVar2,&PTR_LAB_ffffff8008a6c728,0,s_tx__u_ffffff80087e4b30,(ulong)uVar1);
      if (iVar9 != 0) {
LAB_ffffff80085034c4:
        FUN_ffffff8008273d80(lVar2);
        uVar8 = uVar1;
        param_3 = param_2;
        break;
      }
      iVar9 = FUN_ffffff80081db140(lVar2,&DAT_ffffff8008a6c750);
      if (iVar9 != 0) goto LAB_ffffff80085034c4;
      FUN_ffffff80082755e0(lVar2,0);
      lVar10 = *(long *)(lVar12 + uVar11);
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      lVar2 = tpidr_el1;
      piVar3 = (int *)(*(long *)(lVar10 + 0x460) + lVar2);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = *piVar3 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar4 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar1 = uVar1 + 1;
      uVar8 = param_3;
    } while (param_3 != uVar1);
  }
  else {
    iVar9 = 0;
    uVar8 = param_2;
  }
  while (uVar8 = uVar8 - 1, (int)param_3 <= (int)uVar8) {
    lVar2 = *(long *)(param_1 + 0x400) +
            (-(ulong)(uVar8 >> 0x1f) & 0xfffffe0000000000 | (ulong)uVar8 << 9) + 0x18;
    FUN_ffffff80081dad98(lVar2,&DAT_ffffff8008a6c750);
    FUN_ffffff8008273d80(lVar2);
  }
  return iVar9;
}

