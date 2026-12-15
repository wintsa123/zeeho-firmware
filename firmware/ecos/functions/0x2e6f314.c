// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6f2ba，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6f314
// 地址：0x2e6f314
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6f314(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    return -6;
  }
  if (param_1 == 0) {
    return -2;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(code **)(param_1 + 0x20) = FUN_ram_02e7398c;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *(code **)(param_1 + 0x24) = FUN_ram_02e7399c;
  }
  iVar1 = (**(code **)(param_1 + 0x20))
                    (*(undefined4 *)(param_1 + 0x28),1,0x1bcc,*(code **)(param_1 + 0x20));
  if (iVar1 == 0) {
    return -4;
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  iVar2 = FUN_ram_02e6f2ba(param_1,param_2);
  if (iVar2 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1,*(code **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return iVar2;
}
