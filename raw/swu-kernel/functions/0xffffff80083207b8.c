// 功能：功能未能确认；可见将 param_5 写入 lVar5 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80083207b8
// address: 0xffffff80083207b8
// body: available
// range: 0xffffff80083207b8-0xffffff8008320883 inclusive
// range: 0xffffff8008320888-0xffffff800832097b inclusive
// range: 0xffffff8008320980-0xffffff8008320a2b inclusive
// range: 0xffffff8008320a30-0xffffff8008320a83 inclusive
// range: 0xffffff8008320a88-0xffffff8008320a97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80083207b8
               (undefined8 *param_1,long param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  uint *puVar7;
  long *plVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  uint *puVar12;
  undefined8 uVar13;
  uint local_4;
  
  FUN_ffffff8008014090();
  uVar13 = *param_1;
  if ((param_3 == 0) ||
     (lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2008000,0x68), lVar5 == 0)) {
    lVar5 = 0;
  }
  else {
    FUN_ffffff800831c660(lVar5,param_1);
    *(undefined4 *)(lVar5 + 4) = param_5;
    *(code **)(lVar5 + 0x18) = FUN_ffffff800831e1d0;
    *(code **)(lVar5 + 0x20) = FUN_ffffff800831e268;
    uVar6 = FUN_ffffff8008683c10(param_1 + 0x11);
    plVar8 = (long *)param_1[0x13];
    param_1[0x13] = lVar5 + 0x48;
    *(undefined8 **)(lVar5 + 0x48) = param_1 + 0x12;
    *(long **)(lVar5 + 0x50) = plVar8;
    iVar11 = 0;
    *plVar8 = lVar5 + 0x48;
    FUN_ffffff8008684008(param_1 + 0x11,uVar6);
    puVar12 = (uint *)0x0;
    do {
      puVar7 = (uint *)FUN_ffffff8008320128(uVar13,&local_4);
      if (puVar7 == (uint *)0x0) {
        FUN_ffffff800831eff8(lVar5);
        return 0;
      }
      if (param_4 == 1) {
        uVar4 = *(uint *)(param_2 + 0x18);
        uVar6 = param_1[0x1f];
        uVar10 = *(undefined8 *)(param_2 + 0x10);
        if (param_1 == (undefined8 *)0xffffffffffffff18) {
          uVar4 = *puVar7;
        }
        else {
          if (*(int *)(param_1 + 0x20) == 2) {
            iVar2 = *(int *)((long)param_1 + 0x104);
            uVar9 = 0x200;
            if (iVar2 == 2) goto LAB_ffffff8008320a40;
LAB_ffffff8008320914:
            uVar3 = (uint)(iVar2 == 4) << 0x1a;
          }
          else {
            uVar9 = (uint)(*(int *)(param_1 + 0x20) == 4) << 10;
            iVar2 = *(int *)((long)param_1 + 0x104);
            if (iVar2 != 2) goto LAB_ffffff8008320914;
LAB_ffffff8008320a40:
            uVar3 = 0x2000000;
          }
          iVar2 = *(int *)(param_1 + 0x21);
          iVar1 = *(int *)((long)param_1 + 0x10c);
          puVar7[2] = (uint)uVar6;
          puVar7[3] = uVar4;
          uVar4 = iVar1 << 0x16 | iVar2 << 6 | uVar9 | uVar3;
          *puVar7 = uVar4;
          puVar7[1] = (uint)uVar10;
          puVar7[4] = ((uint)((ulong)uVar10 >> 0x20) & 3) << 0x10 |
                      ((uint)((ulong)uVar6 >> 0x20) & 3) << 0x12 | 8;
        }
        *puVar7 = *(uint *)((long)param_1 + 0x114) & 0xff0000 | 0x1000000 | uVar4;
        if (puVar12 == (uint *)0x0) goto LAB_ffffff8008320970;
LAB_ffffff8008320898:
        puVar12[5] = local_4;
        *(uint **)(puVar12 + 6) = puVar7;
      }
      else {
        if (param_4 == 2) {
          uVar10 = param_1[0x1e];
          uVar6 = *(undefined8 *)(param_2 + 0x10);
          if (param_1 == (undefined8 *)0xffffffffffffff18) {
            uVar4 = *puVar7;
          }
          else {
            if (*(int *)(param_1 + 0x20) == 2) {
              uVar4 = 0x200;
            }
            else {
              uVar4 = (uint)(*(int *)(param_1 + 0x20) == 4) << 10;
            }
            if (*(int *)((long)param_1 + 0x104) == 2) {
              uVar9 = 0x2000000;
            }
            else {
              uVar9 = (uint)(*(int *)((long)param_1 + 0x104) == 4) << 0x1a;
            }
            iVar2 = *(int *)(param_1 + 0x21);
            iVar1 = *(int *)((long)param_1 + 0x10c);
            puVar7[3] = *(uint *)(param_2 + 0x18);
            puVar7[4] = ((uint)((ulong)uVar10 >> 0x20) & 3) << 0x10 |
                        ((uint)((ulong)uVar6 >> 0x20) & 3) << 0x12 | 8;
            puVar7[1] = (uint)uVar10;
            puVar7[2] = (uint)uVar6;
            uVar4 = iVar1 << 0x16 | iVar2 << 6 | uVar4 | uVar9;
            *puVar7 = uVar4;
          }
          *puVar7 = *(byte *)((long)param_1 + 0x114) | 0x100 | uVar4;
        }
        if (puVar12 != (uint *)0x0) goto LAB_ffffff8008320898;
LAB_ffffff8008320970:
        *(uint *)(lVar5 + 0x58) = local_4;
        *(uint **)(lVar5 + 0x60) = puVar7;
      }
      puVar7[5] = 0xfffff800;
      puVar7[6] = 0;
      puVar7[7] = 0;
      iVar11 = iVar11 + 1;
      param_2 = FUN_ffffff800827fcd8(param_2);
      puVar12 = puVar7;
    } while (param_3 != iVar11);
  }
  return lVar5;
}

