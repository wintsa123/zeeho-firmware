// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800887a1e8
// address: 0xffffff800887a1e8
// body: available
// range: 0xffffff800887a1e8-0xffffff800887a51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800887a1e8(undefined8 param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  if ((DAT_ffffff8008894ce0 & 1) != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087da1c0);
    return 0;
  }
  DAT_ffffff8008894ce0 = DAT_ffffff8008894ce0 | 1;
  uVar7 = 0;
  do {
    uVar3 = FUN_ffffff8008471c58(param_1,uVar7 & 0xffffffff);
    *(undefined4 *)(&DAT_ffffff8008ad4b28 + uVar7 * 4) = uVar3;
    uVar7 = uVar7 + 1;
  } while (uVar7 != 4);
  if (_DAT_ffffff8008ad4b3c == 0) {
    FUN_ffffff8008483b54(0,param_1);
  }
  lVar6 = FUN_ffffff800846b6f8(param_1,s_always_on_ffffff80087da200,0);
  DAT_ffffff8008ad4b40 = lVar6 == 0;
  lVar6 = FUN_ffffff800846b6f8(param_1,s_arm_no_tick_in_suspend_ffffff80087da210,0);
  DAT_ffffff8008ad4b42 = lVar6 != 0;
  if (((DAT_ffffff8008a9a800 == 0xe12) && (DAT_ffffff8008a9a804 == 0xe12)) ||
     (_DAT_ffffff8008ad4b30 == 0)) {
    lVar6 = currentel;
    if (lVar6 == 8) {
      DAT_ffffff8008a65a48 = 3;
      iVar5 = _DAT_ffffff8008ad4b34;
    }
    else {
      DAT_ffffff8008a65a48 = 0;
      if (_DAT_ffffff8008ad4b28 != 0) goto LAB_ffffff800887a340;
      iVar5 = _DAT_ffffff8008ad4b2c;
    }
    if (iVar5 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087da228);
      return 0xffffffea;
    }
  }
LAB_ffffff800887a340:
  _DAT_ffffff8008ad4b20 = FUN_ffffff8008125258(0x100,0x80);
  if (_DAT_ffffff8008ad4b20 == 0) {
    return 0xfffffff4;
  }
  iVar5 = *(int *)(&DAT_ffffff8008ad4b28 + (ulong)DAT_ffffff8008a65a48 * 4);
  switch(DAT_ffffff8008a65a48) {
  case 0:
  case 1:
    uVar4 = FUN_ffffff800807f418(iVar5,FUN_ffffff800846ac30,s_arch_timer_ffffff80087da270);
    iVar1 = _DAT_ffffff8008ad4b2c;
    uVar7 = (ulong)uVar4;
    if (uVar4 == 0) {
      if (_DAT_ffffff8008ad4b2c != 0) {
        uVar4 = FUN_ffffff800807f418
                          (_DAT_ffffff8008ad4b2c,FUN_ffffff800846ac30,s_arch_timer_ffffff80087da270,
                           _DAT_ffffff8008ad4b20);
        uVar7 = (ulong)uVar4;
        if (uVar4 != 0) {
          FUN_ffffff800807db78(_DAT_ffffff8008ad4b28,_DAT_ffffff8008ad4b20);
          iVar5 = iVar1;
          goto LAB_ffffff800887a430;
        }
      }
      goto LAB_ffffff800887a448;
    }
    goto LAB_ffffff800887a430;
  case 2:
    uVar4 = FUN_ffffff800807f418(iVar5,FUN_ffffff800846abe0,s_arch_timer_ffffff80087da270);
    break;
  case 3:
    uVar4 = FUN_ffffff800807f418(iVar5,FUN_ffffff800846ac30,s_arch_timer_ffffff80087da270);
    break;
  default:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800887a42c);
    (*pcVar2)();
  }
  uVar7 = (ulong)uVar4;
  if (uVar4 == 0) {
LAB_ffffff800887a448:
    uVar4 = FUN_ffffff80080e95f8(&PTR_LAB_ffffff8008a65ae8);
    if (uVar4 == 0) {
      uVar4 = FUN_ffffff8008021f00
                        (0x48,s_AP_ARM_ARCH_TIMER_STARTING_ffffff80087da2c0,1,FUN_ffffff800846b130,
                         FUN_ffffff800846afd0,0);
      if (uVar4 == 0) {
        uVar7 = FUN_ffffff8008879fb0();
        if ((int)uVar7 == 0) {
          _DAT_ffffff8008ad4b70 = _DAT_ffffff8008ad4b30;
          return uVar7;
        }
        return uVar7;
      }
      iVar5 = FUN_ffffff80080e9658(&PTR_LAB_ffffff8008a65ae8);
      if (iVar5 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800887a4a0);
        (*pcVar2)();
      }
    }
    uVar7 = (ulong)uVar4;
    FUN_ffffff800807db78
              (*(undefined4 *)(&DAT_ffffff8008ad4b28 + (ulong)DAT_ffffff8008a65a48 * 4),
               _DAT_ffffff8008ad4b20);
    if ((DAT_ffffff8008a65a48 == 0) && (_DAT_ffffff8008ad4b2c != 0)) {
      FUN_ffffff800807db78(_DAT_ffffff8008ad4b2c,_DAT_ffffff8008ad4b20);
    }
  }
  else {
LAB_ffffff800887a430:
    FUN_ffffff80080fcfec(&DAT_ffffff80087da280,iVar5,uVar7);
  }
  FUN_ffffff8008125298(_DAT_ffffff8008ad4b20);
  return uVar7;
}

