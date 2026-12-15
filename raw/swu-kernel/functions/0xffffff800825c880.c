// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800825c880
// address: 0xffffff800825c880
// body: available
// range: 0xffffff800825c880-0xffffff800825cb0b inclusive
// range: 0xffffff800825cb10-0xffffff800825cb3b inclusive
// range: 0xffffff800825cb40-0xffffff800825cbc3 inclusive
// range: 0xffffff800825cbc8-0xffffff800825cc0b inclusive
// range: 0xffffff800825cc10-0xffffff800825ccb3 inclusive
// range: 0xffffff800825ccb8-0xffffff800825cd7b inclusive
// range: 0xffffff800825cd80-0xffffff800825ce1b inclusive
// range: 0xffffff800825ce20-0xffffff800825ce83 inclusive
// range: 0xffffff800825ce88-0xffffff800825cf0b inclusive
// range: 0xffffff800825cf10-0xffffff800825cf3b inclusive
// range: 0xffffff800825cf40-0xffffff800825cf53 inclusive
// range: 0xffffff800825cf58-0xffffff800825cf73 inclusive
// range: 0xffffff800825cf78-0xffffff800825cf9b inclusive
// range: 0xffffff800825cfa0-0xffffff800825cfbb inclusive
// range: 0xffffff800825cfc0-0xffffff800825d01b inclusive
// range: 0xffffff800825d020-0xffffff800825d10b inclusive
// range: 0xffffff800825d110-0xffffff800825d1c3 inclusive
// range: 0xffffff800825d1c8-0xffffff800825d25b inclusive
// range: 0xffffff800825d260-0xffffff800825d29f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff800825c880(ulong param_1,uint param_2,uint param_3,long *param_4)

{
  undefined4 *puVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  code *pcVar10;
  long *plVar11;
  ulong local_18;
  undefined8 local_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0x1278) {
    iVar5 = FUN_ffffff800825c088
                      (param_4,*(undefined4 *)(*(long *)(*(long *)(param_1 + 0x88) + 0x3a0) + 0x5ec)
                      );
    return iVar5;
  }
  if (param_3 < 0x1279) {
    if (param_3 == 0x1263) {
LAB_ffffff800825cfc0:
      if (param_4 == (long *)0x0) {
        return -0x16;
      }
      lVar8 = FUN_ffffff8008246d58(param_1);
      lVar7 = sp_el0;
      bVar3 = (long *)0xfffffffffffffff7 < param_4;
      plVar11 = param_4 + 1;
      uVar9 = 0;
      if (!bVar3 || plVar11 == (long *)0x0) {
        uVar9 = *(ulong *)(lVar7 + 8);
      }
      if (bVar3) {
        plVar11 = (long *)0xffffffffffffffff;
      }
      if (!((CARRY8((ulong)plVar11,~uVar9) || CARRY8((long)plVar11 + ~uVar9,(ulong)bVar3)) &&
           plVar11 != (long *)(uVar9 + !bVar3))) {
        if (((ulong)param_4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (long *)0x0;
        }
        *param_4 = (*(ulong *)(lVar8 + 0x10) & 0xfffffffffffff) << 3;
        return 0;
      }
      return -0xe;
    }
    if (param_3 < 0x1264) {
      if (param_3 == 0x125f) {
        iVar5 = FUN_ffffff800825c270(param_1);
        return iVar5;
      }
      if (0x125f < param_3) {
        if (param_3 == 0x1261) {
          cVar4 = FUN_ffffff800802b418(0x15);
          if (cVar4 == '\0') {
            return -0xd;
          }
          pcVar10 = *(code **)(*(long *)(*(long *)(param_1 + 0x88) + 0x398) + 0x18);
          if ((pcVar10 == (code *)0x0) ||
             (iVar5 = (*pcVar10)(param_1,param_2,0x1261,param_4),
             (iVar5 == -0x16 || iVar5 == -0x19) || iVar5 == -0x203)) {
            FUN_ffffff800819c9d0(param_1);
            FUN_ffffff800819abd8(param_1);
            return 0;
          }
          return iVar5;
        }
        if (param_3 < 0x1262) {
          iVar5 = FUN_ffffff800825c100(param_4,*(long *)(*(long *)(param_1 + 8) + 0x48) >> 9);
          return iVar5;
        }
LAB_ffffff800825cd98:
        cVar4 = FUN_ffffff800802b418(0x15);
        if (cVar4 == '\0') {
          return -0xd;
        }
        lVar7 = FUN_ffffff8008246d58(param_1);
        *(ulong *)(lVar7 + 0x10) = (ulong)param_4 >> 3 & 0xfffffffffffff;
        return 0;
      }
      if (param_3 == 0x125d) {
        pcVar10 = *(code **)(*(long *)(*(long *)(param_1 + 0x88) + 0x398) + 0x18);
        if ((pcVar10 != (code *)0x0) &&
           (iVar5 = (*pcVar10)(param_1,param_2,0x125d,param_4),
           (iVar5 != -0x16 && iVar5 != -0x19) && iVar5 != -0x203)) {
          return iVar5;
        }
        cVar4 = FUN_ffffff800802b418(0x15);
        if (cVar4 == '\0') {
          return -0xd;
        }
        lVar7 = sp_el0;
        bVar3 = (long *)0xfffffffffffffffb < param_4;
        puVar1 = (undefined4 *)((long)param_4 + 4);
        uVar9 = 0;
        if (!bVar3 || puVar1 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar7 + 8);
        }
        if (bVar3) {
          puVar1 = (undefined4 *)0xffffffffffffffff;
        }
        if (!((CARRY8((ulong)puVar1,~uVar9) || CARRY8((long)puVar1 + ~uVar9,(ulong)bVar3)) &&
             puVar1 != (undefined4 *)(uVar9 + !bVar3))) {
          if (((ulong)param_4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (long *)0x0;
          }
          FUN_ffffff800825d3e0(param_1,(int)*param_4);
          return 0;
        }
        return -0xe;
      }
      if (0x125d < param_3) {
        iVar5 = FUN_ffffff800825d410(param_1);
        iVar5 = FUN_ffffff800825c010(param_4,iVar5 != 0);
        return iVar5;
      }
      if (param_3 == 0x301) {
        if (param_4 == (long *)0x0) {
          return -0x16;
        }
        pcVar10 = *(code **)(*(long *)(*(long *)(param_1 + 0x88) + 0x398) + 0x50);
        if (pcVar10 == (code *)0x0) {
          return -0x19;
        }
        local_18 = 0;
        local_10 = **(undefined8 **)(param_1 + 0x78);
        iVar5 = (*pcVar10)(param_1,&local_18);
        if (iVar5 != 0) {
          return iVar5;
        }
        lVar7 = sp_el0;
        bVar3 = (long *)0xffffffffffffffef < param_4;
        plVar11 = param_4 + 2;
        uVar9 = 0;
        if (!bVar3 || plVar11 == (long *)0x0) {
          uVar9 = *(ulong *)(lVar7 + 8);
        }
        if (bVar3) {
          plVar11 = (long *)0xffffffffffffffff;
        }
        if (!((CARRY8((ulong)plVar11,~uVar9) || CARRY8((long)plVar11 + ~uVar9,(ulong)bVar3)) &&
             plVar11 != (long *)(uVar9 + !bVar3))) {
          lVar7 = FUN_ffffff800826fd00(param_4,&local_18,0x10);
          if (lVar7 == 0) {
            return 0;
          }
          return -0xe;
        }
        return -0xe;
      }
    }
    else {
      if (param_3 == 0x1268) {
        lVar7 = *(long *)(*(long *)(param_1 + 0x88) + 0x3a0);
        if (lVar7 == 0) {
          uVar6 = 0x200;
        }
        else {
          uVar6 = (uint)*(ushort *)(lVar7 + 0x608);
          if (uVar6 == 0) {
            uVar6 = 0x200;
          }
        }
        goto LAB_ffffff800825cf2c;
      }
      if (param_3 < 0x1269) {
        if (param_3 == 0x1265) goto LAB_ffffff800825cfc0;
        if (param_3 < 0x1265) goto LAB_ffffff800825cd98;
        if (param_3 == 0x1267) {
          uVar6 = *(uint *)(*(long *)(*(long *)(param_1 + 0x88) + 0x3a0) + 0x5dc);
          if (0xffff < uVar6) {
            uVar6 = 0xffff;
          }
          iVar5 = FUN_ffffff800825bf98(param_4,uVar6);
          return iVar5;
        }
      }
      else {
        if (0x1276 < param_3) {
          iVar5 = FUN_ffffff800825c398(param_1,param_2,param_4,0);
          return iVar5;
        }
        if (0x1273 < param_3) {
          return -0x19;
        }
        if (param_3 == 0x1269) {
          iVar5 = FUN_ffffff800825c488(param_1,param_4);
          return iVar5;
        }
      }
    }
  }
  else {
    if (param_3 == 0x401070c9) {
      lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x88) + 0x398) + 0x68);
      cVar4 = FUN_ffffff800802b418(0x15);
      if (cVar4 == '\0') {
        return -1;
      }
      if (lVar7 == 0) {
        return -0x5f;
      }
      if (*(long *)(lVar7 + 8) == 0) {
        return -0x5f;
      }
      lVar8 = sp_el0;
      bVar3 = (long *)0xffffffffffffffef < param_4;
      plVar11 = param_4 + 2;
      uVar9 = 0;
      if (!bVar3 || plVar11 == (long *)0x0) {
        uVar9 = *(ulong *)(lVar8 + 8);
      }
      if (bVar3) {
        plVar11 = (long *)0xffffffffffffffff;
      }
      if (!((CARRY8((ulong)plVar11,~uVar9) || CARRY8((long)plVar11 + ~uVar9,(ulong)bVar3)) &&
           plVar11 != (long *)(uVar9 + !bVar3))) {
        lVar8 = FUN_ffffff800826f680(&local_18,param_4,0x10);
        if (lVar8 != 0) {
          return -0xe;
        }
        if ((local_10 & 0xfffffffe00000000) == 0) {
          iVar5 = (**(code **)(lVar7 + 8))(param_1,local_18,local_10 & 0xffffffff);
          return iVar5;
        }
        return -0x5f;
      }
      return -0xe;
    }
    if (param_3 < 0x401070ca) {
      if (param_3 == 0x127c) {
        bVar3 = false;
        lVar7 = *(long *)(*(long *)(param_1 + 0x88) + 0x3a0);
        if (*(int *)(lVar7 + 0x5f4) != 0) {
          bVar3 = *(char *)(lVar7 + 0x611) == '\x01';
        }
        iVar5 = FUN_ffffff800825c088(param_4,bVar3);
        return iVar5;
      }
      if (param_3 < 0x127d) {
        if (param_3 != 0x127a) {
          if (param_3 < 0x127b) {
            iVar5 = FUN_ffffff800825c088
                              (param_4,*(undefined4 *)
                                        (*(long *)(*(long *)(param_1 + 0x88) + 0x3a0) + 0x5f0));
            return iVar5;
          }
          iVar5 = FUN_ffffff800825c088
                            (param_4,*(undefined4 *)
                                      (*(long *)(*(long *)(param_1 + 0x88) + 0x3a0) + 0x5e4));
          return iVar5;
        }
        uVar6 = 0xffffffff;
        lVar7 = *(long *)(*(long *)(param_1 + 0x88) + 0x3a0);
        if (*(char *)(lVar7 + 0x60e) == '\0') {
          if (param_1 == *(ulong *)(param_1 + 0x68)) {
            uVar6 = *(uint *)(lVar7 + 0x5e8);
          }
          else {
            uVar6 = *(uint *)(*(long *)(param_1 + 0x78) + 0x18);
          }
        }
LAB_ffffff800825cf2c:
        iVar5 = FUN_ffffff800825c010(param_4,uVar6);
        return iVar5;
      }
      if (param_3 == 0x127e) {
        iVar5 = FUN_ffffff800825bf98
                          (param_4,(uint)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x88) + 0x3a0) +
                                                    0x440) >> 0xc) & 1 ^ 1);
        return iVar5;
      }
      if (param_3 < 0x127e) {
        iVar5 = FUN_ffffff800825c398(param_1,param_2,param_4,1);
        return iVar5;
      }
      if (param_3 == 0x127f) {
        if ((param_2 >> 1 & 1) == 0) {
          return -9;
        }
        lVar7 = sp_el0;
        bVar3 = (long *)0xffffffffffffffef < param_4;
        plVar11 = param_4 + 2;
        uVar9 = 0;
        if (!bVar3 || plVar11 == (long *)0x0) {
          uVar9 = *(ulong *)(lVar7 + 8);
        }
        if (bVar3) {
          plVar11 = (long *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)plVar11,~uVar9) || CARRY8((long)plVar11 + ~uVar9,(ulong)bVar3)) &&
            plVar11 != (long *)(uVar9 + !bVar3)) {
          return -0xe;
        }
        lVar7 = FUN_ffffff800826f680(&local_18,param_4,0x10);
        if (lVar7 != 0) {
          return -0xe;
        }
        uVar9 = (local_18 + local_10) - 1;
        if (((local_18 | local_10) & 0x1ff) != 0) {
          return -0x16;
        }
        if (uVar9 < *(ulong *)(*(long *)(param_1 + 8) + 0x48) && local_18 <= uVar9) {
          FUN_ffffff8008111df0(*(undefined8 *)(*(long *)(param_1 + 8) + 0x30),local_18);
          iVar5 = FUN_ffffff8008255d28(param_1,local_18 >> 9,local_10 >> 9,0x24000c0,0);
          return iVar5;
        }
        return -0x16;
      }
      if (param_3 == 0x40081271) {
        local_18 = param_1;
        cVar4 = FUN_ffffff800802b418(0x15);
        if (cVar4 == '\0') {
          return -0xd;
        }
        if (param_4 == (long *)0x0) {
          return -0x16;
        }
        lVar7 = sp_el0;
        bVar3 = (long *)0xfffffffffffffffb < param_4;
        puVar1 = (undefined4 *)((long)param_4 + 4);
        uVar9 = 0;
        if (!bVar3 || puVar1 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar7 + 8);
        }
        if (bVar3) {
          puVar1 = (undefined4 *)0xffffffffffffffff;
        }
        if (!((CARRY8((ulong)puVar1,~uVar9) || CARRY8((long)puVar1 + ~uVar9,(ulong)bVar3)) &&
             puVar1 != (undefined4 *)(uVar9 + !bVar3))) {
          if (((ulong)param_4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (long *)0x0;
          }
          lVar7 = *param_4;
          if ((param_2 >> 7 & 1) != 0) {
            iVar5 = FUN_ffffff800819ac70(local_18,(int)lVar7);
            return iVar5;
          }
          FUN_ffffff800819b500(local_18);
          iVar5 = FUN_ffffff800819ca48(local_18,param_2 | 0x80,&local_18);
          if (iVar5 < 0) {
            return -0x10;
          }
          iVar5 = FUN_ffffff800819ac70(local_18,(int)lVar7);
          FUN_ffffff800819be20(local_18,param_2 | 0x80);
          return iVar5;
        }
        return -0xe;
      }
    }
    else {
      if (param_3 == 0x401870cb) {
        iVar5 = FUN_ffffff800825c2b8(param_1,param_4,0);
        return iVar5;
      }
      if (param_3 < 0x401870cc) {
        if (param_3 == 0x401070cd) {
          lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x88) + 0x398) + 0x68);
          cVar4 = FUN_ffffff800802b418(0x15);
          if (cVar4 == '\0') {
            return -1;
          }
          if ((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) {
            lVar8 = sp_el0;
            bVar3 = (long *)0xffffffffffffffef < param_4;
            plVar11 = param_4 + 2;
            uVar9 = 0;
            if (!bVar3 || plVar11 == (long *)0x0) {
              uVar9 = *(ulong *)(lVar8 + 8);
            }
            if (bVar3) {
              plVar11 = (long *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)plVar11,~uVar9) || CARRY8((long)plVar11 + ~uVar9,(ulong)bVar3)) &&
                plVar11 != (long *)(uVar9 + !bVar3)) {
              return -0xe;
            }
            lVar8 = FUN_ffffff800826f680(&local_18,param_4,0x10);
            if (lVar8 != 0) {
              return -0xe;
            }
            if ((int)local_10 == 0) {
              iVar5 = (**(code **)(lVar7 + 0x20))(param_1,local_18);
              return iVar5;
            }
          }
          return -0x5f;
        }
        if (param_3 == 0x401870c8) {
          plVar11 = *(long **)(*(long *)(*(long *)(param_1 + 0x88) + 0x398) + 0x68);
          cVar4 = FUN_ffffff800802b418(0x15);
          if (cVar4 == '\0') {
            return -1;
          }
          if (plVar11 == (long *)0x0) {
            return -0x5f;
          }
          if (*plVar11 == 0) {
            return -0x5f;
          }
          lVar7 = sp_el0;
          bVar3 = (long *)0xffffffffffffffe7 < param_4;
          plVar2 = param_4 + 3;
          uVar9 = 0;
          if (!bVar3 || plVar2 == (long *)0x0) {
            uVar9 = *(ulong *)(lVar7 + 8);
          }
          if (bVar3) {
            plVar2 = (long *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)plVar2,~uVar9) || CARRY8((long)plVar2 + ~uVar9,(ulong)bVar3)) &&
               plVar2 != (long *)(uVar9 + !bVar3))) {
            lVar7 = FUN_ffffff800826f680(&local_18,param_4,0x18);
            if (lVar7 != 0) {
              return -0xe;
            }
            if ((local_8 & 0xfffffffe) == 0) {
              iVar5 = (*(code *)*plVar11)(param_1,local_18,local_10);
              return iVar5;
            }
            return -0x5f;
          }
          return -0xe;
        }
        if (param_3 == 0x401070ca) {
          lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x88) + 0x398) + 0x68);
          cVar4 = FUN_ffffff800802b418(0x15);
          if (cVar4 == '\0') {
            return -1;
          }
          if (lVar7 == 0) {
            return -0x5f;
          }
          if (*(long *)(lVar7 + 0x10) == 0) {
            return -0x5f;
          }
          lVar8 = sp_el0;
          bVar3 = (long *)0xffffffffffffffef < param_4;
          plVar11 = param_4 + 2;
          uVar9 = 0;
          if (!bVar3 || plVar11 == (long *)0x0) {
            uVar9 = *(ulong *)(lVar8 + 8);
          }
          if (bVar3) {
            plVar11 = (long *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)plVar11,~uVar9) || CARRY8((long)plVar11 + ~uVar9,(ulong)bVar3)) &&
               plVar11 != (long *)(uVar9 + !bVar3))) {
            lVar8 = FUN_ffffff800826f680(&local_18,param_4,0x10);
            if (lVar8 != 0) {
              return -0xe;
            }
            if (local_10._4_4_ == 0) {
              iVar5 = (**(code **)(lVar7 + 0x10))(param_1,local_18,local_10 & 0xffffffff);
              return iVar5;
            }
            return -0x5f;
          }
          return -0xe;
        }
      }
      else {
        if (param_3 == 0x80081270) {
          iVar5 = FUN_ffffff800825c010(param_4,*(undefined4 *)(param_1 + 0x70));
          return iVar5;
        }
        if (param_3 < 0x80081271) {
          if (param_3 == 0x401870cc) {
            iVar5 = FUN_ffffff800825c2b8(param_1,param_4,1);
            return iVar5;
          }
        }
        else {
          if (param_3 == 0x80081272) {
            iVar5 = FUN_ffffff800825c100(param_4,*(undefined8 *)(*(long *)(param_1 + 8) + 0x48));
            return iVar5;
          }
          if (param_3 == 0xc0481273) {
            return -0x19;
          }
        }
      }
    }
  }
  pcVar10 = *(code **)(*(long *)(*(long *)(param_1 + 0x88) + 0x398) + 0x18);
  if (pcVar10 == (code *)0x0) {
    return -0x19;
  }
  iVar5 = (*pcVar10)(param_1,param_2,param_3,param_4);
  return iVar5;
}

