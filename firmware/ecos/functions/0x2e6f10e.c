// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6f3a4、FUN_ram_02e6f3c4、FUN_ram_02e6fe4c，使用字符串 "1.2.5"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6f10e
// 地址：0x2e6f10e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6f10e(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_50;
  int local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c;

  local_40 = *param_2;
  local_30 = 0;
  local_2c = 0;
  local_50 = param_3;
  local_4c = param_4;
  local_44 = param_1;
  iVar1 = FUN_ram_02e6f3a4(&local_50,"1.2.5",0x38);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02e6f3c4(&local_50,4);
    if (iVar1 == 1) {
      *param_2 = local_3c;
      iVar1 = FUN_ram_02e6fe4c(&local_50);
      return iVar1;
    }
    FUN_ram_02e6fe4c(&local_50);
    if ((iVar1 == 2) || ((iVar1 == -5 && (local_4c == 0)))) {
      return -3;
    }
  }
  return iVar1;
}
