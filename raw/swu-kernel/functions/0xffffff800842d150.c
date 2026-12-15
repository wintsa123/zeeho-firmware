// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 lVar12 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff800842d150
// address: 0xffffff800842d150
// body: available
// range: 0xffffff800842d150-0xffffff800842d1d3 inclusive
// range: 0xffffff800842d1d8-0xffffff800842d48b inclusive
// range: 0xffffff800842d490-0xffffff800842d52b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800842d150(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  undefined **ppuVar14;
  ulong uVar15;
  undefined1 auStack_18 [24];
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008ad2308 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087cfce0,6);
  }
  lVar12 = param_1 + 0x10;
  _DAT_ffffff8008ad2300 = (long *)FUN_ffffff80083798c8(lVar12,0x1b8,0x24080c0);
  if (_DAT_ffffff8008ad2300 == (long *)0x0) {
    FUN_ffffff80080fcfec(s_cfmoto_keyboard_probe__alloc_g_c_ffffff80087cfd10);
    uVar11 = 0xfffffff4;
  }
  else {
    ppuVar14 = &PTR_DAT_ffffff80086f80e0;
    uVar15 = 0;
    while( true ) {
      plVar6 = _DAT_ffffff8008ad2300;
      uVar13 = -(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5;
      puVar3 = *ppuVar14;
      puVar4 = ppuVar14[1];
      *(undefined **)((long)_DAT_ffffff8008ad2300 + uVar13 + 0x18) = puVar3;
      *(undefined **)((long)plVar6 + uVar13 + 0x20) = puVar4;
      uVar8 = FUN_ffffff80082aee78(*(undefined8 *)(param_1 + 0x240),puVar3,0,auStack_18);
      *(undefined4 *)((long)plVar6 + uVar13 + 8) = uVar8;
      uVar5 = *(uint *)((long)_DAT_ffffff8008ad2300 + uVar13 + 8);
      uVar11 = *(undefined8 *)((long)_DAT_ffffff8008ad2300 + uVar13 + 0x18);
      if (uVar5 < 0x200) {
        FUN_ffffff80080fcfec(s_cfmoto_keyboard_probe__success_t_ffffff80087cfd78,uVar11,uVar5);
        FUN_ffffff80082ab2d8(*(undefined4 *)((long)_DAT_ffffff8008ad2300 + uVar13 + 8));
        FUN_ffffff80082aa7e8();
        plVar6 = _DAT_ffffff8008ad2300;
        FUN_ffffff80082ab2d8(*(undefined4 *)((long)_DAT_ffffff8008ad2300 + uVar13 + 8));
        uVar8 = FUN_ffffff80082a9520();
        *(undefined4 *)((long)plVar6 + uVar13 + 0xc) = uVar8;
        iVar9 = *(int *)((long)_DAT_ffffff8008ad2300 + uVar13 + 0xc);
        if (iVar9 < 0) {
          FUN_ffffff80080fcfec
                    (s_cfmoto_keyboard_probe__failed_to_ffffff80087cfdb0,
                     *(undefined8 *)((long)_DAT_ffffff8008ad2300 + uVar13 + 0x18),
                     FUN_ffffff800842cdd8,0,3,s_irq_cfmoto_keyboard_ffffff80087cfde8);
          plVar6 = _DAT_ffffff8008ad2300;
        }
        else {
          iVar9 = FUN_ffffff8008081f20(lVar12,iVar9);
          if (iVar9 < 0) {
            FUN_ffffff80080fcfec
                      (s_cfmoto_keyboard_probe__request_c_ffffff80087cfe00,
                       *(undefined4 *)((long)_DAT_ffffff8008ad2300 + uVar13 + 0xc));
            plVar6 = _DAT_ffffff8008ad2300;
          }
          else {
            FUN_ffffff80080fcfec
                      (s_cfmoto_keyboard_probe__request___ffffff80087cfe48,
                       *(undefined8 *)((long)_DAT_ffffff8008ad2300 + uVar13 + 0x18),
                       *(undefined4 *)((long)_DAT_ffffff8008ad2300 + uVar13 + 0xc));
            plVar6 = _DAT_ffffff8008ad2300;
          }
        }
      }
      else {
        FUN_ffffff80080fcfec(s_cfmoto_keyboard_probe__failed_to_ffffff80087cfd48,uVar11,uVar5);
        plVar6 = _DAT_ffffff8008ad2300;
      }
      _DAT_ffffff8008ad2300 = plVar6;
      if ((int)uVar15 == 5) break;
      uVar15 = (ulong)((int)uVar15 + 1);
      ppuVar14 = ppuVar14 + 2;
    }
    lVar10 = FUN_ffffff8008423308();
    *plVar6 = lVar10;
    if ((undefined8 *)*_DAT_ffffff8008ad2300 == (undefined8 *)0x0) {
      FUN_ffffff80080fcfec(s_cfmoto_keyboard_probe__input_all_ffffff80087cfe80);
      uVar11 = 0xfffffff4;
    }
    else {
      *(undefined8 *)*_DAT_ffffff8008ad2300 = s_cfmoto_keyboard_ffffff80087cfeb8;
      plVar6 = _DAT_ffffff8008ad2300;
      *(long *)(*_DAT_ffffff8008ad2300 + 0x228) = lVar12;
      *(undefined2 *)(*plVar6 + 0x18) = 0x19;
      *(undefined2 *)(*plVar6 + 0x1a) = 1;
      *(undefined2 *)(*plVar6 + 0x1c) = 1;
      *(undefined2 *)(*plVar6 + 0x1e) = 1;
      *(undefined2 *)(*plVar6 + 0x50a) = 0x8000;
      FUN_ffffff800826f480(1,*plVar6 + 0x28);
      plVar6 = _DAT_ffffff8008ad2300;
      lVar12 = *_DAT_ffffff8008ad2300;
      *(undefined8 *)(lVar12 + 0x30) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x38) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x40) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x48) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x50) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x58) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x60) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x68) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x70) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x78) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x80) = 0xffffffffffffffff;
      *(undefined8 *)(lVar12 + 0x88) = 0x7fffffffffffffff;
      FUN_ffffff800826f480(0,*plVar6 + 0x28);
      iVar9 = FUN_ffffff8008423d88(*_DAT_ffffff8008ad2300);
      if (iVar9 == 0) {
        iVar9 = FUN_ffffff80081db140(param_1 + 0x20,&DAT_ffffff80086f8028);
        if (iVar9 != 0) {
          FUN_ffffff80080fcfec(s_cfmoto_keyboard_probe__sysfs_cre_ffffff80087cff00);
        }
        plVar1 = _DAT_ffffff8008ad2300;
        lVar12 = FUN_ffffff800803f7d8
                           (s__02i__02i___s____s_ffffff80087de168 + 0x10,0xe000a,1,0,0,
                            s_cfmoto_keyboard_ffffff80087cfeb8);
        plVar2 = _DAT_ffffff8008ad2300;
        plVar6 = _DAT_ffffff8008ad2300 + 0x2b;
        plVar1[0x29] = lVar12;
        plVar2[0x2b] = (long)plVar6;
        plVar2[0x2a] = 0xfffffffe0;
        plVar2[0x2c] = (long)plVar6;
        plVar2[0x2d] = -0x7ff7bd34b0;
        FUN_ffffff80080921b8(plVar2 + 0x2e,0x200000,0,0);
        plVar7 = _DAT_ffffff8008ad2300;
        plVar6 = _DAT_ffffff8008ad2300 + 0x1e;
        plVar1 = _DAT_ffffff8008ad2300 + 0x2a;
        plVar2 = _DAT_ffffff8008ad2300 + 0x21;
        _DAT_ffffff8008ad2300[0x1e] = (long)plVar6;
        plVar7[0x1f] = (long)plVar6;
        plVar7[0x20] = (long)FUN_ffffff800842d560;
        plVar7[0x1d] = 0xfffffffe0;
        plVar7[0x31] = (long)FUN_ffffff800803c040;
        plVar7[0x32] = (long)plVar1;
        FUN_ffffff80080921b8(plVar2,0x200000,0,0);
        plVar1 = _DAT_ffffff8008ad2300;
        plVar6 = _DAT_ffffff8008ad2300 + 0x1d;
        _DAT_ffffff8008ad2300[0x24] = (long)FUN_ffffff800803c040;
        plVar1[0x25] = (long)plVar6;
        *(undefined4 *)(plVar1 + 0x36) = 1;
        FUN_ffffff80080fcfec(s____cfcp_keypad_probe_success____ffffff80087cff40);
        uVar11 = 0;
      }
      else {
        FUN_ffffff8008423a60(*_DAT_ffffff8008ad2300);
        FUN_ffffff80080fcfec(s_cfmoto_keyboard_probe__input_reg_ffffff80087cfec8);
        uVar11 = 0xffffffff;
      }
    }
  }
  return uVar11;
}

