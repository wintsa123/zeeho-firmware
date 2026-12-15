// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04ba2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e04c44
// 地址：0x2e04c44
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e04c44(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e04ba2(param_1,4);
  if (iVar1 != 0) {
    *(uint *)(iVar2 + 0x98) =
         (uint)*(byte *)(iVar2 + 0x76) << 0x10 | (uint)*(byte *)(iVar2 + 0x75) << 8 |
         (uint)*(byte *)(iVar2 + 0x74) | (uint)*(byte *)(iVar2 + 0x77) << 0x18;
    *(code **)(iVar2 + 8) = FUN_ram_02e0575c;
  }
  return iVar1 != 0;
}
