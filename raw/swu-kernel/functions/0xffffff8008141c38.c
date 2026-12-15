// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008141c38
// address: 0xffffff8008141c38
// body: available
// range: 0xffffff8008141c38-0xffffff8008141d83 inclusive
// range: 0xffffff8008141d88-0xffffff8008141e5b inclusive
// range: 0xffffff8008141e60-0xffffff8008141e6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008141c38(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulong uVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  undefined **ppuVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int local_14;
  long local_8;
  
  FUN_ffffff8008014090();
  if (param_2 + param_3 < param_3) {
    param_3 = -param_2;
  }
  FUN_ffffff8008683b40(0xffffff8008ab13c8);
  if (param_3 == 0 || (undefined **)PTR_DAT_ffffff80089e4dc0 == &PTR_DAT_ffffff80089e4dc0) {
    FUN_ffffff8008683fb8(0xffffff8008ab13c8);
    param_3 = 0;
  }
  else {
    local_14 = 0;
    lVar3 = sp_el0;
    ppuVar10 = (undefined **)PTR_DAT_ffffff80089e4dc0;
    uVar14 = param_3;
    do {
      if (((uint)ppuVar10[-4] >> 2 & 1) != 0) {
        puVar7 = ppuVar10[3];
        uVar9 = *(ulong *)(puVar7 + 0x18);
        uVar12 = *(ulong *)(puVar7 + 8);
        lVar1 = *(long *)(puVar7 + 0x10);
        lVar8 = lVar1;
        if (((uint)uVar9 >> 6 & 1) == 0) {
          lVar8 = lVar1 + -0x1000;
        }
        if (param_2 < uVar12 + lVar8) {
          if (param_2 < uVar12) {
            while( true ) {
              param_2 = param_2 + 1;
              uVar14 = uVar14 - 1;
              param_1 = param_1 + 1;
              if (uVar12 == param_2) break;
              if (uVar14 == 0) goto LAB_ffffff8008141d50;
            }
            param_2 = uVar12;
          }
          lVar8 = lVar1 + -0x1000;
          if ((uVar9 & 0x40) != 0) {
            lVar8 = lVar1;
          }
          uVar12 = (uVar12 + lVar8) - param_2;
          if (uVar14 < uVar12) {
            uVar12 = uVar14;
          }
          if ((uVar9 & 1) == 0) {
            if (uVar12 != 0) {
              puVar4 = (undefined8 *)sp_el0;
              uVar9 = param_2;
              uVar13 = uVar12;
              local_8 = param_1;
              do {
                uVar11 = 0x1000 - (uVar9 & 0xfff);
                if (uVar13 < uVar11) {
                  uVar11 = uVar13;
                }
                uVar6 = FUN_ffffff800813e5e0(uVar9);
                if (uVar6 != 0) {
                  *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
                  *(int *)(lVar3 + 0x7e8) = *(int *)(lVar3 + 0x7e8) + 1;
                  FUN_ffffff8008270300
                            (((uVar6 & 0x40ffffffff) << 6 | 0xffffffc000000000) + (uVar9 & 0xfff),
                             local_8,uVar11);
                  iVar2 = *(int *)(lVar3 + 0x7e8) + -1;
                  *(int *)(lVar3 + 0x7e8) = iVar2;
                  if (iVar2 < 0) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008141e5c);
                    (*pcVar5)();
                  }
                  iVar2 = *(int *)(puVar4 + 2);
                  *(int *)(puVar4 + 2) = iVar2 + -1;
                  if ((iVar2 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                    FUN_ffffff800867ff68();
                  }
                }
                uVar13 = uVar13 - uVar11;
                uVar9 = uVar9 + uVar11;
                local_8 = local_8 + uVar11;
              } while (uVar13 != 0);
            }
            local_14 = local_14 + 1;
          }
          param_1 = param_1 + uVar12;
          param_2 = param_2 + uVar12;
          uVar14 = uVar14 - uVar12;
        }
      }
      ppuVar10 = (undefined **)*ppuVar10;
    } while (uVar14 != 0 && ppuVar10 != &PTR_DAT_ffffff80089e4dc0);
LAB_ffffff8008141d50:
    FUN_ffffff8008683fb8(0xffffff8008ab13c8);
    if (local_14 == 0) {
      param_3 = 0;
    }
  }
  return param_3;
}

