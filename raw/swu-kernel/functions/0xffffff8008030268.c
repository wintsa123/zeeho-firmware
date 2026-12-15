// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008030268
// address: 0xffffff8008030268
// body: available
// range: 0xffffff8008030268-0xffffff80080303d3 inclusive
// range: 0xffffff80080303d8-0xffffff800803041b inclusive
// range: 0xffffff8008030420-0xffffff800803043b inclusive
// range: 0xffffff8008030440-0xffffff800803045b inclusive
// range: 0xffffff8008030460-0xffffff800803047b inclusive
// range: 0xffffff8008030480-0xffffff800803048b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff8008030268(uint param_1)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  if (((uint)*(undefined8 *)(lVar7 + 0x3b8) >> 0x11 & 1) == 0) {
    lVar7 = *(long *)(lVar7 + 0x610);
    if (((param_1 & 0xffff0000) != 0) && (DAT_ffffff8008a8b4d3 == '\0')) {
      DAT_ffffff8008a8b4d3 = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800803045c);
      (*pcVar3)();
    }
    lVar1 = sp_el0;
    if (((uint)*(undefined8 *)(lVar1 + 0x3b8) >> 0x10 & 1) == 0) {
      return 0;
    }
    uVar5 = *(uint *)(lVar7 + 0x6c);
    if ((uVar5 >> 2 & 1) != 0) {
      return 0;
    }
    if (*(long *)(lVar7 + 0x60) != 0) {
      return uVar5 & 4;
    }
    if ((uVar5 & 1) == 0) {
      *(uint *)(lVar7 + 0x58) = param_1;
    }
    *(undefined4 *)(lVar7 + 0x68) = 0;
    uVar2 = sp_el0;
    cVar4 = FUN_ffffff800802ef40(uVar2,(long)(int)(param_1 | 0x60000));
    if (cVar4 != '\0') {
      *(int *)(lVar7 + 0x68) = *(int *)(lVar7 + 0x68) + 1;
    }
    lVar1 = sp_el0;
    lVar6 = lVar1;
LAB_ffffff8008030300:
    lVar6 = *(long *)(lVar6 + 0x4b0) + -0x4b0;
    if (lVar6 != lVar1) {
      while( true ) {
        if ((((uint)*(undefined8 *)(lVar6 + 0x18) >> 2 & 1) != 0) ||
           (cVar4 = FUN_ffffff800802ef40(lVar6,(long)(int)(param_1 | 0x60000)), cVar4 == '\0'))
        goto LAB_ffffff8008030300;
        *(int *)(lVar7 + 0x68) = *(int *)(lVar7 + 0x68) + 1;
        if ((*(uint *)(lVar6 + 0x30) >> 0x10 & 1) != 0) break;
        FUN_ffffff800802f3d8(lVar6);
        lVar6 = *(long *)(lVar6 + 0x4b0) + -0x4b0;
        if (lVar6 == lVar1) goto LAB_ffffff800803035c;
      }
      FUN_ffffff800802f570(lVar6,0);
      goto LAB_ffffff8008030300;
    }
  }
LAB_ffffff800803035c:
  lVar7 = sp_el0;
  if (*(int *)(lVar7 + 0x30) == 0) {
    cVar4 = FUN_ffffff800802f0c0(lVar7);
    if (cVar4 == '\0') {
      *(undefined8 *)(lVar7 + 0x18) = 0x84;
      FUN_ffffff8008684060(*(long *)(lVar7 + 0x618) + 0x808);
    }
    else {
      *(undefined8 *)(lVar7 + 0x18) = 0x84;
      FUN_ffffff8008684060(*(long *)(lVar7 + 0x618) + 0x808);
      FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
      FUN_ffffff800802fdf0(lVar7,0,0x40005);
      FUN_ffffff8008684100(&DAT_ffffff80089b5100);
    }
    lVar7 = sp_el0;
    *(uint *)(lVar7 + 0x2c) = *(uint *)(lVar7 + 0x2c) | 0x40000000;
    FUN_ffffff800867fc20();
    *(uint *)(lVar7 + 0x2c) = *(uint *)(lVar7 + 0x2c) & 0xbfffffff;
    DataMemoryBarrier(2,3);
    if (_DAT_ffffff8008aaaf38 != 0) {
      uVar5 = FUN_ffffff800808dca0(lVar7);
      if ((uVar5 & 0xff) != 0) {
        FUN_ffffff800808dd00(0);
        return uVar5 & 0xff;
      }
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
    FUN_ffffff800802ef40(lVar7,0x80000);
  }
  return uVar5;
}

