// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f16a0c、FUN_00f16a58、FUN_00f5825c、FUN_00f16bc0、FUN_00f19ce4，使用字符串 "cannot reset port %i!? "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f16c6c
// 地址：0xf16c6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f16c6c(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort local_9a [13];
  ushort local_80 [54];

  iVar4 = param_2 + 1;
  iVar1 = FUN_00f16a0c(param_1,iVar4,local_80);
  if (-1 < iVar1) {
    local_9a[0] = local_80[0];
    FUN_00f16a58(param_1,iVar4,0x10);
    if ((((local_9a[0] & 3) != 0) && (*(int *)(param_1 + param_2 * 4 + 0x968) == 0)) ||
       ((local_9a[0] & 1) != 0)) {
      FUN_00f5825c(200);
      iVar1 = FUN_00f16bc0(param_1,param_2,local_9a);
      if (iVar1 < 0) {
        FUN_00f19ce4("cannot reset port %i!?\n",iVar4);
      }
      else {
        FUN_00f5825c(200);
        iVar1 = FUN_00f16198(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 4));
        uVar2 = local_9a[0] & 0x600;
        if (uVar2 == 0x400) {
          uVar3 = 3;
        }
        else if (uVar2 == 0x600) {
          uVar3 = 5;
        }
        else if (uVar2 == 0x200) {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
        iVar5 = param_1 + param_2 * 4;
        *(undefined4 *)(iVar1 + 8) = uVar3;
        *(int *)(iVar5 + 0x968) = iVar1;
        *(int *)(iVar1 + 0x964) = param_1;
        *(int *)(iVar1 + 0x960) = iVar4;
        iVar1 = FUN_00f1627c();
        if (iVar1 != 0) {
          FUN_00f1622c();
          *(undefined4 *)(iVar5 + 0x968) = 0;
          FUN_00f16a58(param_1,iVar4,1);
        }
      }
    }
  }
  return;
}
