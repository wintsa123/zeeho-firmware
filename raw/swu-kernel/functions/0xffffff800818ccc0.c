// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800818ccc0
// address: 0xffffff800818ccc0
// body: available
// range: 0xffffff800818ccc0-0xffffff800818cd8b inclusive
// range: 0xffffff800818ce28-0xffffff800818cf53 inclusive
// range: 0xffffff800818d088-0xffffff800818d0a3 inclusive
// range: 0xffffff800818d138-0xffffff800818d16f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800818ccc0(ushort *param_1,uint param_2)

{
  ulong uVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined *puVar8;
  
  FUN_ffffff8008014090();
  if (((param_2 & 0x803) != 0) &&
     (pcVar6 = *(code **)(*(long *)(*(long *)(param_1 + 0x14) + 0x30) + 0x10), pcVar6 != (code *)0x0
     )) {
    (*pcVar6)(param_1,param_2);
  }
  uVar4 = param_2 & 0xfffff7ff;
  if ((param_2 & 3) == 0) {
    uVar4 = param_2;
  }
  DataMemoryBarrier(2,3);
  uVar7 = (ulong)(int)uVar4;
  if ((uVar7 & (*(ulong *)(param_1 + 0x4c) ^ 0xffffffffffffffff)) == 0) {
    return;
  }
  if ((uVar4 & 0x800) == 0) {
    if (_DAT_ffffff8008ab1120 < 2) {
      FUN_ffffff8008683b40(param_1 + 0x40);
      uVar5 = *(ulong *)(param_1 + 0x4c);
    }
    else {
      FUN_ffffff800818c5f8(param_1);
      FUN_ffffff8008683b40(param_1 + 0x40);
      uVar5 = *(ulong *)(param_1 + 0x4c);
    }
  }
  else {
    if ((*(ulong *)(param_1 + 0x4c) & 3) != 0) {
      return;
    }
    if (_DAT_ffffff8008ab1120 < 2) {
      FUN_ffffff8008683b40(param_1 + 0x40);
    }
    else {
      FUN_ffffff800818c5f8(param_1);
      FUN_ffffff8008683b40(param_1 + 0x40);
    }
    uVar5 = *(ulong *)(param_1 + 0x4c);
    if ((uVar5 & 3) != 0) goto LAB_ffffff800818cd70;
  }
  if ((uVar7 & (uVar5 ^ 0xffffffffffffffff)) != 0) {
    uVar1 = uVar5 & 0xfffffffffffff7ff;
    if ((uVar4 & 3) == 0) {
      uVar1 = uVar5;
    }
    *(ulong *)(param_1 + 0x4c) = uVar7 | uVar1;
    uVar3 = (uint)(uVar7 | uVar1);
    if ((((uVar3 >> 7 & 1) == 0) &&
        ((((*param_1 & 0xf000) == 0x6000 || (*(long *)(param_1 + 0x70) != 0)) &&
         ((uVar3 >> 5 & 1) == 0)))) && ((uVar5 & 7) == 0)) {
      if (param_1 == (ushort *)0x0) {
        puVar8 = &DAT_ffffff80089e01f0;
      }
      else if (*(long *)(param_1 + 0x14) == DAT_ffffff80089be9e8) {
        FUN_ffffff800819a730(param_1);
        puVar8 = (undefined *)FUN_ffffff8008246d58();
      }
      else {
        puVar8 = *(undefined **)(*(long *)(param_1 + 0x14) + 0xd0);
      }
      FUN_ffffff8008683fb8(param_1 + 0x40);
      FUN_ffffff8008683b40(puVar8 + 0xb0);
      if (((*(uint *)(*(long *)(puVar8 + 0x58) + 0x20) >> 1 & 1) == 0) &&
         ((*(ulong *)(puVar8 + 0x60) & 1) == 0)) {
        FUN_ffffff80080fcfec
                  (s_bdi__s_not_registered_ffffff8008798da0,
                   *(undefined8 *)(*(long *)(puVar8 + 0x58) + 0x38));
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800818cee8);
        (*pcVar6)();
      }
      *(undefined8 *)(param_1 + 100) = DAT_ffffff80089b6a80;
      if ((uVar4 & 0x800) != 0) {
        *(undefined8 *)(param_1 + 0x68) = DAT_ffffff80089b6a80;
      }
      puVar2 = puVar8 + 0xa0;
      if ((*(ulong *)(param_1 + 0x4c) & 7) != 0) {
        puVar2 = puVar8 + 0x70;
      }
      uVar4 = FUN_ffffff800818cbb0(param_1,puVar8 + 0x58,puVar2);
      FUN_ffffff8008683fb8(puVar8 + 0xb0);
      if ((uVar4 & 0xff & (uint)(((ulong)*(uint *)(*(long *)(puVar8 + 0x58) + 0x20) ^ 2) >> 1) & 1)
          == 0) {
        return;
      }
      FUN_ffffff8008123558(puVar8 + 0x58);
      return;
    }
  }
LAB_ffffff800818cd70:
  FUN_ffffff8008683fb8(param_1 + 0x40);
  return;
}

