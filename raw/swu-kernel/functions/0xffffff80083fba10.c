// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083fba10
// address: 0xffffff80083fba10
// body: available
// range: 0xffffff80083fba10-0xffffff80083fbbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083fba10(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if ((((param_1 == (undefined8 *)0x0) || (param_1[1] == 0)) || (param_1[0xb] == 0)) ||
     (param_1[0xc] == 0)) {
    uVar4 = 0xffffffea;
  }
  else {
    if ((*(uint *)(param_1 + 0x14) & 0xfffffffd) != 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80083fbb94);
      (*pcVar2)();
    }
    puVar1 = param_1 + 0x15;
    *param_1 = param_2;
    param_1[0x15] = param_1[0x13];
    param_1[0x65] = &PTR_DAT_ffffff8008a5b2a8;
    param_1[0x66] = 0;
    FUN_ffffff80083701e0(puVar1,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_1 + 2);
    iVar3 = FUN_ffffff8008372390(puVar1);
    if (iVar3 == 0) {
      FUN_ffffff8008071340(param_1 + 0xe,s__bus_>mdio_lock_ffffff80087cb418,&DAT_ffffff8008ad1f50);
      if ((code *)param_1[0xd] != (code *)0x0) {
        (*(code *)param_1[0xd])(param_1);
      }
      uVar5 = 0;
      do {
        if ((((1 << (ulong)(uVar5 & 0x1f) & *(uint *)(param_1 + 0x8b)) == 0) &&
            (uVar4 = FUN_ffffff80083fb8e0(param_1,uVar5), 0xfffffffffffff000 < uVar4)) &&
           (uVar4 != 0xffffffffffffffed)) {
          while (uVar5 = uVar5 - 1, uVar5 != 0xffffffff) {
            while (lVar6 = param_1[(long)(int)uVar5 + 0x6b], lVar6 != 0) {
              uVar5 = uVar5 - 1;
              (**(code **)(lVar6 + 0x2d0))(lVar6);
              (**(code **)(lVar6 + 0x2c8))(lVar6);
              if (uVar5 == 0xffffffff) goto LAB_ffffff80083fbb50;
            }
          }
LAB_ffffff80083fbb50:
          FUN_ffffff8008370b40(puVar1);
          return uVar4 & 0xffffffff;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x20);
      *(undefined4 *)(param_1 + 0x14) = 2;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cb428,param_1[1]);
      uVar4 = 0;
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087cb3e8,param_1 + 2);
      uVar4 = 0xffffffea;
    }
  }
  return uVar4;
}

