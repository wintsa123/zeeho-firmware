// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02d80464，操作全局量 LAB_ram_02dc23da、LAB_ram_02dc23d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc2350
// 地址：0x2dc2350
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc2350(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar3 = 4;
  if (*(int *)(param_1 + 0x2a4) != 0) {
    uVar3 = 2;
  }
  iVar1 = FUN_ram_02db2476(param_1,uVar3);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  if (*(int *)(param_1 + 0x2a4) != 0) {
    if (param_2 == 2) {
      uVar7 = 0;
      uVar6 = 0;
      uVar2 = 0x10000001;
      uVar4 = 0;
      uVar3 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = 0;
      uVar7 = 2;
      uVar6 = 2;
      uVar2 = 0x6000000;
      uVar3 = 0;
      uVar5 = 0;
    }
    goto LAB_ram_02dc23da;
  }
  if ((*(uint *)(param_1 + 0x250) < *(int *)(param_1 + 0x23c) + 0x40U) &&
     (*(int *)(param_1 + 0x2b0) == 0)) {
    *(undefined4 *)(param_1 + 0x2b0) = 1;
  }
  if (param_2 < 3) {
    uVar4 = 0;
    uVar3 = 0;
  }
  else {
    if (param_2 < 5) {
      uVar4 = 2;
    }
    else {
      if (8 < param_2) {
        uVar4 = 7;
        uVar3 = 0;
        goto LAB_ram_02dc23d6;
      }
      uVar4 = 4;
    }
    uVar3 = 0x20;
  }
LAB_ram_02dc23d6:
  uVar7 = 0;
  uVar6 = 2;
  uVar2 = 0;
  uVar5 = 0x6000000;
LAB_ram_02dc23da:
  iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),param_2,uVar3,uVar4,uVar5,uVar6,uVar7,
                           uVar2);
  if (iVar1 < 0) {
    return 0xfffffff7;
  }
  return 0;
}
