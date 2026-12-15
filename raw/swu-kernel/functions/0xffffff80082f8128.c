// 功能：功能未能确认；函数体调用了 FUN_ffffff80082f2fb8、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80082f8128
// address: 0xffffff80082f8128
// body: available
// range: 0xffffff80082f8128-0xffffff80082f8353 inclusive
// range: 0xffffff80082f8358-0xffffff80082f83cb inclusive
// range: 0xffffff80082f83d0-0xffffff80082f8443 inclusive
// range: 0xffffff80082f8448-0xffffff80082f845b inclusive
// range: 0xffffff80082f8460-0xffffff80082f8473 inclusive
// range: 0xffffff80082f8478-0xffffff80082f848b inclusive
// range: 0xffffff80082f8490-0xffffff80082f84a3 inclusive
// range: 0xffffff80082f84a8-0xffffff80082f84bb inclusive
// range: 0xffffff80082f84c0-0xffffff80082f84d3 inclusive
// range: 0xffffff80082f84d8-0xffffff80082f853b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f8128(ulong param_1,ulong param_2,undefined8 *param_3)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  
  param_1 = param_1 & 0xffffffff;
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff80082f2fb8(param_1);
  piVar10 = (int *)*param_3;
  lVar12 = *(long *)(piVar10 + 0x38);
  lVar11 = *(long *)(lVar3 + 0x38) + param_2 * 0xe0;
  lVar3 = param_1 * 0x360 + param_2 * 0x90;
  puVar9 = *(uint **)(lVar3 + -0x7ff7538590);
  if (lVar12 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_fbd_v_apply_lay_ffffff80086db450,0xe4);
    FUN_ffffff80080fcfec(&DAT_ffffff80087af538,s_de_fbd_v_apply_lay_ffffff80086db450);
    return 0xffffffff;
  }
  cVar1 = *(char *)(lVar12 + 0xd);
  uVar6 = *(uint *)(lVar12 + 0x10);
  if (cVar1 == '\x01') {
    if ((uVar6 & 0xffffff) == 0x80808) {
      uVar4 = 0xff00ff;
      uVar5 = 0xff;
      uVar6 = 0x5002a;
      goto LAB_ffffff80082f81e8;
    }
joined_r0xffffff80082f8428:
    if ((uVar6 & 0xffffff) == 0xa0a0a) {
      uVar4 = 0x3ff03ff;
      uVar5 = 0x3ff;
      uVar6 = 0x90030;
      goto LAB_ffffff80082f81e8;
    }
  }
  else {
    if (cVar1 == '\0') {
      if (uVar6 == 0x8080808) {
        uVar4 = 0x1ff01ff;
        uVar5 = 0xff00ff;
        uVar6 = 0x50082;
        goto LAB_ffffff80082f81e8;
      }
      if ((uVar6 & 0xffffff) == 0x80808) {
        uVar4 = 0x1ff01ff;
        uVar5 = 0xff;
        uVar6 = 0x50088;
        goto LAB_ffffff80082f81e8;
      }
      if ((uVar6 & 0xffffff) == 0x50605) {
        uVar4 = 0x7f007f;
        uVar5 = 0x3f;
        uVar6 = 0x5008a;
        goto LAB_ffffff80082f81e8;
      }
      if (uVar6 == 0x4040404) {
        uVar4 = 0x1f001f;
        uVar5 = 0xf000f;
        uVar6 = 0x5008e;
        goto LAB_ffffff80082f81e8;
      }
      if (uVar6 == 0x1050505) {
        uVar4 = 0x3f003f;
        uVar5 = 0x1001f;
        uVar6 = 0x50092;
        goto LAB_ffffff80082f81e8;
      }
      if (uVar6 == 0x20a0a0a) {
        uVar4 = 0x7ff07ff;
        uVar5 = 0x303ff;
        uVar6 = 0x50096;
        goto LAB_ffffff80082f81e8;
      }
      goto joined_r0xffffff80082f8428;
    }
    if (cVar1 != '\x02') {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_fbd_get_info_ffffff80086db468,0xcf);
      FUN_ffffff80080fcfec(&DAT_ffffff80087af558,*(undefined1 *)(lVar12 + 0xd));
      uVar4 = 0xff00ff;
      uVar5 = 0xff00ff;
      uVar6 = 0x50080;
      goto LAB_ffffff80082f81e8;
    }
    if ((uVar6 & 0xffffff) == 0x80808) {
      uVar4 = 0xff00ff;
      uVar5 = 0xff;
      uVar6 = 0x90026;
      goto LAB_ffffff80082f81e8;
    }
    if ((uVar6 & 0xffffff) == 0xa0a0a) {
      uVar4 = 0x3ff03ff;
      uVar5 = 0x3ff;
      uVar6 = 0xe0032;
      goto LAB_ffffff80082f81e8;
    }
  }
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
LAB_ffffff80082f81e8:
  uVar8 = 0;
  *puVar9 = (*(byte *)((long)piVar10 + 5) & 3) << 2 | (uint)(*piVar10 != 0) << 1 |
            (uint)*(byte *)((long)piVar10 + 6) << 0x18 | 0x11;
  if (piVar10[0x27] != 0) {
    uVar8 = piVar10[0x27] - 1U & 0xfff;
  }
  uVar2 = 0;
  if (piVar10[0x29] != 0) {
    uVar2 = (piVar10[0x29] + -1) * 0x10000 & 0xfff0000;
  }
  uVar7 = 0;
  puVar9[2] = uVar8 | uVar2;
  puVar9[3] = (*(ushort *)(*(long *)(piVar10 + 0x38) + 0x16) & 0x3ff) << 0x10 |
              *(ushort *)(*(long *)(piVar10 + 0x38) + 0x14) & 0x3ff;
  puVar9[4] = (*(byte *)(*(long *)(piVar10 + 0x38) + 0x1d) & 0xf) << 0x10 |
              *(byte *)(*(long *)(piVar10 + 0x38) + 0x1c) & 0xf;
  puVar9[5] = (piVar10[0x25] & 0xfffU) << 0x10 | piVar10[0x23] & 0xfffU;
  puVar9[6] = uVar6;
  puVar9[8] = (uint)*(undefined8 *)(piVar10 + 0xc);
  puVar9[9] = (uint)*(byte *)(piVar10 + 0xd);
  if (*(int *)(lVar11 + 0x5c) != 0) {
    uVar7 = *(int *)(lVar11 + 0x5c) - 1U & 0x1fff;
  }
  uVar6 = 0;
  if (*(int *)(lVar11 + 0x60) != 0) {
    uVar6 = (*(int *)(lVar11 + 0x60) + -1) * 0x10000 & 0x1fff0000;
  }
  puVar9[0xc] = uVar7 | uVar6;
  puVar9[0xd] = (*(uint *)(lVar11 + 0x58) & 0x1fff) << 0x10 | *(uint *)(lVar11 + 0x54) & 0x1fff;
  puVar9[0xe] = 0xff000000;
  uVar6 = 0;
  if (*piVar10 != 0) {
    uVar6 = piVar10[8];
  }
  puVar9[0x14] = uVar5;
  puVar9[0x15] = uVar4;
  puVar9[0xf] = uVar6;
  (**(code **)(param_1 * 0x360 + param_2 * 0x90 + -0x7ff7538530))(lVar3 + -0x7ff75385b8,0,1);
  return 0;
}

