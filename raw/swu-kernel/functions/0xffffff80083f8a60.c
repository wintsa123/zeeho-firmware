// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + -0x68) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083f8a60
// address: 0xffffff80083f8a60
// body: available
// range: 0xffffff80083f8a60-0xffffff80083f8b7b inclusive
// range: 0xffffff80083f8b80-0xffffff80083f8beb inclusive
// range: 0xffffff80083f8bf0-0xffffff80083f8cbb inclusive
// range: 0xffffff80083f8cc0-0xffffff80083f8d6b inclusive
// range: 0xffffff80083f8d70-0xffffff80083f8db3 inclusive
// range: 0xffffff80083f8db8-0xffffff80083f8e03 inclusive
// range: 0xffffff80083f8e08-0xffffff80083f8eeb inclusive
// range: 0xffffff80083f8ef0-0xffffff80083f8f37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083f8a60(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  long lVar5;
  
  lVar1 = param_1 + 0x68;
  lVar5 = param_1 + -0x380;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  pcVar4 = *(code **)(*(long *)(param_1 + -0xa0) + 0x140);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(lVar5);
  }
  switch(*(undefined4 *)(param_1 + -0x68)) {
  case 4:
    *(undefined4 *)(param_1 + -0x30) = 10;
LAB_ffffff80083f8cc8:
    FUN_ffffff8008681908(lVar1);
LAB_ffffff80083f8cd0:
    iVar3 = FUN_ffffff80083f7f38(lVar5,0);
    goto joined_r0xffffff80083f8ac8;
  case 5:
    iVar3 = (**(code **)(*(long *)(param_1 + -0xa0) + 0xe0))(lVar5);
    if (-1 < iVar3) {
      if (*(int *)(param_1 + -0x4c) == 0) {
        *(undefined4 *)(param_1 + -0x68) = 7;
        FUN_ffffff800850c550(*(undefined8 *)(param_1 + 0x90));
        (**(code **)(param_1 + 0xa0))(*(undefined8 *)(param_1 + 0x90));
      }
      else {
        pcVar4 = *(code **)(*(long *)(param_1 + -0xa0) + 0xd8);
        if (pcVar4 == (code *)0x0) {
          if ((*(char *)(param_1 + -0x70) != '\0') && ((*(uint *)(param_1 + -0x94) & 1) == 0))
          goto LAB_ffffff80083f8e18;
          iVar3 = FUN_ffffff80083f9618(lVar5);
        }
        else {
          iVar3 = (*pcVar4)(lVar5);
        }
        if (-1 < iVar3) {
          if (iVar3 != 0) goto LAB_ffffff80083f8e78;
          iVar3 = *(int *)(param_1 + -0x30);
          *(int *)(param_1 + -0x30) = iVar3 + -1;
          if (iVar3 != 0) goto switchD_ffffff80083f8b04_default;
          goto LAB_ffffff80083f8cc8;
        }
      }
    }
    break;
  case 6:
    if (*(int *)(param_1 + -0x2c) == -1) {
      iVar2 = *(int *)(param_1 + -0x4c);
      iVar3 = (**(code **)(*(long *)(param_1 + -0xa0) + 0xe0))(lVar5);
      if (iVar3 == 0) {
        if (iVar2 == *(int *)(param_1 + -0x4c)) {
          if ((iVar2 == 0) && (*(int *)(param_1 + -0x68) == 6)) goto LAB_ffffff80083f8dd0;
          goto switchD_ffffff80083f8b04_default;
        }
        *(undefined4 *)(param_1 + -0x68) = 9;
      }
    }
    else {
      if (*(int *)(param_1 + -0x4c) != 0) goto switchD_ffffff80083f8b04_default;
LAB_ffffff80083f8dd0:
      *(undefined4 *)(param_1 + -0x68) = 9;
      iVar3 = 0;
      FUN_ffffff8008371618(lVar5,s_no_link_in_PHY_RUNNING_ffffff80087cb0b0);
    }
    break;
  case 7:
    if (1 < *(int *)(param_1 + -0x2c) + 2U) goto switchD_ffffff80083f8b04_default;
    iVar3 = (**(code **)(*(long *)(param_1 + -0xa0) + 0xe0))(lVar5);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + -0x4c) == 0) goto switchD_ffffff80083f8b04_default;
      if (*(int *)(param_1 + -0x34) == 1) {
        pcVar4 = *(code **)(*(long *)(param_1 + -0xa0) + 0xd8);
        if (pcVar4 == (code *)0x0) {
          if ((*(char *)(param_1 + -0x70) != '\0') && ((*(uint *)(param_1 + -0x94) & 1) == 0))
          goto LAB_ffffff80083f8e18;
          iVar3 = FUN_ffffff80083f9618(lVar5);
        }
        else {
          iVar3 = (*pcVar4)(lVar5);
        }
        if (iVar3 < 0) break;
        if (iVar3 == 0) goto LAB_ffffff80083f8d54;
      }
LAB_ffffff80083f8e78:
      *(undefined4 *)(param_1 + -0x68) = 6;
      FUN_ffffff800850cb20(*(undefined8 *)(param_1 + 0x90));
      (**(code **)(param_1 + 0xa0))(*(undefined8 *)(param_1 + 0x90));
    }
    break;
  case 8:
    iVar3 = FUN_ffffff80083fa5a0(lVar5);
    if (iVar3 != 0) break;
    if (*(int *)(param_1 + -0x4c) == 0) {
      iVar3 = *(int *)(param_1 + -0x30);
      *(int *)(param_1 + -0x30) = iVar3 + -1;
      (**(code **)(param_1 + 0xa0))(*(undefined8 *)(param_1 + 0x90));
      FUN_ffffff8008681908(lVar1);
      if (iVar3 == 0) goto LAB_ffffff80083f8cd0;
    }
    else {
      *(undefined4 *)(param_1 + -0x68) = 6;
      FUN_ffffff800850cb20(*(undefined8 *)(param_1 + 0x90));
      (**(code **)(param_1 + 0xa0))(*(undefined8 *)(param_1 + 0x90));
      FUN_ffffff8008681908(lVar1);
    }
    goto LAB_ffffff80083f8acc;
  case 9:
    iVar3 = (**(code **)(*(long *)(param_1 + -0xa0) + 0xe0))(lVar5);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + -0x4c) == 0) {
        *(undefined4 *)(param_1 + -0x68) = 7;
        FUN_ffffff800850c550(*(undefined8 *)(param_1 + 0x90));
      }
      else {
        *(undefined4 *)(param_1 + -0x68) = 6;
        FUN_ffffff800850cb20(*(undefined8 *)(param_1 + 0x90));
      }
      (**(code **)(param_1 + 0xa0))(*(undefined8 *)(param_1 + 0x90));
      if (1 < *(int *)(param_1 + -0x2c) + 2U) {
        *(undefined4 *)(param_1 + -0x48) = 0x80000000;
        pcVar4 = *(code **)(*(long *)(param_1 + -0xa0) + 0xf0);
        if (pcVar4 != (code *)0x0) {
          iVar3 = (*pcVar4)(lVar5);
          break;
        }
      }
      goto switchD_ffffff80083f8b04_default;
    }
    break;
  case 10:
    if (*(int *)(param_1 + -0x4c) != 0) {
      *(undefined4 *)(param_1 + -0x4c) = 0;
      FUN_ffffff800850c550(*(undefined8 *)(param_1 + 0x90));
      (**(code **)(param_1 + 0xa0))(*(undefined8 *)(param_1 + 0x90));
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff80083f9d00(lVar5);
      iVar3 = *(int *)(param_1 + -0x2c);
      goto joined_r0xffffff80083f8bb8;
    }
  default:
switchD_ffffff80083f8b04_default:
    iVar3 = 0;
    break;
  case 0xb:
    if (*(int *)(param_1 + -0x34) == 1) {
      pcVar4 = *(code **)(*(long *)(param_1 + -0xa0) + 0xd8);
      if (pcVar4 == (code *)0x0) {
        if ((*(char *)(param_1 + -0x70) != '\0') && ((*(uint *)(param_1 + -0x94) & 1) == 0)) {
LAB_ffffff80083f8e18:
          iVar3 = -0x16;
          break;
        }
        iVar3 = FUN_ffffff80083f9618(lVar5);
      }
      else {
        iVar3 = (*pcVar4)(lVar5);
      }
      if (-1 < iVar3) {
        if (iVar3 != 0) goto LAB_ffffff80083f8c28;
LAB_ffffff80083f8d54:
        iVar3 = 0;
        *(undefined4 *)(param_1 + -0x68) = 5;
        *(undefined4 *)(param_1 + -0x30) = 10;
      }
    }
    else {
LAB_ffffff80083f8c28:
      iVar3 = (**(code **)(*(long *)(param_1 + -0xa0) + 0xe0))(lVar5);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + -0x4c) == 0) {
          *(undefined4 *)(param_1 + -0x68) = 7;
        }
        else {
          *(undefined4 *)(param_1 + -0x68) = 6;
          FUN_ffffff800850cb20(*(undefined8 *)(param_1 + 0x90));
        }
        (**(code **)(param_1 + 0xa0))(*(undefined8 *)(param_1 + 0x90));
      }
    }
  }
  FUN_ffffff8008681908(lVar1);
joined_r0xffffff80083f8ac8:
  if (iVar3 < 0) {
    FUN_ffffff80083f8640(lVar5);
  }
LAB_ffffff80083f8acc:
  iVar3 = *(int *)(param_1 + -0x2c);
joined_r0xffffff80083f8bb8:
  if (iVar3 == -1) {
    FUN_ffffff800803c1d0(4,DAT_ffffff80089bd918,param_1,0xfa);
    return;
  }
  return;
}

