// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800815bfd0
// address: 0xffffff800815bfd0
// body: available
// range: 0xffffff800815bfd0-0xffffff800815c0ab inclusive
// range: 0xffffff800815c0b0-0xffffff800815c1f3 inclusive
// range: 0xffffff800815c1f8-0xffffff800815c2b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800815bfd0
               (undefined4 param_1,undefined4 param_2,long *param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  ushort *puVar10;
  long lVar11;
  long local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff800817c7b8(param_2);
  uVar1 = uVar4 & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    return -9;
  }
  if ((*(uint *)(uVar1 + 0x44) & 1) == 0) {
LAB_ffffff800815c0b0:
    lVar8 = -9;
    goto LAB_ffffff800815c080;
  }
  if (param_3 == (long *)0x0) {
    local_10 = *(long *)(uVar1 + 0x70);
  }
  else {
    local_10 = *param_3;
    lVar8 = -0x1d;
    if ((*(uint *)(uVar1 + 0x44) >> 3 & 1) == 0) goto LAB_ffffff800815c080;
  }
  iVar3 = FUN_ffffff800815ae40(0,uVar1,&local_10,param_4);
  lVar8 = (long)iVar3;
  if (lVar8 < 0) goto LAB_ffffff800815c080;
  uVar5 = FUN_ffffff800817c7b8(param_1);
  uVar2 = uVar5 & 0xfffffffffffffffc;
  if (uVar2 == 0) goto LAB_ffffff800815c0b0;
  lVar8 = -9;
  if ((*(uint *)(uVar2 + 0x44) >> 1 & 1) != 0) {
    lVar6 = *(long *)(uVar2 + 0x20);
    local_8 = *(undefined8 *)(uVar2 + 0x70);
    if (0x7ffff000 < param_4) {
      param_4 = 0x7ffff000;
    }
    lVar11 = *(long *)(uVar1 + 0x20);
    iVar3 = FUN_ffffff800815ae40(1,uVar2,&local_8,param_4);
    lVar8 = (long)iVar3;
    if (-1 < lVar8) {
      if (param_5 == 0) {
        param_5 = *(ulong *)(*(long *)(lVar11 + 0x28) + 0x20);
        uVar7 = *(ulong *)(*(long *)(lVar6 + 0x28) + 0x20);
        if ((long)uVar7 < (long)param_5) {
          param_5 = uVar7;
        }
      }
      if (param_5 < local_10 + param_4) {
        if (local_10 < (long)param_5) {
          param_4 = param_5 - local_10;
          goto LAB_ffffff800815c128;
        }
      }
      else {
LAB_ffffff800815c128:
        if ((**(ushort **)(uVar2 + 0x20) & 0xf000) == 0x8000) {
          FUN_ffffff800815e360(*(undefined8 *)(*(ushort **)(uVar2 + 0x20) + 0x14),1,1);
        }
        lVar8 = FUN_ffffff8008190c50(uVar1,&local_10,uVar2,&local_8,param_4,0);
        if ((**(ushort **)(uVar2 + 0x20) & 0xf000) == 0x8000) {
          FUN_ffffff800815e2c8(*(undefined8 *)(*(ushort **)(uVar2 + 0x20) + 0x14),1);
        }
        if (0 < lVar8) {
          puVar10 = *(ushort **)(*(long *)(uVar1 + 0x18) + 0x30);
          uVar9 = 0x40000001;
          if ((*puVar10 & 0xf000) != 0x4000) {
            uVar9 = 1;
          }
          if ((*(uint *)(uVar1 + 0x44) >> 0x1a & 1) == 0) {
            FUN_ffffff80081a3df0(uVar1 + 0x10,*(long *)(uVar1 + 0x18),uVar9);
            FUN_ffffff80081a3920(puVar10,uVar9,uVar1 + 0x10,1,0,0);
          }
          puVar10 = *(ushort **)(*(long *)(uVar2 + 0x18) + 0x30);
          uVar9 = 0x40000002;
          if ((*puVar10 & 0xf000) != 0x4000) {
            uVar9 = 2;
          }
          if ((*(uint *)(uVar2 + 0x44) >> 0x1a & 1) == 0) {
            FUN_ffffff80081a3df0(uVar2 + 0x10,*(long *)(uVar2 + 0x18),uVar9);
            FUN_ffffff80081a3920(puVar10,uVar9,uVar2 + 0x10,1,0,0);
          }
          *(undefined8 *)(uVar2 + 0x70) = local_8;
          if (param_3 == (long *)0x0) {
            *(long *)(uVar1 + 0x70) = local_10;
          }
          else {
            *param_3 = local_10;
          }
        }
        if (local_10 <= (long)param_5) goto LAB_ffffff800815c074;
      }
      lVar8 = -0x4b;
    }
  }
LAB_ffffff800815c074:
  if ((uVar5 & 1) != 0) {
    FUN_ffffff800815d7d8(uVar2);
  }
LAB_ffffff800815c080:
  if ((uVar4 & 1) != 0) {
    FUN_ffffff800815d7d8(uVar1);
  }
  return lVar8;
}

