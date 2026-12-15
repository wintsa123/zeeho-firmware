// 功能：功能未能确认；函数体调用了 FUN_ffffff800813d5d8、FUN_ffffff8008681dc8。
// rea decompile_all
// name: FUN_ffffff8008139100
// address: 0xffffff8008139100
// body: available
// range: 0xffffff8008139100-0xffffff80081391cb inclusive
// range: 0xffffff80081391d0-0xffffff80081391eb inclusive
// range: 0xffffff80081391f0-0xffffff8008139363 inclusive
// range: 0xffffff8008139368-0xffffff80081393cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008139100(ulong *param_1,ulong param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  
  param_2 = param_2 & 0xfffffffffffff000;
  FUN_ffffff8008014090();
  uVar6 = param_1[8];
  if (param_2 < _DAT_ffffff8008abc818) {
    return 0xffffffff;
  }
  if (((param_2 < param_2 - DAT_ffffff80089e4d90) ||
      ((((uVar4 = param_1[3], uVar4 != 0 && (param_2 - DAT_ffffff80089e4d90 < *(ulong *)(uVar4 + 8))
         ) && ((*(ulong *)(uVar4 + 0x50) & 7) != 0)) &&
       (((uint)*(ulong *)(uVar4 + 0x50) >> 8 & 1) == 0)))) ||
     (iVar2 = FUN_ffffff800813d5d8(param_1), iVar2 != 0)) {
    return 0xfffffff4;
  }
  uVar5 = 0;
  FUN_ffffff8008681dc8(*(long *)param_1[0x11] + 8);
  if (*param_1 <= param_2) goto LAB_ffffff80081391a0;
  uVar4 = *param_1 - param_2 >> 0xc;
  if (uVar4 <= param_1[0x13]) {
    uVar8 = param_1[8];
    uVar9 = param_1[1];
    lVar11 = sp_el0;
    lVar11 = *(long *)(lVar11 + 0x610);
    cVar1 = FUN_ffffff8008139020(uVar8,param_1[10],uVar4);
    if ((cVar1 != '\0') && (uVar9 - param_2 <= *(ulong *)(lVar11 + 0x288))) {
      if ((((uint)param_1[10] >> 0xd & 1) != 0) &&
         ((*(ulong *)(lVar11 + 0x2d8) >> 0xc < uVar4 + *(long *)(uVar8 + 0xb8) &&
          (cVar1 = FUN_ffffff800802b418(0xe), cVar1 == '\0')))) {
        uVar5 = 0xfffffff4;
        goto LAB_ffffff80081391a0;
      }
      uVar3 = FUN_ffffff8008233258(uVar8,uVar4);
      iVar2 = FUN_ffffff800811f2f8(uVar8,uVar4,uVar3);
      if (iVar2 == 0) {
        FUN_ffffff8008683b40(uVar6 + 100);
        uVar8 = param_1[10];
        if (((uint)uVar8 >> 0xd & 1) != 0) {
          *(ulong *)(uVar6 + 0xb8) = *(long *)(uVar6 + 0xb8) + uVar4;
          uVar8 = param_1[10];
        }
        *(ulong *)(uVar6 + 0xb0) = *(long *)(uVar6 + 0xb0) + uVar4;
        if ((uVar8 & 0x106) == 4) {
          *(ulong *)(uVar6 + 0xd0) = *(long *)(uVar6 + 0xd0) + uVar4;
        }
        else if (((uint)uVar8 >> 8 & 1) == 0) {
          if ((uVar8 & 0x10a) == 2) {
            *(ulong *)(uVar6 + 200) = *(long *)(uVar6 + 200) + uVar4;
          }
        }
        else {
          *(ulong *)(uVar6 + 0xd8) = *(long *)(uVar6 + 0xd8) + uVar4;
        }
        puVar10 = param_1 + 0xf;
        puVar7 = (ulong *)*puVar10;
        if (puVar10 == puVar7) {
          *param_1 = param_2;
          param_1[0x13] = param_1[0x13] - uVar4;
        }
        else {
          do {
            FUN_ffffff800812cf30(puVar7 + -2,puVar7[-1] + 0x40);
            puVar7 = (ulong *)*puVar7;
          } while (puVar10 != puVar7);
          puVar7 = (ulong *)param_1[0xf];
          *param_1 = param_2;
          param_1[0x13] = param_1[0x13] - uVar4;
          for (; puVar10 != puVar7; puVar7 = (ulong *)*puVar7) {
            FUN_ffffff800812ce88(puVar7 + -2,puVar7[-1] + 0x40);
          }
        }
        uVar5 = 0;
        FUN_ffffff80081365a8(param_1);
        FUN_ffffff8008683fb8(uVar6 + 100);
        FUN_ffffff80080f6df8(param_1);
        goto LAB_ffffff80081391a0;
      }
    }
  }
  uVar5 = 0xfffffff4;
LAB_ffffff80081391a0:
  FUN_ffffff8008071a58(*(long *)param_1[0x11] + 8);
  return uVar5;
}

