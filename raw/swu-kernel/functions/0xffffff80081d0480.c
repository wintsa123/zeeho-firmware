// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081d0480
// address: 0xffffff80081d0480
// body: available
// range: 0xffffff80081d0480-0xffffff80081d0513 inclusive
// range: 0xffffff80081d0518-0xffffff80081d054b inclusive
// range: 0xffffff80081d0550-0xffffff80081d05a3 inclusive
// range: 0xffffff80081d05a8-0xffffff80081d05cb inclusive
// range: 0xffffff80081d05d0-0xffffff80081d066f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081d0480(long param_1,undefined8 *param_2)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined **ppuVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  code *pcVar13;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff800803ffe0(*(undefined8 *)(*(long *)(param_1 + 0x20) + -0x48),0);
  if (lVar7 == 0) {
    return 0xfffffffe;
  }
  uVar8 = param_2[1];
  if (uVar8 == 0) {
    iVar6 = (*(code *)*param_2)(param_2,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x18) + 0x30) + 0x38),
                                4);
    if (iVar6 != 0) goto LAB_ffffff80081d04d8;
    param_2[1] = 1;
LAB_ffffff80081d0608:
    lVar11 = *(long *)(param_1 + 0x18);
    pcVar13 = (code *)*param_2;
    lVar2 = lVar11 + 0x58;
    FUN_ffffff8008683b40(lVar2);
    uVar10 = *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x18) + 0x30) + 0x38);
    FUN_ffffff8008683fb8(lVar2);
    iVar6 = (*pcVar13)(param_2,&DAT_ffffff8008798668,2,1,uVar10,4);
    if (iVar6 != 0) goto LAB_ffffff80081d04d8;
    ppuVar9 = &PTR_s__016lx__ffffff8008782c41_0xf_ffffff80089ec158;
    param_2[1] = 2;
  }
  else {
    if (uVar8 == 1) goto LAB_ffffff80081d0608;
    if ((4 < uVar8) ||
       (ppuVar9 = (undefined **)(&DAT_ffffff80089ec148 + uVar8 * 8),
       &PTR_DAT_ffffff80089ec168 < ppuVar9)) goto LAB_ffffff80081d04d8;
  }
  do {
    puVar12 = (undefined8 *)*ppuVar9;
    ppuVar9 = ppuVar9 + 1;
    uVar10 = *puVar12;
    uVar5 = FUN_ffffff8008270990(uVar10);
    cVar4 = FUN_ffffff80081ca638(param_1,param_2,uVar10,uVar5,FUN_ffffff80081d03e0,lVar7,puVar12);
    if (cVar4 == '\0') break;
    param_2[1] = param_2[1] + 1;
  } while (ppuVar9 < (undefined **)((long)&PTR_DAT_ffffff80089ec168 + 1));
LAB_ffffff80081d04d8:
  piVar1 = (int *)(lVar7 + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar6 = *piVar1;
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    FUN_ffffff800801d080(lVar7);
    return 0;
  }
  return 0;
}

