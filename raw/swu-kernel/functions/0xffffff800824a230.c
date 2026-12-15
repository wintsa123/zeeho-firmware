// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800824a230
// address: 0xffffff800824a230
// body: available
// range: 0xffffff800824a230-0xffffff800824a37b inclusive
// range: 0xffffff800824a380-0xffffff800824a39f inclusive
// range: 0xffffff800824a458-0xffffff800824a49b inclusive
// range: 0xffffff800824a550-0xffffff800824a5a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800824a230(long param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = *(uint *)(param_1 + 0x28) >> 9;
  if (uVar1 == 0) {
    lVar8 = *(long *)(*(long *)(lVar4 + 0x88) + 0x3a0);
    if (lVar8 != 0) {
LAB_ffffff800824a31c:
      uVar3 = *(uint *)(param_1 + 0x18);
      if (((uVar3 & 0x300) != 0) && (((uint)*(undefined8 *)(lVar8 + 0x440) >> 0x17 & 1) == 0)) {
        uVar3 = uVar3 & 0xfffffcff;
        *(uint *)(param_1 + 0x18) = uVar3;
        if (uVar1 == 0) {
          uVar6 = 0;
          goto LAB_ffffff800824a2e8;
        }
      }
      uVar3 = uVar3 >> 0x1d;
      if (uVar3 == 3) {
        if (((uint)*(undefined8 *)(lVar8 + 0x440) >> 0x11 & 1) != 0) goto LAB_ffffff800824a358;
        uVar6 = 0xffffffa1;
      }
      else if (uVar3 == 4) {
        lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 0x3a0);
        if ((lVar4 != 0) && (*(int *)(lVar4 + 0x5fc) != 0)) goto LAB_ffffff800824a358;
        uVar6 = 0xffffffa1;
      }
      else {
        if ((uVar3 != 2) || (((uint)*(undefined8 *)(lVar8 + 0x440) >> 0xe & 1) != 0)) {
LAB_ffffff800824a358:
          uVar5 = daif;
          if ((((uint)uVar5 >> 7 & 1) != 0) && (DAT_ffffff8008a8b649 == '\0')) {
            DAT_ffffff8008a8b649 = 1;
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800824a5a4);
            (*pcVar2)();
          }
          lVar4 = sp_el0;
          if (*(long *)(lVar4 + 0x6d0) == 0) {
            FUN_ffffff8008252538(lVar4,0x2080020,*(undefined4 *)(lVar8 + 0x620));
          }
          return 1;
        }
        uVar6 = 0xffffffa1;
      }
      goto LAB_ffffff800824a2e8;
    }
LAB_ffffff800824a478:
    uVar5 = FUN_ffffff8008261948(lVar4,auStack_20);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a3c68,uVar5,*(undefined8 *)(param_1 + 0x20));
    uVar6 = 0xfffffffb;
  }
  else {
    uVar7 = *(long *)(*(long *)(lVar4 + 8) + 0x48) >> 9;
    if ((uVar7 == 0) || ((uVar1 <= uVar7 && (*(ulong *)(param_1 + 0x20) <= uVar7 - uVar1)))) {
      lVar8 = *(long *)(*(long *)(lVar4 + 0x88) + 0x3a0);
      if (lVar8 == 0) goto LAB_ffffff800824a478;
      if (lVar4 != *(long *)(lVar4 + 0x68)) {
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + **(long **)(lVar4 + 0x78);
        lVar4 = *(long *)(lVar4 + 0x68);
        *(long *)(param_1 + 8) = lVar4;
      }
      uVar7 = *(long *)(*(long *)(lVar4 + 8) + 0x48) >> 9;
      if ((uVar7 == 0) || ((uVar1 <= uVar7 && (*(ulong *)(param_1 + 0x20) <= uVar7 - uVar1))))
      goto LAB_ffffff800824a31c;
    }
    FUN_ffffff800824a1c0(param_1);
    uVar6 = 0xfffffffb;
  }
LAB_ffffff800824a2e8:
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  FUN_ffffff8008243790(param_1);
  return 0;
}

