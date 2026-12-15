// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800802baa8
// address: 0xffffff800802baa8
// body: available
// range: 0xffffff800802baa8-0xffffff800802bc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800802baa8(undefined8 param_1,int param_2,int param_3,ulong *param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008007f38(param_1);
  lVar10 = *(long *)(lVar2 + 8);
  if (*(int *)(lVar2 + 0x10) == 0) {
LAB_ffffff800802bb1c:
    uVar3 = 0xffffffea;
  }
  else {
    if (param_3 == *(int *)(lVar10 + 0x30)) {
      lVar7 = lVar10;
    }
    else {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        lVar7 = lVar10 + (long)iVar5 * 0x38;
        if (iVar5 == *(int *)(lVar2 + 0x10)) goto LAB_ffffff800802bb1c;
      } while (param_3 != *(int *)(lVar7 + 0x30));
    }
    uVar3 = 0xffffffea;
    if (lVar7 != 0) {
      uVar8 = param_4[1];
      uVar4 = (ulong)*(uint *)(lVar7 + 0x24);
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = uVar8 / uVar4;
      }
      if (uVar8 == uVar6 * uVar4) {
        uVar6 = (ulong)(*(uint *)(lVar7 + 0x24) * *(int *)(lVar7 + 0x20));
        if (uVar8 < uVar6) {
          uVar6 = uVar8;
        }
        uVar4 = (lVar7 - lVar10 >> 3) * 0xb6db6db7 & 0xffffffff;
        param_4[1] = uVar6;
        lVar2 = *(long *)(lVar2 + 8);
        if (param_2 == 0x4204) {
          lVar7 = uVar4 * 0x38;
          lVar10 = lVar2 + lVar7;
          pcVar9 = *(code **)(lVar2 + lVar7);
        }
        else {
          lVar10 = lVar2 + uVar4 * 0x38;
          pcVar9 = *(code **)(lVar10 + 8);
        }
        if (pcVar9 == (code *)0x0) {
          return 0xffffffa1;
        }
        lVar2 = sp_el0;
        bVar1 = CARRY8(*param_4,uVar6);
        uVar4 = *param_4 + uVar6;
        uVar8 = 0;
        if (!bVar1 || uVar4 == 0) {
          uVar8 = *(ulong *)(lVar2 + 8);
        }
        if (bVar1) {
          uVar4 = 0xffffffffffffffff;
        }
        uVar3 = 0xfffffff2;
        if (!CARRY8(uVar4,~uVar8) && !CARRY8(uVar4 + ~uVar8,(ulong)bVar1) || uVar4 == uVar8 + !bVar1
           ) {
          uVar3 = (*pcVar9)(param_1,lVar10,0,uVar6,0);
          return uVar3;
        }
      }
    }
  }
  return uVar3;
}

