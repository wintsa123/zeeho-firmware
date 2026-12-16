// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be、FUN_ram_02d87934，操作全局量 PTR_FUN_ram_02e0de98_ram_02ea9e28，读写参数对象字段。
// 名称：FUN_ram_02e0dfa6
// 地址：0x2e0dfa6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e0dfa6(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                undefined4 param_6,int *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  *param_4 = 0x11;
  uVar1 = FUN_ram_02d8b4be((undefined4 *)(param_1 + 0x170));
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x94) = 1;
  *(undefined4 *)(param_3 + 0xa0) = 0;
  *param_7 = param_1 + 0xd8;
  *param_8 = &PTR_FUN_ram_02e0de98_ram_02ea9e28;
  uVar1 = *(undefined4 *)(param_1 + 0x174);
  uVar2 = *(undefined4 *)(param_1 + 0x178);
  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  uVar4 = *(undefined4 *)(param_1 + 0x180);
  uVar5 = *(undefined4 *)(param_1 + 0x184);
  uVar6 = *(undefined4 *)(param_1 + 0x188);
  uVar7 = *(undefined4 *)(param_1 + 0x18c);
  uVar8 = *(undefined4 *)(param_1 + 400);
  uVar9 = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  *(undefined4 *)(param_2 + 0x3c) = uVar3;
  *(undefined4 *)(param_2 + 0x40) = uVar4;
  *(undefined4 *)(param_2 + 0x44) = uVar5;
  *(undefined4 *)(param_2 + 0x48) = uVar6;
  *(undefined4 *)(param_2 + 0x4c) = uVar7;
  *(undefined4 *)(param_2 + 0x50) = uVar8;
  *(undefined4 *)(param_2 + 0x54) = uVar9;
  uVar1 = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(param_2 + 0x5c) = uVar1;
  FUN_ram_02d87934();
  return 0;
}
