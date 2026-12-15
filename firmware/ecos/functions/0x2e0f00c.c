// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f906、FUN_ram_02e6869e，使用字符串 "TrackType :%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0f00c
// 地址：0x2e0f00c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0f00c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  uVar1 = FUN_ram_02d7f906(param_2);
  FUN_ram_02e6869e(" TrackType :%d\n",uVar1);
  iVar2 = FUN_ram_02d7f906(param_2);
  if (iVar2 == 1) {
    *(undefined4 *)(iVar3 + 0x24) = param_2;
    *(uint *)(iVar3 + -0x8c) = *(uint *)(iVar3 + -0x8c) | 0x11;
  }
  return 0;
}
