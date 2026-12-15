// 功能：功能未能确认；可见对 func_0xffffff800840ec90、func_0xffffff8008403670 的调用。
// rea decompile_all
// name: FUN_ffffff800840ef68
// address: 0xffffff800840ef68
// body: available
// range: 0xffffff800840ef68-0xffffff800840f15b inclusive
// range: 0xffffff800840f160-0xffffff800840f16f inclusive
// range: 0xffffff800840f19c-0xffffff800840f1e3 inclusive
// range: 0xffffff800840f22c-0xffffff800840f253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800840ef68(long *param_1)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  undefined1 auStack_80 [128];
  
  lVar9 = sp_el0;
  FUN_ffffff8008014090();
  while( true ) {
    FUN_ffffff8008683ba8(*(long *)(lVar9 + 0x618) + 0x808);
    iVar8 = FUN_ffffff800802e790(lVar9,lVar9 + 0x620,auStack_80);
    FUN_ffffff8008684060(*(long *)(lVar9 + 0x618) + 0x808);
    if (iVar8 == 0) break;
    if (iVar8 != 10) {
      FUN_ffffff800840c3d8(param_1,6);
    }
  }
  lVar9 = param_1[2];
  if (lVar9 != 0) {
    if ((int)param_1[0x13] != 0) {
      uVar12 = 0;
      do {
        while( true ) {
          lVar9 = param_1[0x12] + (-(uVar12 >> 0x1f) & 0xffffffc000000000 | uVar12 << 6);
          if (*(int *)(lVar9 + 0x28) != 0) break;
          if (*(int *)(lVar9 + 0x38) == 0) goto LAB_ffffff800840efe8;
LAB_ffffff800840f024:
          uVar1 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar1;
          FUN_ffffff8008408ee8(*(undefined8 *)(param_1[2] + 0x100),*(undefined8 *)(lVar9 + 0x30));
          uVar3 = *(uint *)(param_1 + 0x13);
          if (uVar3 <= uVar1) goto LAB_ffffff800840f044;
        }
        FUN_ffffff8008408ee8(*(undefined8 *)(param_1[2] + 0xf8),*(undefined8 *)(lVar9 + 0x20));
        if (*(int *)(lVar9 + 0x38) != 0) goto LAB_ffffff800840f024;
LAB_ffffff800840efe8:
        uVar3 = *(uint *)(param_1 + 0x13);
        uVar1 = (int)uVar12 + 1;
        uVar12 = (ulong)uVar1;
      } while (uVar1 < uVar3);
LAB_ffffff800840f044:
      while (uVar3 != 0) {
        iVar8 = 0;
        uVar12 = 0;
        do {
          uVar5 = uVar12 << 6;
          uVar6 = uVar12 >> 0x1f;
          uVar1 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar1;
          lVar9 = param_1[0x12] + (-uVar6 & 0xffffffc000000000 | uVar5);
          iVar8 = iVar8 + *(int *)(lVar9 + 0x28) + *(int *)(lVar9 + 0x38);
        } while (uVar1 != uVar3);
        if (iVar8 == 0) break;
        iVar8 = FUN_ffffff800840e010(param_1 + 0x2d,1);
        if (iVar8 != 0) {
          return;
        }
        uVar3 = *(uint *)(param_1 + 0x13);
      }
      lVar9 = param_1[2];
    }
    bVar4 = *(byte *)(lVar9 + 0xea);
    if ((bVar4 & 1) != 0) {
      FUN_ffffff800840b3c0(*(undefined8 *)(lVar9 + 0xf8));
      lVar9 = param_1[2];
      bVar4 = *(byte *)(lVar9 + 0xea);
    }
    if ((bVar4 >> 1 & 1) != 0) {
      FUN_ffffff800840b3c0(*(undefined8 *)(lVar9 + 0x100));
    }
  }
  plVar2 = param_1 + 0xc;
  FUN_ffffff8008683ba8(plVar2);
  if ((int)param_1[0x13] != 0) {
    uVar12 = 0;
    do {
      uVar5 = uVar12 << 6;
      uVar6 = uVar12 >> 0x1f;
      uVar1 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar1;
      *(undefined4 *)(param_1[0x12] + (-uVar6 & 0xffffffc000000000 | uVar5) + 8) = 0;
    } while (uVar1 < *(uint *)(param_1 + 0x13));
  }
  iVar8 = *(int *)((long)param_1 + 0x144);
  param_1[0x10] = param_1[0x12];
  param_1[0x11] = param_1[0x12];
  if (iVar8 == 1) {
    *(undefined4 *)((long)param_1 + 0x144) = 0xfffffff8;
    FUN_ffffff8008684060(plVar2);
    FUN_ffffff800840e0c8(param_1);
    FUN_ffffff8008683ba8(plVar2);
    if (*(int *)((long)param_1 + 0x144) == -8) {
      *(undefined4 *)((long)param_1 + 0x144) = 0;
    }
    FUN_ffffff8008684060(plVar2);
  }
  else {
    lVar9 = param_1[0x29];
    plVar11 = param_1 + 0x17;
    do {
      lVar10 = *plVar11;
      if (lVar10 != 0) {
        *(undefined4 *)(lVar10 + 0x1c) = 0;
        *(undefined4 *)(lVar10 + 0x20) = 0;
        *(undefined4 *)(lVar10 + 0x24) = 0;
        *(byte *)(lVar10 + 0x18) = *(byte *)(lVar10 + 0x18) & 0xaf;
      }
      plVar11 = plVar11 + 1;
    } while (param_1 + 0x27 != plVar11);
    *(undefined4 *)((long)param_1 + 0x144) = 0;
    FUN_ffffff8008684060(plVar2);
    switch(iVar8) {
    case 2:
      if (param_1[2] == 0) {
        FUN_ffffff8008371618
                  (*param_1 + 0x60,s_common_>fsg_is_NULL_in__s_at__u_ffffff80087ccfe0,
                   s_handle_exception_ffffff80086f6410,0x9b0);
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800840f27c);
        (*pcVar7)();
      }
      iVar8 = FUN_ffffff800826f4f0(0,param_1[2] + 0xf0);
      if (iVar8 != 0) {
        FUN_ffffff80084090c0(*(undefined8 *)(param_1[2] + 0xf8));
      }
      if ((int)param_1[0xf] == (int)lVar9) {
        FUN_ffffff800840d028(param_1);
      }
      break;
    case 4:
      func_0xffffff800840ec90(param_1,param_1[3]);
      if (param_1[3] != 0) {
        func_0xffffff8008403670(param_1[1]);
      }
      break;
    case 6:
    case 7:
      func_0xffffff800840ec90(param_1,0);
      FUN_ffffff8008683ba8(plVar2);
      *(undefined4 *)((long)param_1 + 0x144) = 7;
      FUN_ffffff8008684060(plVar2);
    }
  }
  return;
}

