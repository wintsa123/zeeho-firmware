// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5fb3e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e5e86c
// 地址：0x2e5e86c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e86c(int param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;

  if ((0 < *(int *)(param_1 + 0x20)) && (param_4 != 0)) {
    puVar3 = param_2;
    puVar4 = param_3;
    for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
      puVar2 = (undefined1 *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x28));
      while (*(int *)(param_1 + 0x2c) <= *(int *)(param_1 + 0x34) + 6) {
        do {
        } while (*(int *)(param_1 + 0x20) == 0);
        FUN_ram_02e5fb3e(param_1);
      }
      if (param_2 == (undefined1 *)0x0) {
        puVar2[2] = 0;
        puVar2[1] = 0;
        *puVar2 = 0;
      }
      else {
        puVar2[2] = *puVar3;
        puVar2[1] = puVar3[1];
        *puVar2 = puVar3[2];
      }
      if (param_3 == (undefined1 *)0x0) {
        puVar2[5] = 0;
        puVar2[4] = 0;
        puVar2[3] = 0;
      }
      else {
        puVar2[5] = *puVar4;
        puVar2[4] = puVar4[1];
        puVar2[3] = puVar4[2];
      }
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 6;
      iVar1 = *(int *)(param_1 + 0x28) + 6;
      *(int *)(param_1 + 0x28) = iVar1;
      if (*(int *)(param_1 + 0x2c) <= iVar1) {
        *(int *)(param_1 + 0x28) = iVar1 - *(int *)(param_1 + 0x2c);
      }
      puVar4 = puVar4 + 4;
      puVar3 = puVar3 + 4;
    }
  }
  return;
}
