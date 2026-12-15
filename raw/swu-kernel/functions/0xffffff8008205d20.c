// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008205d20
// address: 0xffffff8008205d20
// body: available
// range: 0xffffff8008205d20-0xffffff8008205dc3 inclusive
// range: 0xffffff8008205dc8-0xffffff8008205ed3 inclusive
// range: 0xffffff8008205ed8-0xffffff8008205f5b inclusive
// range: 0xffffff8008205f60-0xffffff8008205f6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008205d20(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int local_c;
  ulong local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 1000);
  do {
    uVar4 = FUN_ffffff80082048a8(param_1,param_2,&local_8,&local_c);
    uVar9 = (ulong)uVar4;
    if ((int)uVar4 < 0) {
LAB_ffffff8008205eac:
      FUN_ffffff8008681908(param_1 + 1000);
      return uVar9;
    }
    if (uVar4 == 0) {
      uVar4 = FUN_ffffff80082020e8(param_1,&local_8,&local_c);
      uVar7 = local_8;
      uVar9 = (ulong)uVar4;
      if (uVar4 != 0xfffffffe) {
        if ((int)uVar4 < 0) goto LAB_ffffff8008205eac;
        iVar6 = FUN_ffffff8008202f00(local_8 + ((long)local_c + 2) * 0x20,param_2,param_3);
        if (iVar6 != 0) goto LAB_ffffff8008205d84;
      }
LAB_ffffff8008205f04:
      uVar9 = FUN_ffffff8008222070(param_1,0);
      uVar9 = uVar9 & 0xffffffff;
      goto LAB_ffffff8008205eac;
    }
    uVar7 = local_8;
LAB_ffffff8008205d84:
    if (*(long *)(uVar7 + 8) == 0) {
      if ((*(ulong *)(uVar7 + 0x10) & 1) == 0) {
        uVar7 = FUN_ffffff80082029a0(param_1,uVar7);
        goto joined_r0xffffff8008205ef8;
      }
    }
    else {
      uVar7 = FUN_ffffff80082029a0(param_1,uVar7);
joined_r0xffffff8008205ef8:
      local_8 = uVar7;
      if (0xfffffffffffff000 < uVar7) {
        uVar9 = uVar7 & 0xffffffff;
        if ((int)uVar7 == 0) goto LAB_ffffff8008205f04;
        goto LAB_ffffff8008205eac;
      }
    }
    iVar12 = *(int *)(uVar7 + 0x24);
    iVar6 = local_c + 1;
    if (iVar6 < iVar12) {
      iVar11 = 0;
      do {
        lVar10 = (long)iVar6;
        iVar6 = iVar6 + 1;
        lVar8 = uVar7 + (lVar10 + 2) * 0x20;
        iVar5 = FUN_ffffff8008202f00(lVar8,param_2,param_3);
        if (iVar5 == 0) break;
        iVar11 = iVar11 + 1;
        if (*(long *)(lVar8 + 8) != 0) {
          FUN_ffffff8008151e68(*(long *)(lVar8 + 8));
          *(undefined8 *)(lVar8 + 8) = 0;
        }
        lVar8 = local_8 + lVar10 * 0x20;
        uVar7 = FUN_ffffff8008217418
                          (param_1,*(undefined4 *)(lVar8 + 0x50),0x80000001,
                           *(undefined4 *)(lVar8 + 0x58),0,0);
        uVar9 = uVar7 & 0xffffffff;
        if ((int)uVar7 != 0) {
          FUN_ffffff8008221628(param_1,local_8);
          goto LAB_ffffff8008205eac;
        }
        iVar12 = *(int *)(local_8 + 0x24);
        uVar7 = local_8;
      } while (iVar6 < iVar12);
      if (iVar11 != 0) {
        iVar6 = local_c + 1 + iVar11;
        if (iVar6 < iVar12) {
          do {
            iVar5 = iVar6 - iVar11;
            lVar8 = (long)iVar6;
            iVar6 = iVar6 + 1;
            puVar1 = (undefined8 *)(uVar7 + (lVar8 + 2) * 0x20);
            puVar2 = (undefined8 *)(uVar7 + ((long)iVar5 + 2) * 0x20);
            uVar3 = puVar1[1];
            *puVar2 = *puVar1;
            puVar2[1] = uVar3;
            uVar3 = puVar1[3];
            puVar2[2] = puVar1[2];
            puVar2[3] = uVar3;
          } while (iVar6 != iVar12);
        }
        *(int *)(uVar7 + 0x24) = iVar12 - iVar11;
      }
    }
    uVar7 = FUN_ffffff8008204380(param_1,uVar7);
    uVar9 = uVar7 & 0xffffffff;
    if ((int)uVar7 != 0) goto LAB_ffffff8008205eac;
  } while( true );
}

