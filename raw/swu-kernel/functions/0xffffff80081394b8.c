// 功能：功能未能确认；检查 uVar5 与掩码 0xfff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081394b8
// address: 0xffffff80081394b8
// body: available
// range: 0xffffff80081394b8-0xffffff800813966b inclusive
// range: 0xffffff8008139670-0xffffff800813968b inclusive
// range: 0xffffff8008139690-0xffffff800813975f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff80081394b8(ulong param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  
  lVar10 = sp_el0;
  FUN_ffffff8008014090();
  uVar12 = *(ulong *)(lVar10 + 0x358);
  uVar13 = 0x100073;
  if ((*(uint *)(lVar10 + 0x3c0) & 0x400000) != 0) {
    uVar13 = 0x100077;
  }
  uVar13 = uVar13 | *(ulong *)(uVar12 + 0xe0);
  uVar5 = FUN_ffffff8008136d08(0,param_1,param_2,0,0x10);
  if ((uVar5 & 0xfff) != 0) {
    return uVar5;
  }
  if (((((uint)*(undefined8 *)(uVar12 + 0xe0) >> 0xd & 1) != 0) &&
      (*(ulong *)(*(long *)(lVar10 + 0x610) + 0x2d8) >> 0xc <
       *(long *)(uVar12 + 0xb8) + (param_2 >> 0xc))) &&
     (cVar4 = FUN_ffffff800802b418(0xe), cVar4 == '\0')) {
    return 0xfffffff5;
  }
  uVar1 = param_1 + param_2;
LAB_ffffff8008139548:
  lVar10 = 0;
  plVar11 = (long *)(uVar12 + 8);
  lVar2 = 0;
  lVar3 = *(long *)(uVar12 + 8);
  do {
    if (lVar3 == 0) {
      if (lVar10 == 0) {
        lVar10 = 0;
      }
      else {
        lVar10 = lVar10 + -0x20;
      }
      param_2 = param_2 >> 0xc;
      cVar4 = FUN_ffffff8008139020(uVar12,uVar13,param_2);
      if (cVar4 == '\0') {
        return 0xfffffff4;
      }
      if (DAT_ffffff80089be858 < *(int *)(uVar12 + 0x60)) {
        return 0xfffffff4;
      }
      uVar6 = FUN_ffffff8008233258(uVar12,param_2);
      iVar7 = FUN_ffffff800811f2f8(uVar12,param_2,uVar6);
      if (iVar7 != 0) {
        return 0xfffffff4;
      }
      puVar8 = (ulong *)FUN_ffffff8008137d60
                                  (uVar12,lVar10,param_1,uVar1,uVar13,0,0,param_1 >> 0xc,0,0);
      if (puVar8 == (ulong *)0x0) {
        puVar8 = (ulong *)FUN_ffffff8008150870(_DAT_ffffff8008a9f930,0x24080c0);
        if (puVar8 == (ulong *)0x0) {
          FUN_ffffff80082960c0(0xffffff8008ab1180,-param_2,DAT_ffffff80089e0568);
          return 0xfffffff4;
        }
        uVar9 = *(ulong *)(&DAT_ffffff80089e4d10 + (uVar13 & 0xf) * 8);
        puVar8[0xf] = (ulong)(puVar8 + 0xf);
        puVar8[0x10] = (ulong)(puVar8 + 0xf);
        puVar8[8] = uVar12;
        puVar8[9] = uVar9;
        *puVar8 = param_1;
        puVar8[1] = uVar1;
        puVar8[10] = uVar13;
        puVar8[0x13] = param_1 >> 0xc;
        FUN_ffffff8008137138(uVar12,puVar8,lVar10,plVar11,lVar2);
      }
      FUN_ffffff80080f6df8(puVar8);
      *(ulong *)(uVar12 + 0xb0) = *(long *)(uVar12 + 0xb0) + param_2;
      *(ulong *)(uVar12 + 200) = *(long *)(uVar12 + 200) + param_2;
      if (((uint)uVar13 >> 0xd & 1) == 0) {
        return 0;
      }
      *(ulong *)(uVar12 + 0xb8) = *(long *)(uVar12 + 0xb8) + param_2;
      return 0;
    }
    plVar11 = (long *)(lVar3 + 8);
    if (param_1 < *(ulong *)(lVar3 + -0x18)) {
      plVar11 = (long *)(lVar3 + 0x10);
      if (*(ulong *)(lVar3 + -0x20) < uVar1) break;
    }
    else {
      lVar10 = lVar3;
    }
    lVar2 = lVar3;
    lVar3 = *plVar11;
  } while( true );
  iVar7 = FUN_ffffff8008137998(uVar12,param_1,param_2);
  if (iVar7 != 0) {
    return 0xfffffff4;
  }
  goto LAB_ffffff8008139548;
}

