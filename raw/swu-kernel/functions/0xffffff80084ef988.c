// 功能：功能未能确认；根据 iVar4 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084ef988
// address: 0xffffff80084ef988
// body: available
// range: 0xffffff80084ef988-0xffffff80084efad3 inclusive
// range: 0xffffff80084efad8-0xffffff80084efb8b inclusive
// range: 0xffffff80084efb90-0xffffff80084efc2b inclusive
// range: 0xffffff80084efc30-0xffffff80084efda3 inclusive
// range: 0xffffff80084efda8-0xffffff80084efebf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff80084ef988(long param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  undefined *puVar10;
  undefined4 local_f0 [2];
  undefined1 auStack_e8 [8];
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  ushort *local_b8;
  long local_a8;
  long local_98 [19];
  
  FUN_ffffff8008014090();
  if (*param_2 < 0x14) {
    return 0xffffffea;
  }
  puVar10 = *(undefined **)(*(long *)(param_1 + 0x18) + 0x30);
  uVar6 = FUN_ffffff8008298710(auStack_e8,9,param_2 + 5,*param_2 - 0x14,&DAT_ffffff8008703750);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  if (local_e0 == 0) {
    return 0xffffffea;
  }
  lVar7 = 0;
  while ((puVar9 = *(uint **)((long)&DAT_ffffff80089c07f8 + lVar7), puVar9 == (uint *)0x0 ||
         ((((byte)param_2[4] != 0 && (*puVar9 != (uint)(byte)param_2[4])) ||
          (iVar4 = FUN_ffffff80082988e8(local_e0,*(undefined8 *)(puVar9 + 0x10)), iVar4 != 0))))) {
    lVar7 = lVar7 + 8;
    if (lVar7 == 0x18) {
      return 0xfffffffe;
    }
  }
  puVar1 = puVar9 + 0x6d;
  FUN_ffffff8008683f60(puVar1);
  if (local_b8 != (ushort *)0x0) {
    uVar5 = FUN_ffffff8008298710(local_98,0x12,local_b8 + 2,*local_b8 - 4,&DAT_ffffff8008703778);
    uVar6 = (ulong)uVar5;
    if (-1 < (int)uVar5) {
      if (local_98[1] == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(local_98[1] + 4);
      }
      puVar8 = *(uint **)(puVar9 + 0x38);
      while( true ) {
        while( true ) {
          if (puVar9 + 0x38 == puVar8) {
            FUN_ffffff8008684338(puVar1);
            return 0xfffffffe;
          }
          puVar8 = puVar8 + -4;
          if (*(long *)(puVar8 + 2) != 0) break;
          if (puVar10 == &DAT_ffffff8008a6a400 && iVar4 == 0) goto LAB_ffffff80084efb08;
          puVar8 = *(uint **)(puVar8 + 4);
        }
        if ((*(int *)(*(long *)(puVar8 + 2) + 0x128) == iVar4) && (puVar10 == *(undefined **)puVar8)
           ) break;
        puVar8 = *(uint **)(puVar8 + 4);
      }
LAB_ffffff80084efb08:
      uVar6 = 0xfffffffe;
      if (puVar8 != (uint *)0x0) {
        puVar2 = puVar8 + 0x24;
        iVar4 = 2;
        do {
          if (local_98[1] == 0) {
switchD_ffffff80084efc3c_default:
            if (iVar4 == 0x13) goto LAB_ffffff80084efbc0;
          }
          else {
            switch(iVar4) {
            case 5:
              FUN_ffffff8008298888(local_f0,local_98[1],8);
              uVar5 = FUN_ffffff800808f218(local_f0[0]);
              FUN_ffffff800826f480(5,puVar2);
              puVar8[0x1c] = uVar5;
              if ((long)(int)uVar5 == 0) {
                puVar8[0x16] = 0;
              }
              else {
                uVar5 = FUN_ffffff80084ef450((long)(int)uVar5);
                puVar8[0x16] = uVar5;
              }
              break;
            case 6:
              FUN_ffffff8008298888(local_f0,local_98[1],8);
              uVar5 = FUN_ffffff800808f218(local_f0[0]);
              FUN_ffffff800826f480(4,puVar2);
              puVar8[0x1b] = uVar5;
              break;
            case 7:
              FUN_ffffff8008298888(local_f0,local_98[1],8);
              uVar5 = FUN_ffffff800808f218(local_f0[0]);
              FUN_ffffff800826f480(7,puVar2);
              puVar8[0x1e] = uVar5;
              break;
            case 8:
              FUN_ffffff8008298888(local_f0,local_98[1],8);
              uVar5 = FUN_ffffff800808f218(local_f0[0]);
              FUN_ffffff800826f480(6,puVar2);
              puVar8[0x1d] = uVar5;
              FUN_ffffff80084ecdc0(3,puVar8);
              break;
            case 9:
              iVar3 = *(int *)(local_98[1] + 4);
              FUN_ffffff800826f480(8,puVar2);
              puVar8[0x1f] = iVar3 * 0x86a;
              break;
            case 10:
              uVar5 = *(uint *)(local_98[1] + 4);
              FUN_ffffff800826f480(2,puVar2);
              puVar8[0x19] = uVar5;
              break;
            case 0xb:
              uVar5 = *(uint *)(local_98[1] + 4);
              FUN_ffffff800826f480(1,puVar2);
              puVar8[0x18] = uVar5;
              break;
            case 0xc:
              uVar5 = *(uint *)(local_98[1] + 4);
              FUN_ffffff800826f480(0,puVar2);
              puVar8[0x17] = uVar5;
              break;
            case 0xd:
              FUN_ffffff8008298888(local_f0,local_98[1],8);
              uVar5 = FUN_ffffff800808f218(local_f0[0]);
              FUN_ffffff800826f480(10,puVar2);
              puVar8[0x21] = uVar5;
              break;
            case 0xe:
              FUN_ffffff8008298888(local_f0,local_98[1],8);
              uVar5 = FUN_ffffff800808f218(local_f0[0]);
              FUN_ffffff800826f480(0xb,puVar2);
              puVar8[0x22] = uVar5;
              break;
            case 0xf:
              uVar5 = *(uint *)(local_98[1] + 4);
              FUN_ffffff800826f480(9,puVar2);
              puVar8[0x20] = uVar5;
              break;
            case 0x10:
              FUN_ffffff8008298888(local_f0,local_98[1],8);
              uVar5 = FUN_ffffff800808f218(local_f0[0]);
              FUN_ffffff800826f480(0xc,puVar2);
              puVar8[0x23] = uVar5;
              break;
            case 0x11:
              uVar5 = *(uint *)(local_98[1] + 4);
              FUN_ffffff800826f480(8,puVar2);
              puVar8[0x1f] = uVar5;
              break;
            case 0x12:
              uVar5 = *(uint *)(local_98[1] + 4);
              FUN_ffffff800826f480(3,puVar2);
              puVar8[0x1a] = uVar5;
              break;
            default:
              goto switchD_ffffff80084efc3c_default;
            }
          }
          lVar7 = (long)iVar4;
          iVar4 = iVar4 + 1;
          local_98[1] = local_98[lVar7];
        } while( true );
      }
    }
    goto LAB_ffffff80084efb68;
  }
LAB_ffffff80084efbc0:
  if (local_d8 == 0) {
    if (local_d0 == 0) {
      if ((local_c8 == 0) && (local_a8 == 0)) {
        uVar6 = 0;
        goto LAB_ffffff80084efb68;
      }
      uVar6 = 0xfffffffe;
      if (puVar10 != &DAT_ffffff8008a6a400) goto LAB_ffffff80084efb68;
    }
    else {
      uVar6 = 0xfffffffe;
      if (puVar10 != &DAT_ffffff8008a6a400) goto LAB_ffffff80084efb68;
LAB_ffffff80084efbec:
      puVar9[0x3e] = *(uint *)(local_d0 + 4);
    }
  }
  else {
    uVar6 = 0xfffffffe;
    if (puVar10 != &DAT_ffffff8008a6a400) goto LAB_ffffff80084efb68;
    puVar9[0x3d] = *(uint *)(local_d8 + 4);
    if (local_d0 != 0) goto LAB_ffffff80084efbec;
  }
  if (local_c8 != 0) {
    puVar9[0x3f] = *(uint *)(local_c8 + 4);
  }
  if (local_a8 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    FUN_ffffff8008298888(local_98,local_a8,8);
    uVar5 = FUN_ffffff800808f218((undefined4)local_98[0]);
    puVar9[0x3c] = uVar5;
  }
LAB_ffffff80084efb68:
  FUN_ffffff8008684338(puVar1);
  return uVar6;
}

