// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00f41588
// 地址：0xf41588
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 * FUN_00f41588(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;

  pbVar5 = (byte *)*param_1;
  if (pbVar5 != (byte *)0x0) {
    puVar3 = param_1;
    pbVar2 = pbVar5;
    do {
      pbVar4 = pbVar2;
      bVar1 = *pbVar4;
      bVar8 = 0x39 < bVar1;
      bVar6 = bVar1 == 0x3a;
      if (!bVar6) {
        bVar8 = 0x1e < bVar1;
      }
      bVar7 = bVar1 != 0x1f;
      if (!bVar8 || (bVar6 || !bVar7)) {
        puVar3 = (undefined4 *)0x0;
      }
      if (bVar8 && (!bVar6 && bVar7)) {
        puVar3 = (undefined4 *)0x1;
      }
      pbVar2 = pbVar4 + 1;
    } while (bVar8 && (!bVar6 && bVar7));
    if (bVar1 != 0x3a) {
      return puVar3;
    }
    if ((pbVar4 == pbVar5 + 1) && (*pbVar5 == 0x30)) {
      *param_1 = pbVar5 + 2;
      return puVar3;
    }
  }
  return (undefined4 *)0xffffffff;
}
