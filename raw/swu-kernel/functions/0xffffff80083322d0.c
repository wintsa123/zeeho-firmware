// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083322d0
// address: 0xffffff80083322d0
// body: available
// range: 0xffffff80083322d0-0xffffff80083323eb inclusive
// range: 0xffffff80083323f0-0xffffff8008332413 inclusive
// range: 0xffffff8008332418-0xffffff8008332443 inclusive
// range: 0xffffff8008332448-0xffffff80083324a3 inclusive
// range: 0xffffff80083324a8-0xffffff80083324bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083322d0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff800832f6a0();
  if (lVar6 == 0) {
    if (param_1 != 0) {
      lVar6 = sp_el0;
      FUN_ffffff8008683ba8(*(long *)(lVar6 + 0x618) + 0x808);
      lVar8 = *(long *)(*(long *)(lVar6 + 0x610) + 0x170);
      *(undefined8 *)(*(long *)(lVar6 + 0x610) + 0x170) = 0;
      FUN_ffffff8008684060(*(long *)(lVar6 + 0x618) + 0x808);
      if (lVar8 == 0) {
        return;
      }
      FUN_ffffff8008030cc0(lVar8,1,param_1);
      FUN_ffffff8008030cc0(lVar8,0x12,param_1);
      FUN_ffffff800803fee0(lVar8);
      return;
    }
    goto LAB_ffffff800833231c;
  }
  if (param_1 == 0) {
    lVar8 = FUN_ffffff800832f320();
    if (lVar8 != 0) {
      FUN_ffffff8008030cc0(lVar8,1,0);
      FUN_ffffff8008030cc0(lVar8,0x12,0);
LAB_ffffff8008332408:
      FUN_ffffff800803fee0(lVar8);
    }
  }
  else if (*(short *)(*(long *)(lVar6 + 0x10) + 0x38) == 4) {
    lVar8 = FUN_ffffff800832f320();
    if (lVar8 != 0) {
      FUN_ffffff8008030cc0(lVar8,1,param_1);
      goto LAB_ffffff8008332408;
    }
  }
  else {
    FUN_ffffff8008330360(lVar6,1);
  }
  FUN_ffffff800832f940(lVar6);
LAB_ffffff800833231c:
  lVar6 = sp_el0;
  FUN_ffffff8008683ba8(*(long *)(lVar6 + 0x618) + 0x808);
  FUN_ffffff800803fee0(*(undefined8 *)(*(long *)(lVar6 + 0x610) + 0x170));
  *(undefined8 *)(*(long *)(lVar6 + 0x610) + 0x170) = 0;
  lVar6 = *(long *)(*(long *)(lVar6 + 0x610) + 0x180);
  if (lVar6 != 0) {
    piVar1 = (int *)(lVar6 + 4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if ((iVar2 + 1 < 2) && (DAT_ffffff8008a8b682 == '\0')) {
      DAT_ffffff8008a8b682 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80083324c0);
      (*pcVar5)();
    }
    uVar7 = FUN_ffffff8008683c10(lVar6 + 0x128);
    FUN_ffffff800803fee0(*(undefined8 *)(lVar6 + 0x1d8));
    FUN_ffffff800803fee0(*(undefined8 *)(lVar6 + 0x1d0));
    *(undefined8 *)(lVar6 + 0x1d0) = 0;
    *(undefined8 *)(lVar6 + 0x1d8) = 0;
    FUN_ffffff8008684008(lVar6 + 0x128,uVar7);
    FUN_ffffff800832f940(lVar6);
  }
  lVar6 = sp_el0;
  FUN_ffffff8008684060(*(long *)(lVar6 + 0x618) + 0x808);
  FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
  FUN_ffffff8008331da8(*(undefined8 *)(*(long *)(lVar6 + 0x440) + 0x4a8));
  FUN_ffffff8008684100(&DAT_ffffff80089b5100);
  return;
}

