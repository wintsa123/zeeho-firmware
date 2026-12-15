// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x29c、0x706、0xfffffffd。
// 名称：FUN_ram_02e1d1d8
// 地址：0x2e1d1d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e1d1d8(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                int param_9)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar1 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar1 = 2;
  }
  if (((*(char *)(*(int *)(param_1 + 0x29c) + 0x706) == '\x01') && (2 < *param_2)) ||
     ((0xfffffffd < *(int *)(param_1 + 0x364) - 1U && (4 < *param_2)))) {
    return 8;
  }
  if (param_9 == 1) {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0x6000000;
    *param_6 = 2;
    *param_7 = 0;
    *param_8 = 0;
    if (2 < *param_2) {
      *param_3 = 0x20;
      *param_4 = 2;
    }
    if (4 < *param_2) {
      *param_3 = 0;
      *param_4 = 7;
    }
    if (8 < *param_2) {
      *param_3 = 0;
      *param_4 = 7;
    }
  }
  else {
    if (param_9 != 2) {
      return 0xfffffff7;
    }
    *param_7 = 100;
    switch(*param_2) {
    case 0:
      *param_6 = 0;
      *param_7 = 0;
      *param_8 = 0;
      break;
    default:
      *param_8 = 0;
      *param_6 = 2;
      break;
    case 2:
      *param_7 = 0;
      *param_8 = 0x10000001;
      *param_6 = uVar1;
    }
  }
  uVar2 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
  *(undefined8 *)(param_1 + 0x2b0) = uVar2;
  return 0;
}
