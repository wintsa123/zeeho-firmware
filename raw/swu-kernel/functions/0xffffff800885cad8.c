// 功能：功能未能确认；检查函数指针 DAT_ffffff80089d0160 是否为空。
// rea decompile_all
// name: FUN_ffffff800885cad8
// address: 0xffffff800885cad8
// body: available
// range: 0xffffff800885cad8-0xffffff800885ccfb inclusive
// range: 0xffffff800885cd00-0xffffff800885ce4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800885cad8(void)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  iVar3 = FUN_ffffff8008071bb0
                    (&DAT_ffffff8008aae328,s__cgroup_threadgroup_rwsem_ffffff800878e248,
                     &DAT_ffffff8008aae3c0);
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885cb18);
    (*pcVar2)();
  }
  iVar3 = FUN_ffffff80080b80f0(0,s_cgroup_procs_ffffff80089d7208);
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885cb34);
    (*pcVar2)();
  }
  iVar3 = FUN_ffffff80080b80f0(0,s_cgroup_procs_ffffff80089d7640);
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885cb48);
    (*pcVar2)();
  }
  FUN_ffffff80080871b8(&DAT_ffffff8008aae328);
  FUN_ffffff8008681820(&DAT_ffffff80089d7dd0);
  uVar4 = (DAT_ffffff80089d7d58 ^ DAT_ffffff80089d7d58 >> 0x10) * 0x61c8864680b583eb >> 0x39;
  lVar5 = uVar4 * 8;
  DAT_ffffff80089d7d18 = (long *)(&DAT_ffffff8008aadf20 + lVar5);
  DAT_ffffff80089d7d10 = *(long *)(&DAT_ffffff8008aadf20 + uVar4 * 8);
  if (DAT_ffffff80089d7d10 != 0) {
    *(long **)(DAT_ffffff80089d7d10 + 8) = &DAT_ffffff80089d7d10;
  }
  *(long **)(&DAT_ffffff8008aadf20 + lVar5) = &DAT_ffffff80089d7d10;
  iVar3 = FUN_ffffff80080be090(&DAT_ffffff8008aacc90,0);
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885cbc8);
    (*pcVar2)();
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
  if ((DAT_ffffff80089d0168 & 1) == 0) {
    FUN_ffffff800885c848(&PTR_FUN_ffffff80089d00e8,0);
  }
  else {
    lVar5 = *(long *)(&DAT_ffffff80089d7d08 + ((long)(int)DAT_ffffff80089d016c + 10) * 8);
    iVar3 = FUN_ffffff80080bad20(&DAT_ffffff80089d0188,lVar5,1,2);
    *(int *)(lVar5 + 0x70) = iVar3;
    if (iVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885cc10);
      (*pcVar2)();
    }
  }
  DAT_ffffff80089d7da0 = _DAT_ffffff8008aacdb8;
  _DAT_ffffff8008aacdb8 = &DAT_ffffff80089d7d98;
  DAT_ffffff80089d7d98 = 0xffffff8008aacdb0;
  *DAT_ffffff80089d7da0 = &DAT_ffffff80089d7d98;
  if ((DAT_ffffff800888eab0 & 1) == 0) {
    if ((_DAT_ffffff8008aadecc & 1) != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff800878e290,DAT_ffffff80089d0170);
    }
    uVar1 = 1 << (ulong)(DAT_ffffff80089d016c & 0x1f);
    _DAT_ffffff8008aacc98 = _DAT_ffffff8008aacc98 | uVar1;
    if ((DAT_ffffff80089d0168 >> 1 & 1) == 0) {
      if (DAT_ffffff80089d01c0 == (undefined *)0x0) {
        _DAT_ffffff8008aadef0 = (ushort)uVar1 | _DAT_ffffff8008aadef0;
      }
    }
    else {
      _DAT_ffffff8008aadee8 = _DAT_ffffff8008aadee8 | (long)(int)uVar1;
    }
    if (DAT_ffffff80089d01c0 == PTR_DAT_ffffff80089d01c8) {
      iVar3 = FUN_ffffff80080bb530();
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885ccfc);
        (*pcVar2)();
      }
    }
    else {
      iVar3 = FUN_ffffff80080bb618();
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885cd0c);
        (*pcVar2)();
      }
      iVar3 = FUN_ffffff80080bb680(&PTR_FUN_ffffff80089d00e8,PTR_DAT_ffffff80089d01c8);
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885cd24);
        (*pcVar2)();
      }
    }
    if (DAT_ffffff80089d0160 != (code *)0x0) {
      (*DAT_ffffff80089d0160)(DAT_ffffff80089d7d58);
    }
    FUN_ffffff8008681820(&DAT_ffffff80089d7dd0);
    FUN_ffffff80080b7f90(DAT_ffffff80089d7d58);
    FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
  }
  else {
    FUN_ffffff80080fc320(&DAT_ffffff80089d7cf0);
    FUN_ffffff80080fcfec(&DAT_ffffff800878e268,DAT_ffffff80089d0170);
  }
  if (DAT_ffffff80089d7d18 != (long *)0x0) {
    *DAT_ffffff80089d7d18 = DAT_ffffff80089d7d10;
    if (DAT_ffffff80089d7d10 != 0) {
      *(long **)(DAT_ffffff80089d7d10 + 8) = DAT_ffffff80089d7d18;
    }
  }
  uVar4 = (DAT_ffffff80089d7d58 ^ DAT_ffffff80089d7d58 >> 0x10) * 0x61c8864680b583eb >> 0x39;
  lVar5 = uVar4 * 8;
  DAT_ffffff80089d7d18 = (long *)(&DAT_ffffff8008aadf20 + lVar5);
  DAT_ffffff80089d7d10 = *(long *)(&DAT_ffffff8008aadf20 + uVar4 * 8);
  if (DAT_ffffff80089d7d10 != 0) {
    *(long **)(DAT_ffffff80089d7d10 + 8) = &DAT_ffffff80089d7d10;
  }
  *(long **)(&DAT_ffffff8008aadf20 + lVar5) = &DAT_ffffff80089d7d10;
  iVar3 = FUN_ffffff80081da248(_DAT_ffffff8008ab7d18,s_cgroup_ffffff800878e2c8);
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885cddc);
    (*pcVar2)();
  }
  iVar3 = FUN_ffffff800817dbe8(&PTR_PTR_ffffff80089d7ed0);
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885cdf0);
    (*pcVar2)();
  }
  iVar3 = FUN_ffffff800817dbe8(&PTR_DAT_ffffff80089d7e88);
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885ce04);
    (*pcVar2)();
  }
  lVar5 = FUN_ffffff80081cbe88(s_cgroups_ffffff800878e2d0,0,0,&DAT_ffffff800869b318,0);
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885ce30);
    (*pcVar2)();
  }
  return 0;
}

