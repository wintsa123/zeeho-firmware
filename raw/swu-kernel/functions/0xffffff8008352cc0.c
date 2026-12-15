// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x1b8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008352cc0
// address: 0xffffff8008352cc0
// body: available
// range: 0xffffff8008352cc0-0xffffff8008352e33 inclusive
// range: 0xffffff8008352e38-0xffffff8008352f3b inclusive
// range: 0xffffff8008352f40-0xffffff8008352f73 inclusive
// range: 0xffffff8008352f78-0xffffff8008352f93 inclusive
// range: 0xffffff8008352f98-0xffffff8008353003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008352cc0(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff8008683c10(param_2);
  puVar8 = *(undefined1 **)(param_2 + 0x10);
  pbVar1 = puVar8 + 8;
  bVar2 = puVar8[0x14];
  bVar3 = *pbVar1 & 0xf;
  if (bVar3 == 7) {
    bVar3 = *(byte *)(param_2 + 0x1a3);
    puVar8[0x10] = bVar3 | 0x10;
    bVar2 = *(byte *)(param_2 + 0x1a4);
    if ((bVar2 & 1) != 0) {
      *pbVar1 = 1;
      *pbVar1 = 7;
      *pbVar1 = 0;
    }
    *pbVar1 = bVar2;
    puVar8[0xc] = *(undefined1 *)(param_2 + 0x1a2);
    puVar8[0x10] = bVar3;
    goto LAB_ffffff8008352d38;
  }
  if ((bVar2 & 0x11) == 0) {
    if ((*pbVar1 & 0xc) == 0) goto LAB_ffffff8008352d2c;
    FUN_ffffff8008352ba0(param_2,pbVar1,bVar3,*puVar8);
  }
  else {
    iVar4 = 0x101;
    uVar12 = 0;
    do {
      uVar9 = (uint)bVar2;
      uVar10 = (uint)bVar2;
      if ((bVar2 & 1) != 0) {
        uVar12 = *puVar8;
      }
      uVar11 = uVar10 & 0x1e;
      *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + 1;
      if ((bVar2 & 0x1e) != 0) {
        if ((bVar2 >> 4 & 1) == 0) {
          if ((bVar2 >> 2 & 1) == 0) {
            if ((bVar2 >> 3 & 1) != 0) {
              *(int *)(param_2 + 200) = *(int *)(param_2 + 200) + 1;
            }
          }
          else {
            *(int *)(param_2 + 0xd0) = *(int *)(param_2 + 0xd0) + 1;
          }
        }
        else {
          uVar10 = uVar10 & 0xfffffff3;
          lVar6 = *(long *)(param_2 + 0xa8);
          *(int *)(param_2 + 0xd4) = *(int *)(param_2 + 0xd4) + 1;
          if (*(code **)(param_2 + 0x70) != (code *)0x0) {
            (**(code **)(param_2 + 0x70))(param_2);
          }
          if ((*(uint *)(param_2 + 0xf0) >> 2 & 1) != 0) {
            FUN_ffffff800832faf0(*(undefined8 *)(lVar6 + 0x90));
          }
        }
        if ((uVar10 >> 1 & 1) != 0) {
          *(int *)(param_2 + 0xcc) = *(int *)(param_2 + 0xcc) + 1;
        }
        uVar9 = uVar10 & *(uint *)(param_2 + 0x9c);
        if ((*(long *)(param_2 + 0xe0) != 0) &&
           ((int)*(short *)(*(long *)(param_2 + 0xe0) + 0x42) == *(int *)(param_2 + 0x114))) {
          uVar9 = uVar9 | *(uint *)(param_2 + 0x1ac);
        }
        uVar11 = 1;
        if ((((uVar9 >> 4 & 1) == 0) && (uVar11 = 3, (uVar9 >> 2 & 1) == 0)) &&
           (uVar11 = uVar9 & 8, (uVar9 & 8) != 0)) {
          uVar11 = 2;
        }
      }
      FUN_ffffff800834fb80(param_2,uVar9,2,uVar12,uVar11);
      puVar8 = *(undefined1 **)(param_2 + 0x10);
      bVar2 = puVar8[0x14];
    } while (((bVar2 & 0x11) != 0) && (iVar4 = iVar4 + -1, iVar4 != 0));
    *(undefined4 *)(param_2 + 0x1b8) = 0;
    FUN_ffffff8008683fb8(param_2);
    FUN_ffffff800833a800(*(undefined8 *)(param_2 + 0xa8));
    FUN_ffffff8008683b40(param_2);
LAB_ffffff8008352d2c:
    FUN_ffffff8008352ba0(param_2);
  }
  if ((bVar2 >> 5 & 1) != 0) {
    if (*(char *)(param_2 + 0x98) == '\0') {
      lVar6 = *(long *)(param_2 + 0xa8);
      iVar4 = *(int *)(lVar6 + 0x17c);
      if (((*(int *)(lVar6 + 0x178) != iVar4) &&
          ((*(long *)(lVar6 + 0x90) == 0 || ((*(byte *)(*(long *)(lVar6 + 0x90) + 500) & 1) == 0))))
         && (*(int *)(param_2 + 0xf8) == 0)) {
        uVar10 = *(uint *)(param_2 + 0x94) >> 1;
        do {
          **(undefined1 **)(param_2 + 0x10) =
               *(undefined1 *)(*(long *)(lVar6 + 0x170) + (long)iVar4);
          uVar10 = uVar10 - 1;
          *(uint *)(lVar6 + 0x17c) = iVar4 + 1U & 0xfff;
          *(int *)(param_2 + 0xc4) = *(int *)(param_2 + 0xc4) + 1;
          iVar4 = *(int *)(lVar6 + 0x17c);
          if (*(int *)(lVar6 + 0x178) == iVar4) break;
        } while (0 < (int)uVar10);
        *(undefined4 *)(param_2 + 0x1b8) = 0;
        iVar4 = *(int *)(lVar6 + 0x178);
        iVar7 = *(int *)(lVar6 + 0x17c);
        if ((iVar4 - iVar7 & 0xfffU) < 0x100) {
          FUN_ffffff8008683fb8(param_2);
          FUN_ffffff8008350758(param_2);
          FUN_ffffff8008683b40(param_2);
          iVar4 = *(int *)(lVar6 + 0x178);
          iVar7 = *(int *)(lVar6 + 0x17c);
        }
        if (iVar7 != iVar4) goto LAB_ffffff8008352d38;
      }
      if ((*(byte *)(param_2 + 0x1a1) >> 1 & 1) != 0) {
        bVar3 = *(byte *)(param_2 + 0x1a1) & 0xfd;
        *(byte *)(param_2 + 0x1a1) = bVar3;
        *(byte *)(*(long *)(param_2 + 0x10) + 4) = bVar3;
      }
    }
    else {
      **(char **)(param_2 + 0x10) = *(char *)(param_2 + 0x98);
      *(undefined1 *)(param_2 + 0x98) = 0;
      *(int *)(param_2 + 0xc4) = *(int *)(param_2 + 0xc4) + 1;
    }
  }
LAB_ffffff8008352d38:
  FUN_ffffff8008684008(param_2,uVar5);
  return 1;
}

