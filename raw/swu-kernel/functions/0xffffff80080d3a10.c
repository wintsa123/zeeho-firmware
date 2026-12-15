// 功能：功能未能确认；可见将 0 写入 plVar2 偏移 0x212 处的操作。
// rea decompile_all
// name: FUN_ffffff80080d3a10
// address: 0xffffff80080d3a10
// body: available
// range: 0xffffff80080d3a10-0xffffff80080d3abb inclusive
// range: 0xffffff80080d3ac0-0xffffff80080d3adb inclusive
// range: 0xffffff80080d3ae0-0xffffff80080d3ccb inclusive
// range: 0xffffff80080d3cd0-0xffffff80080d3d23 inclusive
// range: 0xffffff80080d3d28-0xffffff80080d3d6b inclusive
// range: 0xffffff80080d3d70-0xffffff80080d3db3 inclusive
// range: 0xffffff80080d3db8-0xffffff80080d3dfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80080d3a10(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = *(long *)(param_1 + 0x220);
  iVar1 = FUN_ffffff80080d0488(lVar7);
  if (iVar1 < 0) {
    return 0xffffffed;
  }
  uVar5 = *(ulong *)(param_2 + 0x40);
  if (((uVar5 ^ 0xffffffffffffffff) & 0x200000200) == 0) {
    if ((*(long *)(param_1 + 0x208) == 0) ||
       (iVar1 = (int)*(long *)(param_1 + 0x208), uVar5 = (ulong)(iVar1 - 1), iVar1 == 0)) {
      FUN_ffffff80080d1790(lVar7 + 0x18,uVar5);
    }
    else {
      FUN_ffffff80080d1748();
    }
  }
  if ((*(uint *)(param_2 + 0x44) & 1) == 0) {
    return 0;
  }
  uVar5 = 0xffffffed;
  if (DAT_ffffff80089d8bd8 == 0) {
    lVar8 = *(long *)(param_1 + 0x220);
    plVar2 = (long *)FUN_ffffff80081847d8(param_2,&DAT_ffffff80086a29c8,0x20f8);
    if (plVar2 == (long *)0x0) {
      uVar5 = 0xfffffff4;
    }
    else {
      if ((ulong)(long)DAT_ffffff80089bda00 < 0x2000000000000000) {
        lVar3 = FUN_ffffff8008150d68((long)DAT_ffffff80089bda00 << 3,0x24080c0);
        plVar2[10] = lVar3;
        if (lVar3 != 0) {
          FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
          lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa0);
          plVar2[1] = lVar3;
          if (lVar3 != 0) {
            FUN_ffffff8008270300(lVar3,*(undefined8 *)(lVar8 + 0x60),0xa0);
            *plVar2 = lVar8;
            plVar2[0x211] = 0;
            plVar2[2] = lVar8 + 0x18;
            iVar1 = -1;
            *(undefined1 *)(plVar2 + 0x212) = 0;
            plVar2[0x41d] = -1;
            if (*(long *)(param_1 + 0x208) != 0) {
              iVar1 = (int)*(long *)(param_1 + 0x208) + -1;
            }
            *(int *)(plVar2 + 4) = iVar1;
            FUN_ffffff8008071340(plVar2 + 5,s__iter_>mutex_ffffff800878ee48,0xffffff8008aae538);
            if ((plVar2[1] != 0) && (pcVar6 = *(code **)(plVar2[1] + 0x30), pcVar6 != (code *)0x0))
            {
              (*pcVar6)(plVar2);
            }
            lVar3 = FUN_ffffff80080c94d0(*(undefined8 *)(plVar2[2] + 8));
            if (lVar3 != 0) {
              plVar2[0xb] = plVar2[0xb] | 2;
            }
            if (*(int *)(&DAT_ffffff80086a28f0 + (long)*(int *)(lVar8 + 0x54) * 0x18) != 0) {
              plVar2[0xb] = plVar2[0xb] | 4;
            }
            if ((char)plVar2[0x212] == '\0') {
              if ((*(uint *)(lVar8 + 0x8c) & 1) == 0) {
                uVar4 = FUN_ffffff8008683c10(lVar8 + 0x90);
                iVar1 = *(int *)(lVar8 + 0x50);
                *(int *)(lVar8 + 0x50) = iVar1 + 1;
                if ((iVar1 == 0) && (*(long *)(lVar8 + 0x20) != 0)) {
                  FUN_ffffff80080c89e8();
                }
                FUN_ffffff8008684008(lVar8 + 0x90,uVar4);
              }
              else {
                FUN_ffffff80080d1cb8();
              }
            }
            iVar1 = (int)plVar2[4];
            if (iVar1 == -1) {
              iVar1 = -1;
              while( true ) {
                iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089be1b0,4,(long)(iVar1 + 1));
                if (DAT_ffffff80089bda00 <= iVar1) break;
                lVar8 = plVar2[10];
                uVar4 = FUN_ffffff80080c9220(*(undefined8 *)(plVar2[2] + 8),iVar1,0x24000c0);
                *(undefined8 *)(lVar8 + (long)iVar1 * 8) = uVar4;
              }
              FUN_ffffff80080c96f0();
              iVar1 = -1;
              while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089be1b0,4,(long)(iVar1 + 1)),
                    iVar1 < DAT_ffffff80089bda00) {
                FUN_ffffff80080c8bc0(*(undefined8 *)(plVar2[10] + (long)iVar1 * 8));
                FUN_ffffff80080d3728(plVar2,iVar1);
              }
            }
            else {
              lVar8 = plVar2[10];
              uVar4 = FUN_ffffff80080c9220(*(undefined8 *)(plVar2[2] + 8),iVar1,0x24000c0);
              *(undefined8 *)(lVar8 + (long)iVar1 * 8) = uVar4;
              FUN_ffffff80080c96f0();
              FUN_ffffff80080c8bc0(*(undefined8 *)(plVar2[10] + (long)iVar1 * 8));
              FUN_ffffff80080d3728(plVar2,iVar1);
            }
            FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
            if (plVar2 < (long *)0xfffffffffffff001) {
              if ((*(uint *)(lVar7 + 0x68) >> 0xe & 1) == 0) {
                return 0;
              }
              plVar2[0xb] = plVar2[0xb] | 1;
              return 0;
            }
            uVar5 = (ulong)plVar2 & 0xffffffff;
            if (-1 < (int)plVar2) {
              return (ulong)plVar2 & 0xffffffff;
            }
            goto LAB_ffffff80080d3a94;
          }
          FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
          FUN_ffffff8008151e68(plVar2[1]);
          FUN_ffffff8008151e68(plVar2[10]);
        }
      }
      else {
        plVar2[10] = 0;
      }
      uVar5 = 0xfffffff4;
      FUN_ffffff8008184788(param_1,param_2);
    }
  }
LAB_ffffff80080d3a94:
  FUN_ffffff80080d0750(lVar7);
  return uVar5;
}

