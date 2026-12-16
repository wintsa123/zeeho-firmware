// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd00ca、FUN_ram_02dd0264、FUN_ram_02dd2902，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd2a38
// 地址：0x2dd2a38
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd2a38(undefined4 param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;

  if (*param_2 == 3) {
    *param_2 = 0;
  }
  if ((*param_2 & 1) != 0) {
    iVar4 = *(int *)(param_2 + 0x24);
    iVar1 = FUN_ram_02dd00ca(param_1,2,*(undefined4 *)(iVar4 + 0x84),*(undefined4 *)(iVar4 + 0x88),
                             *(undefined4 *)(iVar4 + 0x30),*(int *)(iVar4 + 0x34) << 1,
                             *(undefined4 *)(iVar4 + 0x38),*(int *)(iVar4 + 0x3c) << 1);
    *(int *)(param_2 + 0x28) = iVar1;
    *(undefined1 *)(iVar1 + 0x60) = *(undefined1 *)(iVar4 + 0x60);
    FUN_ram_02dd0264(param_1,param_2);
    FUN_ram_02dd2902(param_1,*(undefined4 *)(param_2 + 0x20));
  }
  if ((*param_2 >> 1 & 1) != 0) {
    iVar4 = *(int *)(param_2 + 0x28);
    iVar1 = FUN_ram_02dd00ca(param_1,1,*(undefined4 *)(iVar4 + 0x84),*(undefined4 *)(iVar4 + 0x88),
                             *(undefined4 *)(iVar4 + 0x30),*(int *)(iVar4 + 0x34) << 1,
                             *(undefined4 *)(iVar4 + 0x38),*(int *)(iVar4 + 0x3c) << 1);
    *(int *)(param_2 + 0x24) = iVar1;
    *(undefined1 *)(iVar1 + 0x60) = *(undefined1 *)(iVar4 + 0x60);
    iVar4 = *(int *)(param_2 + 0x28);
    iVar1 = *(int *)(param_2 + 0x24);
    iVar2 = *(int *)(iVar4 + 0x68);
    *(int *)(iVar1 + 0x68) = iVar2;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar1 + 0x6e) = *(undefined1 *)(iVar4 + 0x6e);
      pbVar3 = param_2 + 0x24;
      *(undefined1 *)(*(int *)pbVar3 + 0x6f) = *(undefined1 *)(*(int *)(param_2 + 0x28) + 0x6f);
      *(undefined1 *)(*(int *)pbVar3 + 0x6c) = *(undefined1 *)(*(int *)(param_2 + 0x28) + 0x6c);
      *(undefined1 *)(*(int *)pbVar3 + 0x6d) = *(undefined1 *)(*(int *)(param_2 + 0x28) + 0x6d);
    }
    FUN_ram_02dd0264(param_1,param_2);
    FUN_ram_02dd2902(param_1,*(undefined4 *)(param_2 + 0x20));
  }
  *param_2 = 3;
  return;
}
