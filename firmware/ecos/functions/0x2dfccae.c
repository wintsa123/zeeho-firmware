// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfcc14，操作全局量 LAB_ram_02dfccf6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dfccae
// 地址：0x2dfccae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfccae(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = FUN_ram_02dfcc14();
  *param_2 = uVar2;
  if (uVar2 == 0xffffffff) {
    return 0x12;
  }
  if (param_3 < 0) {
    uVar3 = *(uint *)(param_1 + 0xae8);
    bVar1 = param_3 + uVar3 + 1 < uVar2;
  }
  else {
    if (param_3 < 3) goto LAB_ram_02dfccf6;
    uVar3 = *(uint *)(param_1 + 0xae8);
    bVar1 = uVar2 < param_3 + (uVar3 - 1);
  }
  if (bVar1) {
    if (uVar3 == 0) {
      return 0;
    }
    *param_2 = uVar3;
    return 0;
  }
  *(undefined1 *)(param_1 + 0xae4) = 0;
  uVar2 = *param_2;
LAB_ram_02dfccf6:
  *(uint *)(param_1 + 0xae8) = uVar2;
  return 0;
}
