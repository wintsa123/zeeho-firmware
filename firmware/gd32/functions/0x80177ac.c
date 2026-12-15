// 功能：诊断服务 0x27 的子功能分派入口，校验请求格式，区分挑战请求与响应验证，然后统一提交处理结果。
// 名称：FUN_080177ac
// 地址：0x80177ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080177ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((byte)(*(byte *)(*param_1 + 1) - 1) < 2) && (1 < *(ushort *)(param_1 + 1))) {
    if ((*(byte *)(*param_1 + 1) & 1) == 0) {
      uVar1 = FUN_080176c0(param_1,param_2,1,*(ushort *)(param_1 + 1),param_4);
    }
    else {
      uVar1 = FUN_080174ec(param_1,param_2,1);
    }
  }
  else if ((*(ushort *)(param_1 + 1) & 0xfffb) == 2) {
    uVar1 = 0x12;
  }
  else {
    uVar1 = 0x13;
  }
  FUN_08015578(uVar1);
  return;
}
