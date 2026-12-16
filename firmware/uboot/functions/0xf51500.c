// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5149c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f51500
// 地址：0xf51500
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f51500(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar1 = *(ushort *)(param_1 + 6);
  FUN_00f5149c();
  uVar2 = (uVar1 & 0x3fff ^ *(ushort *)(param_1 + 6) & 0x3fff) >> 2;
  uVar4 = uVar2 - 1;
  if (uVar4 < 0x40) {
    *(byte *)(param_1 + (uVar4 >> 3)) = *(byte *)(param_1 + (uVar4 >> 3)) ^ (byte)(1 << (uVar4 & 7))
    ;
    FUN_00f5149c(param_1);
    return 1;
  }
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
