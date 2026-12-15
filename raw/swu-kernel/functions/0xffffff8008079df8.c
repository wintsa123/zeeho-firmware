// 功能：功能未能确认；可见将 1 写入 DAT_ffffff8008aa65e0 的操作。
// rea decompile_all
// name: FUN_ffffff8008079df8
// address: 0xffffff8008079df8
// body: available
// range: 0xffffff8008079df8-0xffffff800807a0f3 inclusive
// range: 0xffffff800807a0f8-0xffffff800807a123 inclusive
// range: 0xffffff800807a128-0xffffff800807a1c3 inclusive
// range: 0xffffff800807a1c8-0xffffff800807a1db inclusive
// range: 0xffffff800807a1e0-0xffffff800807a213 inclusive
// range: 0xffffff800807a218-0xffffff800807a23b inclusive
// range: 0xffffff800807a240-0xffffff800807a2b3 inclusive
// range: 0xffffff800807a2b8-0xffffff800807a2cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008079df8
              (int param_1,int param_2,long param_3,undefined2 param_4,undefined8 param_5,
              undefined8 *param_6)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_2 == -2) {
    if (DAT_ffffff80089bd974 != 0) {
      param_2 = -1;
      bVar2 = true;
      goto LAB_ffffff800807a19c;
    }
    param_2 = -1;
    bVar2 = true;
  }
  else {
    bVar2 = false;
    if (DAT_ffffff80089bd974 != 0) {
LAB_ffffff800807a19c:
      uVar11 = DAT_ffffff80089bd974 - 1;
      lVar7 = 0;
      do {
        lVar7 = lVar7 + 1;
        FUN_ffffff800826ffd8(0x418958);
      } while ((ulong)uVar11 + 1 != lVar7);
    }
  }
  uVar1 = daif;
  uVar10 = daif;
  daif = uVar10 | 0x80;
  lVar7 = tpidr_el1;
  iVar4 = *(int *)(&DAT_ffffff8008978018 + lVar7);
  if (DAT_ffffff80089d30d8 == iVar4) {
    if (_DAT_ffffff8008aa3cb4 == 0) {
      daif = uVar1;
      DAT_ffffff8008aa65e0 = 1;
      return 0;
    }
    if ((DAT_ffffff80089b6a80 - _DAT_ffffff8008aa65e8 < 0) ||
       ((_DAT_ffffff8008aa65e8 + 0x1d4c) - DAT_ffffff80089b6a80 < 0)) {
      _DAT_ffffff8008aa65e8 = DAT_ffffff80089b6a80;
      FUN_ffffff800827e070();
      DAT_ffffff80089d3098 = 0;
      DAT_ffffff80089d309a = 0;
      PTR_LAB_ffffff80089d30a0 = (undefined *)&PTR_LAB_ffffff80089d30a0;
      PTR_LAB_ffffff80089d30a8 = (undefined *)&PTR_LAB_ffffff80089d30a0;
      _DAT_ffffff8008aa3888 = 0;
      _DAT_ffffff8008aa388a = 0;
      DAT_ffffff80089d309c = 1;
    }
  }
  iVar6 = 0;
  FUN_ffffff8008683b40(&DAT_ffffff8008aa3888);
  DAT_ffffff80089d30d8 = iVar4;
  if (DAT_ffffff8008aa65e0 != '\0') {
    DAT_ffffff8008aa65e0 = '\0';
    iVar6 = FUN_ffffff8008077e78(0,2,6,0,0,0,s_BUG__recent_printk_recursion__ffffff8008699cb8,0x1d);
  }
  local_20 = *param_6;
  uStack_18 = param_6[1];
  local_10 = param_6[2];
  uStack_8 = param_6[3];
  uVar11 = 0;
  iVar4 = FUN_ffffff800827cab8(&DAT_ffffff8008aa6200,0x3e0,param_5,&local_20);
  uVar9 = (ulong)iVar4;
  uVar10 = uVar9;
  if (uVar9 != 0) {
    uVar11 = 2;
    uVar10 = uVar9 - 1;
    if (*(char *)(uVar9 - 0x7ff7559e01) != '\n') {
      uVar11 = 0;
      uVar10 = uVar9;
    }
  }
  iVar4 = param_2;
  if ((((param_1 == 0) && (DAT_ffffff8008aa6200 == '\x01')) && (DAT_ffffff8008aa6201 != 0)) &&
     ((0x2f < DAT_ffffff8008aa6201 &&
      ((uVar5 = (uint)DAT_ffffff8008aa6201, DAT_ffffff8008aa6201 < 0x38 || (uVar5 - 99 < 2)))))) {
    if ((uVar5 < 0x30) || ((0x37 < DAT_ffffff8008aa6201 && (1 < uVar5 - 99)))) {
      lVar7 = 0;
      puVar8 = &DAT_ffffff8008aa6200;
    }
    else {
      lVar7 = 2;
      puVar8 = (undefined1 *)0xffffff8008aa6202;
    }
    if (0x2f < uVar5) {
      if (uVar5 < 0x38) {
        iVar4 = uVar5 - 0x30;
        if (param_2 != -1) {
          iVar4 = param_2;
        }
        uVar11 = uVar11 | 4;
      }
      else if (uVar5 == 100) {
        uVar11 = uVar11 | 4;
      }
    }
    uVar10 = uVar10 - lVar7;
    if (iVar4 == -1) goto LAB_ffffff800807a024;
LAB_ffffff8008079f18:
    if (param_3 == 0) goto LAB_ffffff800807a030;
LAB_ffffff8008079f1c:
    uVar11 = 6;
LAB_ffffff8008079f20:
    if (_DAT_ffffff8008aa3c80 != 0) {
      lVar7 = sp_el0;
      if ((_DAT_ffffff8008aa3c90 == lVar7) && (uVar11 >> 2 == 0)) {
        cVar3 = FUN_ffffff80080782a8(param_1,iVar4,puVar8,uVar10);
        if ((DAT_ffffff8008aa3ca8 & 1) == 0) goto LAB_ffffff800807a0d0;
      }
      else {
        cVar3 = '\0';
        if ((DAT_ffffff8008aa3ca8 & 1) != 0) goto LAB_ffffff8008079f30;
LAB_ffffff800807a0d0:
        FUN_ffffff8008078200(2);
      }
      if (cVar3 != '\0') goto LAB_ffffff800807a0ec;
    }
LAB_ffffff8008079f30:
    iVar4 = FUN_ffffff8008077e78(param_1,iVar4,uVar11,0,param_3,param_4,puVar8,uVar10 & 0xffffffff);
    iVar6 = iVar6 + iVar4;
  }
  else {
    puVar8 = &DAT_ffffff8008aa6200;
    if (param_2 != -1) goto LAB_ffffff8008079f18;
LAB_ffffff800807a024:
    iVar4 = DAT_ffffff80089d30cc;
    if (param_3 != 0) goto LAB_ffffff8008079f1c;
LAB_ffffff800807a030:
    if ((uVar11 >> 1 & 1) != 0) goto LAB_ffffff8008079f20;
    if ((_DAT_ffffff8008aa3c80 != 0) &&
       (((uVar11 >> 2 != 0 || (lVar7 = sp_el0, _DAT_ffffff8008aa3c90 != lVar7)) &&
        ((DAT_ffffff8008aa3ca8 & 1) == 0)))) {
      FUN_ffffff8008078200(2);
    }
    cVar3 = FUN_ffffff80080782a8(param_1,iVar4,puVar8,uVar10);
    if (cVar3 == '\0') {
      iVar4 = FUN_ffffff8008077e78(param_1,iVar4,uVar11 | 8,0,0,param_4,puVar8,uVar10 & 0xffffffff);
      iVar6 = iVar6 + iVar4;
      goto LAB_ffffff8008079f54;
    }
LAB_ffffff800807a0ec:
    iVar6 = iVar6 + (int)uVar10;
  }
LAB_ffffff8008079f54:
  DAT_ffffff80089d30d8 = 0xffffffff;
  FUN_ffffff8008683fb8(&DAT_ffffff8008aa3888);
  daif = uVar1;
  if ((!bVar2) && (iVar4 = FUN_ffffff80080784a0(), iVar4 != 0)) {
    FUN_ffffff8008079870();
    return iVar6;
  }
  return iVar6;
}

