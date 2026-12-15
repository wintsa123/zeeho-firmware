// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02dc7170，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbfbd2
// 地址：0x2dbfbd2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dbfbd2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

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

  *(undefined4 *)(param_1 + 0x434) = param_2;
  *(undefined4 *)(param_1 + 0x438) = param_4;
  *(undefined4 *)(param_1 + 0x47c) = param_3;
  if (param_5 == (undefined4 *)0x0) {
    FUN_ram_02d10b6c((undefined4 *)(param_1 + 0x43c),0,0x40);
  }
  else {
    uVar1 = param_5[1];
    uVar2 = param_5[2];
    uVar3 = param_5[3];
    uVar4 = param_5[4];
    uVar5 = param_5[5];
    uVar6 = param_5[6];
    uVar7 = param_5[7];
    uVar8 = param_5[8];
    uVar9 = param_5[9];
    *(undefined4 *)(param_1 + 0x43c) = *param_5;
    *(undefined4 *)(param_1 + 0x440) = uVar1;
    *(undefined4 *)(param_1 + 0x444) = uVar2;
    *(undefined4 *)(param_1 + 0x448) = uVar3;
    *(undefined4 *)(param_1 + 0x44c) = uVar4;
    *(undefined4 *)(param_1 + 0x450) = uVar5;
    *(undefined4 *)(param_1 + 0x454) = uVar6;
    *(undefined4 *)(param_1 + 0x458) = uVar7;
    *(undefined4 *)(param_1 + 0x45c) = uVar8;
    *(undefined4 *)(param_1 + 0x460) = uVar9;
    uVar1 = param_5[0xb];
    uVar2 = param_5[0xc];
    uVar3 = param_5[0xd];
    uVar4 = param_5[0xe];
    uVar5 = param_5[0xf];
    *(undefined4 *)(param_1 + 0x464) = param_5[10];
    *(undefined4 *)(param_1 + 0x468) = uVar1;
    *(undefined4 *)(param_1 + 0x46c) = uVar2;
    *(undefined4 *)(param_1 + 0x470) = uVar3;
    *(undefined4 *)(param_1 + 0x474) = uVar4;
    *(undefined4 *)(param_1 + 0x478) = uVar5;
    FUN_ram_02dc7170();
  }
  return 0;
}
