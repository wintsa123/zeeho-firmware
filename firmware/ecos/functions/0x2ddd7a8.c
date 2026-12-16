// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddd254，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02ddd7a8
// 地址：0x2ddd7a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddd7a8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_11;

  local_11 = 0;
  if (param_3 == 1) {
    uVar1 = FUN_ram_02ddd254(param_1,param_1 + 0x180,param_2,&local_11);
    if (*(int *)(param_1 + 0x180) == -1) {
      *(undefined4 *)(param_1 + 0x180) = 0;
      return uVar1;
    }
  }
  else if (param_3 == 0) {
    uVar1 = FUN_ram_02ddd254(param_1,param_1 + 0x184,param_2,&local_11);
    if (*(int *)(param_1 + 0x184) == -1) {
      *(undefined4 *)(param_1 + 0x184) = 0x1e;
      return uVar1;
    }
  }
  else {
    if (param_3 == 3) {
      *(undefined4 *)(param_1 + 0x180) = param_4;
    }
    else if (param_3 == 2) {
      *(undefined4 *)(param_1 + 0x184) = param_4;
    }
    uVar1 = 0;
  }
  return uVar1;
}
