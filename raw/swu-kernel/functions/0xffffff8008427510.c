// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008683ba8。
// rea decompile_all
// name: FUN_ffffff8008427510
// address: 0xffffff8008427510
// body: available
// range: 0xffffff8008427510-0xffffff800842761b inclusive
// range: 0xffffff8008427620-0xffffff8008427683 inclusive
// range: 0xffffff8008427688-0xffffff80084276a3 inclusive
// range: 0xffffff80084276a8-0xffffff800842774b inclusive
// range: 0xffffff8008427750-0xffffff800842776b inclusive
// range: 0xffffff8008427770-0xffffff80084277ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008427510(long param_1,ushort *param_2,long param_3)

{
  undefined8 uVar1;
  ushort uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  FUN_ffffff8008014090();
  puVar9 = *(undefined8 **)(param_1 + 0xf8);
  if (((uint)*(undefined8 *)(param_1 + 0x28) >> 0x15 & 1) == 0) {
    return -0x26;
  }
  uVar2 = *param_2;
  if ((7 < (uVar2 - 0x50 & 0xffff)) ||
     (uVar6 = (ulong)(uVar2 & 0x3f), (*(ulong *)(param_1 + 0xc0) >> uVar6 & 1) == 0)) {
    return -0x16;
  }
  if (uVar2 == 0x51) {
    if (5 < (ushort)(param_2[8] - 0x58)) {
      return -0x16;
    }
    if ((*(ulong *)(param_1 + 0xc0) >> ((ulong)param_2[8] & 0x3f) & 1) == 0) {
      return -0x16;
    }
    FUN_ffffff8008681820(puVar9 + 9);
    uVar2 = param_2[1];
    if (uVar2 != 0xffff) goto LAB_ffffff80084275e0;
LAB_ffffff8008427664:
    if (*(int *)(puVar9 + 0xe) < 1) {
LAB_ffffff800842769c:
      iVar3 = -0x1c;
      goto LAB_ffffff80084275f8;
    }
    if (puVar9[0x10] == 0) {
      uVar2 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      plVar4 = puVar9 + 0x11;
      do {
        iVar7 = iVar7 + 1;
        if (iVar7 == *(int *)(puVar9 + 0xe)) goto LAB_ffffff800842769c;
        lVar5 = *plVar4;
        plVar4 = plVar4 + 1;
      } while (lVar5 != 0);
      uVar2 = (ushort)iVar7;
    }
    param_2[1] = uVar2;
    lVar5 = 0;
  }
  else {
    if ((((ulong)puVar9[8] >> uVar6 & 1) == 0) && (uVar2 == 0x50)) {
      if (((uint)puVar9[8] >> 0x11 & 1) == 0) {
        return -0x16;
      }
      *param_2 = 0x51;
      param_2[8] = 0x5a;
      param_2[9] = 0x32;
      param_2[10] = 0x7fff;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      param_2[0x10] = 0;
    }
    FUN_ffffff8008681820(puVar9 + 9);
    uVar2 = param_2[1];
    if (uVar2 == 0xffff) goto LAB_ffffff8008427664;
LAB_ffffff80084275e0:
    iVar7 = (int)(short)uVar2;
    if (iVar7 < 0) {
LAB_ffffff8008427620:
      iVar3 = -0x16;
      goto LAB_ffffff80084275f8;
    }
    iVar3 = -0x16;
    if (((*(int *)(puVar9 + 0xe) <= iVar7) || (puVar9[(long)iVar7 + 0x10] == 0)) ||
       (iVar3 = -0xd, param_3 != puVar9[(long)iVar7 + 0x10] && param_3 != 0))
    goto LAB_ffffff80084275f8;
    lVar5 = puVar9[0xf] + (long)iVar7 * 0x30;
    uVar2 = *(ushort *)(puVar9[0xf] + (long)iVar7 * 0x30);
    if (uVar2 != *param_2) goto LAB_ffffff8008427620;
    if ((uVar2 == 0x51) && (iVar3 = -0x16, param_2[8] != *(ushort *)(lVar5 + 0x10)))
    goto LAB_ffffff80084275f8;
  }
  iVar3 = (*(code *)*puVar9)(param_1,param_2,lVar5);
  if (iVar3 == 0) {
    FUN_ffffff8008683ba8(param_1 + 0x1f0);
    puVar8 = (undefined8 *)(puVar9[0xf] + (long)iVar7 * 0x30);
    uVar1 = *(undefined8 *)(param_2 + 4);
    *puVar8 = *(undefined8 *)param_2;
    puVar8[1] = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0xc);
    puVar8[2] = *(undefined8 *)(param_2 + 8);
    puVar8[3] = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0x14);
    puVar8[4] = *(undefined8 *)(param_2 + 0x10);
    puVar8[5] = uVar1;
    puVar9[(long)iVar7 + 0x10] = param_3;
    FUN_ffffff8008684060(param_1 + 0x1f0);
  }
LAB_ffffff80084275f8:
  FUN_ffffff8008681908(puVar9 + 9);
  return iVar3;
}

