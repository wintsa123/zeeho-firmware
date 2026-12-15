// 功能：功能未能确认；函数体调用了 FUN_ffffff8008274fa8、FUN_ffffff80081099b0。
// rea decompile_all
// name: FUN_ffffff80084505c8
// address: 0xffffff80084505c8
// body: available
// range: 0xffffff80084505c8-0xffffff800845063b inclusive
// range: 0xffffff8008450640-0xffffff8008450783 inclusive
// range: 0xffffff8008450788-0xffffff80084507d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084505c8(long param_1,undefined8 param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  long *plVar10;
  uint local_4;
  
  FUN_ffffff8008014090();
  plVar10 = *(long **)(param_1 + 0xa0);
  if ((plVar10 == (long *)0x0) || ((undefined8 *)*plVar10 == (undefined8 *)0x0)) {
    return 0;
  }
  uVar2 = FUN_ffffff8008274fa8
                    (param_2,s_POWER_SUPPLY_NAME__s_ffffff80087d6fc8,*(undefined8 *)*plVar10);
  if ((int)uVar2 == 0) {
    lVar3 = FUN_ffffff80081099b0(0x24000c0);
    if (lVar3 != 0) {
      lVar4 = *plVar10;
      local_4 = 0;
      if (*(long *)(lVar4 + 0x18) != 0) {
        uVar2 = 0;
        iVar9 = 0;
        do {
          lVar4 = (ulong)*(uint *)(*(long *)(lVar4 + 0x10) + uVar2 * 4) * 0x20;
          local_4 = FUN_ffffff8008450348(param_1,&DAT_ffffff8008a62508 + lVar4,lVar3);
          if (local_4 != 0xffffffed && local_4 != 0xffffffc3) {
            if (-1 < (int)local_4) {
              puVar5 = (undefined1 *)FUN_ffffff8008270800(lVar3,10);
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0;
              }
              pbVar8 = *(byte **)(&DAT_ffffff8008a62508 + lVar4);
              lVar4 = FUN_ffffff8008270990(pbVar8);
              puVar5 = (undefined1 *)FUN_ffffff8008150d68(lVar4 + 1,0x24000c0);
              if (puVar5 != (undefined1 *)0x0) {
                uVar1 = (uint)*pbVar8;
                puVar6 = puVar5;
                puVar7 = puVar5;
                if (*pbVar8 != 0) {
                  do {
                    puVar7 = puVar6 + 1;
                    pbVar8 = pbVar8 + 1;
                    if (((byte)(&DAT_ffffff80086be430)[(int)uVar1] >> 1 & 1) != 0) {
                      uVar1 = uVar1 - 0x20 & 0xff;
                    }
                    *puVar6 = (char)uVar1;
                    uVar1 = (uint)*pbVar8;
                    puVar6 = puVar7;
                  } while (uVar1 != 0);
                }
                *puVar7 = 0;
                local_4 = FUN_ffffff8008274fa8
                                    (param_2,s_POWER_SUPPLY__s__s_ffffff80087d6fe0,puVar5,lVar3);
                FUN_ffffff8008151e68(puVar5);
                if (local_4 == 0) goto LAB_ffffff8008450740;
                break;
              }
              local_4 = 0xfffffff4;
            }
            FUN_ffffff8008107a28(lVar3,0);
            goto LAB_ffffff8008450768;
          }
LAB_ffffff8008450740:
          lVar4 = *plVar10;
          iVar9 = iVar9 + 1;
          uVar2 = (ulong)iVar9;
          local_4 = 0;
        } while (uVar2 < *(ulong *)(lVar4 + 0x18));
      }
      FUN_ffffff8008107a28(lVar3,0);
LAB_ffffff8008450768:
      return (ulong)local_4;
    }
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}

