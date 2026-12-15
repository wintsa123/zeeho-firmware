// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081477d0
// address: 0xffffff80081477d0
// body: available
// range: 0xffffff80081477d0-0xffffff8008147833 inclusive
// range: 0xffffff8008147838-0xffffff800814791b inclusive
// range: 0xffffff8008147920-0xffffff8008147923 inclusive
// range: 0xffffff8008147928-0xffffff80081479b3 inclusive
// range: 0xffffff80081479b8-0xffffff8008147a83 inclusive
// range: 0xffffff8008147a88-0xffffff8008147aef inclusive
// range: 0xffffff8008147af8-0xffffff8008147b13 inclusive
// range: 0xffffff8008147b18-0xffffff8008147ba3 inclusive
// range: 0xffffff8008147ba8-0xffffff8008147c17 inclusive
// range: 0xffffff8008147c20-0xffffff8008147c23 inclusive
// range: 0xffffff8008147c28-0xffffff8008147c47 inclusive
// range: 0xffffff8008147c4c-0xffffff8008147c53 inclusive
// range: 0xffffff8008147c58-0xffffff8008147c5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80081477d0(long param_1,ulong param_2,uint param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  byte bVar10;
  
  param_3 = param_3 & 0xff;
  FUN_ffffff8008014090();
  uVar6 = FUN_ffffff800813e5e0(param_1 + param_2);
  if (*(long *)(uVar6 + 0x30) != 0x20) {
    if (param_3 >> 7 != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008147924);
      (*pcVar4)();
    }
    return false;
  }
  puVar2 = (undefined8 *)sp_el0;
  param_2 = param_2 & 0xfff;
  uVar9 = *(long *)(uVar6 + 0x20) - 0x20;
  *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
  *(int *)(puVar2 + 0xfd) = *(int *)(puVar2 + 0xfd) + 1;
  uVar7 = (uVar9 & 0x40ffffffff) << 6 | 0xffffffc000000000;
  pcVar8 = (char *)(uVar7 + param_2);
  if (param_3 != 0x3e) {
    if (param_3 != 0xbe) {
      if (param_3 != 0x80) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008147c44);
        (*pcVar4)();
      }
      cVar5 = *(char *)(uVar7 + param_2);
      while (cVar5 == -0x80) {
        iVar1 = *(int *)(puVar2 + 0xfd);
        *(int *)(puVar2 + 0xfd) = iVar1 + -1;
        if (iVar1 + -1 < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800814791c);
          (*pcVar4)();
        }
        iVar1 = *(int *)(puVar2 + 2);
        *(int *)(puVar2 + 2) = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        uVar9 = *(long *)(uVar9 + 0x20) - 0x20;
        if (uVar6 == uVar9) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081479bc);
          (*pcVar4)();
        }
        *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
        *(int *)(puVar2 + 0xfd) = *(int *)(puVar2 + 0xfd) + 1;
        uVar7 = (uVar9 & 0x40ffffffff) << 6 | 0xffffffc000000000;
        pcVar8 = (char *)(uVar7 + param_2);
        cVar5 = *(char *)(uVar7 + param_2);
      }
      if (cVar5 == '\0') {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008147c50);
        (*pcVar4)();
      }
      *pcVar8 = cVar5 + -1;
      bVar10 = (cVar5 != '\x01') * -0x80;
      lVar3 = sp_el0;
      iVar1 = *(int *)(lVar3 + 0x7e8) + -1;
      *(int *)(lVar3 + 0x7e8) = iVar1;
      if (iVar1 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008147c54);
        (*pcVar4)();
      }
      puVar2 = (undefined8 *)sp_el0;
      iVar1 = *(int *)(puVar2 + 2);
      *(int *)(puVar2 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar9 = *(long *)(uVar9 + 0x28) - 0x20;
      if (uVar6 == uVar9) {
        return cVar5 != '\x01';
      }
      puVar2 = (undefined8 *)sp_el0;
      while( true ) {
        *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
        *(int *)(puVar2 + 0xfd) = *(int *)(puVar2 + 0xfd) + 1;
        *(byte *)(((uVar9 & 0x40ffffffff) << 6 | 0xffffffc000000000) + param_2) = bVar10 | 0x7f;
        iVar1 = *(int *)(puVar2 + 0xfd);
        *(int *)(puVar2 + 0xfd) = iVar1 + -1;
        if (iVar1 + -1 < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008147c18);
          (*pcVar4)();
        }
        iVar1 = *(int *)(puVar2 + 2);
        *(int *)(puVar2 + 2) = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        uVar9 = *(long *)(uVar9 + 0x28) - 0x20;
        if (uVar6 == uVar9) break;
        bVar10 = 0x80;
      }
      return true;
    }
    cVar5 = *(char *)(uVar7 + param_2);
    while (cVar5 == -1) {
      iVar1 = *(int *)(puVar2 + 0xfd);
      *(int *)(puVar2 + 0xfd) = iVar1 + -1;
      if (iVar1 + -1 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081479b4);
        (*pcVar4)();
      }
      iVar1 = *(int *)(puVar2 + 2);
      *(int *)(puVar2 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar9 = *(long *)(uVar9 + 0x20) - 0x20;
      if (uVar6 == uVar9) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008147c24);
        (*pcVar4)();
      }
      *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
      *(int *)(puVar2 + 0xfd) = *(int *)(puVar2 + 0xfd) + 1;
      uVar7 = (uVar9 & 0x40ffffffff) << 6 | 0xffffffc000000000;
      pcVar8 = (char *)(uVar7 + param_2);
      cVar5 = *(char *)(uVar7 + param_2);
    }
    if (cVar5 != '\x7f') {
      cVar5 = *pcVar8 + '\x01';
      goto LAB_ffffff8008147a30;
    }
    lVar3 = sp_el0;
    iVar1 = *(int *)(lVar3 + 0x7e8) + -1;
    *(int *)(lVar3 + 0x7e8) = iVar1;
    if (iVar1 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008147c5c);
      (*pcVar4)();
    }
    puVar2 = (undefined8 *)sp_el0;
    iVar1 = *(int *)(puVar2 + 2);
    *(int *)(puVar2 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    uVar9 = *(long *)(uVar9 + 0x20) - 0x20;
    if (uVar6 == uVar9) {
      return false;
    }
    lVar3 = sp_el0;
    *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
    *(int *)(lVar3 + 0x7e8) = *(int *)(lVar3 + 0x7e8) + 1;
    pcVar8 = (char *)((uVar9 * 0x40 & 0x3fffffffc0 | 0xffffffc000000000) + param_2);
  }
  *pcVar8 = '\0';
  cVar5 = '\x01';
LAB_ffffff8008147a30:
  *pcVar8 = cVar5;
  lVar3 = sp_el0;
  iVar1 = *(int *)(lVar3 + 0x7e8) + -1;
  *(int *)(lVar3 + 0x7e8) = iVar1;
  if (iVar1 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008147c48);
    (*pcVar4)();
  }
  puVar2 = (undefined8 *)sp_el0;
  iVar1 = *(int *)(puVar2 + 2);
  *(int *)(puVar2 + 2) = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  uVar9 = *(long *)(uVar9 + 0x28) - 0x20;
  if (uVar6 != uVar9) {
    puVar2 = (undefined8 *)sp_el0;
    do {
      *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
      *(int *)(puVar2 + 0xfd) = *(int *)(puVar2 + 0xfd) + 1;
      *(undefined1 *)(((uVar9 & 0x40ffffffff) << 6 | 0xffffffc000000000) + param_2) = 0x80;
      iVar1 = *(int *)(puVar2 + 0xfd);
      *(int *)(puVar2 + 0xfd) = iVar1 + -1;
      if (iVar1 + -1 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008147af0);
        (*pcVar4)();
      }
      iVar1 = *(int *)(puVar2 + 2);
      *(int *)(puVar2 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar9 = *(long *)(uVar9 + 0x28) - 0x20;
    } while (uVar6 != uVar9);
  }
  return true;
}

