// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f356e4、FUN_00f356b4、FUN_00f19ce4、max、FUN_00f3546c，使用字符串 "MMC: block number 0x%lx exceeds max(0x%lx) "，并访问全局量 LAB_00f36c78，根据条件分支处理。
// 名称：FUN_00f36c04
// 地址：0xf36c04
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f36c04(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_4c [3];
  int local_40;
  undefined2 local_3c [2];
  undefined4 local_38;
  uint local_34;

  iVar1 = FUN_00f356e4();
  if ((iVar1 == 0) || (iVar2 = FUN_00f356b4(iVar1,*(undefined4 *)(iVar1 + 0x68)), iVar2 != 0)) {
    return 0;
  }
  uVar4 = param_3;
  do {
    uVar3 = *(uint *)(*(int *)(iVar1 + 8) + 0x18);
    if (uVar4 < uVar3) {
      uVar3 = uVar4;
    }
    uVar5 = uVar3 + param_2;
    if (*(uint *)(iVar1 + 0xc0) < uVar5) {
      FUN_00f19ce4("MMC: block number 0x%lx exceeds max(0x%lx)\n",uVar5);
LAB_00f36c78:
      uVar6 = 0;
    }
    else {
      if (uVar3 == 0) goto LAB_00f36c78;
      local_38 = 0x15;
      if (uVar3 == 1) {
        local_3c[0] = 0x18;
      }
      else {
        local_3c[0] = 0x19;
      }
      local_40 = *(int *)(iVar1 + 0x68);
      if (*(int *)(iVar1 + 0x18) == 0) {
        param_2 = local_40 * param_2;
      }
      local_4c[1] = 2;
      local_4c[0] = param_4;
      local_4c[2] = uVar3;
      local_34 = param_2;
      iVar2 = FUN_00f3546c(iVar1,local_3c,local_4c);
      if (iVar2 != 0) {
        FUN_00f19ce4("mmc write failed\n");
        if (uVar3 != 1) {
          local_3c[0] = 0xc;
          local_34 = 0;
          local_38 = 0x1d;
          FUN_00f3546c(iVar1,local_3c,0);
        }
        goto LAB_00f36c78;
      }
      iVar2 = FUN_00f3559c(iVar1,1000);
      if (iVar2 != 0) goto LAB_00f36c78;
      uVar6 = uVar3;
    }
    if (uVar6 != uVar3) {
      return 0;
    }
    uVar4 = uVar4 - uVar6;
    param_4 = *(int *)(iVar1 + 0x68) * uVar6 + param_4;
    if (uVar4 == 0) {
      return param_3;
    }
    param_2 = uVar5;
  } while( true );
}
