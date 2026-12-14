// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f4f820、FUN_00f19ce4，使用字符串 "yaffs: Freechunks verification failure %d %d …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f52434
// 地址：0xf52434
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f52434(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((_DAT_00f999e0 & 0x50000) == 0) {
    return;
  }
  iVar1 = FUN_00f4f820();
  iVar2 = *(int *)(param_1 + 0xd4c) - iVar1;
  if (iVar2 == 0) {
    return;
  }
  if ((_DAT_00f999e0 & 0xf0000000) != 0) {
    FUN_00f19ce4("yaffs: Freechunks verification failure %d %d %d\n",*(int *)(param_1 + 0xd4c),iVar1
                 ,iVar2,param_4);
  }
  _DAT_00f9d030 = _DAT_00f9d030 + 1;
  return;
}
