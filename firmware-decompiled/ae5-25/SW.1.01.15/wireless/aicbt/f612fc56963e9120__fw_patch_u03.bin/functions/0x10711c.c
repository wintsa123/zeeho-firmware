// 功能：把类型写到数据指针前一字节，校验 1 至 4 的类型范围。特定类型 4 事件满足条件时改写记录头。
// 名称：entry_0010711c
// 地址：0x10711c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010711c(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = param_4;
  func_0x00080e84(2);
  param_2[-1] = (char)param_1;
  if (param_1 - 1U < 4) {
    if (((param_1 == 4) && (*param_2 == '/')) && (DAT_0010e520 != '\0')) {
      *param_2 = '\x19';
      param_2[1] = -5;
      DAT_0010e520 = '\0';
      param_3 = 0xfd;
    }
    _DAT_00161e68 = param_2 + -1;
    _DAT_00161e70 = (undefined2)param_3;
    _DAT_00161e6c = param_4;
    if (DAT_00161e74 == -1) {
      DAT_00161e74 = '\0';
      (**(code **)(_DAT_00161e58 + 4))(_DAT_00161e68,param_3 + 1,0x87419);
    }
  }
  else {
    (*_DAT_00161994)(param_1,1,0,0,uVar1);
    (*_DAT_00161994)(param_1,1,0,0);
  }
  return;
}
