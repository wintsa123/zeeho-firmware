// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00f40e68、FUN_00f3f75c、FUN_00f19ce4、FUN_00f57fa0、FUN_00f0572c，使用字符串 "EHCI fail to reset "，并访问全局量 LAB_00f406d4，根据条件分支处理。
// 名称：FUN_00f40440
// 地址：0xf40440
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f40440(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;

  iVar6 = param_1 * 0x140;
  iVar1 = FUN_00f40e68(param_1,param_2,iVar6 + 0xf984c0,iVar6 + 0xf984c4,param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == 1) {
LAB_00f406d4:
    *param_3 = iVar6 + 0xf984c0;
    iVar1 = 0;
  }
  else {
    puVar2 = *(uint **)(iVar6 + 0xf984c4);
    *puVar2 = *puVar2 & 0xfffffffc | 2;
    iVar1 = FUN_00f3f75c(puVar2,2,0,250000);
    if (iVar1 < 0) {
      FUN_00f19ce4("EHCI fail to reset\n");
    }
    else if (iVar1 == 0) {
      if ((*(uint *)(*(int *)(iVar6 + 0xf984c0) + 8) & 1) != 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0xf984c4) + 0x10) = 0;
      }
      iVar4 = param_1 * 0x140;
      uVar7 = iVar4 + 0xf98500;
      iVar1 = iVar4;
      FUN_00f57fa0(uVar7,0,0x60);
      *(uint *)(iVar4 + 0xf98500) = uVar7 | 2;
      *(undefined4 *)(iVar4 + 0xf98504) = 0xb000;
      *(undefined4 *)(iVar4 + 0xf9850c) = 1;
      *(undefined4 *)(iVar4 + 0xf98518) = 0x40;
      *(undefined4 *)(iVar4 + 0xf98510) = 1;
      *(undefined4 *)(iVar4 + 0xf98514) = 1;
      FUN_00f0572c(uVar7,iVar4 + 0xf98580);
      iVar4 = iVar1 + 0xc0;
      *(uint *)(*(int *)(iVar1 + 0xf984c4) + 0x18) = uVar7;
      uVar7 = iVar1 + 0xf98580;
      FUN_00f57fa0(uVar7,0,0x60);
      *(undefined4 *)(iVar4 + 0xf984c0) = 1;
      *(undefined4 *)(iVar1 + 0xf98590) = 1;
      *(undefined4 *)(iVar1 + 0xf98594) = 1;
      FUN_00f0572c(uVar7,iVar1 + 0xf98600);
      if (*(int *)(iVar1 + 0xf985e0) == 0) {
        uVar3 = FUN_00f1b030(0x1000,0x1000);
        *(undefined4 *)(iVar1 + 0xf985e0) = uVar3;
      }
      iVar1 = *(int *)(param_1 * 0x140 + 0xf985e0);
      if (iVar1 == 0) {
        return -0xc;
      }
      iVar4 = 0;
      do {
        *(uint *)(iVar1 + iVar4) = uVar7 | 2;
        iVar4 = iVar4 + 4;
      } while (iVar4 != 0x1000);
      FUN_00f0572c(iVar1,iVar1 + 0x1000);
      iVar1 = param_1 * 0x140;
      iVar4 = *(int *)(iVar1 + 0xf984c0);
      puVar2 = *(uint **)(iVar1 + 0xf984c4);
      puVar2[5] = *(uint *)(iVar1 + 0xf985e0);
      uVar7 = *(uint *)(iVar4 + 4);
      DAT_00f75e3a = (byte)uVar7 & 0xf;
      if ((uVar7 & 0x10000) != 0) {
        _DAT_00f75e3b = _DAT_00f75e3b | 0x80;
      }
      if ((uVar7 & 0x10) != 0) {
        _DAT_00f75e3b = _DAT_00f75e3b | 1;
      }
      uVar7 = *puVar2 & 0xffffff4d | 1;
      *puVar2 = uVar7;
      for (iVar1 = 0; ((*puVar2 & 1) == 0 && (iVar1 != 0x32)); iVar1 = iVar1 + 1) {
        *puVar2 = uVar7;
      }
      if ((*puVar2 & 1) == 0) {
        FUN_00f19ce4("warn,retry write usbruncmd timeout,usbcmd:%x\n",*puVar2);
        uVar3 = extraout_r1;
      }
      else {
        FUN_00f19ce4("write usbruncmd success,usbcmd:%x,retry_times:%d\n",*puVar2);
        uVar3 = extraout_r1_00;
      }
      param_1 = param_1 * 0x140;
      puVar5 = *(undefined4 **)(param_1 + 0xf984c4);
      uVar7 = puVar5[0x10];
      puVar5[0x10] = uVar7 | 1;
      FUN_00f5825c(5,uVar3,uVar7 | 1,*puVar5);
      FUN_00f19ce4("USB EHCI %x.%02x\n",**(uint **)(param_1 + 0xf984c0) >> 0x18,
                   (**(uint **)(param_1 + 0xf984c0) & 0xffffff) >> 0x10);
      *(undefined4 *)(param_1 + 0xf984c8) = 0;
      goto LAB_00f406d4;
    }
    iVar1 = -1;
  }
  return iVar1;
}
