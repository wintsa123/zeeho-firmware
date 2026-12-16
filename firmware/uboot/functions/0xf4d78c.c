// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f461f4、FUN_00f4d318、FUN_00f19ce4，使用字符串 "yaffs: Added object %d to dirty directories "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4d78c
// 地址：0xf4d78c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4d78c(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;

  if (param_1 != (byte *)0x0) {
    bVar1 = *param_1;
    iVar4 = *(int *)(param_1 + 8);
    *param_1 = bVar1 | 0x40;
    FUN_00f461f4(param_1,0,1,bVar1 | 0x40,param_1,param_2,param_3);
    if (*(int *)(iVar4 + 0x84) == 0) {
      FUN_00f4d318(param_1,0,0,0,0,0);
    }
    else {
      pbVar3 = *(byte **)(param_1 + 0x70);
      if (pbVar3 == param_1 + 0x70) {
        iVar2 = *(int *)(iVar4 + 0xe00);
        *(byte **)(iVar2 + 4) = pbVar3;
        *(int *)(param_1 + 0x70) = iVar2;
        *(int **)(param_1 + 0x74) = (int *)(iVar4 + 0xe00);
        *(byte **)(iVar4 + 0xe00) = pbVar3;
        if ((_DAT_00f999e0 & 0x200000) != 0) {
          FUN_00f19ce4("yaffs: Added object %d to dirty directories\n",
                       *(undefined4 *)(param_1 + 0x30));
          return;
        }
      }
    }
  }
  return;
}
