// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e66558、FUN_ram_02e665ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e658f6
// 地址：0x2e658f6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e658f6(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint local_38;
  undefined1 auStack_34 [4];

  bVar1 = *(byte *)(param_1 + 0x22);
  iVar2 = *(int *)(param_1 + 0x24);
  local_38 = 0;
  FUN_ram_02e66558(*(undefined4 *)(param_2 + 0x44),&local_38,auStack_34,0,0);
  FUN_ram_02e665ba(*(undefined4 *)(param_2 + 0x44),iVar2 + (uint)bVar1,param_3,&local_38);
  if (local_38 < param_3) {
    *(undefined2 *)(param_2 + 0x4c) = 0;
  }
  *(byte *)(param_1 + 0x22) = (char)param_3 + bVar1;
  return;
}
