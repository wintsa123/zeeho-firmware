// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800812e408
// address: 0xffffff800812e408
// body: available
// range: 0xffffff800812e408-0xffffff800812e5eb inclusive
// range: 0xffffff800812e5f0-0xffffff800812e603 inclusive
// range: 0xffffff800812e608-0xffffff800812e623 inclusive
// range: 0xffffff800812e628-0xffffff800812e63b inclusive
// range: 0xffffff800812e640-0xffffff800812e6b3 inclusive
// range: 0xffffff800812e6b8-0xffffff800812e6ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800812e408
                (long param_1,undefined8 param_2,ulong param_3,ulong param_4,uint param_5,
                long param_6,long param_7,undefined4 *param_8)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong local_18;
  uint local_4;
  
  FUN_ffffff8008014090();
  uVar1 = param_5 | 0x200;
  if ((param_5 & 0x10) != 0) {
    uVar1 = param_5;
  }
  lVar10 = 0;
  uVar9 = 0;
  local_18 = param_4;
LAB_ffffff800812e464:
  if ((lVar10 != 0) && (param_3 < *(ulong *)(lVar10 + 8))) goto LAB_ffffff800812e4b0;
  lVar10 = FUN_ffffff8008139408(param_2,param_3);
  if (((lVar10 != 0) && (uVar7 = *(ulong *)(lVar10 + 0x50), (uVar7 & 0x4400) == 0)) &&
     (((uVar1 >> 0xf & 1) == 0 || (*(long *)(lVar10 + 0x90) == 0)))) {
    if ((uVar1 & 1) == 0) {
      if (((uVar7 & 1) != 0) || (((uVar1 >> 4 & 1) != 0 && (((uint)uVar7 >> 4 & 1) != 0))))
      goto LAB_ffffff800812e4b0;
    }
    else if ((((uint)uVar7 >> 1 & 1) != 0) || (((uVar1 >> 4 & 1) != 0 && ((uVar7 & 0x28) == 0x20))))
    {
LAB_ffffff800812e4b0:
      puVar3 = (ulong *)sp_el0;
      uVar8 = uVar1;
LAB_ffffff800812e4bc:
      uVar7 = *puVar3;
      do {
        if (((uVar7 & 1) != 0) && (((uint)puVar3[0xc9] >> 8 & 1) != 0)) {
          if (uVar9 == 0) {
            uVar9 = 0xfffffffffffffe00;
          }
          return uVar9;
        }
        uVar7 = FUN_ffffff800812e060(lVar10,param_3,uVar8,&local_4);
        if (uVar7 != 0) {
          if (uVar7 != 0xffffffffffffffef) {
            if (0xfffffffffffff000 < uVar7) {
              if (uVar9 != 0) {
                uVar7 = uVar9;
              }
              return uVar7;
            }
            if (param_6 != 0) {
              *(ulong *)(param_6 + uVar9 * 8) = uVar7;
              FUN_ffffff800801a8c8();
              local_4 = 0;
            }
          }
LAB_ffffff800812e664:
          if (param_7 == 0) {
            uVar8 = (local_4 & ((uint)(param_3 >> 0xc) ^ 0xffffffff)) + 1;
            uVar7 = (ulong)uVar8;
          }
          else {
            local_4 = 0;
            *(long *)(param_7 + uVar9 * 8) = lVar10;
            uVar7 = 1;
            uVar8 = 1;
          }
          if (local_18 < uVar7) {
            uVar8 = (uint)local_18;
            uVar7 = local_18 & 0xffffffff;
          }
          uVar9 = uVar9 + uVar8;
          param_3 = param_3 + uVar7 * 0x1000;
          local_18 = local_18 - uVar7;
          if (local_18 == 0) {
            return uVar9;
          }
          goto LAB_ffffff800812e464;
        }
        if ((uVar8 & 0x1040) == 0x1000) goto LAB_ffffff800812e664;
        uVar5 = uVar8 & 1 | 0x80;
        if ((uVar8 & 0x2000) == 0) {
          uVar5 = uVar8 & 1;
        }
        uVar2 = uVar5 | 4;
        if (param_8 == (undefined4 *)0x0) {
          uVar2 = uVar5;
        }
        uVar5 = uVar2 | 0xc;
        if ((uVar8 & 0x20) == 0) {
          uVar5 = uVar2;
        }
        uVar2 = uVar5 | 0x20;
        if ((uVar8 & 0x800) == 0) {
          uVar2 = uVar5;
        }
        uVar5 = FUN_ffffff8008133960(lVar10,param_3,uVar2);
        if ((uVar5 & 0x873) != 0) {
          if ((uVar5 & 1) == 0) {
            if ((uVar5 & 0x30) == 0) {
              iVar6 = -0xe;
              if ((uVar5 & 0x42) == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812e700);
                (*pcVar4)();
              }
            }
            else {
              iVar6 = -0xe;
              if ((uVar8 & 0x100) != 0) {
                iVar6 = -0x85;
              }
            }
          }
          else {
            iVar6 = -0xc;
          }
          uVar7 = (long)iVar6;
          if (uVar9 != 0) {
            uVar7 = uVar9;
          }
          return uVar7;
        }
        if (param_1 != 0) {
          if ((uVar5 >> 2 & 1) == 0) {
            *(long *)(param_1 + 0x558) = *(long *)(param_1 + 0x558) + 1;
          }
          else {
            *(long *)(param_1 + 0x560) = *(long *)(param_1 + 0x560) + 1;
          }
        }
        if ((uVar5 >> 10 & 1) != 0) {
          if (param_8 != (undefined4 *)0x0) {
            *param_8 = 0;
          }
          return uVar9;
        }
        if ((uVar5 >> 3 & 1) == 0) goto LAB_ffffff800812e4bc;
        uVar5 = uVar8 | 0x4000;
        if ((*(ulong *)(lVar10 + 0x50) & 2) != 0) {
          uVar5 = uVar8;
        }
        uVar7 = *puVar3;
        uVar8 = uVar5;
      } while( true );
    }
  }
  if (uVar9 == 0) {
    uVar9 = 0xfffffffffffffff2;
  }
  return uVar9;
}

