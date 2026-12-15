// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008016340
// address: 0xffffff8008016340
// body: available
// range: 0xffffff8008016340-0xffffff800801640b inclusive
// range: 0xffffff8008016410-0xffffff800801645b inclusive
// range: 0xffffff8008016460-0xffffff8008016493 inclusive
// range: 0xffffff8008016498-0xffffff800801652b inclusive
// range: 0xffffff8008016530-0xffffff800801657b inclusive
// range: 0xffffff8008016580-0xffffff80080165c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008016340(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  code *pcVar5;
  long *plVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar3 = sp_el0;
  FUN_ffffff8008014090();
  bVar7 = *(byte *)(param_1 + 0x15b) >> 5 & 3;
  if (bVar7 == 1) {
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
    if (bVar7 != 2) {
      uVar10 = 0xffffffea;
      FUN_ffffff80080fcfec(&DAT_ffffff8008785000);
    }
  }
  if ((*(byte *)(param_1 + 0x15b) & 0x18) == 0) {
    iVar1 = *(int *)(lVar3 + 0xab4);
    uVar12 = 0;
    uVar11 = 0x10;
    lVar3 = tpidr_el1;
    plVar6 = (long *)(&DAT_ffffff800897c878 + lVar3);
    iVar2 = _DAT_ffffff8008a9f790;
  }
  else {
    iVar1 = *(int *)(lVar3 + 0xab8);
    uVar12 = 0x20;
    uVar11 = 0x30;
    lVar3 = tpidr_el1;
    plVar6 = (long *)(&DAT_ffffff800897c8f8 + lVar3);
    iVar2 = _DAT_ffffff8008a9f794;
  }
  if (0 < iVar2) {
    iVar9 = 0;
    do {
      if (param_2 == 1) {
        if (param_1 == *plVar6) {
          *plVar6 = 0;
          if (-1 < iVar9) {
            FUN_ffffff8008015d38(uVar11,iVar9,0);
            FUN_ffffff80080046f8(uVar10);
            return 0;
          }
          goto LAB_ffffff8008016470;
        }
      }
      else if (param_2 == 0) {
        if (*plVar6 == 0) {
          *plVar6 = param_1;
          if (-1 < iVar9) {
            FUN_ffffff8008004598(uVar10);
LAB_ffffff80080164b0:
            FUN_ffffff8008015d38(uVar12,iVar9,*(undefined8 *)(param_1 + 0x148));
            bVar7 = *(byte *)(param_1 + 0x15b);
            uVar8 = (bVar7 >> 3 & 3) << 3 | (*(ushort *)(param_1 + 0x15a) >> 3 & 0xff) << 5 |
                    (uint)(bVar7 >> 7) | (bVar7 >> 5 & 3) << 1;
            lVar3 = currentel;
            uVar4 = uVar8;
            if ((lVar3 == 8) && (uVar4 = uVar8 | 0x2000, (bVar7 >> 5 & 3) != 1)) {
              uVar4 = uVar8;
            }
            uVar8 = uVar4 & 0x3ffe;
            if (iVar1 == 0) {
              uVar8 = uVar4 | 1;
            }
            FUN_ffffff8008015d38(uVar11,iVar9,uVar8);
            return 0;
          }
          goto LAB_ffffff8008016470;
        }
      }
      else {
        if (param_2 != 2) {
          iVar9 = -0x16;
          if (DAT_ffffff80089bd8b1 == '\0') {
            DAT_ffffff80089bd8b1 = '\x01';
            FUN_ffffff80080fcfec(&DAT_ffffff8008785038,param_2);
          }
          goto LAB_ffffff8008016470;
        }
        if (param_1 == *plVar6) {
          if (-1 < iVar9) goto LAB_ffffff80080164b0;
          goto LAB_ffffff8008016470;
        }
      }
      iVar9 = iVar9 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar2 != iVar9);
  }
  iVar9 = -0x1c;
LAB_ffffff8008016470:
  if (DAT_ffffff8008a8b4bc == '\0') {
    DAT_ffffff8008a8b4bc = 1;
    FUN_ffffff80080fcfec(s_Can_t_find_any_breakpoint_slot_ffffff8008785070);
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008016494);
    (*pcVar5)();
  }
  return iVar9;
}

