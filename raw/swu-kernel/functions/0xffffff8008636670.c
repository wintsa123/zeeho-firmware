// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008636670
// address: 0xffffff8008636670
// body: available
// range: 0xffffff8008636670-0xffffff80086366f3 inclusive
// range: 0xffffff80086366f8-0xffffff800863673b inclusive
// range: 0xffffff8008636740-0xffffff8008636763 inclusive
// range: 0xffffff8008636768-0xffffff800863695b inclusive
// range: 0xffffff8008636960-0xffffff800863696b inclusive
// range: 0xffffff8008636970-0xffffff80086369b3 inclusive
// range: 0xffffff80086369b8-0xffffff8008636a03 inclusive
// range: 0xffffff8008636a08-0xffffff8008636a1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008636670(undefined *param_1)

{
  undefined *puVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 uVar9;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x10) == -1) {
    switch(*(undefined4 *)(param_1 + 0x14)) {
    case 0:
      goto switchD_ffffff800863670c_caseD_0;
    case 1:
      goto switchD_ffffff800863670c_caseD_1;
    case 2:
    case 3:
switchD_ffffff8008636760_caseD_2:
      goto LAB_ffffff80086366c0;
    default:
      goto switchD_ffffff800863670c_default;
    }
  }
  lVar6 = FUN_ffffff800862fa00();
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
switchD_ffffff800863670c_caseD_0:
    iVar5 = FUN_ffffff8008635348(param_1 + 0x1c);
    if (iVar5 == 0) {
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      FUN_ffffff80086351f8(param_1);
      return;
    }
    goto switchD_ffffff8008636760_caseD_2;
  case 1:
    goto switchD_ffffff800863670c_caseD_1;
  case 2:
    if (lVar6 == 0) goto LAB_ffffff80086366c0;
    if (*(int *)(DAT_ffffff8008a789d0 + 0x14) == 0) {
      cVar4 = FUN_ffffff8008635de8(param_1 + 0x1c);
      if (cVar4 == '\0') {
        cVar4 = '\x03';
        goto LAB_ffffff80086368dc;
      }
      param_1[0x24] = 0;
      param_1[0x25] = 0;
    }
    else {
      cVar4 = '\x02';
      if (*(int *)(DAT_ffffff8008a789d0 + 0x14) == 2) {
        cVar4 = FUN_ffffff8008635de8(param_1 + 0x1c);
        cVar4 = (cVar4 == '\0') + '\x02';
      }
LAB_ffffff80086368dc:
      uVar8 = FUN_ffffff80086353f0(_DAT_ffffff8008adccc8);
      if (0xfffffffffffff000 < uVar8) goto LAB_ffffff80086366c0;
      lVar7 = *(long *)(lVar6 + 0x118);
      *(ulong *)(lVar6 + 0x118) = uVar8;
      if (lVar7 != 0) {
        FUN_ffffff800808c418(lVar7,0);
      }
      param_1[0x25] = 0;
      param_1[0x24] = cVar4 == '\x02';
      if (cVar4 == '\x03') {
        FUN_ffffff8008658b28(0x24,param_1);
        FUN_ffffff80086351f8(param_1);
        FUN_ffffff8008635b90();
LAB_ffffff8008636834:
        if ((*(uint *)(lVar6 + 0x38) >> 1 & 1) == 0) {
          return;
        }
        FUN_ffffff8008636228(lVar6,*(undefined4 *)(param_1 + 0x14));
        FUN_ffffff800803d440(4,DAT_ffffff80089bd918,&DAT_ffffff8008a78ac0,15000);
        return;
      }
    }
    iVar5 = FUN_ffffff8008635348(param_1 + 0x1c);
    break;
  case 3:
    if (lVar6 == 0) goto LAB_ffffff80086366c0;
    if ((*(int *)(DAT_ffffff8008a789d0 + 0x14) == 1) && (*(int *)(DAT_ffffff8008a789d0 + 0x18) == 1)
       ) {
      cVar4 = FUN_ffffff8008635de8(param_1 + 0x1c);
joined_r0xffffff800863680c:
      if (cVar4 != '\0') goto LAB_ffffff80086366c0;
LAB_ffffff8008636810:
      if ((param_1 != &DAT_ffffff8008a789d8) && (param_1 != DAT_ffffff8008a789d0)) {
        FUN_ffffff8008151e68(param_1);
      }
      goto LAB_ffffff8008636834;
    }
    if ((*(uint *)(lVar6 + 0x38) >> 4 & 1) != 0) goto LAB_ffffff80086366c0;
    puVar1 = param_1 + 0x1c;
    if ((((puVar1 != (undefined *)0x0) &&
         (((&DAT_ffffff80086be430)[(int)(uint)(byte)param_1[0x1c]] & 3) != 0)) &&
        (((&DAT_ffffff80086be430)[(int)(uint)(byte)param_1[0x1d]] & 3) != 0)) &&
       (*(int *)(DAT_ffffff8008a789d0 + 0x14) == 3)) {
      lVar7 = FUN_ffffff800862fa00(*(undefined4 *)(DAT_ffffff8008a789d0 + 0x10));
      if (lVar6 != lVar7) {
        cVar4 = FUN_ffffff8008635de8(puVar1);
        goto joined_r0xffffff800863680c;
      }
      cVar4 = FUN_ffffff8008635de8(puVar1);
      if (cVar4 == '\0') goto LAB_ffffff8008636810;
    }
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    iVar5 = FUN_ffffff8008635348(puVar1);
    break;
  default:
switchD_ffffff800863670c_default:
    FUN_ffffff80080fcfec(s_invalid_initiator__d_ffffff80087edbb8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80086366bc);
    (*pcVar3)();
  }
  if (iVar5 == 0) {
    FUN_ffffff80086351f8(param_1);
    return;
  }
  goto LAB_ffffff80086366c0;
switchD_ffffff800863670c_caseD_1:
  if (*(int *)(param_1 + 0x18) == 1) goto LAB_ffffff80086366c0;
  uVar2 = *(uint *)(DAT_ffffff8008a789d0 + 0x14);
  if (uVar2 == 1) {
    if ((*(int *)(DAT_ffffff8008a789d0 + 0x18) == 1) || (DAT_ffffff8008a789d0[0x24] != '\0'))
    goto LAB_ffffff80086366c0;
LAB_ffffff80086369cc:
    cVar4 = FUN_ffffff8008635de8(DAT_ffffff8008a789d0 + 0x1c);
    if (cVar4 != '\0') goto LAB_ffffff80086366c0;
LAB_ffffff80086369dc:
    cVar4 = FUN_ffffff8008635de8(param_1 + 0x1c);
    if (cVar4 == '\0') goto LAB_ffffff80086366c0;
    uVar9 = 0;
  }
  else {
    if (uVar2 != 3) {
      if (uVar2 < 3) goto LAB_ffffff80086369cc;
      goto LAB_ffffff80086369dc;
    }
    uVar9 = 1;
  }
  param_1[0x24] = uVar9;
  param_1[0x25] = 0;
  iVar5 = FUN_ffffff8008635348(param_1 + 0x1c);
  if (iVar5 == 0) {
    FUN_ffffff80086351f8(param_1);
    DAT_ffffff8008adcce8 = param_1[0x1c];
    DAT_ffffff8008adcce9 = param_1[0x1d];
    return;
  }
LAB_ffffff80086366c0:
  if ((param_1 != &DAT_ffffff8008a789d8) && (param_1 != DAT_ffffff8008a789d0)) {
    FUN_ffffff8008151e68(param_1);
  }
  return;
}

