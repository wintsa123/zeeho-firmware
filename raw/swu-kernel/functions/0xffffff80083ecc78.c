// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083ecc78
// address: 0xffffff80083ecc78
// body: available
// range: 0xffffff80083ecc78-0xffffff80083ecd13 inclusive
// range: 0xffffff80083ecd18-0xffffff80083ece9b inclusive
// range: 0xffffff80083ecea0-0xffffff80083ecf0b inclusive
// range: 0xffffff80083ecf10-0xffffff80083ecf2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_ffffff80083ecc78
          (long *param_1,long *param_2,long param_3,ulong param_4,undefined8 param_5,long param_6,
          undefined4 param_7)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  puVar2 = (undefined8 *)
           FUN_ffffff80083ec988
                     (param_1[2],FUN_ffffff80083ea1d8,param_6 + 0x30 + param_4 * 0x60,param_7);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)&DAT_fffffffffffffff4;
  }
  *puVar2 = param_5;
  if (param_6 != 0) {
    puVar2[1] = puVar2 + param_4 * 0xc + 6;
  }
  puVar6 = puVar2 + 2;
  puVar2[2] = puVar6;
  puVar2[3] = puVar6;
  puVar3 = (undefined8 *)param_2[0xb];
  puVar2[4] = puVar3;
  if (param_3 != 0) {
    plVar4 = (long *)*puVar3;
    lVar5 = 0;
    while( true ) {
      if (plVar4 == param_1) {
        FUN_ffffff8008371618(param_1[2],s_requested_to_remove_more_spi_tra_ffffff80087c8ce0);
        plVar4 = (long *)puVar2[4];
        if (puVar6 != (undefined8 *)puVar2[2]) {
          lVar5 = puVar2[2];
          plVar8 = (long *)puVar2[3];
          lVar7 = *plVar4;
          *(long **)(lVar5 + 8) = plVar4;
          *plVar4 = lVar5;
          *plVar8 = lVar7;
          *(long **)(lVar7 + 8) = plVar8;
        }
        FUN_ffffff80083ecb40(puVar2);
        return (undefined8 *)0xffffffffffffffea;
      }
      lVar7 = *plVar4;
      plVar8 = (long *)plVar4[1];
      lVar5 = lVar5 + 1;
      *(long **)(lVar7 + 8) = plVar8;
      *plVar8 = lVar7;
      puVar3 = (undefined8 *)puVar2[3];
      puVar2[3] = plVar4;
      *plVar4 = (long)puVar6;
      plVar4[1] = (long)puVar3;
      *puVar3 = plVar4;
      if (param_3 == lVar5) break;
      plVar4 = *(long **)puVar2[4];
    }
  }
  if (param_4 != 0) {
    lVar7 = param_4 - 1;
    lVar5 = param_2[1];
    plVar4 = puVar2 + param_4 * 0xc + -8;
    plVar8 = puVar2 + lVar7 * 0xc + 6;
    *plVar8 = *param_2;
    plVar8[1] = lVar5;
    lVar5 = param_2[3];
    plVar8[2] = param_2[2];
    plVar8[3] = lVar5;
    lVar5 = param_2[5];
    plVar8[4] = param_2[4];
    plVar8[5] = lVar5;
    lVar5 = param_2[7];
    plVar8[6] = param_2[6];
    plVar8[7] = lVar5;
    lVar5 = param_2[9];
    plVar8[8] = param_2[8];
    plVar8[9] = lVar5;
    lVar5 = param_2[0xb];
    plVar8[10] = param_2[10];
    plVar8[0xb] = lVar5;
    uVar9 = 1;
    plVar8 = (long *)puVar2[4];
    lVar5 = *plVar8;
    *(undefined8 **)(lVar5 + 8) = puVar2 + lVar7 * 0xc + 0x10;
    puVar2[lVar7 * 0xc + 0x10] = lVar5;
    puVar2[lVar7 * 0xc + 0x11] = plVar8;
    lVar5 = param_4 - 2;
    *plVar8 = (long)(puVar2 + lVar7 * 0xc + 0x10);
    if (param_4 != 1) {
      do {
        lVar7 = param_2[1];
        plVar4[-10] = *param_2;
        plVar4[-9] = lVar7;
        lVar7 = param_2[3];
        plVar4[-8] = param_2[2];
        plVar4[-7] = lVar7;
        lVar7 = param_2[5];
        plVar4[-6] = param_2[4];
        plVar4[-5] = lVar7;
        lVar7 = param_2[7];
        plVar4[-4] = param_2[6];
        plVar4[-3] = lVar7;
        lVar7 = param_2[9];
        plVar4[-2] = param_2[8];
        plVar4[-1] = lVar7;
        lVar7 = param_2[0xb];
        *plVar4 = param_2[10];
        plVar4[1] = lVar7;
        plVar8 = (long *)puVar2[4];
        lVar7 = *plVar8;
        *(long **)(lVar7 + 8) = plVar4;
        *plVar4 = lVar7;
        plVar4[1] = (long)plVar8;
        *plVar8 = (long)plVar4;
        if (uVar9 != 0) {
          *(byte *)(puVar2 + lVar5 * 0xc + 0xf) = *(byte *)(puVar2 + lVar5 * 0xc + 0xf) & 0xfe;
          *(undefined2 *)((long)plVar4 + -6) = 0;
        }
        uVar9 = uVar9 + 1;
        plVar4 = plVar4 + -0xc;
        lVar5 = ~uVar9 + param_4;
      } while (param_4 != uVar9);
    }
  }
  puVar6 = puVar2 + -3;
  puVar2[5] = param_4;
  if (puVar6 != (undefined8 *)puVar2[-3]) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80083ecf30);
    (*pcVar1)();
  }
  plVar4 = (long *)param_1[0xc];
  param_1[0xc] = (long)puVar6;
  puVar2[-3] = param_1 + 0xb;
  puVar2[-2] = plVar4;
  *plVar4 = (long)puVar6;
  return puVar2;
}

