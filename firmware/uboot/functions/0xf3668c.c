// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f359c8、FUN_00f19ce4、FUN_00f35354、FUN_00f35a04、FUN_00f35484，使用字符串 "MMC: no card present "，并访问全局量 LAB_00f36858，根据条件分支处理。
// 名称：FUN_00f3668c
// 地址：0xf3668c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3668c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  bool bVar5;
  undefined2 local_34 [2];
  undefined4 local_30;
  uint local_2c;
  uint local_28;

  iVar1 = FUN_00f359c8();
  if ((iVar1 == 0) ||
     (pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 8) + 4) + 8), pcVar3 == (code *)0x0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_00f19ce4("MMC: no card present\n");
    iVar1 = -0x10;
  }
  else if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = (*pcVar3)(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 1;
      FUN_00f35354(param_1);
      FUN_00f35a04(param_1,1);
      iVar1 = FUN_00f35484(param_1);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x5f) = 0;
        local_34[0] = 8;
        if ((*(uint *)(*(int *)(param_1 + 8) + 0xc) & 0xff8000) == 0) {
          local_2c = 0xaa;
        }
        else {
          local_2c = 0x1aa;
        }
        local_30 = 0x15;
        iVar1 = FUN_00f3546c(param_1,local_34);
        if ((iVar1 == 0) && ((local_28 & 0xff) == 0xaa)) {
          *(undefined4 *)(param_1 + 0xc) = 0x20200;
        }
        iVar4 = 1000;
        do {
          local_34[0] = 0x37;
          local_30 = 0x15;
          local_2c = 0;
          iVar1 = FUN_00f3546c(param_1,local_34);
          if (iVar1 != 0) {
LAB_00f36858:
            if ((iVar1 == -0x13) && (iVar1 = FUN_00f35864(param_1), iVar1 != 0 && iVar1 != -0x14)) {
              FUN_00f19ce4("Card did not respond to voltage select!\n");
              return -0x11;
            }
            if (iVar1 == -0x14) {
              *(undefined1 *)(param_1 + 0x125) = 1;
            }
            goto LAB_00f36898;
          }
          local_34[0] = 0x29;
          local_30 = 1;
          local_2c = *(uint *)(*(int *)(param_1 + 8) + 0xc) & 0xff8000;
          if (*(int *)(param_1 + 0xc) == 0x20200) {
            local_2c = local_2c | 0x40000000;
          }
          iVar1 = FUN_00f3546c(param_1,local_34,0);
          if (iVar1 != 0) goto LAB_00f36858;
          FUN_00f5822c(1000);
          if ((int)local_28 < 0) {
            if (iVar4 != 0) {
              uVar2 = 0x20200;
              *(uint *)(param_1 + 0x28) = local_28;
              bVar5 = *(int *)(param_1 + 0xc) != 0x20200;
              if (bVar5) {
                uVar2 = 0x20100;
              }
              *(uint *)(param_1 + 0x18) = (local_28 & 0x7fffffff) >> 0x1e;
              if (bVar5) {
                *(undefined4 *)(param_1 + 0xc) = uVar2;
              }
              *(undefined2 *)(param_1 + 0x5c) = 0;
              goto LAB_00f36898;
            }
            break;
          }
          bVar5 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar5);
        iVar1 = -0x11;
      }
    }
  }
  else {
    iVar1 = 0;
  }
LAB_00f36898:
  return iVar1;
}
