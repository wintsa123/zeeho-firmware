// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800802bc20
// address: 0xffffff800802bc20
// body: available
// range: 0xffffff800802bc20-0xffffff800802be97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800802bc20(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined4 *puVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  int iVar11;
  undefined1 local_90 [8];
  uint local_88;
  int local_84;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  bVar3 = 0xffffffffffffffef < param_2;
  uVar9 = param_2 + 0x10;
  uVar1 = 0;
  if (!bVar3 || uVar9 == 0) {
    uVar1 = *(ulong *)(lVar5 + 8);
  }
  if (bVar3) {
    uVar9 = 0xffffffffffffffff;
  }
  iVar11 = -0xe;
  if (!CARRY8(uVar9,~uVar1) && !CARRY8(uVar9 + ~uVar1,(ulong)bVar3) || uVar9 == uVar1 + !bVar3) {
    lVar5 = FUN_ffffff800826f680(local_90,param_2,0x10);
    if ((lVar5 != 0) && (FUN_ffffff8008270600((long)&local_80 - lVar5,0,lVar5), (int)lVar5 != 0)) {
      return -0xe;
    }
    if (((local_88 & 0xfffffffe) == 0) && (-1 < local_84)) {
      plVar10 = (long *)(param_1 + 0x638);
      if (local_88 != 0) {
        plVar10 = (long *)(*(long *)(param_1 + 0x610) + 0x40);
      }
      iVar11 = 0;
      if (local_84 != 0) {
        puVar2 = (ulong *)sp_el0;
        iVar11 = 0;
        while( true ) {
          iVar4 = iVar11 + local_90._0_4_;
          FUN_ffffff8008683ba8(*(long *)(param_1 + 0x618) + 0x808);
          plVar6 = (long *)*plVar10;
          if (plVar10 == plVar6) break;
          iVar8 = iVar4 + -1;
          if (iVar4 != 0) {
            do {
              plVar6 = (long *)*plVar6;
              iVar4 = iVar8;
              if (plVar10 == plVar6) goto LAB_ffffff800802bd20;
              iVar8 = iVar8 + -1;
            } while (iVar8 != -1);
          }
          if ((int)plVar6[4] < 0) {
            FUN_ffffff8008270300(&local_80,plVar6 + 3,0x80);
          }
          else {
            local_80 = plVar6[3];
            local_78 = plVar6[4];
            local_70 = plVar6[5];
            lStack_68 = plVar6[6];
            local_60 = plVar6[7];
            lStack_58 = plVar6[8];
          }
          FUN_ffffff8008684060(*(long *)(param_1 + 0x618) + 0x808);
          if (((uint)*puVar2 >> 0x16 & 1) == 0) goto LAB_ffffff800802bd38;
LAB_ffffff800802be10:
          uVar9 = param_3 & 0xffffffff;
          iVar4 = FUN_ffffff8008012e18(uVar9,&local_80);
          if (iVar4 != 0) goto LAB_ffffff800802bdd0;
          puVar7 = (undefined4 *)(uVar9 + 8);
          bVar3 = (undefined4 *)0xfffffffffffffffb < puVar7;
          uVar9 = uVar9 + 0xc;
          uVar1 = 0;
          if (!bVar3 || uVar9 == 0) {
            uVar1 = puVar2[1];
          }
          if (bVar3) {
            uVar9 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar9,~uVar1) || CARRY8(uVar9 + ~uVar1,(ulong)bVar3)) &&
              uVar9 != uVar1 + !bVar3) goto LAB_ffffff800802bdd0;
          if (((ulong)puVar7 & (puVar2[1] ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
code_r0xffffff800802bd80:
          *puVar7 = (undefined4)local_78;
          param_3 = param_3 + 0x80;
          iVar11 = iVar11 + 1;
          if (((*puVar2 & 1) != 0) || (local_84 <= iVar11)) goto LAB_ffffff800802bdac;
        }
LAB_ffffff800802bd20:
        FUN_ffffff8008684060(*(long *)(param_1 + 0x618) + 0x808);
        if (iVar4 < 0) {
          if (((uint)*puVar2 >> 0x16 & 1) != 0) goto LAB_ffffff800802be10;
LAB_ffffff800802bd38:
          iVar4 = FUN_ffffff8008032228(param_3,&local_80);
          if (iVar4 == 0) {
            puVar7 = (undefined4 *)(param_3 + 8);
            bVar3 = (undefined4 *)0xfffffffffffffffb < puVar7;
            uVar9 = param_3 + 0xc;
            uVar1 = 0;
            if (!bVar3 || uVar9 == 0) {
              uVar1 = puVar2[1];
            }
            if (bVar3) {
              uVar9 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar9,~uVar1) || CARRY8(uVar9 + ~uVar1,(ulong)bVar3)) &&
                uVar9 != uVar1 + !bVar3) goto LAB_ffffff800802bdd0;
            if (((ulong)puVar7 & (puVar2[1] ^ 0xffffffffffffffff)) != 0) {
              puVar7 = (undefined4 *)0x0;
            }
            goto code_r0xffffff800802bd80;
          }
LAB_ffffff800802bdd0:
          iVar4 = -0xe;
          goto LAB_ffffff800802bdb0;
        }
LAB_ffffff800802bdac:
        iVar4 = 0;
LAB_ffffff800802bdb0:
        if (0 < iVar11) {
          iVar4 = iVar11;
        }
        return iVar4;
      }
    }
    else {
      iVar11 = -0x16;
    }
  }
  return iVar11;
}

