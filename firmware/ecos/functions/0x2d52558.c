// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4cfe0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d52558
// 地址：0x2d52558
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52558(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int unaff_gp;

  pbVar4 = (byte *)**(undefined4 **)(unaff_gp + -0x25c8);
  uVar3 = (uint)*(byte *)(*(undefined4 **)(unaff_gp + -0x25c8) + 1);
  if ((pbVar4 == (byte *)0x0) || (uVar3 == 0)) {
    return 0xffffffff;
  }
  if (*pbVar4 == uVar3) {
    bVar2 = pbVar4[1];
  }
  else {
    bVar2 = pbVar4[uVar3 + 0x4f6] - 1;
  }
  uVar1 = 0;
  if (pbVar4[uVar3 + 0x4f5] <= bVar2) {
    uVar1 = FUN_ram_02d4cfe0(pbVar4);
  }
  *param_1 = uVar1;
  return 0;
}
