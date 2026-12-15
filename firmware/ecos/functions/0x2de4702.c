// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa44、0xa40、0xa48，返回处理结果。
// 名称：FUN_ram_02de4702
// 地址：0x2de4702
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de4702(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar1 = *(int *)(param_2 + 0xa44);
  iVar4 = param_1[1];
  uVar3 = *(uint *)(param_2 + 0xa40);
  if ((0 < iVar1) || ((iVar1 == 0 && (uVar3 != 0)))) {
    uVar2 = (uint)*(byte *)(*param_1 + iVar4);
    *(uint *)(param_2 + 0xa48) = uVar2;
    *(undefined4 *)(param_2 + 0xa4c) = 0;
    param_1[1] = iVar4 + 1;
    *(int *)(param_2 + 0x9dc) = *(int *)(param_2 + 0x9dc) + -1;
    uVar2 = ~uVar2 + uVar3;
    *(uint *)(param_2 + 0xa40) = uVar2;
    *(uint *)(param_2 + 0xa44) = iVar1 + -1 + (uint)(uVar2 < uVar3);
  }
  return 1;
}
