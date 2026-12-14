// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x400、0xffffffe2、0xffffffff，返回处理结果。
// 名称：FUN_00f3770c
// 地址：0xf3770c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3770c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar4 = *(uint *)(param_2 + 8);
  uVar5 = *(uint *)(param_2 + 0xc);
  uVar6 = *(uint *)(param_1 + 8);
  uVar7 = *(uint *)(param_1 + 0xc);
  bVar8 = uVar7 <= uVar5;
  if (uVar5 == uVar7) {
    bVar8 = uVar6 <= uVar4;
  }
  if (!bVar8 || uVar5 == uVar7 && uVar4 == uVar6) {
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar3 = *(uint *)(param_2 + 0x14);
    uVar7 = uVar7 - (uVar5 + (uVar6 < uVar4));
    bVar8 = uVar7 <= uVar3;
    if (uVar3 == uVar7) {
      bVar8 = uVar6 - uVar4 <= uVar2;
    }
    if (!bVar8 || uVar3 == uVar7 && uVar2 == uVar6 - uVar4) {
      if ((*(uint *)(param_1 + 4) & 0x400) == 0) {
        return 0xffffffe2;
      }
      *(undefined4 *)(param_2 + 0x18) = 0xffffffff;
      *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
      if (uVar2 != 0 || uVar3 != 0) {
        uVar1 = (**(code **)(param_1 + 0x3c))();
        return uVar1;
      }
      *(undefined1 *)(param_2 + 0x38) = 8;
      if (*(code **)(param_2 + 0x30) != (code *)0x0) {
        (**(code **)(param_2 + 0x30))(param_2);
      }
      return 0;
    }
  }
  return 0xffffffea;
}
