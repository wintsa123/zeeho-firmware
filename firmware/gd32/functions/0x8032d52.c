// 功能：存储操作返回零时调用 0x8032ac8，按读写类型清除块 0x1c 的待处理位。
// 名称：FUN_08032d52
// 地址：0x8032d52
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08032d52(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    FUN_08032ac8(param_1,0x1c,param_3,param_4,param_4);
    return;
  }
  return;
}
