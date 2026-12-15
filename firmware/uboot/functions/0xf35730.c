// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f356e4、FUN_00f19ce4、max、FUN_00f356b4、FUN_00f3546c，使用字符串 "MMC: block number 0x%lx exceeds max(0x%lx) "，并访问全局量 LAB_00f3576c，根据条件分支处理。
// 名称：FUN_00f35730
// 地址：0xf35730
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f35730(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_4c [3];
  int local_40;
  undefined2 local_3c [2];
  undefined4 local_38;
  int local_34;

  if (param_3 != 0) {
    iVar1 = FUN_00f356e4();
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc0) < param_3 + param_2) {
        FUN_00f19ce4("MMC: block number 0x%lx exceeds max(0x%lx)\n");
      }
      else {
        iVar2 = FUN_00f356b4(iVar1,*(undefined4 *)(iVar1 + 100));
        if (iVar2 == 0) {
          uVar4 = param_3;
          do {
            uVar3 = *(uint *)(*(int *)(iVar1 + 8) + 0x18);
            if (uVar4 < uVar3) {
              uVar3 = uVar4;
            }
            if (uVar3 < 2) {
              local_3c[0] = 0x11;
            }
            else {
              local_3c[0] = 0x12;
            }
            local_40 = *(int *)(iVar1 + 100);
            if (*(int *)(iVar1 + 0x18) == 0) {
              local_34 = local_40 * param_2;
            }
            else {
              local_34 = param_2;
            }
            local_38 = 0x15;
            local_4c[1] = 1;
            local_4c[0] = param_4;
            local_4c[2] = uVar3;
            iVar2 = FUN_00f3546c(iVar1,local_3c,local_4c);
            uVar5 = uVar3;
            if (iVar2 != 0) {
              FUN_00f19ce4("mmc read failed!\n");
              if (1 < uVar3) {
                local_34 = 0;
                local_3c[0] = 0xc;
                local_38 = 0x1d;
                FUN_00f3546c(iVar1,local_3c,0);
              }
              uVar5 = 0;
            }
            if (uVar5 != uVar3) goto LAB_00f3576c;
            uVar4 = uVar4 - uVar5;
            param_2 = param_2 + uVar5;
            param_4 = *(int *)(iVar1 + 100) * uVar5 + param_4;
          } while (uVar4 != 0);
          goto LAB_00f35854;
        }
      }
    }
LAB_00f3576c:
    param_3 = 0;
  }
LAB_00f35854:
  return param_3;
}
