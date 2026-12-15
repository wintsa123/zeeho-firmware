// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084a0a08
// address: 0xffffff80084a0a08
// body: available
// range: 0xffffff80084a0a08-0xffffff80084a0a43 inclusive
// range: 0xffffff80084a0a48-0xffffff80084a0a93 inclusive
// range: 0xffffff80084a0a98-0xffffff80084a0bf3 inclusive
// range: 0xffffff80084a0bf8-0xffffff80084a0c4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084a0a08(undefined8 *param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  lVar6 = param_1[0x23];
  puVar11 = *(undefined8 **)(lVar6 + 0x150);
  switch(param_2) {
  case 1:
    bVar3 = *(byte *)(lVar6 + 0xac);
    iVar4 = *(int *)((long)param_1 + 0x3c);
    *(undefined4 *)((long)puVar11 + 0xc) = 0;
    plVar12 = (long *)*puVar11;
    cVar1 = (iVar4 != 0) + '\x01';
    cVar2 = ((bVar3 & 1) == 0) + '\x02';
    iVar4 = FUN_ffffff8008270830(*(long *)*param_1 + 4,s_sndhdmiraw_ffffff80087de720);
    if (iVar4 == 0) {
      if (plVar12 == (long *)0x0) {
        return 0xfffffff4;
      }
      if (*plVar12 == 0) {
        return 0xfffffff4;
      }
      pcVar7 = *(code **)(*plVar12 + 0xe0);
      if (pcVar7 == (code *)0x0) {
        return 0xfffffff4;
      }
      lVar10 = param_1[0x23];
      lVar8 = (ulong)*(uint *)(lVar10 + 0x98) * *(long *)(lVar10 + 0x70);
      lVar9 = (ulong)*(uint *)(lVar10 + 0x98) * *(long *)(lVar10 + 0x80);
      lVar6 = lVar8 + 7;
      if (-1 < lVar8) {
        lVar6 = lVar8;
      }
      lVar8 = lVar9 + 7;
      if (-1 < lVar9) {
        lVar8 = lVar9;
      }
      lVar6 = (*pcVar7)(plVar12,*(undefined8 *)(lVar10 + 0x2c0),(lVar8 >> 3) << 1,(lVar6 >> 3) << 1,
                        cVar1,cVar2);
    }
    else {
      if (plVar12 == (long *)0x0) {
        return 0xfffffff4;
      }
      if (*plVar12 == 0) {
        return 0xfffffff4;
      }
      pcVar7 = *(code **)(*plVar12 + 0xe0);
      if (pcVar7 == (code *)0x0) {
        return 0xfffffff4;
      }
      lVar8 = param_1[0x23];
      lVar9 = (ulong)*(uint *)(lVar8 + 0x98) * *(long *)(lVar8 + 0x70);
      lVar6 = lVar9 + 7;
      if (-1 < lVar9) {
        lVar6 = lVar9;
      }
      lVar10 = (ulong)*(uint *)(lVar8 + 0x98) * *(long *)(lVar8 + 0x80);
      lVar9 = lVar10 + 7;
      if (-1 < lVar10) {
        lVar9 = lVar10;
      }
      lVar6 = (*pcVar7)(plVar12,*(undefined8 *)(lVar8 + 0x2c0),lVar9 >> 3,lVar6 >> 3,cVar1,cVar2);
    }
    if (lVar6 == 0) {
      return 0xfffffff4;
    }
    *(code **)(lVar6 + 0x28) = FUN_ffffff80084a0c50;
    *(undefined8 **)(lVar6 + 0x38) = param_1;
    uVar5 = (**(code **)(lVar6 + 0x18))(lVar6);
    *(undefined4 *)(puVar11 + 1) = uVar5;
    (**(code **)(*(long *)*puVar11 + 0x128))((long *)*puVar11);
    return 0;
  default:
    return 0xffffffea;
  case 3:
switchD_ffffff80084a0a5c_caseD_3:
    pcVar7 = *(code **)(*(long *)*puVar11 + 0x100);
    break;
  case 4:
  case 6:
    pcVar7 = *(code **)(*(long *)*puVar11 + 0x108);
    break;
  case 5:
    if ((*(uint *)(lVar6 + 0xa0) >> 0x13 & 1) != 0) goto switchD_ffffff80084a0a5c_caseD_3;
  case 0:
    pcVar7 = *(code **)(*(long *)*puVar11 + 0x110);
  }
  if (pcVar7 == (code *)0x0) {
    return 0;
  }
  (*pcVar7)();
  return 0;
}

