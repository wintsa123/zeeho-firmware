// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084e24a8
// address: 0xffffff80084e24a8
// body: available
// range: 0xffffff80084e24a8-0xffffff80084e26bb inclusive
// range: 0xffffff80084e2750-0xffffff80084e27ab inclusive
// range: 0xffffff80084e27b0-0xffffff80084e27f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084e24a8(void)

{
  long lVar1;
  long ******pppppplVar2;
  long ******pppppplVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long *******ppppppplVar7;
  code *pcVar8;
  int iVar9;
  long *******ppppppplVar10;
  char *pcVar11;
  long ******pppppplVar12;
  int iVar13;
  long *******local_20;
  long *******local_18;
  long *******local_10;
  long *******local_8;
  
  FUN_ffffff8008014090();
  iVar13 = DAT_ffffff80089c0250;
  lVar1 = DAT_ffffff80089b6a80 + 2;
  lVar6 = tpidr_el1;
  local_10 = (long *******)&local_10;
  pppppplVar2 = (long ******)(&DAT_ffffff8008984800 + lVar6);
  uVar5 = daif;
  daif = uVar5 | 0x80;
  local_20 = (long *******)&local_20;
  local_18 = (long *******)&local_20;
  if (pppppplVar2 != *(long *******)(&DAT_ffffff8008984800 + lVar6)) {
    local_20 = *(long ********)(&DAT_ffffff8008984800 + lVar6);
    local_18 = *(long ********)(&DAT_ffffff8008984808 + lVar6);
    local_20[1] = (long ******)&local_20;
    *local_18 = (long ******)&local_20;
    *(long *******)(&DAT_ffffff8008984800 + lVar6) = pppppplVar2;
    *(long *******)(&DAT_ffffff8008984808 + lVar6) = pppppplVar2;
  }
  uVar5 = daif;
  daif = uVar5 & 0xffffffffffffff7f;
  local_8 = local_10;
  do {
    ppppppplVar10 = local_20;
    if (&local_20 == (long ********)local_20) {
      if ((*(long *)(&DAT_ffffff8008984838 + lVar6) == 0) && (&local_10 == (long ********)local_10))
      {
        return;
      }
      goto LAB_ffffff80084e25c4;
    }
    iVar9 = 0;
    pppppplVar12 = *local_20;
    pppppplVar3 = local_20[1];
    pppppplVar12[1] = (long *****)pppppplVar3;
    *pppppplVar3 = (long *****)pppppplVar12;
    *local_20 = (long ******)local_20;
    ppppppplVar10[1] = (long ******)ppppppplVar10;
    iVar4 = *(int *)(ppppppplVar10 + 3);
    if (((ulong)ppppppplVar10[2] & 1) == 0) {
      if (iVar4 < 0) {
LAB_ffffff80084e26a0:
        if (DAT_ffffff8008a8b6b7 == '\0') {
          DAT_ffffff8008a8b6b7 = 1;
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e26bc);
          (*pcVar8)();
        }
      }
    }
    else {
      iVar9 = (*(code *)ppppppplVar10[4])(ppppppplVar10,iVar4);
      if (iVar4 < iVar9) goto LAB_ffffff80084e26a0;
    }
    if (iVar4 <= iVar9) {
      if (((uint)ppppppplVar10[2] >> 1 & 1) == 0) {
        if (ppppppplVar10[6] != (long ******)0x0) {
          FUN_ffffff80084e0848(ppppppplVar10,0);
        }
        ppppppplVar7 = local_8;
        if (ppppppplVar10 == (long *******)*ppppppplVar10) {
          local_8 = ppppppplVar10;
          *ppppppplVar10 = (long ******)&local_10;
          ppppppplVar10[1] = (long ******)ppppppplVar7;
          *ppppppplVar7 = (long ******)ppppppplVar10;
        }
        else if (DAT_ffffff80089c0254 == '\0') {
          pcVar11 = (char *)ppppppplVar10[5];
          DAT_ffffff80089c0254 = '\x01';
          if ((long ******)pcVar11 == (long ******)0x0) {
            pcVar11 = s_backlog_ffffff80087e3d30;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087e3d38,pcVar11);
        }
      }
      else {
        FUN_ffffff80084e08e0(ppppppplVar10,0);
      }
    }
    iVar13 = iVar13 - iVar9;
  } while ((0 < iVar13) && (DAT_ffffff80089b6a80 - lVar1 < 0));
  *(int *)(&DAT_ffffff800898482c + lVar6) = *(int *)(&DAT_ffffff800898482c + lVar6) + 1;
LAB_ffffff80084e25c4:
  FUN_ffffff80084d1478();
  uVar5 = daif;
  daif = uVar5 | 0x80;
  if (pppppplVar2 != *(long *******)(&DAT_ffffff8008984800 + lVar6)) {
    pppppplVar12 = *(long *******)(&DAT_ffffff8008984800 + lVar6);
    ppppppplVar10 = *(long ********)(&DAT_ffffff8008984808 + lVar6);
    pppppplVar12[1] = (long *****)local_18;
    *local_18 = pppppplVar12;
    *ppppppplVar10 = (long ******)&local_20;
    *(long *******)(&DAT_ffffff8008984800 + lVar6) = pppppplVar2;
    *(long *******)(&DAT_ffffff8008984808 + lVar6) = pppppplVar2;
    local_18 = ppppppplVar10;
  }
  ppppppplVar10 = local_8;
  if (&local_10 != (long ********)local_10) {
    local_10[1] = (long ******)local_18;
    *local_18 = (long ******)local_10;
    *ppppppplVar10 = (long ******)&local_20;
    local_18 = ppppppplVar10;
  }
  ppppppplVar10 = local_18;
  if (&local_20 != (long ********)local_20) {
    pppppplVar12 = *(long *******)(&DAT_ffffff8008984800 + lVar6);
    local_20[1] = pppppplVar2;
    *(long ********)(&DAT_ffffff8008984800 + lVar6) = local_20;
    *ppppppplVar10 = pppppplVar12;
    pppppplVar12[1] = (long *****)ppppppplVar10;
  }
  if (pppppplVar2 != *(long *******)(&DAT_ffffff8008984800 + lVar6)) {
    FUN_ffffff8008026808(3);
  }
  FUN_ffffff80084e2410(&DAT_ffffff8008984838 + lVar6);
  return;
}

