// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d67dea，根据条件分支处理。
// 名称：FUN_ram_02d67b12
// 地址：0x2d67b12
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d67c2e) */

undefined4 FUN_ram_02d67b12(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int unaff_gp;
  longlong lVar8;
  char local_46;
  char local_45;
  uint local_44;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;

  local_46 = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x832,"VCD_NAV_PreStop");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar5 = 1;
  uVar6 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1;
  if (uVar6 != 0) {
    uVar5 = 2;
    goto LAB_ram_02d67dea;
  }
  FUN_ram_02d640d2(&local_46);
  if (local_46 == '\0') goto LAB_ram_02d67dea;
  local_45 = '\x03';
  iVar7 = *(int *)(unaff_gp + -0x2558);
  local_40 = 1;
  local_44 = uVar6;
  if (iVar7 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x744,"_VCD_NAV_StorePreStopRSMInfo");
  }
  else {
    FUN_ram_02d640d2(&local_45);
    if (local_45 != '\0') {
      FUN_ram_02d6750e(&local_44);
      *(uint *)(iVar7 + 0xd8) = local_44;
      *(undefined1 *)(iVar7 + 0xd4) = 1;
      FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_40);
      if (((local_40 == 0x100) || (local_40 - 1U < 2)) ||
         (iVar1 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_38),
         uVar5 = local_34, uVar6 = local_38, iVar1 != 0)) {
LAB_ram_02d67bfe:
        local_3c = 0;
      }
      else {
        iVar1 = FUN_ram_02d10d20(local_38,local_34,90000,0);
        lVar8 = FUN_ram_02d1110c(uVar6,uVar5,90000,0);
        if (45000 < lVar8) {
          iVar1 = iVar1 + 1;
        }
        iVar2 = *(int *)(unaff_gp + -0x2558);
        if (*(char *)(iVar2 + 0xb4) == '\x03') {
          iVar1 = iVar1 << 1;
        }
        else if (*(int *)(iVar2 + 0xa8) == 2) {
          iVar1 = iVar1 + *(int *)(iVar2 + 0x300);
        }
        iVar1 = FUN_ram_02db58e0(*(undefined4 *)(iVar2 + 0x60),iVar1,&local_3c);
        if (iVar1 != 0) goto LAB_ram_02d67bfe;
      }
      *(undefined4 *)(iVar7 + 0xe4) = local_3c;
      FUN_ram_02d10b6c(iVar7 + 0xec,0,0x200);
      iVar1 = *(int *)(unaff_gp + -0x2558);
      FUN_ram_02d10ba6(iVar7 + 0xec,*(undefined4 *)(iVar1 + 0x2f4),0x200);
      if (local_44 == 0x10) {
        *(undefined4 *)(iVar7 + 0xdc) = *(undefined4 *)(iVar1 + 0x94);
        *(undefined1 *)(iVar7 + 0xe1) = *(undefined1 *)(*(int *)(iVar1 + 0x48) + 0x14);
        FUN_ram_02e6869e("[VCD] Store PlayList Data\n");
        FUN_ram_02e6869e("ListOffset: [%d]\n",*(undefined4 *)(iVar7 + 0xdc));
        pcVar3 = "PlayItemNum: [%d]\n";
        uVar4 = (ushort)*(byte *)(iVar7 + 0xe1);
      }
      else if (local_44 == 0x18) {
        *(undefined4 *)(iVar7 + 0xdc) = *(undefined4 *)(iVar1 + 0x94);
        *(undefined1 *)(iVar7 + 0xe0) = *(undefined1 *)(*(int *)(iVar1 + 0x44) + 0x1c);
        FUN_ram_02e6869e("[VCD] Store SelectList Data\n");
        FUN_ram_02e6869e("ListOffset: [%d]\n",*(undefined4 *)(iVar7 + 0xdc));
        pcVar3 = "RemainLoopCount: [%d]\n";
        uVar4 = (ushort)*(byte *)(iVar7 + 0xe0);
      }
      else {
        if (local_44 != 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x7a2,"_VCD_NAV_StorePreStopRSMInfo"
                          );
          *(undefined1 *)(iVar7 + 0xd4) = 0;
          goto LAB_ram_02d67de8;
        }
        local_38 = local_38 & 0xffff0000;
        FUN_ram_02d64228(&local_38);
        *(undefined2 *)(iVar7 + 0xe2) = (undefined2)local_38;
        FUN_ram_02e6869e("[VCD] Store NullList Data\n");
        pcVar3 = "TrkNum: [%d]\n";
        uVar4 = *(ushort *)(iVar7 + 0xe2);
      }
      FUN_ram_02e6869e(pcVar3,uVar4);
      FUN_ram_02e6869e("ClipTime: [%d]\n",*(undefined4 *)(iVar7 + 0xe4));
      local_38 = 0x20005;
      local_34 = 0;
      iVar7 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_38,8);
      if (iVar7 == 0) {
        FUN_ram_02d646ec();
        iVar7 = *(int *)(unaff_gp + -0x2558);
        *(uint *)(iVar7 + 0xc4) = *(uint *)(iVar7 + 0xc4) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar7 + 0x28));
        FUN_ram_02db2ff4(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),0xffffffff);
        uVar5 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x855,"VCD_NAV_PreStop");
        uVar5 = 0xfffffffe;
      }
      goto LAB_ram_02d67dea;
    }
  }
LAB_ram_02d67de8:
  uVar5 = 0xfffffff9;
LAB_ram_02d67dea:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar5;
}
