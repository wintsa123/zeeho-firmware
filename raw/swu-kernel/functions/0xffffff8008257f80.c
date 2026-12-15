// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0xa0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008257f80
// address: 0xffffff8008257f80
// body: available
// range: 0xffffff8008257f80-0xffffff8008257ff3 inclusive
// range: 0xffffff8008257ff8-0xffffff80082582ab inclusive
// range: 0xffffff80082582b0-0xffffff800825831b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008257f80(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  undefined2 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_2 + 0xe8);
  FUN_ffffff800825bc28(param_2);
  FUN_ffffff8008681820(param_2 + 0x6a8);
  uVar7 = *(uint *)(param_1 + 0x10);
  if (uVar7 == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
LAB_ffffff8008258008:
    do {
      lVar11 = (long)(int)uVar12;
      puVar2 = (undefined8 *)(lVar14 + lVar11 * 8);
      if (*(long *)(lVar14 + lVar11 * 8) == 0) {
        uVar3 = FUN_ffffff800825bf00(*(undefined8 *)(param_2 + 0xd0),uVar12);
        lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x280);
        *(long *)(lVar14 + lVar11 * 8) = lVar6;
        if (lVar6 == 0) break;
        *(undefined8 *)(lVar6 + 0xa0) = 0;
        *(undefined4 *)(*(long *)(lVar14 + lVar11 * 8) + 0x150) = 0;
        *(undefined4 *)(*(long *)(lVar14 + lVar11 * 8) + 0x148) = uVar3;
        *(uint *)(*(long *)(lVar14 + lVar11 * 8) + 0x14c) = uVar12;
        puVar10 = *(undefined2 **)(lVar14 + lVar11 * 8);
        iVar5 = *(int *)(param_1 + 0x14);
        iVar9 = *(int *)(puVar10 + 0xa4);
        if (iVar9 == -1) {
          iVar9 = *(int *)(param_1 + 0x20);
          *(int *)(puVar10 + 0xa4) = iVar9;
        }
        *(undefined2 **)(puVar10 + 0x44) = puVar10 + 0x44;
        *(undefined8 *)(puVar10 + 0x40) = 0xfffffffe0;
        *(undefined2 **)(puVar10 + 0x48) = puVar10 + 0x44;
        *(undefined8 *)(puVar10 + 0xac) = 0xfffffffe0;
        *(code **)(puVar10 + 0x4c) = FUN_ffffff80082589c8;
        *(undefined2 **)(puVar10 + 0xb0) = puVar10 + 0xb0;
        *(undefined2 **)(puVar10 + 0xb4) = puVar10 + 0xb0;
        *(code **)(puVar10 + 0xb8) = FUN_ffffff8008258988;
        FUN_ffffff80080921b8(puVar10 + 0xbc,0x200000,0,0);
        *puVar10 = 0;
        *(code **)(puVar10 + 200) = FUN_ffffff800803c040;
        *(undefined2 **)(puVar10 + 0xcc) = puVar10 + 0xac;
        *(undefined2 **)(puVar10 + 4) = puVar10 + 4;
        puVar10[1] = 0;
        *(undefined2 **)(puVar10 + 8) = puVar10 + 4;
        *(long *)(puVar10 + 0x5c) = param_2;
        *(uint *)(puVar10 + 0xa6) = uVar12;
        *(ulong *)(puVar10 + 0x58) = (ulong)(*(uint *)(param_1 + 0x28) & 0xfffffffd);
        FUN_ffffff8008021d80(0x18,puVar10 + 0xdc,0);
        lVar6 = (long)DAT_ffffff80089bda00;
        *(undefined8 *)(puVar10 + 0x7c) = *(undefined8 *)(*(long *)(param_1 + 0x38) + lVar11 * 8);
        lVar6 = FUN_ffffff8008150d68(lVar6 << 3,0x24000c0);
        *(long *)(puVar10 + 0x74) = lVar6;
        if (lVar6 != 0) {
          iVar4 = FUN_ffffff8008299ef8(puVar10 + 0x68,DAT_ffffff80089bda00,3,0x24000c0,iVar9);
          if (iVar4 == 0) {
            *(undefined4 *)(puVar10 + 0x78) = 0;
            pcVar8 = *(code **)(*(long *)(param_1 + 8) + 0x20);
            if ((pcVar8 == (code *)0x0) ||
               (iVar4 = (*pcVar8)(puVar10,*(undefined8 *)(param_1 + 0x30),uVar12), iVar4 == 0)) {
              lVar6 = FUN_ffffff8008250e80
                                (param_2,*(undefined4 *)(puVar10 + 0xa4),
                                 *(undefined4 *)(param_1 + 0x1c));
              *(long *)(puVar10 + 0x60) = lVar6;
              if (lVar6 != 0) {
                pcVar8 = *(code **)(*(long *)(param_1 + 8) + 0x30);
                if ((pcVar8 == (code *)0x0) ||
                   (iVar5 = (*pcVar8)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(lVar6 + 0x40),
                                      uVar12,iVar5 + uVar12,iVar9), iVar5 == 0)) {
                  uVar12 = uVar12 + 1;
                  FUN_ffffff800825bb40(*(undefined8 *)(lVar14 + lVar11 * 8));
                  uVar7 = *(uint *)(param_1 + 0x10);
                  if (uVar7 <= uVar12) break;
                  goto LAB_ffffff8008258008;
                }
                FUN_ffffff8008151e68(*(undefined8 *)(puVar10 + 0x60));
              }
              pcVar8 = *(code **)(*(long *)(param_1 + 8) + 0x28);
              if (pcVar8 != (code *)0x0) {
                (*pcVar8)(puVar10,uVar12);
              }
            }
            FUN_ffffff8008151e68(*(undefined8 *)(puVar10 + 0x70));
            *(undefined8 *)(puVar10 + 0x70) = 0;
          }
          FUN_ffffff8008151e68(*(undefined8 *)(puVar10 + 0x74));
        }
        FUN_ffffff80080221a0(0x18,puVar10 + 0xdc,0);
        FUN_ffffff8008151e68(*puVar2);
        *puVar2 = 0;
        break;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar7);
  }
  uVar7 = *(uint *)(param_2 + 0xf0);
  uVar13 = uVar12;
  if (uVar12 < uVar7) {
    do {
      lVar6 = (long)(int)uVar13;
      uVar1 = uVar13 + 1;
      lVar11 = *(long *)(lVar14 + lVar6 * 8);
      if (lVar11 != 0) {
        if (*(long *)(lVar11 + 0xf8) != 0) {
          FUN_ffffff8008257670(param_1 + 8,param_1 + 0x30,*(long *)(lVar11 + 0xf8),uVar13);
          *(undefined8 *)(*(long *)(param_1 + 0x38) + lVar6 * 8) = 0;
        }
        FUN_ffffff8008257ec0(param_1,lVar11,uVar13);
        FUN_ffffff8008273d80(lVar11 + 0x1c8);
        FUN_ffffff8008151e68(*(undefined8 *)(lVar11 + 0xe8));
        FUN_ffffff8008151e68(lVar11);
        *(undefined8 *)(lVar14 + lVar6 * 8) = 0;
        uVar7 = *(uint *)(param_2 + 0xf0);
      }
      uVar13 = uVar1;
    } while (uVar1 < uVar7);
  }
  *(uint *)(param_2 + 0xf0) = uVar12;
  FUN_ffffff8008681908(param_2 + 0x6a8);
  FUN_ffffff800825bc98(param_2);
  return;
}

