// 功能：功能未能确认；可见将 0xffffff8008ad1650 写入 _DAT_ffffff8008ad1648 的操作。
// rea decompile_all
// name: FUN_ffffff80083d01c8
// address: 0xffffff80083d01c8
// body: available
// range: 0xffffff80083d01c8-0xffffff80083d0533 inclusive
// range: 0xffffff80083d0538-0xffffff80083d0553 inclusive
// range: 0xffffff80083d0558-0xffffff80083d074b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083d01c8(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  long *plVar6;
  long *plVar5;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008270600(&DAT_ffffff8008ad1430,0,0x220);
  _DAT_ffffff8008ad1648 = 0xffffff8008ad1650;
  local_10 = 0;
  local_8 = 0;
  _DAT_ffffff8008ad1430 = param_1;
  iVar2 = FUN_ffffff800846ca58
                    (*(undefined8 *)(param_1 + 0x230),s_nand0_regulator1_ffffff80087c3508,&local_10)
  ;
  if (iVar2 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c3520,s_aw_host_resource_init_ffffff80086f34a8);
    goto LAB_ffffff80083d0590;
  }
  _DAT_ffffff8008ad15b8 = FUN_ffffff8008329a90(0,local_10);
  if ((_DAT_ffffff8008ad15b8 == 0) || (0xfffffffffffff000 < _DAT_ffffff8008ad15b8)) {
LAB_ffffff80083d0538:
    FUN_ffffff80080fcfec(&DAT_ffffff80087c3748,s_aw_host_resource_init_ffffff80086f34a8);
  }
  else {
    iVar2 = FUN_ffffff800846ca58
                      (*(undefined8 *)(param_1 + 0x230),s_nand0_regulator2_ffffff80087c3788,&local_8
                      );
    if (iVar2 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087c3568,s_aw_host_resource_init_ffffff80086f34a8);
      goto LAB_ffffff80083d0590;
    }
    _DAT_ffffff8008ad15c0 = FUN_ffffff8008329a90(0,local_8);
    if ((_DAT_ffffff8008ad15c0 == 0) || (0xfffffffffffff000 < _DAT_ffffff8008ad15c0))
    goto LAB_ffffff80083d0538;
    _DAT_ffffff8008ad15a0 = FUN_ffffff800830c620(*(undefined8 *)(param_1 + 0x230),0);
    if ((_DAT_ffffff8008ad15a0 == 0) || (0xfffffffffffff000 < _DAT_ffffff8008ad15a0)) {
      iVar2 = -0x16;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c37a0,s_aw_host_resource_init_ffffff80086f34a8);
      goto LAB_ffffff80083d0590;
    }
    _DAT_ffffff8008ad15a8 = FUN_ffffff800830c620(*(undefined8 *)(param_1 + 0x230),1);
    if ((_DAT_ffffff8008ad15a8 == 0) || (0xfffffffffffff000 < _DAT_ffffff8008ad15a8)) {
      iVar2 = -0x16;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c37d8,s_aw_host_resource_init_ffffff80086f34a8);
      goto LAB_ffffff80083d0590;
    }
    _DAT_ffffff8008ad15b0 = FUN_ffffff800830c620(*(undefined8 *)(param_1 + 0x230),2);
    if ((_DAT_ffffff8008ad15b0 == 0) || (0xfffffffffffff000 < _DAT_ffffff8008ad15b0)) {
      iVar2 = -0x16;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c3810,s_aw_host_resource_init_ffffff80086f34a8);
      goto LAB_ffffff80083d0590;
    }
    _DAT_ffffff8008ad1440 = FUN_ffffff8008471238(*(undefined8 *)(param_1 + 0x230),0);
    if (_DAT_ffffff8008ad1440 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087c35a8,s_aw_host_resource_init_ffffff80086f34a8);
    }
    else {
      DAT_ffffff8008ad1610 = 0;
      _DAT_ffffff8008ad15c8 = 10;
      _DAT_ffffff8008ad15cc = 0x14;
      _DAT_ffffff8008ad15f8 = 1;
      puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
      _DAT_ffffff8008ad1618 = puVar4;
      if (puVar4 == (undefined8 *)0x0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087c35e0,s_aw_host_resource_init_ffffff80086f34a8);
      }
      else {
        *puVar4 = 0xffffffffffffffff;
        puVar4[1] = 0xffffffffffffffff;
        puVar4[2] = 0xffffffffffffffff;
        puVar4[3] = 0xffffffffffffffff;
        puVar4[4] = 0xffffffffffffffff;
        puVar4[5] = 0xffffffffffffffff;
        puVar4[6] = 0xffffffffffffffff;
        puVar4[7] = 0xffffffffffffffff;
        _DAT_ffffff8008ad1628 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x300);
        lVar1 = _DAT_ffffff8008ad1440;
        if (_DAT_ffffff8008ad1628 == 0) {
          iVar2 = -0xc;
          FUN_ffffff80080fcfec(&DAT_ffffff80087c3618,s_aw_host_resource_init_ffffff80086f34a8);
          FUN_ffffff8008151e68(_DAT_ffffff8008ad1618);
          goto LAB_ffffff80083d0590;
        }
        _DAT_ffffff8008ad1458 = _DAT_ffffff8008ad1440 + 8;
        _DAT_ffffff8008ad1460 = _DAT_ffffff8008ad1440 + 0xc;
        _DAT_ffffff8008ad1490 = _DAT_ffffff8008ad1440 + 0x24;
        _DAT_ffffff8008ad1488 = _DAT_ffffff8008ad1440 + 0x20;
        _DAT_ffffff8008ad1630 = FUN_ffffff80083ce6d8;
        _DAT_ffffff8008ad1640 = FUN_ffffff80083cde80;
        _DAT_ffffff8008ad1468 = _DAT_ffffff8008ad1440 + 0x10;
        _DAT_ffffff8008ad1478 = _DAT_ffffff8008ad1440 + 0x18;
        _DAT_ffffff8008ad1480 = _DAT_ffffff8008ad1440 + 0x1c;
        _DAT_ffffff8008ad1498 = _DAT_ffffff8008ad1440 + 0x28;
        _DAT_ffffff8008ad1638 = FUN_ffffff80083ceaf8;
        _DAT_ffffff8008ad14b8 = _DAT_ffffff8008ad1440 + 0x3c;
        _DAT_ffffff8008ad14b0 = _DAT_ffffff8008ad1440 + 0x38;
        _DAT_ffffff8008ad14a0 = _DAT_ffffff8008ad1440 + 0x2c;
        _DAT_ffffff8008ad14a8 = _DAT_ffffff8008ad1440 + 0x34;
        _DAT_ffffff8008ad1450 = _DAT_ffffff8008ad1440 + 4;
        _DAT_ffffff8008ad1470 = _DAT_ffffff8008ad1440 + 0x14;
        _DAT_ffffff8008ad14c8 = _DAT_ffffff8008ad1440 + 0x44;
        _DAT_ffffff8008ad14c0 = _DAT_ffffff8008ad1440 + 0x40;
        _DAT_ffffff8008ad14d0 = _DAT_ffffff8008ad1440 + 0x48;
        _DAT_ffffff8008ad14d8 = _DAT_ffffff8008ad1440 + 0x4c;
        lVar9 = _DAT_ffffff8008ad1440 + 0x50;
        _DAT_ffffff8008ad1448 = _DAT_ffffff8008ad1440;
        plVar5 = (long *)&DAT_ffffff8008ad14e0;
        _DAT_ffffff8008ad1620 = _DAT_ffffff8008ad1628;
        do {
          plVar6 = plVar5 + 1;
          *plVar5 = lVar9;
          lVar9 = lVar9 + 4;
          plVar5 = plVar6;
        } while (plVar6 != (long *)&DAT_ffffff8008ad1520);
        _DAT_ffffff8008ad1520 = lVar1 + 0x70;
        _DAT_ffffff8008ad1528 = lVar1 + 0x80;
        _DAT_ffffff8008ad1530 = lVar1 + 0x110;
        _DAT_ffffff8008ad1538 = lVar1 + 0x114;
        _DAT_ffffff8008ad1540 = lVar1 + 0x118;
        _DAT_ffffff8008ad1548 = lVar1 + 0x11c;
        _DAT_ffffff8008ad1550 = lVar1 + 0x120;
        _DAT_ffffff8008ad1558 = lVar1 + 0x200;
        _DAT_ffffff8008ad1560 = lVar1 + 0x204;
        _DAT_ffffff8008ad1568 = lVar1 + 0x208;
        _DAT_ffffff8008ad1570 = lVar1 + 0x20c;
        _DAT_ffffff8008ad1578 = lVar1 + 0x210;
        _DAT_ffffff8008ad1580 = lVar1 + 0x214;
        _DAT_ffffff8008ad1588 = lVar1 + 0x2f0;
        _DAT_ffffff8008ad1590 = lVar1 + 0x400;
        _DAT_ffffff8008ad1598 = lVar1 + 0x800;
      }
    }
  }
  iVar2 = FUN_ffffff8008329480(_DAT_ffffff8008ad15b8);
  if (iVar2 == 0) {
    iVar2 = FUN_ffffff8008329480(_DAT_ffffff8008ad15c0);
    if (iVar2 == 0) {
      uVar7 = FUN_ffffff800829fd40(_DAT_ffffff8008ad1430);
      if (uVar7 < 0xfffffffffffff001) {
        uVar8 = FUN_ffffff800829fa88(uVar7,s_default_ffffff800879d650);
        if (uVar8 < 0xfffffffffffff001) {
          uVar3 = FUN_ffffff800829ed30(uVar7,uVar8);
          if ((int)uVar3 < 0) {
            FUN_ffffff800829eb40(uVar7);
            if ((uVar3 != 0) && (uVar3 < 0xfffff001)) goto LAB_ffffff80083d04ec;
          }
          else if (uVar7 != 0) {
LAB_ffffff80083d04ec:
            iVar2 = FUN_ffffff80083cdfd0
                              (&DAT_ffffff8008ad1430,_DAT_ffffff8008ad15c8,_DAT_ffffff8008ad15cc);
            if (iVar2 == 0) {
              iVar2 = FUN_ffffff80083d0068(&DAT_ffffff8008ad1448);
              if (iVar2 == 0) {
                DAT_ffffff8008ad15d0 = 1;
                return 0;
              }
              FUN_ffffff80080fcfec(&DAT_ffffff80087c36f8,s_aw_host_init_ffffff80086f34e0,iVar2);
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff80087c36c0,s_aw_host_init_ffffff80086f34e0,iVar2);
            }
            goto LAB_ffffff80083d0590;
          }
        }
        else {
          FUN_ffffff800829eb40(uVar7);
        }
      }
      iVar2 = -5;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c3850,s_aw_host_set_pin_ffffff80086f34f0);
      FUN_ffffff80080fcfec(&DAT_ffffff80087c3880,s_aw_host_init_ffffff80086f34e0,0xfffffffb);
      goto LAB_ffffff80083d0590;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087c3688,s_aw_host_requlator_request_ffffff80086f34c0);
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c3650,s_aw_host_requlator_request_ffffff80086f34c0);
  }
  iVar2 = -1;
LAB_ffffff80083d0590:
  FUN_ffffff80080fcfec(&DAT_ffffff80087c3730,s_aw_host_init_ffffff80086f34e0,0x61c,iVar2);
  FUN_ffffff8008270600(&DAT_ffffff8008ad1430,0,0x220);
  return iVar2;
}

