// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02db4150、FUN_ram_02d10d20、FUN_ram_02d1110c、FUN_ram_02d64228，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d67142，根据条件分支处理。
// 名称：FUN_ram_02d66f7e
// 地址：0x2d66f7e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d6702a) */

undefined4 FUN_ram_02d66f7e(int param_1,uint param_2,undefined2 *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  int unaff_gp;
  longlong lVar7;
  ushort uStack_3c;
  undefined2 uStack_3a;
  int iStack_38;
  undefined4 uStack_34;

  if (param_1 == 1) {
    *param_3 = *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 0x14);
    return 0;
  }
  if (param_1 == 2) {
    uStack_3c = *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 8);
LAB_ram_02d67142:
    uVar1 = 0xffff;
    uVar6 = uStack_3c;
LAB_ram_02d6714a:
    if (uVar6 == uVar1) {
      return 1;
    }
  }
  else {
    if (param_1 == 3) {
      uStack_3c = *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 6);
      goto LAB_ram_02d67142;
    }
    if (param_1 == 4) {
      uStack_3c = *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 0xc);
      if (uStack_3c == 0xffff) {
        return 1;
      }
      if (1 < (ushort)(uStack_3c + 3)) goto LAB_ram_02d6714c;
      uStack_3a = 0;
      iVar5 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&iStack_38);
      if (iVar5 != 0) {
        iStack_38 = 0;
        uStack_34 = 0;
      }
      uVar3 = uStack_34;
      iVar5 = iStack_38;
      iVar2 = FUN_ram_02d10d20(iStack_38,uStack_34,90000,0);
      lVar7 = FUN_ram_02d1110c(iVar5,uVar3,90000,0);
      if (45000 < lVar7) {
        iVar2 = iVar2 + 1;
      }
      if (*(int *)(*(int *)(unaff_gp + -0x2558) + 0xa8) == 2) {
        iVar2 = iVar2 + *(int *)(*(int *)(unaff_gp + -0x2558) + 0x300);
      }
      FUN_ram_02d64228(&uStack_3a);
      FUN_ram_02d6c08c(*(undefined4 *)(unaff_gp + -0x2558),uStack_3a,iVar2,&uStack_3c);
      uVar1 = 0xfffd;
      uVar6 = uStack_3c & 0xfffd;
      goto LAB_ram_02d6714a;
    }
    if (param_1 != 5) {
      if (param_1 == 6) {
        iVar5 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x44);
        if (*(short *)(iVar5 + 0xc) == -3) {
          return 1;
        }
        uVar4 = (uint)*(byte *)(iVar5 + 2);
        if (param_2 < uVar4) {
          return 1;
        }
        if ((int)(*(byte *)(iVar5 + 1) + uVar4) <= (int)param_2) {
          return 1;
        }
        uStack_3c = *(ushort *)(*(int *)(iVar5 + 0x18) + (param_2 - uVar4) * 2);
      }
      else {
        if (param_1 != 7) {
          return 1;
        }
        uStack_3c = *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 10);
      }
      goto LAB_ram_02d67142;
    }
    iVar5 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x44);
    uStack_3c = *(ushort *)(iVar5 + 0xe);
    if (uStack_3c == 0) {
      uStack_3c = *(ushort *)(iVar5 + 0xc);
    }
    else {
      iVar2 = *(int *)(*(int *)(unaff_gp + -0x2558) + 200);
      if ((iVar2 == 0x10) || (iVar2 == 0x40)) goto LAB_ram_02d67094;
      if (((iVar2 == 8) || (iVar2 == 0x20)) &&
         (uStack_3c = *(ushort *)(iVar5 + 8), uStack_3c == 0xffff)) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x17e7,
                         "_VCD_NAV_PrepareSelectListItem");
      }
    }
    if (uStack_3c == 0xffff) {
      iVar2 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 0x18);
      iVar5 = FUN_ram_02e6bdf8();
      uStack_3c = *(ushort *)
                   (iVar2 + (iVar5 % (int)(uint)*(byte *)(*(int *)(*(int *)(unaff_gp + -0x2558) +
                                                                  0x44) + 1)) * 2);
    }
  }
LAB_ram_02d6714c:
  iStack_38 = 0;
  iVar5 = *(int *)(unaff_gp + -0x2558);
  iVar5 = FUN_ram_02d6bcfc((uint)*(byte *)(*(int *)(iVar5 + 0x38) + 0x38) * (uint)uStack_3c,
                           *(undefined4 *)(iVar5 + 0xb0),*(undefined4 *)(iVar5 + 0x44),
                           *(undefined4 *)(iVar5 + 0x48),&iStack_38);
  if (iVar5 == 0) {
    *(uint *)(*(int *)(unaff_gp + -0x2558) + 0x94) = (uint)uStack_3c;
    if (iStack_38 == 0x18) {
      FUN_ram_02d64364();
      iVar5 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x44);
LAB_ram_02d67094:
      *param_3 = *(undefined2 *)(iVar5 + 0x14);
      return 0;
    }
    if (iStack_38 == 0x10) {
      FUN_ram_02d64364();
      uVar3 = FUN_ram_02d66d74(1,&uStack_3a);
      *param_3 = uStack_3a;
      return uVar3;
    }
    if (iStack_38 == 0x1f) {
      return 2;
    }
  }
  return 0xffffffff;
}
