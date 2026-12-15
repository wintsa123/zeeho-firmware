// 功能：功能未能确认；可见触发软件断点、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008273758
// address: 0xffffff8008273758
// body: available
// range: 0xffffff8008273758-0xffffff8008273893 inclusive
// range: 0xffffff8008273898-0xffffff80082739a3 inclusive
// range: 0xffffff80082739a8-0xffffff80082739f3 inclusive
// range: 0xffffff80082739f8-0xffffff8008273aa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008273758(ulong param_1,ulong param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  
  if (param_2 <= param_1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008273a9c);
    (*pcVar2)();
  }
  param_3 = param_3 - param_1;
  puVar8 = (ulong *)(DAT_ffffff80089e4e50 + (param_1 >> 0x1e & 0x1ff) * 8);
  while( true ) {
    uVar5 = param_1 + 0x40000000 & 0xffffffffc0000000;
    if (param_2 - 1 <= uVar5 - 1) {
      uVar5 = param_2;
    }
    if (puVar8 == (ulong *)0x0) {
      return 0xfffffff4;
    }
    if ((((DAT_ffffff80089beb1c == 0) || (uVar5 - param_1 != 0x40000000)) ||
        ((param_1 + param_3 & 0x3fffffff) != 0)) ||
       ((iVar3 = FUN_ffffff800801bb70(puVar8,param_1), iVar3 == 0 ||
        (iVar3 = FUN_ffffff800801ba10(puVar8,param_1 + param_3,param_4), iVar3 == 0)))) break;
LAB_ffffff8008273a3c:
    puVar8 = puVar8 + 1;
    if (uVar5 == param_2) {
      return 0;
    }
    param_1 = uVar5;
  }
  uVar4 = *puVar8;
  if (uVar4 == 0) {
    iVar3 = FUN_ffffff80081324b8(&DAT_ffffff80089e4e10,puVar8,param_1);
    if (iVar3 != 0) {
      return 0xfffffff4;
    }
    uVar4 = *puVar8;
  }
  uVar9 = param_1 + 0x200000 & 0xffffffffffe00000;
  puVar10 = (ulong *)(((param_1 >> 0x15 & 0x1ff) * 8 - DAT_ffffff80087f04b0) +
                      (uVar4 & 0xfffffffff000) | 0xffffffc000000000);
  if (uVar5 - 1 <= uVar9 - 1) {
    uVar9 = uVar5;
  }
  if (DAT_ffffff80089beb20 == 0) goto LAB_ffffff8008273934;
LAB_ffffff8008273844:
  uVar4 = param_3 + param_1;
  if (((uVar9 - param_1 == 0x200000) && ((uVar4 & 0x1fffff) == 0)) &&
     ((iVar3 = FUN_ffffff800801bba0(puVar10,param_1), iVar3 != 0 &&
      (iVar3 = FUN_ffffff800801ba70(puVar10,uVar4,param_4), iVar3 != 0))))
  goto LAB_ffffff8008273904;
  uVar6 = *puVar10;
  do {
    uVar4 = uVar4 >> 0xc;
    if (uVar6 == 0) {
      iVar3 = FUN_ffffff8008130990(puVar10,param_1);
      if (iVar3 != 0) {
        return 0xfffffff4;
      }
      uVar6 = *puVar10;
    }
    puVar7 = (ulong *)(((param_1 >> 0xc & 0x1ff) * 8 - DAT_ffffff80087f04b0) +
                       (uVar6 & 0xfffffffff000) | 0xffffffc000000000);
    do {
      while( true ) {
        if (*puVar7 != 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80082739a4);
          (*pcVar2)();
        }
        uVar6 = param_4 | uVar4 << 0xc;
        if ((uVar6 & 0x400000000000001) != 0) {
          uVar1 = uVar6 ^ 0xffffffffffffffff;
          uVar6 = uVar6 | 0x80;
          if ((uVar1 & 0x88000000000000) == 0) {
            uVar6 = param_4 & 0xffffffffffffff7f | uVar4 << 0xc;
          }
          if ((uVar6 & 0x140000000000000) == 0) {
            FUN_ffffff800801a9f8(uVar6,param_1);
          }
        }
        *puVar7 = uVar6;
        if ((uVar6 & 0x40000000000041) != 0x40000000000001) break;
        DataSynchronizationBarrier(2,2,0);
        InstructionSynchronizationBarrier();
        param_1 = param_1 + 0x1000;
        uVar4 = uVar4 + 1;
        puVar7 = puVar7 + 1;
        if (uVar9 == param_1) goto LAB_ffffff8008273904;
      }
      param_1 = param_1 + 0x1000;
      uVar4 = uVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar9 != param_1);
LAB_ffffff8008273904:
    param_1 = uVar9;
    puVar10 = puVar10 + 1;
    if (uVar5 == param_1) goto LAB_ffffff8008273a3c;
    uVar9 = param_1 + 0x200000 & 0xffffffffffe00000;
    if (uVar5 - 1 <= uVar9 - 1) {
      uVar9 = uVar5;
    }
    if (DAT_ffffff80089beb20 != 0) goto LAB_ffffff8008273844;
LAB_ffffff8008273934:
    uVar6 = *puVar10;
    uVar4 = param_3 + param_1;
  } while( true );
}

