// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02de99ce，根据条件分支处理，读写参数对象字段，使用常量 0x434、0xafc、0xfffffff7。
// 名称：FUN_ram_02de9950
// 地址：0x2de9950
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de9950(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,uint *param_7,undefined4 *param_8,
                int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 2;
  if (*(char *)(param_1 + 200) == '\0') {
    uVar4 = 0;
  }
  if (*(int *)(param_1 + 0x434) == 0) {
    return 8;
  }
  *(undefined4 *)(param_1 + 0xafc) = 0;
  if (param_9 == 1) {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    *param_6 = 0;
    *param_7 = 0;
    *param_8 = 0;
    iVar1 = *param_2;
    if (((iVar1 != 2) && (iVar1 != 4)) && (iVar1 == 0)) {
      *param_3 = 0;
      *param_4 = 0;
      *param_5 = 0;
LAB_ram_02de99ce:
      *param_6 = 0;
      *param_7 = 0;
      *param_8 = 0;
      return 0;
    }
    *param_3 = 0;
    *param_4 = 7;
    *param_5 = 0;
    *param_6 = 2;
    *param_7 = 0;
  }
  else {
    if (param_9 != 2) {
      return 0xfffffff7;
    }
    iVar3 = *(int *)(param_1 + 0x1c4);
    iVar1 = *(int *)(param_1 + 0x1c0);
    iVar2 = *param_2;
    if (iVar2 == 2) {
      *param_6 = uVar4;
    }
    else {
      if ((iVar2 != 4) && (iVar2 == 0)) goto LAB_ram_02de99ce;
      *param_6 = 2;
    }
    *param_7 = (uint)(iVar3 * 1000) / (uint)(iVar1 * 1000);
  }
  *param_8 = 0;
  return 0;
}
