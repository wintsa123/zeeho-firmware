// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d7cd60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d7cd1e
// 地址：0x2d7cd1e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7cd1e(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x80) < 1) {
    return 0xfffffff9;
  }
  iVar5 = 0;
  bVar2 = false;
  puVar1 = (undefined4 *)(param_1 + 0x50);
  do {
    if (*(int *)(param_1 + 0x80) <= iVar5) {
      if (bVar2) {
        *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & ~*(uint *)(param_2 + 4);
        return 0;
      }
      return 0xfffffff0;
    }
    puVar4 = puVar1 + 4;
    if (bVar2) {
LAB_ram_02d7cd60:
      if (iVar5 < *(int *)(param_1 + 0x80)) {
        puVar3 = *(undefined4 **)(param_1 + 0x84);
        *puVar1 = *puVar4;
        puVar1[1] = puVar1[5];
        puVar1[2] = puVar1[6];
        puVar1[3] = puVar1[7];
        if (puVar3 == puVar4) {
          *(undefined4 **)(param_1 + 0x84) = puVar1;
        }
      }
      bVar2 = true;
    }
    else if (puVar1[1] == param_2) {
      if (*(undefined4 **)(param_1 + 0x84) == puVar1) {
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
      goto LAB_ram_02d7cd60;
    }
    iVar5 = iVar5 + 1;
    puVar1 = puVar4;
  } while( true );
}
