// 功能：64 位整数除法封装，除数非零时转交 0x8010f20，除数为零时按被除数返回零或全一。
// 名称：FUN_08010ef0
// 地址：0x8010ef0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined8 FUN_08010ef0(int param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;

  if ((param_4 != 0) || (param_3 != 0)) {
    uVar1 = FUN_08010f20();
    return uVar1;
  }
  if (param_2 != 0 || param_1 != 0) {
    param_2 = -1;
    param_1 = -1;
  }
  return CONCAT44(param_2,param_1);
}
