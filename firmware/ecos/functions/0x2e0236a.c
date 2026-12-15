// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d873a4，操作全局量 LAB_ram_02e02416，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0236a
// 地址：0x2e0236a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e0236a(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                int param_9)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = 0;
  if (*(char *)(param_1 + 0x234) == '\0') {
    if (*param_2 < 3) {
      uVar3 = 0;
    }
    else {
      *param_2 = 2;
      uVar3 = 8;
    }
  }
  uVar4 = 2;
  if (*(char *)(param_1 + 200) == '\0') {
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  if (param_9 == 1) {
    uVar4 = 0;
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    *param_6 = 0;
    *param_7 = 0;
    *param_8 = 0;
    uVar2 = *param_2;
    if (uVar2 == 2) {
      *param_3 = 0;
      *param_4 = 0;
      *param_5 = 0x6000000;
    }
    else {
      if (uVar2 == 4) {
        *param_3 = 0x10;
        *param_4 = 0;
      }
      else {
        if (uVar2 == 0) {
          *param_3 = 0;
          *param_4 = 0;
          *param_5 = 0;
          *param_6 = 0;
          goto LAB_ram_02e02416;
        }
        *param_3 = 0;
        *param_4 = 7;
      }
      *param_5 = 0x6000000;
    }
    *param_6 = 2;
    *param_7 = 0;
  }
  else {
    if (param_9 != 2) {
      return 0xfffffff7;
    }
    uVar1 = FUN_ram_02d873a4(*(undefined4 *)(param_1 + 0x1e4),1000);
    uVar2 = *param_2;
    if (uVar2 == 2) {
      *param_6 = uVar4;
      *param_7 = 0;
      uVar4 = 0x10000001;
    }
    else {
      if ((uVar2 != 4) && (uVar2 == 0)) {
        *param_6 = 0;
LAB_ram_02e02416:
        *param_7 = 0;
        *param_8 = 0;
        return uVar3;
      }
      *param_6 = 2;
      *param_7 = uVar1;
      uVar4 = 0;
    }
  }
  *param_8 = uVar4;
  return uVar3;
}
